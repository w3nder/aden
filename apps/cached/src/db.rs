use crate::model::{Character, EQUIP_COLUMNS, WEAPON_SLOT};
use aden_proto::game::PAPERDOLL_SLOTS;
use std::collections::HashMap;
use std::sync::Mutex;
use std::time::Instant;
use tokio_postgres::{Client, NoTls, Row};

#[derive(Debug, thiserror::Error)]
pub enum DbError {
    #[error("postgres: {0}")]
    Postgres(#[from] tokio_postgres::Error),
}

pub struct Store {
    client: Client,
    max_characters: i64,
    play_since: Mutex<HashMap<i32, Instant>>,
}

#[derive(Debug, Clone, Copy, PartialEq, Eq)]
pub struct DeleteTarget {
    pub pledge_id: i32,
    pub builder: i32,
}

const CHARACTER_COLUMNS: &str = "char_name, char_id, account_name, account_id, pledge_id, \
     builder, gender, race, class, world, xloc, yloc, zloc, hp, mp, max_hp, max_mp, sp, exp, \
     lev, align, pk, duel, pkpardon, face_index, hair_shape_index, hair_color_index, \
     coalesce(extract(epoch from now() - temp_delete_date)::integer, 0) AS delete_elapsed, \
     login";

impl Store {
    pub async fn connect(url: &str, max_characters: i64) -> Result<Self, DbError> {
        let (client, connection) = tokio_postgres::connect(url, NoTls).await?;
        tokio::spawn(async move {
            if let Err(e) = connection.await {
                log::error!("postgres connection lost: {e}");
            }
        });
        Ok(Self {
            client,
            max_characters,
            play_since: Mutex::new(HashMap::new()),
        })
    }

    /// `lin_CharLogin`: `UPDATE user_data SET login = GETDATE() WHERE char_id = @char_id`.
    /// O CacheD tambem guarda o instante do login porque e ele que calcula o tempo jogado
    /// no logout, a partir do proprio relogio, nao de um campo do pacote.
    pub async fn character_login(&self, char_id: i32) -> Result<bool, DbError> {
        let touched = self
            .client
            .execute(
                "UPDATE lin2world.user_data SET login = now() WHERE char_id = $1",
                &[&char_id],
            )
            .await?;
        if touched > 0 {
            self.play_since
                .lock()
                .expect("play_since")
                .insert(char_id, Instant::now());
        }
        Ok(touched > 0)
    }

    /// `lin_CharLogout`: `UPDATE user_data SET Logout = @logoutDate,
    /// use_time = use_time + @usedTimeSec`. Os segundos vem de
    /// `(GetTickCount() - login_tick) / 1000` no oficial (0x4a7ef0), por isso o instante do
    /// login fica guardado aqui.
    pub async fn character_logout(&self, char_id: i32) -> Result<i32, DbError> {
        let seconds = self
            .play_since
            .lock()
            .expect("play_since")
            .remove(&char_id)
            .map(|since| since.elapsed().as_secs().min(i32::MAX as u64) as i32)
            .unwrap_or(0);
        self.client
            .execute(
                "UPDATE lin2world.user_data SET logout = now(), use_time = use_time + $2 \
                 WHERE char_id = $1",
                &[&char_id, &seconds],
            )
            .await?;
        Ok(seconds)
    }

    pub async fn delete_target(&self, char_id: i32) -> Result<Option<DeleteTarget>, DbError> {
        let row = self
            .client
            .query_opt(
                "SELECT pledge_id, builder FROM lin2world.user_data WHERE char_id = $1",
                &[&char_id],
            )
            .await?;
        Ok(row.map(|r| DeleteTarget {
            pledge_id: int(&r, "pledge_id"),
            builder: int(&r, "builder"),
        }))
    }

    pub async fn account_exists(&self, account_id: i32) -> Result<bool, DbError> {
        let row = self
            .client
            .query_opt(
                "SELECT 1 FROM lin2db.user_account WHERE uid = $1",
                &[&account_id],
            )
            .await?;
        Ok(row.is_some())
    }

    /// `lin_SetCharacterDelete`: marca `temp_delete_date` com a hora atual.
    pub async fn mark_character_deleted(&self, char_id: i32) -> Result<bool, DbError> {
        let touched = self
            .client
            .execute(
                "UPDATE lin2world.user_data SET temp_delete_date = now() \
                 WHERE char_id = $1 AND temp_delete_date IS NULL",
                &[&char_id],
            )
            .await?;
        Ok(touched > 0)
    }

    /// `lin_SetCharacterDeleteRestore`: limpa `temp_delete_date`.
    pub async fn restore_character(&self, char_id: i32) -> Result<bool, DbError> {
        let touched = self
            .client
            .execute(
                "UPDATE lin2world.user_data SET temp_delete_date = NULL WHERE char_id = $1",
                &[&char_id],
            )
            .await?;
        Ok(touched > 0)
    }

    /// `lin_DeleteChar`: renomeia para `<nome>_<account_id>_<char_id>`, solta a conta e o
    /// pledge, registra em `user_deleted` e devolve os `item_id` que ficaram orfaos.
    pub async fn hard_delete_character(&self, char_id: i32) -> Result<Vec<i32>, DbError> {
        let rows = self
            .client
            .query(
                "WITH target AS (
                     SELECT char_id, char_name, account_id
                       FROM lin2world.user_data WHERE char_id = $1
                 ), renamed AS (
                     UPDATE lin2world.user_data u
                        SET account_id = -1,
                            char_name = t.char_name || '_' || t.account_id || '_' || t.char_id,
                            pledge_id = 0
                       FROM target t
                      WHERE u.char_id = t.char_id
                  RETURNING u.char_id
                 ), logged AS (
                     INSERT INTO lin2world.user_deleted (char_id, delete_date)
                     SELECT char_id, now() FROM renamed
                  RETURNING char_id
                 )
                 SELECT i.item_id
                   FROM lin2world.user_item i
                  WHERE i.char_id IN (SELECT char_id FROM logged)",
                &[&char_id],
            )
            .await?;
        Ok(rows.iter().map(|r| r.get::<_, i32>("item_id")).collect())
    }

    pub async fn characters_of(&self, account_id: i32) -> Result<Vec<Character>, DbError> {
        let equip = EQUIP_COLUMNS.join(", ");
        let sql = format!(
            "SELECT {CHARACTER_COLUMNS}, {equip} FROM lin2world.user_data \
             WHERE account_id = $1 ORDER BY char_id LIMIT $2"
        );
        let rows = self
            .client
            .query(&sql, &[&account_id, &self.max_characters])
            .await?;
        let mut characters: Vec<Character> = rows.iter().map(row_to_character).collect();
        let newest = rows
            .iter()
            .enumerate()
            .filter_map(|(i, r)| {
                r.get::<_, Option<std::time::SystemTime>>("login")
                    .map(|t| (t, i))
            })
            .max_by_key(|(t, _)| *t)
            .map(|(_, i)| i);
        if let Some(i) = newest {
            characters[i].last_used = true;
        }
        let ids: Vec<i32> = characters.iter().map(|c| c.char_id).collect();
        if ids.is_empty() {
            return Ok(characters);
        }
        let items = self
            .client
            .query(
                "SELECT char_id, item_id, item_type, enchant FROM lin2world.user_item \
                 WHERE char_id = ANY($1)",
                &[&ids],
            )
            .await?;
        let mut by_item: HashMap<(i32, i32), (i32, i32)> = HashMap::new();
        for row in &items {
            let char_id: i32 = row.get("char_id");
            let item_id: i32 = row.get("item_id");
            by_item.insert(
                (char_id, item_id),
                (row.get("item_type"), row.get("enchant")),
            );
        }
        for c in &mut characters {
            for slot in 0..PAPERDOLL_SLOTS {
                let object_id = c.equip[slot];
                if object_id == 0 {
                    continue;
                }
                if let Some((item_type, enchant)) = by_item.get(&(c.char_id, object_id)) {
                    c.equip_type[slot] = *item_type;
                    if slot == WEAPON_SLOT {
                        c.enchant_effect = (*enchant).clamp(0, i32::from(u8::MAX)) as u8;
                    }
                }
            }
        }
        Ok(characters)
    }
}

fn int(row: &Row, name: &str) -> i32 {
    row.try_get::<_, i32>(name)
        .or_else(|_| row.try_get::<_, i16>(name).map(i32::from))
        .unwrap_or(0)
}

fn float(row: &Row, name: &str) -> f64 {
    row.try_get::<_, f64>(name)
        .or_else(|_| row.try_get::<_, i32>(name).map(f64::from))
        .or_else(|_| row.try_get::<_, i16>(name).map(f64::from))
        .unwrap_or(0.0)
}

fn row_to_character(row: &Row) -> Character {
    let mut c = Character {
        char_name: row.try_get::<_, String>("char_name").unwrap_or_default(),
        char_id: int(row, "char_id"),
        account_name: row.try_get::<_, String>("account_name").unwrap_or_default(),
        account_id: int(row, "account_id"),
        pledge_id: int(row, "pledge_id"),
        builder: int(row, "builder"),
        gender: int(row, "gender"),
        race: int(row, "race"),
        class: int(row, "class"),
        world: int(row, "world"),
        xloc: int(row, "xloc"),
        yloc: int(row, "yloc"),
        zloc: int(row, "zloc"),
        hp: float(row, "hp"),
        mp: float(row, "mp"),
        max_hp: float(row, "max_hp"),
        max_mp: float(row, "max_mp"),
        sp: int(row, "sp"),
        exp: int(row, "exp"),
        lev: int(row, "lev"),
        align: int(row, "align"),
        pk: int(row, "pk"),
        duel: int(row, "duel"),
        pkpardon: int(row, "pkpardon"),
        face_index: int(row, "face_index"),
        hair_shape_index: int(row, "hair_shape_index"),
        hair_color_index: int(row, "hair_color_index"),
        delete_elapsed_seconds: int(row, "delete_elapsed"),
        ..Character::default()
    };
    for (slot, column) in EQUIP_COLUMNS.iter().enumerate() {
        c.equip[slot] = int(row, column);
    }
    c
}

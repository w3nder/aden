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

#[derive(Debug, Clone, PartialEq)]
pub struct NewCharacter {
    pub char_name: String,
    pub account_name: String,
    pub account_id: i32,
    pub builder: i32,
    pub gender: i32,
    pub race: i32,
    pub class: i32,
    pub world: i32,
    pub xloc: i32,
    pub yloc: i32,
    pub zloc: i32,
    pub hp: f64,
    pub mp: f64,
    pub face_index: i32,
    pub hair_shape_index: i32,
    pub hair_color_index: i32,
}

struct Narrow {
    builder: i16,
    gender: i16,
    race: i16,
    class: i16,
    world: i16,
}

impl Narrow {
    fn of(new: &NewCharacter) -> Option<Self> {
        Some(Self {
            builder: i16::try_from(new.builder).ok()?,
            gender: i16::try_from(new.gender).ok()?,
            race: i16::try_from(new.race).ok()?,
            class: i16::try_from(new.class).ok()?,
            world: i16::try_from(new.world).ok()?,
        })
    }
}

#[derive(Debug, Clone, Copy, PartialEq, Eq)]
pub enum CreateOutcome {
    Created(i32),
    BadName,
    Failed,
}

#[derive(Debug, Clone, Copy, PartialEq, Eq)]
pub struct DeleteTarget {
    pub pledge_id: i32,
    pub builder: i32,
}

const CHARACTER_COLUMNS: &str = "ud.char_name, ud.char_id, ud.account_name, ud.account_id, \
     ud.pledge_id, ud.builder, ud.gender, ud.race, ud.class, ud.world, ud.xloc, ud.yloc, \
     ud.zloc, ud.hp, ud.mp, ud.max_hp, ud.max_mp, ud.sp, ud.exp, \
     ud.lev, ud.align, ud.pk, ud.duel, ud.pkpardon, ud.face_index, ud.hair_shape_index, \
     ud.hair_color_index, \
     CASE WHEN temp_delete_date IS NULL THEN -86400 \
          ELSE least(604800, extract(epoch from now() - temp_delete_date)::integer) \
     END AS delete_elapsed, \
     coalesce(ub.status, 0) AS ban_status, coalesce(ub.ban_end, 0) AS ban_end, \
     ud.login";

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

    /// `lin_GetBuilderAccount`: `select top 1 default_builder from builder_account
    /// where account_name = @account_name`. O `builder` do personagem novo nao vem do pacote,
    /// vem daqui (o handler roda essa query em 0x468c9c).
    pub async fn builder_of_account(&self, account_name: &str) -> Result<i32, DbError> {
        let row = self
            .client
            .query_opt(
                "SELECT default_builder FROM lin2world.builder_account \
                 WHERE account_name = $1 LIMIT 1",
                &[&account_name],
            )
            .await?;
        Ok(row.map(|r| int(&r, "default_builder")).unwrap_or(0))
    }

    pub async fn character_count(&self, account_id: i32) -> Result<i64, DbError> {
        let row = self
            .client
            .query_one(
                "SELECT count(*) AS n FROM lin2world.user_data WHERE account_id = $1",
                &[&account_id],
            )
            .await?;
        Ok(row.get::<_, i64>("n"))
    }

    /// `lin_CreateChar`, passo a passo como o T-SQL original.
    pub async fn create_character(&self, new: &NewCharacter) -> Result<CreateOutcome, DbError> {
        let name = new.char_name.trim();
        if name.is_empty() || name == " " {
            return Ok(CreateOutcome::BadName);
        }
        let prohibited = self
            .client
            .query_opt(
                "SELECT 1 FROM lin2world.user_prohibit WHERE char_name = $1",
                &[&name],
            )
            .await?;
        if prohibited.is_some() {
            return Ok(CreateOutcome::BadName);
        }
        let word = self
            .client
            .query_opt(
                "SELECT words FROM lin2world.user_prohibit_word \
                 WHERE $1 LIKE '%' || words || '%' LIMIT 1",
                &[&name],
            )
            .await?;
        if word.is_some() {
            return Ok(CreateOutcome::BadName);
        }
        let reserved = self
            .client
            .query_opt(
                "SELECT char_name, account_id FROM lin2world.user_name_reserved \
                 WHERE used = 0 AND char_name = $1 LIMIT 1",
                &[&name],
            )
            .await?;
        let reserved_for_me = match &reserved {
            Some(row) => {
                if int(row, "account_id") != new.account_id {
                    return Ok(CreateOutcome::BadName);
                }
                true
            }
            None => false,
        };

        // As colunas builder/gender/race/class/world sao smallint (TINYINT/SMALLINT no
        // original), entao vao como i16; o subjob0_class e integer e recebe a mesma classe,
        // por isso entra como parametro separado. Fora de faixa o original estouraria no
        // SQL Server, aqui vira falha de criacao.
        let Some(narrow) = Narrow::of(new) else {
            log::warn!("campo fora da faixa de smallint na criacao de {name}");
            return Ok(CreateOutcome::Failed);
        };
        let inserted = self
            .client
            .query_opt(
                "INSERT INTO lin2world.user_data
                     (char_name, account_name, account_id, pledge_id, builder, gender, race,
                      class, subjob0_class, world, xloc, yloc, zloc, hp, mp, max_hp, max_mp,
                      sp, exp, lev, align, pk, pkpardon, duel, create_date,
                      face_index, hair_shape_index, hair_color_index)
                 VALUES ($1, $2, $3, 0, $4, $5, $6, $7, $17, $8,
                         $9, $10, $11, $12::float8, $13::float8,
                         ($12::float8)::integer, ($13::float8)::integer,
                         0, 0, 1, 0, 0, 0, 0, now(), $14, $15, $16)
                 RETURNING char_id",
                &[
                    &name,
                    &new.account_name,
                    &new.account_id,
                    &narrow.builder,
                    &narrow.gender,
                    &narrow.race,
                    &narrow.class,
                    &narrow.world,
                    &new.xloc,
                    &new.yloc,
                    &new.zloc,
                    &new.hp,
                    &new.mp,
                    &new.face_index,
                    &new.hair_shape_index,
                    &new.hair_color_index,
                    &new.class,
                ],
            )
            .await;
        let char_id = match inserted {
            Ok(Some(row)) => row.get::<_, i32>("char_id"),
            Ok(None) => {
                log::error!("insert do personagem nao devolveu char_id");
                return Ok(CreateOutcome::Failed);
            }
            Err(e) => {
                log::error!("insert do personagem falhou: {e} | {:?}", e.as_db_error());
                return Ok(CreateOutcome::Failed);
            }
        };
        self.client
            .execute(
                "INSERT INTO lin2world.quest (char_id) VALUES ($1)",
                &[&char_id],
            )
            .await?;
        self.client
            .execute(
                "INSERT INTO lin2world.user_history \
                     (char_name, char_id, log_action, account_name, create_date) \
                 VALUES ($1, $2, 1, $3, now())",
                &[&name, &char_id, &new.account_name],
            )
            .await?;
        if reserved_for_me {
            self.client
                .execute(
                    "UPDATE lin2world.user_name_reserved SET used = 1 WHERE char_name = $1",
                    &[&name],
                )
                .await?;
        }
        Ok(CreateOutcome::Created(char_id))
    }

    /// `lin_DeleteFriends`: devolve os `friend_char_id` e apaga os dois lados. Num statement
    /// so, para a leitura e a escrita nao poderem se separar.
    pub async fn delete_friends(&self, char_id: i32) -> Result<Vec<i32>, DbError> {
        let rows = self
            .client
            .query(
                "WITH alvo AS (
                     SELECT friend_char_id FROM lin2world.user_friend WHERE char_id = $1
                 ), apagados AS (
                     DELETE FROM lin2world.user_friend
                      WHERE char_id = $1 OR friend_char_id = $1
                  RETURNING char_id
                 )
                 SELECT friend_char_id FROM alvo
                  WHERE (SELECT count(*) FROM apagados) >= 0",
                &[&char_id],
            )
            .await?;
        Ok(rows
            .iter()
            .map(|r| r.get::<_, i32>("friend_char_id"))
            .collect())
    }

    pub async fn characters_of(&self, account_id: i32) -> Result<Vec<Character>, DbError> {
        let equip = EQUIP_COLUMNS
            .iter()
            .map(|c| format!("ud.{c}"))
            .collect::<Vec<_>>()
            .join(", ");
        let sql = format!(
            "SELECT {CHARACTER_COLUMNS}, {equip} FROM lin2world.user_data ud \
             LEFT JOIN lin2world.user_ban ub ON ub.char_id = ud.char_id \
             WHERE ud.account_id = $1 ORDER BY ud.char_id LIMIT $2"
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
        ban_status: int(row, "ban_status"),
        ban_end: int(row, "ban_end"),
        ..Character::default()
    };
    for (slot, column) in EQUIP_COLUMNS.iter().enumerate() {
        c.equip[slot] = int(row, column);
    }
    c
}

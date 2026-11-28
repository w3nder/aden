mod abnormal;
mod destroy;
mod friends;
mod item_transaction;
mod macros;
mod newbie;
mod npc;
mod pledge;
pub use pledge::MemberIdentity;
mod pledge_warehouse;
mod shop;
mod sociality;
mod trade;
mod warehouse;

use crate::model::{
    Character, EQUIP_COLUMNS, SaveCharacter, Shortcut, WEAPON_SLOT, columns_of_slot,
};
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
    transaction_connection: tokio::sync::Mutex<Client>,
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
    lev: i16,
    is_in_vehicle: i16,
}

impl Narrow {
    fn of_save(c: &SaveCharacter) -> Option<Self> {
        Some(Self {
            builder: 0,
            gender: 0,
            race: 0,
            class: i16::try_from(c.class).ok()?,
            world: i16::try_from(c.world).ok()?,
            lev: i16::try_from(c.lev).ok()?,
            is_in_vehicle: i16::try_from(c.is_in_vehicle).ok()?,
        })
    }

    fn of(new: &NewCharacter) -> Option<Self> {
        Some(Self {
            builder: i16::try_from(new.builder).ok()?,
            gender: i16::try_from(new.gender).ok()?,
            race: i16::try_from(new.race).ok()?,
            class: i16::try_from(new.class).ok()?,
            world: i16::try_from(new.world).ok()?,
            lev: 1,
            is_in_vehicle: 0,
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
     coalesce(ud.subjob_id, 0) AS subjob_id, ud.login";

const SELECTED_COLUMNS: &str = "ud.isinvehicle, coalesce(ud.nickname, '') AS nickname, \
     ud.cp, ud.max_cp, ud.power_flag, ud.pledge_dismiss_time, ud.pledge_leave_time, \
     ud.pledge_leave_status, ud.pledge_ousted_time, ud.pledge_withdraw_time, \
     ud.surrender_war_id, ud.use_time, ud.drop_exp, \
     coalesce(ud.subjob0_class, -1) AS subjob0_class, \
     coalesce(ud.subjob1_class, -1) AS subjob1_class, \
     coalesce(ud.subjob2_class, -1) AS subjob2_class, \
     coalesce(ud.subjob3_class, -1) AS subjob3_class, \
     coalesce(EXTRACT(year FROM ud.temp_delete_date)::integer, 0) AS del_year, \
     coalesce(EXTRACT(month FROM ud.temp_delete_date)::integer, 0) AS del_month, \
     coalesce(EXTRACT(day FROM ud.temp_delete_date)::integer, 0) AS del_day, \
     coalesce(EXTRACT(hour FROM ud.temp_delete_date)::integer, 0) AS del_hour, \
     coalesce(EXTRACT(minute FROM ud.temp_delete_date)::integer, 0) AS del_minute, \
     coalesce(EXTRACT(second FROM ud.temp_delete_date)::integer, 0) AS del_second, \
     coalesce(unc.color_rgb, 16777215) AS color_rgb";

impl Store {
    pub async fn connect(url: &str, max_characters: i64) -> Result<Self, DbError> {
        Ok(Self {
            client: Self::open_connection(url).await?,
            transaction_connection: tokio::sync::Mutex::new(Self::open_connection(url).await?),
            max_characters,
            play_since: Mutex::new(HashMap::new()),
        })
    }

    async fn open_connection(url: &str) -> Result<Client, DbError> {
        let (client, connection) = tokio_postgres::connect(url, NoTls).await?;
        tokio::spawn(async move {
            if let Err(e) = connection.await {
                log::error!("postgres connection lost: {e}");
            }
        });
        Ok(client)
    }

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

        let Some(narrow) = Narrow::of(new) else {
            log::warn!("field out of smallint range while creating {name}");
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
                log::error!("character insert returned no char_id");
                return Ok(CreateOutcome::Failed);
            }
            Err(e) => {
                log::error!("character insert failed: {e} | {:?}", e.as_db_error());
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

    pub async fn save_death_exp(&self, char_id: i32, exp: i32) -> Result<(), DbError> {
        self.client
            .execute(
                "UPDATE lin2world.user_data SET drop_exp = $2 WHERE char_id = $1",
                &[&char_id, &exp],
            )
            .await?;
        Ok(())
    }

    pub async fn save_character(&self, c: &SaveCharacter) -> Result<bool, DbError> {
        let Some(n) = Narrow::of_save(c) else {
            log::warn!("field out of smallint range while saving {}", c.char_id);
            return Ok(false);
        };
        let touched = self
            .client
            .execute(
                "UPDATE lin2world.user_data SET
                     subjob_id = $2, class = $3, world = $4, xloc = $5, yloc = $6, zloc = $7,
                     isinvehicle = $8, hp = $9::float8, mp = $10::float8,
                     max_hp = ($11::float8)::integer, max_mp = ($12::float8)::integer,
                     sp = $13, exp = $14, lev = $15, align = $16, pk = $17, duel = $18,
                     pkpardon = $19,
                     st_underware = $20, st_right_ear = $21, st_left_ear = $22, st_neck = $23,
                     st_right_finger = $24, st_left_finger = $25, st_head = $26,
                     st_right_hand = $27, st_left_hand = $28, st_gloves = $29, st_chest = $30,
                     st_legs = $31, st_feet = $32, st_back = $33, st_both_hand = $34,
                     face_index = $35, hair_shape_index = $36, hair_color_index = $37,
                     ssq_dawn_round = $38, subjob0_class = $39, subjob1_class = $40,
                     subjob2_class = $41, subjob3_class = $42,
                     cp = $43::float8, max_cp = $44::float8, st_hair = $45
                 WHERE char_id = $1",
                &[
                    &c.char_id,
                    &c.subjob_id,
                    &n.class,
                    &n.world,
                    &c.xloc,
                    &c.yloc,
                    &c.zloc,
                    &n.is_in_vehicle,
                    &c.hp,
                    &c.mp,
                    &c.max_hp,
                    &c.max_mp,
                    &c.sp,
                    &c.exp,
                    &n.lev,
                    &c.align,
                    &c.pk,
                    &c.duel,
                    &c.pkpardon,
                    &c.equip[0],
                    &c.equip[1],
                    &c.equip[2],
                    &c.equip[3],
                    &c.equip[4],
                    &c.equip[5],
                    &c.equip[6],
                    &c.equip[7],
                    &c.equip[8],
                    &c.equip[9],
                    &c.equip[10],
                    &c.equip[11],
                    &c.equip[12],
                    &c.equip[13],
                    &c.equip[14],
                    &c.face_index,
                    &c.hair_shape_index,
                    &c.hair_color_index,
                    &c.ssq_dawn_round,
                    &c.subjob_class[0],
                    &c.subjob_class[1],
                    &c.subjob_class[2],
                    &c.subjob_class[3],
                    &c.cp,
                    &c.max_cp,
                    &c.st_hair,
                ],
            )
            .await?;
        Ok(touched > 0)
    }

    pub async fn change_item_data(
        &self,
        change: &aden_proto::cached::ItemChange,
    ) -> Result<u64, DbError> {
        if change.flag == aden_proto::cached::ITEM_CHANGE_DELETE {
            return Ok(self
                .client
                .execute(
                    "DELETE FROM lin2world.user_item WHERE item_id = $1",
                    &[&change.item_id],
                )
                .await?);
        }
        Ok(self
            .client
            .execute(
                "UPDATE lin2world.user_item SET
                     item_type = $2, amount = $3, enchant = $4, eroded = $5,
                     bless = $6, ident = $7, wished = $8
                   WHERE item_id = $1",
                &[
                    &change.item_id,
                    &change.item_type,
                    &change.amount,
                    &change.enchant,
                    &change.damaged,
                    &(change.bless as i16),
                    &change.ident,
                    &(change.wished as i16),
                ],
            )
            .await?)
    }

    pub async fn create_item(&self, item: &aden_proto::cached::NewItem) -> Result<i32, DbError> {
        let row = self
            .client
            .query_one(
                "INSERT INTO lin2world.user_item
                     (char_id, item_type, amount, enchant, eroded, bless, ident, wished,
                      warehouse)
                 VALUES ($1, $2, $3, $4, $5, $6, $7, $8, $9)
              RETURNING item_id",
                &[
                    &item.char_id,
                    &item.item_type,
                    &item.amount,
                    &item.enchant,
                    &item.eroded,
                    &(item.bless as i16),
                    &item.ident,
                    &(item.wished as i16),
                    &item.warehouse,
                ],
            )
            .await?;
        Ok(row.get::<_, i32>("item_id"))
    }

    pub async fn item_of_type(
        &self,
        char_id: i32,
        item_type: i32,
        warehouse: i32,
    ) -> Result<Option<i32>, DbError> {
        let row = self
            .client
            .query_opt(
                "SELECT item_id FROM lin2world.user_item \
                 WHERE char_id = $1 AND item_type = $2 AND warehouse = $3 \
                 ORDER BY item_id LIMIT 1",
                &[&char_id, &item_type, &warehouse],
            )
            .await?;
        Ok(row.map(|r| r.get::<_, i32>("item_id")))
    }

    pub async fn set_equip(&self, char_id: i32, slot: usize, item_id: i32) -> Result<(), DbError> {
        for column in columns_of_slot(slot) {
            let sql = format!("UPDATE lin2world.user_data SET {column} = $2 WHERE char_id = $1");
            self.client.execute(&sql, &[&char_id, &item_id]).await?;
        }
        Ok(())
    }

    pub async fn set_shortcut(
        &self,
        char_id: i32,
        subjob_id: i32,
        s: &Shortcut,
        text: &str,
    ) -> Result<(), DbError> {
        if s.kind == 0 {
            self.client
                .execute(
                    "DELETE FROM lin2world.shortcut_data \
                     WHERE char_id = $1 AND subjob_id = $2 AND slotnum = $3",
                    &[&char_id, &subjob_id, &s.slot],
                )
                .await?;
            return Ok(());
        }
        self.client
            .execute(
                "INSERT INTO lin2world.shortcut_data
             (char_id, subjob_id, slotnum, shortcut_type, shortcut_id, shortcut_macro)
             VALUES ($1, $2, $3, $4, $5, $6)
             ON CONFLICT (char_id, slotnum, subjob_id) DO UPDATE SET
             shortcut_type = EXCLUDED.shortcut_type, shortcut_id = EXCLUDED.shortcut_id,
             shortcut_macro = EXCLUDED.shortcut_macro",
                &[&char_id, &subjob_id, &s.slot, &s.kind, &s.id, &text],
            )
            .await?;
        Ok(())
    }

    pub async fn class_and_subjob_of(&self, char_id: i32) -> Result<Option<(i32, i32)>, DbError> {
        let row = self
            .client
            .query_opt(
                "SELECT class, subjob_id FROM lin2world.user_data WHERE char_id = $1",
                &[&char_id],
            )
            .await?;
        Ok(row.map(|r| (int(&r, "class"), int(&r, "subjob_id"))))
    }

    pub async fn selected_character(
        &self,
        char_id: i32,
    ) -> Result<Option<crate::selected::SelectedCharacter>, DbError> {
        let equip = EQUIP_COLUMNS
            .iter()
            .map(|c| format!("ud.{c}"))
            .collect::<Vec<_>>()
            .join(", ");
        let sql = format!(
            "SELECT {CHARACTER_COLUMNS}, {equip}, {SELECTED_COLUMNS} \
             FROM lin2world.user_data ud \
             LEFT JOIN lin2world.user_ban ub ON ub.char_id = ud.char_id \
             LEFT JOIN lin2world.user_name_color unc ON unc.char_id = ud.char_id \
             WHERE ud.char_id = $1"
        );
        let Some(row) = self.client.query_opt(&sql, &[&char_id]).await? else {
            return Ok(None);
        };
        let social = self.load_sociality(char_id).await?;
        let mut base = row_to_character(&row);
        let items = self
            .client
            .query(
                "SELECT item_id, item_type, enchant FROM lin2world.user_item \
                 WHERE char_id = $1 AND warehouse = 0 AND item_type > 0",
                &[&char_id],
            )
            .await?;
        let mut by_item: HashMap<i32, (i32, i32)> = HashMap::new();
        for item in &items {
            by_item.insert(
                item.get("item_id"),
                (item.get("item_type"), item.get("enchant")),
            );
        }
        for slot in 0..PAPERDOLL_SLOTS {
            let object_id = base.equip[slot];
            if object_id == 0 {
                continue;
            }
            if let Some((item_type, enchant)) = by_item.get(&object_id) {
                base.equip_type[slot] = *item_type;
                if slot == WEAPON_SLOT {
                    base.enchant_effect = (*enchant).clamp(0, i32::from(u8::MAX)) as u8;
                }
            } else if object_id > 0 {
                base.equip[slot] = 0;
            }
        }
        let mut pledge_power = [0u8; crate::selected::PLEDGE_POWER_BYTES];
        if let Ok(stored) = row.try_get::<_, Vec<u8>>("power_flag") {
            let n = stored.len().min(pledge_power.len());
            pledge_power[..n].copy_from_slice(&stored[..n]);
        }
        Ok(Some(crate::selected::SelectedCharacter {
            base,
            is_in_vehicle: int(&row, "isinvehicle"),
            nickname: row.try_get::<_, String>("nickname").unwrap_or_default(),
            cp: float(&row, "cp"),
            max_cp: float(&row, "max_cp"),
            temp_delete_date: crate::selected::DateParts {
                year: int(&row, "del_year"),
                month: int(&row, "del_month"),
                day: int(&row, "del_day"),
                hour: int(&row, "del_hour"),
                minute: int(&row, "del_minute"),
                second: int(&row, "del_second"),
            },
            sociality: social.received,
            used_sulffrage_count: social.used,
            sociality_last_check: std::array::from_fn(|n| {
                social.checked[n / 2].to_le_bytes()[n % 2]
            }),
            pledge_times: [
                int(&row, "pledge_dismiss_time"),
                int(&row, "pledge_leave_time"),
                int(&row, "pledge_leave_status"),
                int(&row, "pledge_ousted_time"),
                int(&row, "pledge_withdraw_time"),
                int(&row, "surrender_war_id"),
                int(&row, "use_time"),
                int(&row, "drop_exp"),
            ],
            name_color: int(&row, "color_rgb"),
            pledge_power,
            subjob_classes: [
                int(&row, "subjob0_class"),
                int(&row, "subjob1_class"),
                int(&row, "subjob2_class"),
                int(&row, "subjob3_class"),
            ],
        }))
    }

    pub async fn change_item_amount(
        &self,
        char_id: i32,
        item_id: i32,
        change: i32,
        zero_delete: bool,
    ) -> Result<i32, DbError> {
        let row = self
            .client
            .query_opt(
                "SELECT * FROM lin2world.\"lin_AmountChange\"($1, $2, $3, $4) AS t(remaining integer)",
                &[&char_id, &item_id, &change, &i32::from(zero_delete)],
            )
            .await?;
        Ok(row.map(|r| int(&r, "remaining")).unwrap_or(-1))
    }

    pub async fn shortcuts_of(
        &self,
        char_id: i32,
        subjob_id: i32,
    ) -> Result<Vec<aden_proto::cached::ShortcutRecord>, DbError> {
        let rows = self
            .client
            .query(
                "SELECT slotnum, shortcut_type, shortcut_id FROM lin2world.shortcut_data \
                 WHERE char_id = $1 AND subjob_id = $2 ORDER BY slotnum",
                &[&char_id, &subjob_id],
            )
            .await?;
        Ok(rows
            .iter()
            .map(|r| aden_proto::cached::ShortcutRecord {
                slot: int(r, "slotnum"),
                kind: int(r, "shortcut_type") & 0xffff,
                category: ((int(r, "shortcut_type") as u32) >> 16) as i32,
                id: int(r, "shortcut_id"),
            })
            .collect())
    }

    pub async fn acquire_skill(
        &self,
        char_id: i32,
        skill_id: i32,
        level: i16,
        may_down: bool,
    ) -> Result<(), DbError> {
        self.client.execute(
            "INSERT INTO lin2world.user_skill (char_id, skill_id, skill_lev, subjob_id)
             SELECT char_id, $2, $3, coalesce(subjob_id, 0) FROM lin2world.user_data WHERE char_id = $1
             ON CONFLICT (char_id, skill_id, subjob_id) DO UPDATE SET skill_lev = EXCLUDED.skill_lev
             WHERE $4 OR user_skill.skill_lev < EXCLUDED.skill_lev",
            &[&char_id, &skill_id, &level, &may_down],
        ).await?;
        Ok(())
    }

    pub async fn delete_skill(&self, char_id: i32, skill_id: i32) -> Result<(), DbError> {
        self.client
            .execute(
                "DELETE FROM lin2world.user_skill AS skill USING lin2world.user_data AS owner
             WHERE skill.char_id = $1 AND skill.skill_id = $2 AND owner.char_id = skill.char_id
               AND skill.subjob_id = coalesce(owner.subjob_id, 0)",
                &[&char_id, &skill_id],
            )
            .await?;
        Ok(())
    }

    pub async fn save_skill_reuse(
        &self,
        char_id: i32,
        entries: &[(i32, i32)],
    ) -> Result<(), DbError> {
        let (ids, times): (Vec<_>, Vec<_>) = entries.iter().copied().unzip();
        self.client.execute(
            "UPDATE lin2world.user_skill AS skill SET to_end_time = saved.end_time
             FROM lin2world.user_data AS owner,
                  (SELECT DISTINCT ON (id) id, end_time
                   FROM unnest($2::integer[], $3::integer[]) WITH ORDINALITY AS entry(id, end_time, seq)
                   ORDER BY id, seq DESC) AS saved
             WHERE owner.char_id = $1 AND skill.char_id = owner.char_id
               AND skill.subjob_id = coalesce(owner.subjob_id, 0) AND skill.skill_id = saved.id",
            &[&char_id, &ids, &times],
        ).await?;
        Ok(())
    }

    pub async fn skills_of(
        &self,
        char_id: i32,
        subjob_id: i32,
    ) -> Result<Vec<aden_proto::cached::SkillRecord>, DbError> {
        let rows = self
            .client
            .query(
                "SELECT skill_id, skill_lev, to_end_time FROM lin2world.user_skill \
                 WHERE char_id = $1 AND coalesce(subjob_id, 0) = $2 ORDER BY 1, 2",
                &[&char_id, &subjob_id],
            )
            .await?;
        Ok(rows
            .iter()
            .map(|r| aden_proto::cached::SkillRecord {
                skill_id: int(r, "skill_id"),
                skill_lev: int(r, "skill_lev"),
                to_end_time: int(r, "to_end_time"),
            })
            .collect())
    }

    pub async fn save_quests(
        &self,
        char_id: i32,
        quests: &aden_proto::cached::QuestData,
    ) -> Result<(), DbError> {
        static SQL: std::sync::LazyLock<String> = std::sync::LazyLock::new(|| {
            let names: Vec<String> = (1..=16)
                .flat_map(|n| {
                    [
                        format!("q{n}"),
                        format!("s{n}"),
                        format!("s2_{n}"),
                        format!("j{n}"),
                    ]
                })
                .collect();
            let values = (1..=names.len())
                .map(|n| format!("($2::int[])[{n}]"))
                .collect::<Vec<_>>()
                .join(",");
            let updates = names
                .iter()
                .map(|name| format!("{name}=EXCLUDED.{name}"))
                .collect::<Vec<_>>()
                .join(",");
            format!("WITH saved_character AS (UPDATE lin2world.user_data SET quest_flag=$3 WHERE char_id=$1 RETURNING char_id)
                INSERT INTO lin2world.quest (char_id,{}) SELECT char_id,{values} FROM saved_character
                ON CONFLICT (char_id) DO UPDATE SET {updates}", names.join(","))
        });
        let values: Vec<i32> = quests
            .slots
            .iter()
            .flat_map(|s| [s.id, s.state, s.extended_state, s.journal])
            .collect();
        self.client
            .execute(SQL.as_str(), &[&char_id, &values, &&quests.flags[..]])
            .await?;
        Ok(())
    }

    pub async fn quests_of(
        &self,
        char_id: i32,
    ) -> Result<Option<aden_proto::cached::QuestData>, DbError> {
        let Some(row) = self.client.query_opt(
            "SELECT ud.quest_flag, q.* FROM lin2world.user_data ud LEFT JOIN lin2world.quest q ON q.char_id = ud.char_id WHERE ud.char_id = $1",
            &[&char_id],
        ).await? else { return Ok(None) };
        let mut data = aden_proto::cached::QuestData::default();
        let flags: &[u8] = row.try_get("quest_flag")?;
        let length = data.flags.len().min(flags.len());
        data.flags[..length].copy_from_slice(&flags[..length]);
        for (i, slot) in data.slots.iter_mut().enumerate() {
            let n = i + 1;
            let value = |prefix: &str| -> Result<i32, tokio_postgres::Error> {
                Ok(row
                    .try_get::<_, Option<i32>>(format!("{prefix}{n}").as_str())?
                    .unwrap_or_default())
            };
            *slot = aden_proto::cached::QuestSlot {
                id: value("q")?,
                state: value("s")?,
                extended_state: value("s2_")?,
                journal: value("j")?,
            };
        }
        Ok(Some(data))
    }

    pub async fn items_of(
        &self,
        char_id: i32,
    ) -> Result<Vec<aden_proto::cached::ItemRecord>, DbError> {
        let rows = self
            .client
            .query(
                "SELECT item_id, item_type, amount, enchant, eroded, bless, ident, wished \
                 FROM lin2world.user_item WHERE char_id = $1 AND warehouse = 0 AND item_type > 0 ORDER BY item_id",
                &[&char_id],
            )
            .await?;
        Ok(rows.iter().map(warehouse::item_record).collect())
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
                 WHERE char_id = ANY($1) AND warehouse = 0 AND item_type > 0",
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
                } else if object_id > 0 {
                    c.equip[slot] = 0;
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
        subjob_id: int(row, "subjob_id"),
        ..Character::default()
    };
    for (slot, column) in EQUIP_COLUMNS.iter().enumerate() {
        c.equip[slot] = int(row, column);
    }
    c
}

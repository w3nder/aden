use super::{DbError, Store, int};
use aden_proto::pledge::{Alliance, Member, Pledge};
pub enum MemberIdentity<'a> {
    Id(i32),
    Name(&'a str),
}
impl Store {
    pub async fn create_clan(&self, request: &aden_proto::pledge::Create) -> Result<i32, DbError> {
        let mut client = self.transaction_connection.lock().await;
        let tx = client.transaction().await?;
        let select =
            "SELECT pledge_id, pledge_dismiss_time, extract(epoch from now())::bigint AS now
                      FROM lin2world.user_data WHERE char_id=$1 AND account_id>0 FOR UPDATE";
        let Some(user) = tx.query_opt(select, &[&request.character]).await? else {
            return Ok(-1);
        };
        let old = int(&user, "pledge_id");
        if old != 0 {
            let same =
                "SELECT 1 FROM lin2world.pledge WHERE pledge_id=$1 AND ruler_id=$2 AND name=$3";
            let existing = tx
                .query_opt(same, &[&old, &request.character, &request.name])
                .await?;
            return Ok(existing.map_or(-1, |_| old));
        }
        let dismissed = int(&user, "pledge_dismiss_time");
        if dismissed > 0
            && user.get::<_, i64>("now") - i64::from(dismissed) < aden_proto::pledge::CREATE_PENALTY
        {
            return Ok(-1);
        }
        if request.name.is_empty() || request.name.encode_utf16().count() > 16 {
            return Ok(-1);
        }
        let insert = r#"INSERT INTO lin2world.pledge(name,ruler_id)
                  SELECT $1,$2 WHERE NOT EXISTS(SELECT 1 FROM lin2world.user_prohibit WHERE char_name=$1)
                  AND NOT EXISTS(SELECT 1 FROM lin2world.user_prohibit_word WHERE lower($1) COLLATE "C" LIKE '%' || lower(words) || '%')
                  ON CONFLICT(name) DO NOTHING RETURNING pledge_id"#;
        let Some(row) = tx
            .query_opt(insert, &[&request.name, &request.character])
            .await?
        else {
            return Ok(-1);
        };
        let id: i32 = row.get(0);
        let update =
            "UPDATE lin2world.user_data SET pledge_id=$1, power_flag=decode(repeat('00',32),'hex')
                      WHERE char_id=$2";
        tx.execute(update, &[&id, &request.character]).await?;
        tx.commit().await?;
        Ok(id)
    }

    pub async fn leave_clan(
        &self,
        clan_id: i32,
        identity: MemberIdentity<'_>,
    ) -> Result<i32, DbError> {
        let mut client = self.transaction_connection.lock().await;
        let tx = client.transaction().await?;
        let Some(row) = tx
            .query_opt(
                "SELECT ruler_id FROM lin2world.pledge WHERE pledge_id=$1 FOR UPDATE",
                &[&clan_id],
            )
            .await?
        else {
            return Ok(0);
        };
        let ruler: i32 = row.get(0);
        let (row, ousted) = match identity {
            MemberIdentity::Id(id) => {
                let sql =
                    "SELECT char_id,pledge_id FROM lin2world.user_data WHERE char_id=$1 FOR UPDATE";
                (tx.query_opt(sql, &[&id]).await?, false)
            }
            MemberIdentity::Name(name) => {
                let sql = "SELECT char_id,pledge_id FROM lin2world.user_data WHERE char_name=$1 FOR UPDATE";
                (tx.query_opt(sql, &[&name]).await?, true)
            }
        };
        let Some(row) = row else { return Ok(0) };
        let id: i32 = row.get("char_id");
        let current = int(&row, "pledge_id");
        if id == ruler || current != clan_id {
            return Ok(0);
        }
        let sql = if ousted {
            "UPDATE lin2world.user_data SET pledge_id=0, nickname='', pledge_ousted_time=extract(epoch from now())::integer WHERE char_id=$1"
        } else {
            "UPDATE lin2world.user_data SET pledge_id=0, nickname='', pledge_withdraw_time=extract(epoch from now())::integer WHERE char_id=$1"
        };
        tx.execute(sql, &[&id]).await?;
        if ousted {
            let sql = "UPDATE lin2world.pledge SET oust_time=extract(epoch from now())::integer WHERE pledge_id=$1";
            tx.execute(sql, &[&clan_id]).await?;
        }
        tx.commit().await?;
        Ok(id)
    }

    pub async fn set_pledge_field(
        &self,
        op: u8,
        object: i32,
        field: i32,
        value: i32,
    ) -> Result<(), DbError> {
        use aden_proto::pledge::{SET_CLAN_FIELD, SET_MEMBER_FIELD};
        let sql = match (op, field) {
            (SET_MEMBER_FIELD, 1) => {
                "UPDATE lin2world.user_data SET pledge_ousted_time=$2 WHERE char_id=$1"
            }
            (SET_MEMBER_FIELD, 2) => {
                "UPDATE lin2world.user_data SET pledge_withdraw_time=$2 WHERE char_id=$1"
            }
            (SET_CLAN_FIELD, 4) => "UPDATE lin2world.pledge SET oust_time=$2 WHERE pledge_id=$1",
            _ => return Ok(()),
        };
        self.client.execute(sql, &[&object, &value]).await?;
        Ok(())
    }

    pub async fn reset_title(&self, character: i32) -> Result<(), DbError> {
        self.client
            .execute(
                "UPDATE lin2world.user_data SET nickname='' WHERE char_id=$1",
                &[&character],
            )
            .await?;
        Ok(())
    }

    pub async fn join_clan(
        &self,
        member: &aden_proto::pledge::Membership,
    ) -> Result<bool, DbError> {
        use aden_proto::pledge::{capacity, penalty_active};
        let mut client = self.transaction_connection.lock().await;
        let tx = client.transaction().await?;
        let select_clan = "SELECT skill_level, status, oust_time FROM lin2world.pledge WHERE pledge_id=$1 FOR UPDATE";
        let Some(clan) = tx.query_opt(select_clan, &[&member.clan]).await? else {
            return Ok(false);
        };
        let select_user = "SELECT pledge_id, pledge_ousted_time, pledge_withdraw_time, extract(epoch from now())::bigint AS now
                           FROM lin2world.user_data WHERE char_id=$1 AND account_id>0 FOR UPDATE";
        let Some(user) = tx.query_opt(select_user, &[&member.character]).await? else {
            return Ok(false);
        };
        if int(&user, "pledge_id") == member.clan {
            return Ok(true);
        }
        let now = user.get("now");
        if int(&user, "pledge_id") != 0
            || int(&clan, "status") == 3
            || [
                int(&user, "pledge_ousted_time"),
                int(&user, "pledge_withdraw_time"),
                int(&clan, "oust_time"),
            ]
            .into_iter()
            .any(|t| penalty_active(t, now))
        {
            return Ok(false);
        }
        let count: i64 = tx
            .query_one(
                "SELECT count(*) FROM lin2world.user_data WHERE pledge_id=$1 AND account_id>0",
                &[&member.clan],
            )
            .await?
            .get(0);
        if count >= i64::from(capacity(int(&clan, "skill_level"))) {
            return Ok(false);
        }
        tx.execute("UPDATE lin2world.user_data SET pledge_id=$1, power_flag=decode(repeat('00',32),'hex') WHERE char_id=$2",&[&member.clan,&member.character]).await?;
        tx.commit().await?;
        Ok(true)
    }

    pub async fn declared_wars(&self) -> Result<Vec<(i32, i32)>, DbError> {
        let rows=self.client.query(
            "SELECT w.challenger, w.challengee FROM lin2world.war_declare w
             JOIN lin2world.pledge a ON a.pledge_id=w.challenger JOIN lin2world.pledge b ON b.pledge_id=w.challengee
             ORDER BY w.challenger,w.challengee",
            &[],
        ).await?;
        Ok(rows.iter().map(|r| (r.get(0), r.get(1))).collect())
    }

    pub async fn alliances(&self) -> Result<Vec<Alliance>, DbError> {
        let sql = "SELECT a.id, a.name, a.master_pledge_id, a.oust_time, a.crest_id,
                   ARRAY(SELECT p.pledge_id FROM lin2world.pledge p WHERE p.alliance_id=a.id ORDER BY p.pledge_id) AS members
                   FROM lin2world.alliance a ORDER BY a.id";
        Ok(self
            .client
            .query(sql, &[])
            .await?
            .iter()
            .map(|r| Alliance {
                id: r.get("id"),
                name: r.get("name"),
                ruler_pledge: r.get("master_pledge_id"),
                oust_time: r.get("oust_time"),
                crest: r.get("crest_id"),
                members: r.get("members"),
            })
            .collect())
    }

    pub async fn save_pledge_power(
        &self,
        character: i32,
        power: &aden_proto::pledge::Power,
    ) -> Result<bool, DbError> {
        let rows = self
            .client
            .execute(
                "UPDATE lin2world.user_data SET power_flag=$2 WHERE char_id=$1",
                &[&character, &&power[..]],
            )
            .await?;
        Ok(rows == 1)
    }

    pub async fn pledge(&self, id: i32) -> Result<Option<Pledge>, DbError> {
        let sql = "SELECT p.*,u.char_name AS ruler_name FROM lin2world.pledge p JOIN lin2world.user_data u ON u.char_id=p.ruler_id AND u.pledge_id=p.pledge_id WHERE p.pledge_id=$1";
        let Some(row) = self.client.query_opt(sql, &[&id]).await? else {
            return Ok(None);
        };
        let members = self.client.query(
            "SELECT char_id,char_name,lev,class,gender,race FROM lin2world.user_data WHERE pledge_id=$1 AND account_id>0 ORDER BY char_id LIMIT 40",
            &[&id],
        ).await?.iter().map(|m| Member {
            id:int(m,"char_id"), name:m.get("char_name"), level:int(m,"lev"),
            class:int(m,"class"), gender:int(m,"gender"), race:int(m,"race")
        }).collect();
        let properties = [
            int(&row, "now_war_id"),
            int(&row, "root_name_value"),
            int(&row, "challenge_time"),
            int(&row, "oust_time"),
            int(&row, "alliance_id"),
            0,
            int(&row, "castle_id"),
            int(&row, "agit_id"),
            int(&row, "rank"),
            int(&row, "status"),
            int(&row, "private_flag"),
            int(&row, "crest_id"),
            int(&row, "is_guilty"),
            int(&row, "dismiss_reserved_time"),
            int(&row, "skill_level"),
            int(&row, "alliance_ousted_time"),
            int(&row, "alliance_withdraw_time"),
            int(&row, "alliance_dismiss_time"),
            int(&row, "emblem_id"),
        ];
        Ok(Some(Pledge {
            id,
            ruler: int(&row, "ruler_id"),
            ruler_name: row.get("ruler_name"),
            name: row.get("name"),
            members,
            properties,
        }))
    }
}

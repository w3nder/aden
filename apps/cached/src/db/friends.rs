use super::{DbError, Store};
use aden_proto::friends::User;

impl Store {
    pub async fn friends_of(&self, dbid: i32) -> Result<Vec<(i32, String)>, DbError> {
        let rows = self
            .client
            .query(
                "SELECT f.friend_char_id, u.char_name FROM lin2world.user_friend f
             JOIN lin2world.user_data u ON u.char_id = f.friend_char_id
             WHERE f.char_id = $1 AND u.account_id <> -1 ORDER BY f.friend_char_id",
                &[&dbid],
            )
            .await?;
        Ok(rows
            .into_iter()
            .map(|row| (row.get(0), row.get(1)))
            .collect())
    }

    pub async fn establish_friendship(&self, from: &User, to: &User) -> Result<bool, DbError> {
        let write = self
            .client
            .execute(
                "INSERT INTO lin2world.user_friend (char_id, friend_char_id, friend_char_name)
             VALUES ($1,$2,$3), ($2,$1,$4)",
                &[&from.dbid, &to.dbid, &to.name, &from.name],
            )
            .await;
        match write {
            Ok(n) => Ok(n == 2),
            Err(error)
                if error.code() == Some(&tokio_postgres::error::SqlState::UNIQUE_VIOLATION) =>
            {
                Ok(false)
            }
            Err(error) => Err(error.into()),
        }
    }

    pub async fn break_friendship(&self, from: i32, to: i32) -> Result<bool, DbError> {
        let count = self.client.execute("DELETE FROM lin2world.user_friend WHERE (char_id=$1 AND friend_char_id=$2) OR (char_id=$2 AND friend_char_id=$1)", &[&from,&to]).await?;
        Ok(count == 2)
    }

    pub async fn blocks_of(&self, dbid: i32) -> Result<Vec<(i32, String)>, DbError> {
        let rows = self
            .client
            .query(
                "SELECT block_char_id, block_char_name FROM lin2world.user_blocklist
             WHERE char_id = $1 ORDER BY block_char_id",
                &[&dbid],
            )
            .await?;
        Ok(rows
            .into_iter()
            .map(|row| (row.get(0), row.get(1)))
            .collect())
    }

    pub async fn edit_block(&self, dbid: i32, name: &str, add: bool) -> Result<i32, DbError> {
        let sql = if add {
            "INSERT INTO lin2world.user_blocklist (char_id, block_char_id, block_char_name)
             SELECT $1, target.char_id, $2 FROM lin2world.user_data target
             WHERE lower(target.char_name) = lower($2) AND target.char_id <> $1
               AND coalesce(target.builder, 0) NOT BETWEEN 1 AND 5
               AND EXISTS (SELECT 1 FROM lin2world.user_data WHERE char_id = $1)
             ON CONFLICT DO NOTHING RETURNING block_char_id"
        } else {
            "DELETE FROM lin2world.user_blocklist
             WHERE char_id = $1 AND lower(block_char_name) = lower($2) RETURNING block_char_id"
        };
        let row = self.client.query_opt(sql, &[&dbid, &name]).await?;
        Ok(row.map_or(0, |r| r.get(0)))
    }
}

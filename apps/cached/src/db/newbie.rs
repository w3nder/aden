use super::{DbError, Store};
use aden_proto::cached::NewbieCheck;

#[derive(Clone, Copy, PartialEq, Eq, Debug, Default)]
struct NewbieAccount {
    character: i32,
    status: i16,
}

impl NewbieAccount {
    fn check(&mut self, job: NewbieCheck, highest_id: i32, highest_level: i32) -> bool {
        if job.level >= 25 || highest_level >= 25 {
            self.status = 1;
        } else if self.status == 0 && self.character == 0 && (job.level >= 6 || highest_level > 6) {
            self.character = if job.level >= highest_level {
                job.character
            } else {
                highest_id
            };
        }
        self.status == 0 && (self.character == 0 || self.character == job.character)
    }
}

impl Store {
    pub async fn check_newbie(&self, job: NewbieCheck) -> Result<bool, DbError> {
        let mut connection = self.transaction_connection.lock().await;
        let tx = connection.transaction().await?;
        if tx
            .query_opt(
                "SELECT 1 FROM lin2world.user_data WHERE char_id=$1 AND account_id=$2",
                &[&job.character, &job.account],
            )
            .await?
            .is_none()
        {
            return Ok(false);
        }
        tx.execute("INSERT INTO lin2world.user_newbie(account_id,char_id,newbie_stat) VALUES($1,0,0) ON CONFLICT(account_id) DO NOTHING", &[&job.account]).await?;
        let row = tx.query_one("SELECT char_id,newbie_stat FROM lin2world.user_newbie WHERE account_id=$1 FOR UPDATE", &[&job.account]).await?;
        let Some(highest) = tx.query_opt("SELECT char_id,lev::integer FROM lin2world.user_data WHERE account_id=$1 ORDER BY lev DESC,char_id LIMIT 1", &[&job.account]).await? else { return Ok(false) };
        let original = NewbieAccount {
            character: row.get(0),
            status: row.get(1),
        };
        let mut next = original;
        let newbie = next.check(job, highest.get(0), highest.get(1));
        if next != original {
            tx.execute(
                "UPDATE lin2world.user_newbie SET char_id=$2,newbie_stat=$3 WHERE account_id=$1",
                &[&job.account, &next.character, &next.status],
            )
            .await?;
        }
        tx.commit().await?;
        Ok(newbie)
    }
}

#[cfg(test)]
mod tests {
    use super::*;

    #[test]
    fn c4_newbie_selection_and_promotion_use_both_level_boundaries() {
        let mut account = NewbieAccount::default();
        let job = |character, level| NewbieCheck {
            character,
            level,
            ..Default::default()
        };
        assert!(account.check(job(10, 5), 11, 6));
        assert_eq!(account.character, 0);
        assert!(account.check(job(10, 6), 11, 6));
        assert_eq!(account.character, 10);
        assert!(!account.check(job(11, 24), 11, 24));
        assert!(!account.check(job(10, 10), 11, 25));
        assert!(!account.check(job(10, 10), 10, 10));
        let mut second = NewbieAccount::default();
        assert!(!second.check(job(10, 5), 11, 7));
        assert_eq!(second.character, 11);
        assert!(!second.check(job(11, 25), 11, 24));
    }
}

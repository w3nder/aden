use aden_crypto::password::{enc_pwd, from_packet};
use tokio_postgres::{Client, NoTls};

pub const STAT_UID: usize = 0;
pub const STAT_LOGIN_FLAG: usize = 2;
pub const FLAG_BLOCKED_MASK: i32 = 0x3;
pub const FLAG_SUBSCRIBED_A: i32 = 0x10;
pub const FLAG_SUBSCRIBED_B: i32 = 0x20;

#[derive(Debug, Clone, Copy, PartialEq, Eq)]
pub struct Auth {
    pub verdict: Verdict,
    pub uid: i32,
}

#[derive(Debug, Clone, Copy, PartialEq, Eq)]
pub enum Verdict {
    Ok,
    NoAccount,
    WrongPassword,
    NotSubscribed,
    Blocked,
}

impl Verdict {
    pub fn code(self) -> u8 {
        match self {
            Verdict::Ok => 0x00,
            Verdict::NoAccount => 0x02,
            Verdict::WrongPassword => 0x03,
            Verdict::NotSubscribed => 0x10,
            Verdict::Blocked => 0x11,
        }
    }
}

#[derive(Debug, thiserror::Error)]
pub enum AccountsError {
    #[error("postgres: {0}")]
    Db(#[from] tokio_postgres::Error),
}

pub struct Accounts {
    client: Client,
    game_id: u32,
    require_subscription: bool,
}

impl Accounts {
    pub async fn connect(
        url: &str,
        game_id: u32,
        require_subscription: bool,
    ) -> Result<Self, AccountsError> {
        let (client, connection) = tokio_postgres::connect(url, NoTls).await?;
        tokio::spawn(async move {
            if let Err(e) = connection.await {
                log::error!("postgres connection lost: {e}");
            }
        });
        Ok(Self {
            client,
            game_id,
            require_subscription,
        })
    }

    pub async fn check(&self, account: &str, password: &[u8]) -> Result<Auth, AccountsError> {
        let row = self
            .client
            .query_opt(
                r#"SELECT "lin2db"."ap_GPwd"($1::varchar, NULL::bytea) AS pwd"#,
                &[&account],
            )
            .await?;
        let stored: Option<Vec<u8>> = row.and_then(|r| r.get("pwd"));
        let Some(stored) = stored else {
            return Ok(Auth {
                verdict: Verdict::NoAccount,
                uid: 0,
            });
        };
        if !password_matches(self.game_id, password, &stored) {
            return Ok(Auth {
                verdict: Verdict::WrongPassword,
                uid: 0,
            });
        }
        let stat = self
            .client
            .query_opt(
                r#"SELECT * FROM "lin2db"."ap_GStat"(
                       $1::varchar, NULL::integer, NULL::integer, NULL::integer, NULL::integer,
                       NULL::integer, NULL::integer, NULL::integer, NULL::smallint,
                       NULL::timestamp)"#,
                &[&account],
            )
            .await?;
        let (uid, login_flag) = match stat {
            Some(row) => (
                row.get::<_, Option<i32>>(STAT_UID).unwrap_or(0),
                row.get::<_, Option<i32>>(STAT_LOGIN_FLAG).unwrap_or(0),
            ),
            None => (0, 0),
        };
        Ok(Auth {
            verdict: gate(login_flag, self.require_subscription),
            uid,
        })
    }
}

pub fn password_matches(game_id: u32, password: &[u8], stored: &[u8]) -> bool {
    let mut buf = from_packet(password);
    enc_pwd(game_id, &mut buf);
    strcmp_eq(&buf, stored)
}

pub fn gate(login_flag: i32, require_subscription: bool) -> Verdict {
    let subscribed = login_flag & (FLAG_SUBSCRIBED_A | FLAG_SUBSCRIBED_B) != 0;
    if require_subscription && !subscribed {
        return Verdict::NotSubscribed;
    }
    if login_flag & FLAG_BLOCKED_MASK != 0 {
        return Verdict::Blocked;
    }
    Verdict::Ok
}

fn strcmp_eq(a: &[u8], b: &[u8]) -> bool {
    for i in 0..a.len().max(b.len()) {
        let x = a.get(i).copied().unwrap_or(0);
        let y = b.get(i).copied().unwrap_or(0);
        if x != y {
            return false;
        }
        if x == 0 {
            return true;
        }
    }
    true
}

#[cfg(test)]
mod tests {
    use super::*;

    fn stored_for(password: &[u8]) -> Vec<u8> {
        let mut buf = from_packet(password);
        enc_pwd(8, &mut buf);
        buf.to_vec()
    }

    #[test]
    fn accepts_the_password_it_stored() {
        let stored = stored_for(b"segredo");
        assert!(password_matches(8, b"segredo", &stored));
        assert!(!password_matches(8, b"segred0", &stored));
        assert!(!password_matches(8, b"", &stored));
    }

    #[test]
    fn a_different_game_id_does_not_validate() {
        let stored = stored_for(b"segredo");
        assert!(!password_matches(4, b"segredo", &stored));
        assert!(!password_matches(5, b"segredo", &stored));
    }

    #[test]
    fn comparison_stops_at_the_first_nul_like_strcmp() {
        assert!(strcmp_eq(b"abc\0zzz", b"abc\0yyy"));
        assert!(!strcmp_eq(b"abc", b"abd"));
        assert!(strcmp_eq(b"abc", b"abc"));
        assert!(!strcmp_eq(b"abc", b"abcd"));
        assert!(strcmp_eq(b"abc\0", b"abc"));
    }

    #[test]
    fn the_gate_follows_check_password() {
        assert_eq!(gate(0, false), Verdict::Ok);
        assert_eq!(gate(0, true), Verdict::NotSubscribed);
        assert_eq!(gate(FLAG_SUBSCRIBED_A, true), Verdict::Ok);
        assert_eq!(gate(FLAG_SUBSCRIBED_B, true), Verdict::Ok);
        assert_eq!(gate(1, false), Verdict::Blocked);
        assert_eq!(gate(2, false), Verdict::Blocked);
        assert_eq!(gate(FLAG_SUBSCRIBED_A | 1, true), Verdict::Blocked);
        assert_eq!(gate(4, false), Verdict::Ok);
    }

    #[test]
    fn verdict_codes_match_check_password() {
        assert_eq!(Verdict::NoAccount.code(), 0x02);
        assert_eq!(Verdict::WrongPassword.code(), 0x03);
        assert_eq!(Verdict::NotSubscribed.code(), 0x10);
        assert_eq!(Verdict::Blocked.code(), 0x11);
    }
}

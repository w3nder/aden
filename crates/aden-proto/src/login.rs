use crate::wire::{Reader, Result, Writer};

pub const S_INIT: u8 = 0x00;
pub const S_LOGIN_FAIL: u8 = 0x01;
pub const S_ACCOUNT_KICKED: u8 = 0x02;
pub const S_LOGIN_OK: u8 = 0x03;
pub const S_SERVER_LIST: u8 = 0x04;
pub const S_SERVER_FAIL: u8 = 0x05;
pub const S_PLAY_FAIL: u8 = 0x06;
pub const S_PLAY_OK: u8 = 0x07;
pub const S_ACCOUNT_KICKED_REASON: u8 = 0x08;
pub const S_BLOCKED_WITH_MSG: u8 = 0x09;

pub const C_REQUEST_AUTH_LOGIN: u8 = 0x00;
pub const C_REQUEST_SERVER_LOGIN: u8 = 0x02;
pub const C_REQUEST_SERVER_LIST: u8 = 0x05;

pub const INIT_LEN: usize = 9;
pub const AUTH_LOGIN_LEN: usize = 32;
pub const ACCOUNT_FIELD: std::ops::Range<usize> = 1..15;
pub const PASSWORD_FIELD: std::ops::Range<usize> = 15..31;

#[derive(Debug, Clone, Copy, PartialEq, Eq)]
pub enum LoginFail {
    SystemError = 0x01,
    PasswordWrong = 0x02,
    UserOrPassWrong = 0x03,
    AccessFailed = 0x04,
    AccountInUse = 0x07,
}

#[derive(Debug, Clone, Copy, PartialEq, Eq)]
pub enum PlayFail {
    AccessFailed = 0x04,
    TooManyPlayers = 0x0f,
}

#[derive(Debug, Clone, Copy, PartialEq, Eq, Default)]
pub struct SessionKey {
    pub a: u32,
    pub b: u32,
}

#[derive(Debug, Clone, Copy, PartialEq, Eq)]
pub struct ServerEntry {
    pub id: u8,
    pub ip: [u8; 4],
    pub port: u16,
    pub age: u8,
    pub pvp: bool,
    pub players: u16,
    pub max_players: u16,
    pub online: bool,
    pub flags: u32,
}

pub const SERVER_ENTRY_LEN: usize = 20;

#[derive(Debug, Clone, Copy, PartialEq, Eq, Default)]
pub struct LoginOk {
    pub key: SessionKey,
    pub update_key: i32,
    pub update_key2: i32,
    pub flags: i32,
    pub param4: i32,
    pub param5: i32,
    pub login_user_40: i32,
    pub login_user_3c: i32,
}

pub const LOGIN_OK_LEN: usize = 37;

pub fn init(session_id: u32, protocol: u32) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(S_INIT);
    w.write_d(session_id as i32);
    w.write_d(protocol as i32);
    w.into_bytes()
}

pub fn login_ok(ok: &LoginOk) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(S_LOGIN_OK);
    w.write_d(ok.key.a as i32);
    w.write_d(ok.key.b as i32);
    w.write_d(ok.update_key);
    w.write_d(ok.update_key2);
    w.write_d(ok.flags);
    w.write_d(ok.param4);
    w.write_d(ok.param5);
    w.write_d(ok.login_user_40);
    w.write_d(ok.login_user_3c);
    w.into_bytes()
}

pub fn login_fail(reason: LoginFail) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(S_LOGIN_FAIL);
    w.write_d(reason as i32);
    w.into_bytes()
}

pub fn account_kicked(flags: u32) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(S_ACCOUNT_KICKED);
    w.write_d(flags as i32);
    w.into_bytes()
}

pub fn play_fail(reason: PlayFail) -> Vec<u8> {
    play_fail_code(reason as u8)
}

pub fn play_fail_code(reason: u8) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(S_PLAY_FAIL);
    w.write_d(i32::from(reason));
    w.into_bytes()
}

pub fn server_fail(reason: u32) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(S_SERVER_FAIL);
    w.write_d(reason as i32);
    w.into_bytes()
}

pub fn play_ok(game_token: i32, account_id: i32, server_id: u8) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(S_PLAY_OK);
    w.write_d(game_token);
    w.write_d(account_id);
    w.write_c(server_id);
    w.into_bytes()
}

pub fn server_list(servers: &[ServerEntry], last: u8) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(S_SERVER_LIST);
    w.write_c(servers.len() as u8);
    w.write_c(last);
    for s in servers {
        w.write_c(s.id);
        w.write_b(&s.ip);
        w.write_d(s.port as i32);
        w.write_c(s.age);
        w.write_c(u8::from(s.pvp));
        w.write_h(s.players);
        w.write_h(s.max_players);
        w.write_c(u8::from(s.online));
        w.write_d(s.flags as i32);
    }
    w.into_bytes()
}

#[derive(Debug, Clone, PartialEq, Eq)]
pub enum Request {
    AuthLogin { account: String, password: Vec<u8> },
    ServerList { key: SessionKey },
    ServerLogin { key: SessionKey, server_id: u8 },
}

#[derive(Debug, thiserror::Error, PartialEq, Eq)]
pub enum RequestError {
    #[error("empty body")]
    Empty,
    #[error("unknown opcode {0:#04x}")]
    Unknown(u8),
    #[error("RequestAuthLogin must be {AUTH_LOGIN_LEN} bytes, got {0}")]
    AuthLoginLen(usize),
    #[error("account is empty or not printable")]
    BadAccount,
    #[error(transparent)]
    Wire(#[from] crate::wire::WireError),
}

pub fn read_request(body: &[u8]) -> std::result::Result<Request, RequestError> {
    let opcode = *body.first().ok_or(RequestError::Empty)?;
    match opcode {
        C_REQUEST_AUTH_LOGIN => {
            if body.len() != AUTH_LOGIN_LEN {
                return Err(RequestError::AuthLoginLen(body.len()));
            }
            let account = trim_nul(&body[ACCOUNT_FIELD]);
            if account.is_empty() || account.iter().any(|b| !(0x20..0x7f).contains(b)) {
                return Err(RequestError::BadAccount);
            }
            Ok(Request::AuthLogin {
                account: String::from_utf8_lossy(account).to_lowercase(),
                password: trim_nul(&body[PASSWORD_FIELD]).to_vec(),
            })
        }
        C_REQUEST_SERVER_LIST => {
            let key = read_key(body)?;
            Ok(Request::ServerList { key })
        }
        C_REQUEST_SERVER_LOGIN => {
            let key = read_key(body)?;
            let mut r = Reader::new(&body[9..]);
            Ok(Request::ServerLogin {
                key,
                server_id: r.read_c()?,
            })
        }
        other => Err(RequestError::Unknown(other)),
    }
}

fn read_key(body: &[u8]) -> Result<SessionKey> {
    let mut r = Reader::new(body);
    r.read_c()?;
    Ok(SessionKey {
        a: r.read_d()? as u32,
        b: r.read_d()? as u32,
    })
}

fn trim_nul(field: &[u8]) -> &[u8] {
    let end = field.iter().position(|b| *b == 0).unwrap_or(field.len());
    &field[..end]
}

pub fn auth_login_request(account: &[u8], password: &[u8]) -> Vec<u8> {
    let mut body = vec![0u8; AUTH_LOGIN_LEN];
    body[0] = C_REQUEST_AUTH_LOGIN;
    let a = account.len().min(ACCOUNT_FIELD.len());
    body[ACCOUNT_FIELD.start..ACCOUNT_FIELD.start + a].copy_from_slice(&account[..a]);
    let p = password.len().min(PASSWORD_FIELD.len());
    body[PASSWORD_FIELD.start..PASSWORD_FIELD.start + p].copy_from_slice(&password[..p]);
    body[AUTH_LOGIN_LEN - 1] = 8;
    body
}

#[cfg(test)]
mod tests {
    use super::*;

    #[test]
    fn init_is_nine_plaintext_bytes() {
        let body = init(0x1234_5678, 0xc621);
        assert_eq!(body.len(), INIT_LEN);
        assert_eq!(body[0], S_INIT);
        assert_eq!(&body[1..5], &0x1234_5678u32.to_le_bytes());
        assert_eq!(&body[5..9], &0xc621u32.to_le_bytes());
    }

    #[test]
    fn server_list_entries_are_twenty_bytes_like_frame3() {
        let servers = [
            ServerEntry {
                id: 9,
                ip: [127, 0, 0, 1],
                port: 7777,
                age: 0,
                pvp: true,
                players: 0x1234,
                max_players: 0x5678,
                online: false,
                flags: 0x0403_0201,
            },
            ServerEntry {
                id: 3,
                ip: [10, 20, 30, 40],
                port: 7778,
                age: 18,
                pvp: false,
                players: 0x0345,
                max_players: 0x1388,
                online: true,
                flags: 0x0807_0605,
            },
        ];
        let body = server_list(&servers, 9);
        assert_eq!(body.len(), 3 + 2 * SERVER_ENTRY_LEN);
        assert_eq!(&body[..3], &[S_SERVER_LIST, 2, 9]);
        let expected = [
            9u8, 127, 0, 0, 1, 0x61, 0x1e, 0, 0, 0, 1, 0x34, 0x12, 0x78, 0x56, 0, 1, 2, 3, 4, 3,
            10, 20, 30, 40, 0x62, 0x1e, 0, 0, 18, 0, 0x45, 0x03, 0x88, 0x13, 1, 5, 6, 7, 8,
        ];
        assert_eq!(&body[3..], expected);
    }

    #[test]
    fn login_ok_is_nine_dwords_like_reg_account() {
        let ok = LoginOk {
            key: SessionKey {
                a: 990001,
                b: 0xbeef,
            },
            update_key: 11,
            update_key2: 22,
            flags: 0x3ea,
            param4: 33,
            param5: 44,
            login_user_40: 55,
            login_user_3c: 66,
        };
        let body = login_ok(&ok);
        assert_eq!(body.len(), LOGIN_OK_LEN);
        assert_eq!(body[0], S_LOGIN_OK);
        let mut expected = vec![S_LOGIN_OK];
        for value in [990001i32, 0xbeef, 11, 22, 0x3ea, 33, 44, 55, 66] {
            expected.extend_from_slice(&value.to_le_bytes());
        }
        assert_eq!(body, expected);
    }

    #[test]
    fn play_ok_carries_the_game_token_the_account_and_the_server() {
        let body = play_ok(0x1122_3344, 990001, 7);
        assert_eq!(body.len(), 10);
        assert_eq!(body[0], S_PLAY_OK);
        assert_eq!(&body[1..5], &0x1122_3344i32.to_le_bytes());
        assert_eq!(&body[5..9], &990001i32.to_le_bytes());
        assert_eq!(body[9], 7);
    }

    #[test]
    fn auth_login_round_trips_with_the_client_shape() {
        let body = auth_login_request(b"Account", b"segredo");
        assert_eq!(body.len(), AUTH_LOGIN_LEN);
        assert_eq!(body[AUTH_LOGIN_LEN - 1], 8);
        assert_eq!(
            read_request(&body).unwrap(),
            Request::AuthLogin {
                account: "account".to_owned(),
                password: b"segredo".to_vec(),
            }
        );
    }

    #[test]
    fn rejects_malformed_requests() {
        assert_eq!(read_request(&[]), Err(RequestError::Empty));
        assert_eq!(read_request(&[0x77]), Err(RequestError::Unknown(0x77)));
        assert_eq!(
            read_request(&[0x00; 10]),
            Err(RequestError::AuthLoginLen(10))
        );
        assert_eq!(read_request(&[0x00; 32]), Err(RequestError::BadAccount));
    }

    #[test]
    fn server_list_and_login_requests_carry_the_session_key() {
        let key = SessionKey {
            a: 0xdead,
            b: 0xbeef,
        };
        let mut w = Writer::new();
        w.write_c(C_REQUEST_SERVER_LIST);
        w.write_d(key.a as i32);
        w.write_d(key.b as i32);
        w.write_c(4);
        assert_eq!(
            read_request(&w.into_bytes()).unwrap(),
            Request::ServerList { key }
        );
        let mut w = Writer::new();
        w.write_c(C_REQUEST_SERVER_LOGIN);
        w.write_d(key.a as i32);
        w.write_d(key.b as i32);
        w.write_c(7);
        assert_eq!(
            read_request(&w.into_bytes()).unwrap(),
            Request::ServerLogin { key, server_id: 7 }
        );
    }
}

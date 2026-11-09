pub const AUTH_ABOUT_TO_PLAY: u8 = 0x00;
pub const AUTH_KICK_ACCOUNT: u8 = 0x01;
pub const AUTH_USER_NUM: u8 = 0x02;
pub const AUTH_SERVER_VERSION: u8 = 0x03;
pub const AUTH_PING: u8 = 0x04;
pub const AUTH_REPLY_RECONNECT: u8 = 0x05;
pub const AUTH_REPLY_AGE_KOREAN: u8 = 0x0a;
pub const AUTH_NOTIFY_REMAIN_TIME: u8 = 0x0b;
pub const AUTH_APPLY_NEW_CHARGE_ITEM: u8 = 0x0c;
pub const AUTH_OPCODE_MAX: u8 = 0x0d;

pub const GS_REQUEST_LOGIN: u8 = 0x00;
pub const GS_PLAY_FAIL: u8 = 0x01;
pub const GS_PLAY_GAME: u8 = 0x02;
pub const GS_QUIT_GAME: u8 = 0x03;
pub const GS_USER_NUM: u8 = 0x05;
pub const GS_PING: u8 = 0x08;
pub const GS_CONNECTED: u8 = 0x0a;
pub const GS_AGE_KOREAN: u8 = 0x17;
pub const GS_OPCODE_MAX: u8 = 0x15;

pub const MAX_PAYLOAD: usize = 0x2000;
pub const HEADER: usize = 2;

#[derive(Debug, thiserror::Error, PartialEq, Eq)]
pub enum GsError {
    #[error("payload is empty")]
    Empty,
    #[error("payload larger than {MAX_PAYLOAD} bytes")]
    TooLarge,
    #[error("declared size {0} is out of 1..={MAX_PAYLOAD}")]
    BadSize(i32),
    #[error("opcode {0:#04x} above the table limit {1:#04x}")]
    UnknownOpcode(u8, u8),
    #[error("read past the end of the payload")]
    Eof,
}

#[derive(Debug, Clone, PartialEq)]
pub enum Field<'a> {
    C(u8),
    H(u16),
    D(i32),
    F(f64),
    Str(&'a [u8]),
    Wide(&'a str),
    Bytes(&'a [u8]),
}

pub fn assemble(fields: &[Field<'_>]) -> Vec<u8> {
    let mut out = Vec::new();
    for field in fields {
        match field {
            Field::C(v) => out.push(*v),
            Field::H(v) => out.extend_from_slice(&v.to_le_bytes()),
            Field::D(v) => out.extend_from_slice(&v.to_le_bytes()),
            Field::F(v) => out.extend_from_slice(&v.to_le_bytes()),
            Field::Str(v) => {
                out.extend_from_slice(v);
                out.push(0);
            }
            Field::Wide(v) => {
                for unit in v.encode_utf16() {
                    out.extend_from_slice(&unit.to_le_bytes());
                }
                out.extend_from_slice(&[0, 0]);
            }
            Field::Bytes(v) => out.extend_from_slice(v),
        }
    }
    out
}

pub fn encode(payload: &[u8], size_offset: u16) -> Result<Vec<u8>, GsError> {
    if payload.is_empty() {
        return Err(GsError::Empty);
    }
    if payload.len() > MAX_PAYLOAD {
        return Err(GsError::TooLarge);
    }
    let header = (payload.len() as u32 - 1 + u32::from(size_offset)) as u16;
    let mut out = Vec::with_capacity(payload.len() + HEADER);
    out.extend_from_slice(&header.to_le_bytes());
    out.extend_from_slice(payload);
    Ok(out)
}

pub fn body_len(header: [u8; HEADER], size_offset: u16) -> Result<usize, GsError> {
    let declared = i64::from(u16::from_le_bytes(header)) + 1 - i64::from(size_offset);
    if declared < 1 || declared > MAX_PAYLOAD as i64 {
        return Err(GsError::BadSize(declared as i32));
    }
    Ok(declared as usize)
}

pub fn opcode(payload: &[u8], limit: u8) -> Result<u8, GsError> {
    let op = *payload.first().ok_or(GsError::Empty)?;
    if op > limit {
        return Err(GsError::UnknownOpcode(op, limit));
    }
    Ok(op)
}

pub struct Fields<'a> {
    body: &'a [u8],
    at: usize,
}

impl<'a> Fields<'a> {
    pub fn whole(payload: &'a [u8]) -> Self {
        Self {
            body: payload,
            at: 0,
        }
    }

    pub fn after_opcode(payload: &'a [u8]) -> Self {
        Self {
            body: payload,
            at: 1.min(payload.len()),
        }
    }

    pub fn remaining(&self) -> usize {
        self.body.len() - self.at
    }

    fn take(&mut self, n: usize) -> Result<&'a [u8], GsError> {
        if self.remaining() < n {
            return Err(GsError::Eof);
        }
        let out = &self.body[self.at..self.at + n];
        self.at += n;
        Ok(out)
    }

    pub fn c(&mut self) -> Result<u8, GsError> {
        Ok(self.take(1)?[0])
    }

    pub fn h(&mut self) -> Result<u16, GsError> {
        let b = self.take(2)?;
        Ok(u16::from_le_bytes([b[0], b[1]]))
    }

    pub fn f(&mut self) -> Result<f64, GsError> {
        let b = self.take(8)?;
        Ok(f64::from_le_bytes([
            b[0], b[1], b[2], b[3], b[4], b[5], b[6], b[7],
        ]))
    }

    pub fn wide(&mut self) -> Result<String, GsError> {
        let mut units = Vec::new();
        loop {
            let b = self.take(2)?;
            let unit = u16::from_le_bytes([b[0], b[1]]);
            if unit == 0 {
                break;
            }
            units.push(unit);
        }
        Ok(String::from_utf16_lossy(&units))
    }

    pub fn d(&mut self) -> Result<i32, GsError> {
        let b = self.take(4)?;
        Ok(i32::from_le_bytes([b[0], b[1], b[2], b[3]]))
    }

    pub fn str(&mut self) -> Result<&'a [u8], GsError> {
        let end = self.body[self.at..]
            .iter()
            .position(|b| *b == 0)
            .ok_or(GsError::Eof)?;
        let out = &self.body[self.at..self.at + end];
        self.at += end + 1;
        Ok(out)
    }

    pub fn bytes(&mut self, n: usize) -> Result<&'a [u8], GsError> {
        self.take(n)
    }
}

pub const ABOUT_TO_PLAY_NAME_MAX: usize = 0x0f;

#[derive(Debug, Clone, Default, PartialEq, Eq)]
pub struct AboutToPlay {
    pub account_id: i32,
    pub account_name: Vec<u8>,
    pub left_time: i32,
    pub flags: i32,
    pub extra: i32,
    pub pay_stat: i32,
}

impl AboutToPlay {
    pub const FLAG_SUBSCRIBED: i32 = 0x30;
    pub const FLAG_PREMIUM: i32 = 0x40;

    pub fn read(payload: &[u8]) -> Result<Self, GsError> {
        let mut f = Fields::after_opcode(payload);
        let account_id = f.d()?;
        let account_name = f.str()?.to_vec();
        if account_name.len() >= ABOUT_TO_PLAY_NAME_MAX {
            return Err(GsError::Eof);
        }
        Ok(Self {
            account_id,
            account_name,
            left_time: f.d()?,
            flags: f.d()?,
            extra: f.d()?,
            pay_stat: f.d()?,
        })
    }
}

pub fn about_to_play(
    account_id: i32,
    account_name: &[u8],
    left_time: i32,
    flags: i32,
    extra: i32,
    pay_stat: i32,
) -> Vec<u8> {
    assemble(&[
        Field::C(AUTH_ABOUT_TO_PLAY),
        Field::D(account_id),
        Field::Str(account_name),
        Field::D(left_time),
        Field::D(flags),
        Field::D(extra),
        Field::D(pay_stat),
    ])
}

pub fn ping(token: i32) -> Vec<u8> {
    assemble(&[Field::C(AUTH_PING), Field::D(token)])
}

pub fn kick_account(account_id: i32) -> Vec<u8> {
    assemble(&[Field::C(AUTH_KICK_ACCOUNT), Field::D(account_id)])
}

pub fn connected() -> Vec<u8> {
    assemble(&[Field::C(GS_CONNECTED)])
}

pub fn request_login(account_id: i32, one_time_key: i32) -> Vec<u8> {
    assemble(&[
        Field::C(GS_REQUEST_LOGIN),
        Field::D(account_id),
        Field::D(one_time_key),
    ])
}

pub fn play_fail(reason: u8, account_id: i32) -> Vec<u8> {
    assemble(&[
        Field::C(GS_PLAY_FAIL),
        Field::C(reason),
        Field::D(account_id),
    ])
}

pub fn play_game(account_id: i32, session1: i32, session2: i32) -> Vec<u8> {
    assemble(&[
        Field::C(GS_PLAY_GAME),
        Field::D(account_id),
        Field::D(session1),
        Field::D(session2),
    ])
}

pub fn quit_game(account_id: i32, reason: u16, play_time: i32, extra: i32) -> Vec<u8> {
    assemble(&[
        Field::C(GS_QUIT_GAME),
        Field::D(account_id),
        Field::H(reason),
        Field::D(play_time),
        Field::D(extra),
    ])
}

pub fn user_num(players: u16, max_players: u16) -> Vec<u8> {
    assemble(&[
        Field::C(GS_USER_NUM),
        Field::H(players),
        Field::H(max_players),
    ])
}

pub fn server_version(revision: i32) -> Vec<u8> {
    assemble(&[Field::C(GS_USER_NUM), Field::D(revision)])
}

pub fn ping_request(token: i32) -> Vec<u8> {
    assemble(&[Field::C(GS_PING), Field::D(token)])
}

#[cfg(test)]
mod tests {
    use super::*;

    #[test]
    fn about_to_play_round_trips_through_its_reader() {
        let payload = about_to_play(4711, b"account", 60, 0x30, 7, 1200);
        assert_eq!(payload[0], AUTH_ABOUT_TO_PLAY);
        assert_eq!(
            AboutToPlay::read(&payload).unwrap(),
            AboutToPlay {
                account_id: 4711,
                account_name: b"account".to_vec(),
                left_time: 60,
                flags: 0x30,
                extra: 7,
                pay_stat: 1200,
            }
        );
    }

    #[test]
    fn about_to_play_refuses_a_name_the_official_parse_would_truncate() {
        let payload = about_to_play(1, &[b'a'; ABOUT_TO_PLAY_NAME_MAX], 0, 0, 0, 0);
        assert_eq!(AboutToPlay::read(&payload), Err(GsError::Eof));
    }

    #[test]
    fn about_to_play_refuses_a_truncated_payload() {
        let payload = about_to_play(1, b"account", 0, 0, 0, 0);
        assert_eq!(
            AboutToPlay::read(&payload[..payload.len() - 1]),
            Err(GsError::Eof)
        );
    }

    #[test]
    fn the_game_server_side_payloads_match_their_official_formats() {
        assert_eq!(connected(), vec![GS_CONNECTED]);
        assert_eq!(request_login(1, 2).len(), 1 + 4 + 4);
        assert_eq!(play_fail(9, 1), vec![GS_PLAY_FAIL, 9, 1, 0, 0, 0]);
        assert_eq!(play_game(1, 2, 3).len(), 1 + 4 + 4 + 4);
        assert_eq!(quit_game(1, 2, 3, 4).len(), 1 + 4 + 2 + 4 + 4);
        assert_eq!(user_num(7, 5000), vec![GS_USER_NUM, 7, 0, 0x88, 0x13]);
        assert_eq!(server_version(656).len(), 1 + 4);
        assert_eq!(ping_request(42).len(), 1 + 4);
    }

    #[test]
    fn the_two_shorts_of_user_num_read_back_as_one_dword() {
        let payload = user_num(7, 5000);
        let mut f = Fields::after_opcode(&payload);
        let packed = f.d().unwrap() as u32;
        assert_eq!((packed & 0xffff, packed >> 16), (7, 5000));
    }

    #[test]
    fn framing_is_payload_minus_one() {
        let framed = encode(&[1, 2, 3], 0).unwrap();
        assert_eq!(&framed[..2], &2u16.to_le_bytes());
        assert_eq!(body_len([framed[0], framed[1]], 0).unwrap(), 3);
        for n in [1usize, 2, 255, 256, 257, MAX_PAYLOAD] {
            let payload = vec![7u8; n];
            let framed = encode(&payload, 0).unwrap();
            assert_eq!(body_len([framed[0], framed[1]], 0).unwrap(), n, "n = {n}");
        }
    }

    #[test]
    fn framing_honours_the_config_size_offset() {
        let framed = encode(&[1, 2, 3], 5).unwrap();
        assert_eq!(&framed[..2], &7u16.to_le_bytes());
        assert_eq!(body_len([framed[0], framed[1]], 5).unwrap(), 3);
        assert_eq!(body_len([framed[0], framed[1]], 0).unwrap(), 8);
    }

    #[test]
    fn framing_rejects_empty_oversized_and_bad_sizes() {
        assert_eq!(encode(&[], 0), Err(GsError::Empty));
        assert_eq!(
            encode(&vec![0u8; MAX_PAYLOAD + 1], 0),
            Err(GsError::TooLarge)
        );
        assert_eq!(body_len([0, 0], 1), Err(GsError::BadSize(0)));
        assert!(matches!(
            body_len([0xff, 0xff], 0),
            Err(GsError::BadSize(_))
        ));
    }

    #[test]
    fn opcode_limit_matches_each_direction() {
        assert_eq!(opcode(&[GS_CONNECTED], GS_OPCODE_MAX).unwrap(), 0x0a);
        assert_eq!(
            opcode(&[GS_AGE_KOREAN], GS_OPCODE_MAX),
            Err(GsError::UnknownOpcode(0x17, 0x15))
        );
        assert_eq!(
            opcode(&[0x0e], AUTH_OPCODE_MAX),
            Err(GsError::UnknownOpcode(0x0e, 0x0d))
        );
        assert_eq!(opcode(&[], GS_OPCODE_MAX), Err(GsError::Empty));
    }

    #[test]
    fn fields_round_trip_after_the_opcode() {
        let payload = about_to_play(990001, b"aden_e2e", 0, 7, 9, 11);
        let mut f = Fields::after_opcode(&payload);
        assert_eq!(payload[0], AUTH_ABOUT_TO_PLAY);
        assert_eq!(f.d().unwrap(), 990001);
        assert_eq!(f.str().unwrap(), b"aden_e2e");
        assert_eq!(f.d().unwrap(), 0);
        assert_eq!(f.d().unwrap(), 7);
        assert_eq!(f.d().unwrap(), 9);
        assert_eq!(f.d().unwrap(), 11);
        assert_eq!(f.remaining(), 0);
        assert_eq!(f.d(), Err(GsError::Eof));
    }
}

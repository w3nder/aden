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

#[derive(Debug, Clone, PartialEq, Eq)]
pub enum Field<'a> {
    C(u8),
    H(u16),
    D(i32),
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

pub fn about_to_play(
    account_id: i32,
    account_name: &[u8],
    user_time: i32,
    session_a: i32,
    session_b: i32,
    pay_stat: i32,
) -> Vec<u8> {
    assemble(&[
        Field::C(AUTH_ABOUT_TO_PLAY),
        Field::D(account_id),
        Field::Str(account_name),
        Field::D(user_time),
        Field::D(session_a),
        Field::D(session_b),
        Field::D(pay_stat),
    ])
}

pub fn ping(token: i32) -> Vec<u8> {
    assemble(&[Field::C(AUTH_PING), Field::D(token)])
}

pub fn kick_account(account_id: i32) -> Vec<u8> {
    assemble(&[Field::C(AUTH_KICK_ACCOUNT), Field::D(account_id)])
}

#[cfg(test)]
mod tests {
    use super::*;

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

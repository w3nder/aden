#[derive(Debug, thiserror::Error, PartialEq, Eq)]
#[error("malformed key packet")]
pub struct KeyError;

pub struct GameCrypt {
    tx: [u8; 8],
    rx: [u8; 8],
}

impl GameCrypt {
    pub fn from_seed(seed: u32) -> Self {
        let tail: u32 = if seed & 0x8000_0000 != 0 {
            0xffff_ffff
        } else {
            0x8754_6ca1
        };
        let mut key = [0u8; 8];
        key[..4].copy_from_slice(&seed.to_le_bytes());
        key[4..].copy_from_slice(&tail.to_le_bytes());
        Self { tx: key, rx: key }
    }

    pub fn key_packet(seed: u32) -> Vec<u8> {
        let mut out = Vec::with_capacity(14);
        out.push(0x00);
        out.push(0x01);
        out.extend_from_slice(&seed.to_le_bytes());
        out.extend_from_slice(&1u32.to_le_bytes());
        out.extend_from_slice(&[0u8; 4]);
        out
    }

    pub fn from_key_packet(body: &[u8]) -> Result<Self, KeyError> {
        if body.len() != 14 || body[0] != 0 || body[1] != 1 || body[6..10] != [1, 0, 0, 0] {
            return Err(KeyError);
        }
        Ok(Self::from_seed(u32::from_le_bytes([
            body[2], body[3], body[4], body[5],
        ])))
    }

    pub fn encrypt(&mut self, data: &mut [u8]) {
        let mut previous = 0u8;
        for (i, byte) in data.iter_mut().enumerate() {
            *byte ^= self.tx[i & 7] ^ previous;
            previous = *byte;
        }
        advance(&mut self.tx, data.len());
    }

    pub fn decrypt(&mut self, data: &mut [u8]) {
        let mut previous = 0u8;
        for (i, byte) in data.iter_mut().enumerate() {
            let ciphered = *byte;
            *byte ^= self.rx[i & 7] ^ previous;
            previous = ciphered;
        }
        advance(&mut self.rx, data.len());
    }
}

fn advance(key: &mut [u8; 8], n: usize) {
    let value = u64::from_le_bytes(*key).wrapping_add(n as u64);
    *key = value.to_le_bytes();
}

#[cfg(test)]
mod tests {
    use super::*;

    #[test]
    fn round_trip_between_both_sides() {
        let mut server = GameCrypt::from_seed(0x1234_5678);
        let mut client = GameCrypt::from_key_packet(&GameCrypt::key_packet(0x1234_5678)).unwrap();
        for n in [1usize, 7, 8, 9, 64] {
            let plain: Vec<u8> = (0..n).map(|i| (i * 7) as u8).collect();
            let mut on_wire = plain.clone();
            server.encrypt(&mut on_wire);
            assert_ne!(on_wire, plain);
            client.decrypt(&mut on_wire);
            assert_eq!(on_wire, plain);
        }
    }

    #[test]
    fn negative_seed_uses_all_ones_tail() {
        let c = GameCrypt::from_seed(0x8000_0000);
        assert_eq!(c.tx, [0, 0, 0, 0x80, 0xff, 0xff, 0xff, 0xff]);
        let c = GameCrypt::from_seed(1);
        assert_eq!(c.tx, [1, 0, 0, 0, 0xa1, 0x6c, 0x54, 0x87]);
    }

    #[test]
    fn rejects_malformed_key_packet() {
        assert!(GameCrypt::from_key_packet(&[0; 13]).is_err());
        assert!(GameCrypt::from_key_packet(&[0, 0, 1, 2, 3, 4, 1, 0, 0, 0, 0, 0, 0, 0]).is_err());
    }
}

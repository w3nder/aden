#[derive(Debug, thiserror::Error, PartialEq, Eq)]
#[error("malformed key packet")]
pub struct KeyError;

pub struct GameCrypt {
    tx: [u8; 8],
    rx: [u8; 8],
}

impl GameCrypt {
    pub const TAIL: u32 = 0x8754_6ca1;

    pub fn from_seed(seed: u32) -> Self {
        let key = (u64::from(Self::TAIL) << 32 | u64::from(seed)).to_le_bytes();
        Self { tx: key, rx: key }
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

    fn key_packet(seed: u32) -> Vec<u8> {
        let mut out = vec![0x00, 0x01];
        out.extend_from_slice(&seed.to_le_bytes());
        out.extend_from_slice(&1u32.to_le_bytes());
        out.extend_from_slice(&[0u8; 4]);
        out
    }

    #[test]
    fn round_trip_between_both_sides() {
        let mut server = GameCrypt::from_seed(0x1234_5678);
        let mut client = GameCrypt::from_key_packet(&key_packet(0x1234_5678)).unwrap();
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
    fn the_high_half_of_the_key_is_always_the_constant() {
        for seed in [1u32, 0x7fff, 0x1234_5678, 0x8000_0000] {
            let c = GameCrypt::from_seed(seed);
            assert_eq!(c.tx[..4], seed.to_le_bytes());
            assert_eq!(c.tx[4..], GameCrypt::TAIL.to_le_bytes());
        }
    }

    #[test]
    fn rejects_malformed_key_packet() {
        assert!(GameCrypt::from_key_packet(&[0; 13]).is_err());
        assert!(GameCrypt::from_key_packet(&[0, 0, 1, 2, 3, 4, 1, 0, 0, 0, 0, 0, 0, 0]).is_err());
    }
}

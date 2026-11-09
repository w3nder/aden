const DISPATCH: [u8; 0x1d] = [
    0, 2, 2, 2, 1, 2, 2, 2, 2, 2, 2, 2, 1, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 1,
];

const L2_FACTORS: [i32; 4] = [0x3407f, 0x340ff, 0x340d3, 0x3433d];
const SHALO_FACTORS: [i32; 4] = [0x343fd, 0x34127, 0x33ffb, 0x33b1d];
const ADDENDS: [i32; 4] = [0x269735, 0x269741, 0x269935, 0x269acd];
const ZERO_FILL: u8 = b'f';

#[derive(Debug, Clone, Copy, PartialEq, Eq)]
pub enum EncVariant {
    L2,
    Shalo,
    Dev,
}

pub fn variant(game_id: u32) -> EncVariant {
    let index = game_id.wrapping_sub(4);
    if index as usize >= DISPATCH.len() {
        return EncVariant::Dev;
    }
    match DISPATCH[index as usize] {
        0 => EncVariant::Shalo,
        1 => EncVariant::L2,
        _ => EncVariant::Dev,
    }
}

pub fn enc_pwd(game_id: u32, buf: &mut [u8; 16]) {
    match variant(game_id) {
        EncVariant::L2 => scramble(&L2_FACTORS, buf),
        EncVariant::Shalo => scramble(&SHALO_FACTORS, buf),
        EncVariant::Dev => {}
    }
}

pub fn enc_pwd_l2(buf: &mut [u8; 16]) {
    scramble(&L2_FACTORS, buf);
}

pub fn from_packet(password: &[u8]) -> [u8; 16] {
    let mut buf = [0u8; 16];
    let n = password.len().min(16);
    buf[..n].copy_from_slice(&password[..n]);
    buf
}

fn scramble(factors: &[i32; 4], buf: &mut [u8; 16]) {
    let mut seed = [0u8; 16];
    for k in 0..4 {
        let word = i32::from_le_bytes([buf[k * 4], buf[k * 4 + 1], buf[k * 4 + 2], buf[k * 4 + 3]]);
        let value = word.wrapping_mul(factors[k]).wrapping_add(ADDENDS[k]);
        seed[k * 4..k * 4 + 4].copy_from_slice(&value.to_le_bytes());
    }
    buf[0] ^= seed[0];
    for i in 1..16 {
        buf[i] ^= buf[i - 1] ^ seed[i];
    }
    for b in buf.iter_mut() {
        if *b == 0 {
            *b = ZERO_FILL;
        }
    }
}

#[cfg(test)]
mod tests {
    use super::*;

    #[test]
    fn game_id_selects_variant_like_the_jump_table() {
        assert_eq!(variant(4), EncVariant::Shalo);
        assert_eq!(variant(8), EncVariant::L2);
        assert_eq!(variant(16), EncVariant::L2);
        assert_eq!(variant(32), EncVariant::L2);
        assert_eq!(variant(5), EncVariant::Dev);
        assert_eq!(variant(1), EncVariant::Dev);
        assert_eq!(variant(33), EncVariant::Dev);
        assert_eq!(variant(0), EncVariant::Dev);
    }

    #[test]
    fn output_never_contains_a_nul_byte() {
        for n in 0..=16usize {
            let mut buf = from_packet(&vec![b'a'; n]);
            enc_pwd_l2(&mut buf);
            assert!(buf.iter().all(|b| *b != 0), "n = {n}");
        }
    }

    #[test]
    fn deterministic_and_sensitive_to_every_byte() {
        let base = {
            let mut b = from_packet(b"segredo");
            enc_pwd_l2(&mut b);
            b
        };
        let again = {
            let mut b = from_packet(b"segredo");
            enc_pwd_l2(&mut b);
            b
        };
        assert_eq!(base, again);
        for i in 0..7 {
            let mut password = *b"segredo";
            password[i] ^= 1;
            let mut b = from_packet(&password);
            enc_pwd_l2(&mut b);
            assert_ne!(b, base, "byte {i}");
        }
    }

    #[test]
    fn dev_is_identity_and_shalo_differs_from_l2() {
        let mut dev = from_packet(b"abc");
        enc_pwd(5, &mut dev);
        assert_eq!(dev, from_packet(b"abc"));
        let mut a = from_packet(b"abc");
        let mut b = from_packet(b"abc");
        enc_pwd(8, &mut a);
        enc_pwd(4, &mut b);
        assert_ne!(a, b);
    }
}

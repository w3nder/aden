use aden_crypto::password::{EncVariant, enc_pwd, enc_pwd_l2, from_packet, variant};

const L2: &[(&str, &str)] = &[
    ("", "35a28484c552747441d8fefe33a98f8f"),
    ("61", "353250511087a1a1940d2b2be67c5a5a"),
    ("6162", "35f2e0a0e176505065fcdada178dabab"),
    ("73656e6861", "31ff31c14077151421b89e9e53c9efef"),
    ("313233343536", "b53aa2dee7078f3f0a93b5b578e2c4c4"),
    (
        "303132333435363738396162636465",
        "35fa2096af0c342f4ab1ee9c9b904b85",
    ),
    (
        "30313233343536373839616263646566",
        "35fa2096af0c342f4ab1ee9c9b904b31",
    ),
    ("41444d494e", "35c2c1f34e2a0e0f3aa3858548d2f4f4"),
    ("61646d696e", "35f239833eba3637029bbdbd70eacccc"),
    ("01020304", "b5624686c750767643dafcfc31ab8d8d"),
];

const SHALO: &[(&str, &str)] = &[
    ("", "35a28484c552747441d8fefe33a98f8f"),
    ("61", "73294a4b0a9dbbbb8e173131fc664040"),
    ("6162", "73254f0e4fd8fefecb527474b9230505"),
    ("73656e6861", "af3870523b7c1e1f2ab3959558c2e4e4"),
    ("313233343536", "93a5e344255dcc7c49d0f6f63ba18787"),
    (
        "303132333435363738396162636465",
        "9567651966d36398bdffa8c4a30c8711",
    ),
    (
        "30313233343536373839616263646566",
        "9567651966d36398bdffa8c4a30c87c5",
    ),
    ("41444d494e", "337917294435111025bc9a9a57cdebeb"),
    ("61646d696e", "7339ff6904921e1f2ab3959558c2e4e4"),
    ("01020304", "33e44f8dcc5b7d7d48d1f7f73aa08686"),
];

fn hex(s: &str) -> Vec<u8> {
    (0..s.len())
        .step_by(2)
        .map(|i| u8::from_str_radix(&s[i..i + 2], 16).unwrap())
        .collect()
}

#[test]
fn enc_pwd_l2_matches_the_binary_byte_for_byte() {
    for (input, expected) in L2 {
        let mut buf = from_packet(&hex(input));
        enc_pwd_l2(&mut buf);
        assert_eq!(buf.to_vec(), hex(expected), "input {input}");
    }
}

#[test]
fn enc_pwd_shalo_matches_the_binary_byte_for_byte() {
    for (input, expected) in SHALO {
        let mut buf = from_packet(&hex(input));
        enc_pwd(4, &mut buf);
        assert_eq!(buf.to_vec(), hex(expected), "input {input}");
    }
}

#[test]
fn game_id_eight_dispatches_to_the_same_function() {
    assert_eq!(variant(8), EncVariant::L2);
    for (input, expected) in L2 {
        let mut buf = from_packet(&hex(input));
        enc_pwd(8, &mut buf);
        assert_eq!(buf.to_vec(), hex(expected));
    }
}

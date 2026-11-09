use aden_proto::gs::{Field, assemble};

fn hex(s: &str) -> Vec<u8> {
    (0..s.len())
        .step_by(2)
        .map(|i| u8::from_str_radix(&s[i..i + 2], 16).unwrap())
        .collect()
}

#[test]
fn assemble_matches_the_binary_byte_for_byte() {
    assert_eq!(assemble(&[Field::C(0)]), hex("00"), "format c");

    assert_eq!(
        assemble(&[Field::C(0), Field::D(287454020u32 as i32), Field::D(-1)]),
        hex("0044332211ffffffff"),
        "format cdd"
    );

    assert_eq!(
        assemble(&[
            Field::C(2),
            Field::D(1u32 as i32),
            Field::D(2u32 as i32),
            Field::D(3u32 as i32)
        ]),
        hex("02010000000200000003000000"),
        "format cddd"
    );

    assert_eq!(
        assemble(&[Field::C(1), Field::C(10), Field::D(990001u32 as i32)]),
        hex("010a311b0f00"),
        "format ccd"
    );

    assert_eq!(
        assemble(&[Field::C(5), Field::H(37), Field::H(5000)]),
        hex("0525008813"),
        "format chh"
    );

    assert_eq!(
        assemble(&[Field::C(8), Field::D(2147483647u32 as i32)]),
        hex("08ffffff7f"),
        "format cd"
    );

    let buf6_2 = hex("6164656e5f653265");
    assert_eq!(
        assemble(&[
            Field::C(0),
            Field::D(990001u32 as i32),
            Field::Str(&buf6_2),
            Field::D(0u32 as i32),
            Field::D(7u32 as i32),
            Field::D(9u32 as i32),
            Field::D(11u32 as i32)
        ]),
        hex("00311b0f006164656e5f653265000000000007000000090000000b000000"),
        "format cdsdddd"
    );

    assert_eq!(
        assemble(&[
            Field::C(7),
            Field::D(3735928559u32 as i32),
            Field::D(305419896u32 as i32),
            Field::C(1)
        ]),
        hex("07efbeadde7856341201"),
        "format cddc"
    );

    assert_eq!(
        assemble(&[
            Field::C(3),
            Field::D(5u32 as i32),
            Field::H(2),
            Field::D(3u32 as i32),
            Field::D(4u32 as i32)
        ]),
        hex("030500000002000300000004000000"),
        "format cdhdd"
    );

    let buf9_1 = hex("");
    assert_eq!(
        assemble(&[Field::C(0), Field::Str(&buf9_1)]),
        hex("0000"),
        "format cs"
    );

    assert_eq!(
        assemble(&[Field::C(0), Field::Wide("Giran")]),
        hex("0047006900720061006e000000"),
        "format cS"
    );

    let buf11_1 = hex("000102030405060708090a0b0c0d0e0f");
    assert_eq!(
        assemble(&[Field::C(0), Field::Bytes(&buf11_1)]),
        hex("00000102030405060708090a0b0c0d0e0f"),
        "format cb"
    );
}

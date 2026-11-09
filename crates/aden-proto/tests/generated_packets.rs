use aden_proto::game;
use aden_proto::generated::{server_to_client as s2c, table};

#[test]
fn the_engine_table_came_through_whole() {
    assert_eq!(table::SERVER_TO_CLIENT.len(), 201);
    assert_eq!(table::CLIENT_TO_SERVER.len(), 182);
    assert_eq!(
        table::server_to_client(0x05).map(|e| e.name),
        Some("AttackPacket")
    );
    assert_eq!(
        table::server_to_client(0x05).map(|e| e.format),
        Some("dddcdddh")
    );
    assert_eq!(
        table::client_to_server(0x04).map(|e| e.name),
        Some("Action")
    );
}

#[test]
fn the_hand_written_writers_agree_with_the_generated_ones() {
    // Pacotes que existem escritos a mao e gerados do binario: os bytes tem que sair
    // iguais. Divergencia aqui significa que um dos dois esta errado.
    let hand = game::auto_attack_start(1234);
    let made = s2c::auto_attack_start_packet(&s2c::AutoAttackStartPacket {
        unresolved_2: 1234,
    });
    assert_eq!(hand, made, "AutoAttackStart");

    let hand = game::auto_attack_stop(1234);
    let made = s2c::auto_attack_stop_packet(&s2c::AutoAttackStopPacket {
        unresolved_2: 1234,
    });
    assert_eq!(hand, made, "AutoAttackStop");

    let hand = game::delete_object(777);
    let made = s2c::delete_object_packet(&s2c::DeleteObjectPacket {
        unresolved_2: 777,
        literal_1: 0,
    });
    assert_eq!(hand, made, "DeleteObject");
}

#[test]
fn every_generated_writer_starts_with_its_own_opcode() {
    // Varre o modulo gerado e confere que o primeiro byte de cada pacote e o opcode
    // que o comentario declara. Pega troca de nome ou de corpo entre blocos.
    let source = include_str!("../src/generated/server_to_client.rs");
    let mut checked = 0usize;
    let mut declared = None;
    for line in source.lines() {
        if let Some(rest) = line.strip_prefix("// opcode ") {
            declared = rest
                .split_whitespace()
                .next()
                .and_then(|v| v.strip_prefix("0x"))
                .and_then(|v| u8::from_str_radix(v, 16).ok());
            continue;
        }
        if let Some(rest) = line.trim().strip_prefix("w.write_c(") {
            let Some(want) = declared.take() else {
                continue;
            };
            let got = rest
                .trim_end_matches(");")
                .strip_prefix("0x")
                .and_then(|v| u8::from_str_radix(v, 16).ok());
            assert_eq!(
                got,
                Some(want),
                "o corpo escreve {got:?} mas o comentario declara {want:#04x}"
            );
            checked += 1;
        }
    }
    assert!(checked > 150, "so {checked} pacotes conferidos");
}

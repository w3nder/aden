// Gerado por scripts/gen_proto.py a partir dos binarios do C4. Nao editar a mao.
//
// O que esta aqui e a forma que o binario usa, extraida das chamadas de Assemble e
// Disassemble. O que o servidor usa de verdade vive em game.rs e cached.rs, escrito
// a mao e conferido; este modulo e a referencia contra a qual aquele e testado.

pub mod cached_replies;
pub mod cached_to_server;
pub mod client_to_server;
pub mod error;
pub mod server_to_cached;
pub mod server_to_client;
pub mod table;

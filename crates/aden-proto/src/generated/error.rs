#![allow(dead_code)]

#[derive(Debug, thiserror::Error)]
pub enum GeneratedError {
    #[error("pacote vazio")]
    Empty,
    #[error("opcode inesperado {0:#04x}")]
    Unexpected(u8),
    #[error(transparent)]
    Wire(#[from] crate::wire::WireError),
}

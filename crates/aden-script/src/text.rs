use std::path::Path;

#[derive(Debug, thiserror::Error)]
pub enum Error {
    #[error("{0}: {1}")]
    Io(String, #[source] std::io::Error),
    #[error("{0}: odd byte count for UTF-16 ({1} bytes)")]
    OddLength(String, usize),
    #[error("{0}: missing UTF-16LE BOM")]
    NoBom(String),
    #[error("{path}:{line}: {msg}")]
    Parse {
        path: String,
        line: usize,
        msg: String,
    },
}

pub fn read_utf16(path: &Path) -> Result<String, Error> {
    let name = path.display().to_string();
    let bytes = std::fs::read(path).map_err(|e| Error::Io(name.clone(), e))?;
    decode_utf16le(&name, &bytes)
}

pub fn read_text(path: &Path) -> Result<String, Error> {
    let name = path.display().to_string();
    let bytes = std::fs::read(path).map_err(|e| Error::Io(name.clone(), e))?;
    if bytes.len() >= 2 && bytes[0] == 0xff && bytes[1] == 0xfe {
        return decode_utf16le(&name, &bytes);
    }
    Ok(String::from_utf8_lossy(&bytes).into_owned())
}

pub fn decode_utf16le(name: &str, bytes: &[u8]) -> Result<String, Error> {
    if !bytes.len().is_multiple_of(2) {
        return Err(Error::OddLength(name.to_owned(), bytes.len()));
    }
    if bytes.len() < 2 || bytes[0] != 0xff || bytes[1] != 0xfe {
        return Err(Error::NoBom(name.to_owned()));
    }
    let units: Vec<u16> = bytes[2..]
        .chunks_exact(2)
        .map(|c| u16::from_le_bytes([c[0], c[1]]))
        .collect();
    Ok(char::decode_utf16(units)
        .map(|c| c.unwrap_or(char::REPLACEMENT_CHARACTER))
        .collect())
}

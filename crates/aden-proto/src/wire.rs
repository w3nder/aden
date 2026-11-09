#[derive(Debug, thiserror::Error, PartialEq, Eq)]
pub enum WireError {
    #[error("read past the end of the body")]
    Eof,
    #[error("unterminated utf-16 string")]
    UnterminatedString,
}

pub type Result<T> = std::result::Result<T, WireError>;

pub struct Reader<'a> {
    body: &'a [u8],
    at: usize,
}

impl<'a> Reader<'a> {
    pub fn new(body: &'a [u8]) -> Self {
        Self { body, at: 0 }
    }

    pub fn remaining(&self) -> usize {
        self.body.len() - self.at
    }

    fn take(&mut self, n: usize) -> Result<&'a [u8]> {
        if self.remaining() < n {
            return Err(WireError::Eof);
        }
        let out = &self.body[self.at..self.at + n];
        self.at += n;
        Ok(out)
    }

    pub fn read_c(&mut self) -> Result<u8> {
        Ok(self.take(1)?[0])
    }

    pub fn read_h(&mut self) -> Result<u16> {
        let b = self.take(2)?;
        Ok(u16::from_le_bytes([b[0], b[1]]))
    }

    pub fn read_d(&mut self) -> Result<i32> {
        let b = self.take(4)?;
        Ok(i32::from_le_bytes([b[0], b[1], b[2], b[3]]))
    }

    pub fn read_f(&mut self) -> Result<f64> {
        let b = self.take(8)?;
        Ok(f64::from_le_bytes([
            b[0], b[1], b[2], b[3], b[4], b[5], b[6], b[7],
        ]))
    }

    pub fn read_b(&mut self, n: usize) -> Result<&'a [u8]> {
        self.take(n)
    }

    pub fn read_s(&mut self) -> Result<String> {
        let mut units = Vec::new();
        loop {
            let unit = self.read_h()?;
            if unit == 0 {
                break;
            }
            units.push(unit);
        }
        Ok(String::from_utf16_lossy(&units))
    }
}

#[derive(Default)]
pub struct Writer {
    out: Vec<u8>,
}

impl Writer {
    pub fn new() -> Self {
        Self::default()
    }

    pub fn write_c(&mut self, value: u8) {
        self.out.push(value);
    }

    pub fn write_h(&mut self, value: u16) {
        self.out.extend_from_slice(&value.to_le_bytes());
    }

    pub fn write_d(&mut self, value: i32) {
        self.out.extend_from_slice(&value.to_le_bytes());
    }

    pub fn write_f(&mut self, value: f64) {
        self.out.extend_from_slice(&value.to_le_bytes());
    }

    pub fn write_b(&mut self, value: &[u8]) {
        self.out.extend_from_slice(value);
    }

    pub fn write_s(&mut self, value: &str) {
        for unit in value.encode_utf16() {
            self.write_h(unit);
        }
        self.write_h(0);
    }

    pub fn len(&self) -> usize {
        self.out.len()
    }

    pub fn is_empty(&self) -> bool {
        self.out.is_empty()
    }

    pub fn into_bytes(self) -> Vec<u8> {
        self.out
    }
}

#[cfg(test)]
mod tests {
    use super::*;

    #[test]
    fn primitives_round_trip() {
        let mut w = Writer::new();
        w.write_c(0xab);
        w.write_h(0x1234);
        w.write_d(-7);
        w.write_f(1.5);
        w.write_s("Giran");
        w.write_b(&[1, 2, 3]);
        let bytes = w.into_bytes();
        let mut r = Reader::new(&bytes);
        assert_eq!(r.read_c().unwrap(), 0xab);
        assert_eq!(r.read_h().unwrap(), 0x1234);
        assert_eq!(r.read_d().unwrap(), -7);
        assert_eq!(r.read_f().unwrap(), 1.5);
        assert_eq!(r.read_s().unwrap(), "Giran");
        assert_eq!(r.read_b(3).unwrap(), &[1, 2, 3]);
        assert_eq!(r.remaining(), 0);
        assert_eq!(r.read_c(), Err(WireError::Eof));
    }

    #[test]
    fn truncated_string_is_an_error() {
        let mut r = Reader::new(&[0x41, 0x00, 0x42]);
        assert_eq!(r.read_s(), Err(WireError::Eof));
    }
}

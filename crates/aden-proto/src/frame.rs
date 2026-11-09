pub const HEADER: usize = 2;
pub const MAX_BODY: usize = u16::MAX as usize - HEADER;

#[derive(Debug, thiserror::Error, PartialEq, Eq)]
pub enum FrameError {
    #[error("body larger than {MAX_BODY} bytes")]
    TooLarge,
    #[error("frame shorter than its header")]
    TooShort,
}

pub fn encode(body: &[u8]) -> Result<Vec<u8>, FrameError> {
    if body.len() > MAX_BODY {
        return Err(FrameError::TooLarge);
    }
    let len = (body.len() + HEADER) as u16;
    let mut out = Vec::with_capacity(body.len() + HEADER);
    out.extend_from_slice(&len.to_le_bytes());
    out.extend_from_slice(body);
    Ok(out)
}

pub fn body_len(header: [u8; HEADER]) -> Result<usize, FrameError> {
    let len = u16::from_le_bytes(header) as usize;
    if len < HEADER {
        return Err(FrameError::TooShort);
    }
    Ok(len - HEADER)
}

#[cfg(test)]
mod tests {
    use super::*;

    #[test]
    fn length_counts_the_header() {
        let framed = encode(&[9, 9, 9]).unwrap();
        assert_eq!(&framed[..2], &5u16.to_le_bytes());
        assert_eq!(body_len([framed[0], framed[1]]).unwrap(), 3);
    }

    #[test]
    fn rejects_oversized_body_and_short_header() {
        assert_eq!(encode(&vec![0u8; MAX_BODY + 1]), Err(FrameError::TooLarge));
        assert_eq!(body_len([1, 0]), Err(FrameError::TooShort));
    }
}

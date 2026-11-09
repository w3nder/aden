#[derive(Debug, Clone, PartialEq)]
pub enum Value<'a> {
    Scalar(&'a str),
    Symbol(&'a str),
    Ref(&'a str),
    List(Vec<Value<'a>>),
}

impl<'a> Value<'a> {
    pub fn parse(raw: &'a str) -> Value<'a> {
        let raw = raw.trim();
        if let Some(inner) = strip(raw, '{', '}') {
            return Value::List(split_top(inner).into_iter().map(Value::parse).collect());
        }
        if let Some(inner) = strip(raw, '[', ']') {
            return Value::Symbol(inner);
        }
        if let Some(inner) = raw.strip_prefix('@') {
            return Value::Ref(inner);
        }
        Value::Scalar(raw)
    }

    pub fn as_str(&self) -> Option<&'a str> {
        match self {
            Value::Scalar(s) | Value::Symbol(s) | Value::Ref(s) => Some(s),
            Value::List(_) => None,
        }
    }

    pub fn as_list(&self) -> Option<&[Value<'a>]> {
        match self {
            Value::List(items) => Some(items),
            _ => None,
        }
    }

    pub fn as_i64(&self) -> Option<i64> {
        self.as_str().and_then(|s| s.parse().ok())
    }

    pub fn as_f64(&self) -> Option<f64> {
        self.as_str().and_then(|s| s.parse().ok())
    }
}

fn strip(raw: &str, open: char, close: char) -> Option<&str> {
    let rest = raw.strip_prefix(open)?;
    rest.strip_suffix(close)
}

fn split_top(inner: &str) -> Vec<&str> {
    if inner.trim().is_empty() {
        return Vec::new();
    }
    let mut parts = Vec::new();
    let mut depth = 0usize;
    let mut start = 0usize;
    for (i, ch) in inner.char_indices() {
        match ch {
            '{' | '[' => depth += 1,
            '}' | ']' => depth = depth.saturating_sub(1),
            ';' if depth == 0 => {
                parts.push(&inner[start..i]);
                start = i + 1;
            }
            _ => {}
        }
    }
    parts.push(&inner[start..]);
    parts
}

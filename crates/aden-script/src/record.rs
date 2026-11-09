use crate::text::Error;
use crate::value::Value;

#[derive(Debug, Clone)]
pub struct Record<'a> {
    pub kind: &'a str,
    pub line: usize,
    pub positional: Vec<&'a str>,
    pub fields: Vec<(&'a str, &'a str)>,
    pub children: Vec<Record<'a>>,
    pub directives: Vec<&'a str>,
}

impl<'a> Record<'a> {
    pub fn raw(&self, key: &str) -> Option<&'a str> {
        self.fields.iter().find(|(k, _)| *k == key).map(|(_, v)| *v)
    }

    pub fn get(&self, key: &str) -> Option<Value<'a>> {
        self.raw(key).map(Value::parse)
    }

    pub fn name(&self) -> Option<&'a str> {
        self.positional
            .iter()
            .find_map(|t| t.strip_prefix('[').and_then(|s| s.strip_suffix(']')))
    }

    pub fn keys(&self) -> impl Iterator<Item = &'a str> + '_ {
        self.fields.iter().map(|(k, _)| *k)
    }
}

pub struct Records<'a> {
    path: &'a str,
    only: Option<&'a str>,
    lines: std::iter::Enumerate<std::str::Lines<'a>>,
}

impl<'a> Records<'a> {
    pub fn new(path: &'a str, body: &'a str) -> Records<'a> {
        Records {
            path,
            only: None,
            lines: body.lines().enumerate(),
        }
    }

    pub fn of(path: &'a str, kind: &'a str, body: &'a str) -> Records<'a> {
        Records {
            path,
            only: Some(kind),
            lines: body.lines().enumerate(),
        }
    }
}

impl<'a> Records<'a> {
    fn next_line(&mut self) -> Option<(usize, &'a str)> {
        loop {
            let (index, line) = self.lines.next()?;
            let line = line.trim_start_matches('\u{feff}');
            let trimmed = line.trim();
            if trimmed.is_empty() || trimmed.starts_with("//") {
                continue;
            }
            return Some((index + 1, line));
        }
    }

    fn next_record(&mut self) -> Option<Result<Record<'a>, Error>> {
        let (line_no, line) = self.next_line()?;
        let (root, closed) = match parse_line(self.path, line_no, line) {
            Ok(parsed) => parsed,
            Err(e) => return Some(Err(e)),
        };
        if closed {
            return Some(Ok(root));
        }
        let mut stack = vec![root];
        loop {
            let Some((line_no, line)) = self.next_line() else {
                let open = stack.last().unwrap();
                return Some(Err(Error::Parse {
                    path: self.path.to_owned(),
                    line: open.line,
                    msg: format!("block `{}_begin` without `{}_end`", open.kind, open.kind),
                }));
            };
            let lone = tokenize(line);
            if let Some(kind) = lone
                .first()
                .filter(|_| lone.len() == 1)
                .and_then(|t| t.strip_suffix("_end"))
            {
                let open = stack.last().unwrap();
                if open.kind != kind {
                    return Some(Err(Error::Parse {
                        path: self.path.to_owned(),
                        line: line_no,
                        msg: format!("`{kind}_end` closes block `{}_begin`", open.kind),
                    }));
                }
                let done = stack.pop().unwrap();
                match stack.last_mut() {
                    Some(parent) => parent.children.push(done),
                    None => return Some(Ok(done)),
                }
                continue;
            }
            if lone.len() == 1 && !lone[0].ends_with("_begin") {
                stack.last_mut().unwrap().directives.push(lone[0]);
                continue;
            }
            if !lone.first().is_some_and(|t| t.ends_with("_begin")) {
                let open = stack.last_mut().unwrap();
                let kind = open.kind;
                match absorb(self.path, line_no, kind, &lone, open) {
                    Ok(true) => {
                        let done = stack.pop().unwrap();
                        match stack.last_mut() {
                            Some(parent) => parent.children.push(done),
                            None => return Some(Ok(done)),
                        }
                    }
                    Ok(false) => {}
                    Err(e) => return Some(Err(e)),
                }
                continue;
            }
            match parse_line(self.path, line_no, line) {
                Ok((record, true)) => stack.last_mut().unwrap().children.push(record),
                Ok((record, false)) => stack.push(record),
                Err(e) => return Some(Err(e)),
            }
        }
    }
}

impl<'a> Iterator for Records<'a> {
    type Item = Result<Record<'a>, Error>;

    fn next(&mut self) -> Option<Self::Item> {
        loop {
            let result = self.next_record()?;
            match (&result, self.only) {
                (Ok(record), Some(kind)) if record.kind != kind => continue,
                _ => return Some(result),
            }
        }
    }
}

fn parse_line<'a>(
    path: &'a str,
    line_no: usize,
    line: &'a str,
) -> Result<(Record<'a>, bool), Error> {
    let tokens = tokenize(line);
    let head = *tokens.first().ok_or_else(|| Error::Parse {
        path: path.to_owned(),
        line: line_no,
        msg: "empty line".into(),
    })?;
    let kind = head.strip_suffix("_begin").ok_or_else(|| Error::Parse {
        path: path.to_owned(),
        line: line_no,
        msg: format!("line does not start with `*_begin`: `{head}`"),
    })?;
    let mut record = Record {
        kind,
        line: line_no,
        positional: Vec::new(),
        fields: Vec::new(),
        children: Vec::new(),
        directives: Vec::new(),
    };
    let closed = absorb(path, line_no, kind, &tokens[1..], &mut record)?;
    Ok((record, closed))
}

fn absorb<'a>(
    path: &str,
    line_no: usize,
    kind: &str,
    tokens: &[&'a str],
    into: &mut Record<'a>,
) -> Result<bool, Error> {
    let fail = |msg: String| Error::Parse {
        path: path.to_owned(),
        line: line_no,
        msg,
    };
    let end = format!("{kind}_end");
    let mut closed = false;
    let mut index = 0;
    while index < tokens.len() {
        let token = tokens[index];
        index += 1;
        if token == end {
            closed = true;
            continue;
        }
        if closed {
            return Err(fail(format!("token `{token}` after `{end}`")));
        }
        if let Some((key, value)) = split_field(token) {
            into.fields.push((key, value));
            continue;
        }
        if tokens.get(index) == Some(&"=") {
            let value = tokens
                .get(index + 1)
                .ok_or_else(|| fail(format!("field `{token}` has no value")))?;
            into.fields.push((token, value));
            index += 2;
            continue;
        }
        if let Some(key) = token.strip_suffix('=') {
            let value = tokens
                .get(index)
                .ok_or_else(|| fail(format!("field `{key}` has no value")))?;
            into.fields.push((key, value));
            index += 1;
            continue;
        }
        into.positional.push(token);
    }
    Ok(closed)
}

fn tokenize(line: &str) -> Vec<&str> {
    let mut tokens = Vec::new();
    let mut depth = 0usize;
    let mut start: Option<usize> = None;
    let mut comment = false;
    let bytes = line.as_bytes();
    let mut i = 0;
    while i < line.len() {
        if !line.is_char_boundary(i) {
            i += 1;
            continue;
        }
        let ch = line[i..].chars().next().unwrap();
        let width = ch.len_utf8();
        if comment {
            if ch == '*' && bytes.get(i + 1) == Some(&b'/') {
                comment = false;
                i += 2;
                continue;
            }
            i += width;
            continue;
        }
        if depth == 0 && ch == '/' && bytes.get(i + 1) == Some(&b'/') {
            if let Some(from) = start.take() {
                tokens.push(&line[from..i]);
            }
            break;
        }
        if depth == 0 && ch == '/' && bytes.get(i + 1) == Some(&b'*') {
            if let Some(from) = start.take() {
                tokens.push(&line[from..i]);
            }
            comment = true;
            i += 2;
            continue;
        }
        match ch {
            '{' | '[' => depth += 1,
            '}' | ']' => depth = depth.saturating_sub(1),
            _ => {}
        }
        if depth == 0 && ch.is_whitespace() {
            if let Some(from) = start.take() {
                tokens.push(&line[from..i]);
            }
        } else if start.is_none() {
            start = Some(i);
        }
        i += width;
    }
    if let Some(from) = start {
        tokens.push(line[from..].trim_end());
    }
    tokens.retain(|t| !t.is_empty());
    tokens
}

fn split_field(token: &str) -> Option<(&str, &str)> {
    let eq = token.find('=')?;
    let key = &token[..eq];
    let value = &token[eq + 1..];
    if key.is_empty()
        || value.is_empty()
        || !key.chars().all(|c| c.is_ascii_alphanumeric() || c == '_')
    {
        return None;
    }
    Some((key, value))
}

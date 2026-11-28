use crate::text::{Error, read_text};
use std::collections::BTreeMap;
use std::collections::HashMap;
use std::path::Path;

#[derive(Debug, Clone, Default)]
pub struct Entry {
    pub kind: String,
    pub name: String,
    pub index: Option<i64>,
    pub fields: HashMap<String, String>,
    pub order: Vec<String>,
}

impl Entry {
    pub fn get(&self, key: &str) -> Option<&str> {
        self.fields.get(key).map(String::as_str)
    }

    pub fn int(&self, key: &str) -> Option<i64> {
        self.get(key)?.trim().parse().ok()
    }

    pub fn real(&self, key: &str) -> Option<f64> {
        self.get(key)?.trim().parse().ok()
    }

    pub fn flag(&self, key: &str) -> bool {
        matches!(self.get(key).map(str::trim), Some("1") | Some("true"))
    }

    pub fn list(&self, key: &str) -> Vec<String> {
        let Some(raw) = self.get(key) else {
            return Vec::new();
        };
        split_braced(raw)
    }
}

#[derive(Debug, Clone, Default)]
pub struct DataFile {
    pub file: String,
    pub entries: Vec<Entry>,
    pub by_kind: BTreeMap<String, usize>,
    pub unparsed_lines: usize,
}

impl DataFile {
    pub fn of_kind<'a>(&'a self, kind: &'a str) -> impl Iterator<Item = &'a Entry> + 'a {
        self.entries.iter().filter(move |e| e.kind == kind)
    }

    pub fn by_name(&self, name: &str) -> Option<&Entry> {
        self.entries.iter().find(|e| e.name == name)
    }
}

fn strip_comment(line: &str) -> &str {
    let mut out = line;
    if let Some(at) = out.find("//") {
        out = &out[..at];
    }
    out
}

fn drop_block_comments(text: &str) -> String {
    let mut out = String::with_capacity(text.len());
    let mut rest = text;
    while let Some(at) = rest.find("/*") {
        out.push_str(&rest[..at]);
        let after = &rest[at + 2..];
        match after.find("*/") {
            Some(end) => rest = &after[end + 2..],
            None => {
                rest = "";
                break;
            }
        }
    }
    out.push_str(rest);
    out
}

pub fn split_braced(raw: &str) -> Vec<String> {
    let inner = raw.trim();
    let inner = inner.strip_prefix('{').unwrap_or(inner);
    let inner = inner.strip_suffix('}').unwrap_or(inner);
    let mut out = Vec::new();
    let mut depth = 0i32;
    let mut current = String::new();
    for ch in inner.chars() {
        match ch {
            '{' | '[' => {
                depth += 1;
                current.push(ch);
            }
            '}' | ']' => {
                depth -= 1;
                current.push(ch);
            }
            ';' | ',' if depth == 0 => {
                if !current.trim().is_empty() {
                    out.push(current.trim().to_owned());
                }
                current.clear();
            }
            _ => current.push(ch),
        }
    }
    if !current.trim().is_empty() {
        out.push(current.trim().to_owned());
    }
    out
}

pub(crate) fn tokens(line: &str) -> Vec<String> {
    let mut out = Vec::new();
    let mut depth = 0i32;
    let mut current = String::new();
    let mut chars = line.chars().peekable();
    while let Some(ch) = chars.next() {
        match ch {
            '{' | '[' => {
                depth += 1;
                current.push(ch);
            }
            '}' | ']' => {
                depth -= 1;
                current.push(ch);
            }
            '=' if depth == 0 => {
                if current.is_empty()
                    && let Some(previous) = out.pop()
                {
                    current = previous;
                }
                while chars.peek().is_some_and(|c| c.is_whitespace()) {
                    chars.next();
                }
                current.push('=');
            }
            c if c.is_whitespace() && depth == 0 => {
                if current.ends_with('=') {
                    continue;
                }
                if !current.is_empty() {
                    out.push(std::mem::take(&mut current));
                }
            }
            c => current.push(c),
        }
    }
    if !current.is_empty() {
        out.push(current);
    }
    out
}

fn unbracket(value: &str) -> &str {
    let text = value.trim();
    text.strip_prefix('[')
        .and_then(|t| t.strip_suffix(']'))
        .unwrap_or(text)
}

impl DataFile {
    pub fn load(path: &Path) -> Result<Self, Error> {
        let text = read_text(path)?;
        Ok(Self::parse(
            &path
                .file_name()
                .map(|n| n.to_string_lossy().into_owned())
                .unwrap_or_default(),
            &text,
        ))
    }

    pub fn parse(file: &str, text: &str) -> Self {
        let mut text = drop_block_comments(text);
        if file.eq_ignore_ascii_case("categorydata.txt") {
            text = text
                .lines()
                .map(strip_comment)
                .collect::<Vec<_>>()
                .join(" ");
        }
        let mut out = Self {
            file: file.to_owned(),
            ..Self::default()
        };
        let mut open: Option<Entry> = None;
        for raw in text.lines() {
            let line = strip_comment(raw.trim_start_matches('\u{feff}')).trim();
            if line.is_empty() {
                continue;
            }
            for token in tokens(line) {
                if let Some(kind) = token.strip_suffix("_begin") {
                    if let Some(done) = open.take() {
                        out.push(done);
                    }
                    open = Some(Entry {
                        kind: kind.to_owned(),
                        ..Entry::default()
                    });
                    continue;
                }
                if let Some(kind) = token.strip_suffix("_end") {
                    match open.take() {
                        Some(done) if done.kind == kind => out.push(done),
                        Some(other) => {
                            open = Some(other);
                        }
                        None => out.unparsed_lines += 1,
                    }
                    continue;
                }
                let Some(entry) = open.as_mut() else {
                    out.unparsed_lines += 1;
                    continue;
                };
                if let Some((key, value)) = token.split_once('=') {
                    let key = key.trim().to_owned();
                    if !entry.fields.contains_key(&key) {
                        entry.order.push(key.clone());
                    }
                    entry.fields.insert(key, value.trim().to_owned());
                    continue;
                }
                if token.starts_with('[') {
                    if entry.name.is_empty() {
                        entry.name = unbracket(&token).to_owned();
                    }
                    continue;
                }
                if entry.index.is_none()
                    && let Ok(value) = token.trim().parse::<i64>()
                {
                    entry.index = Some(value);
                }
            }
        }
        if let Some(done) = open.take() {
            out.push(done);
        }
        out
    }

    fn push(&mut self, mut entry: Entry) {
        if entry.name.is_empty() {
            for key in ["name", "skill_name", "npc_name", "dye_name", "manor_name"] {
                if let Some(value) = entry.fields.get(key) {
                    entry.name = unbracket(value).to_owned();
                    break;
                }
            }
        }
        *self.by_kind.entry(entry.kind.clone()).or_insert(0) += 1;
        self.entries.push(entry);
    }
}

#[derive(Debug, Clone, Default)]
pub struct DataSet {
    pub files: BTreeMap<String, DataFile>,
}

pub const DATA_FILES: [&str; 16] = [
    "areadata.txt",
    "categorydata.txt",
    "decodata.txt",
    "Dyedata.txt",
    "fishingdata.txt",
    "manordata.txt",
    "petdata.txt",
    "recipe.txt",
    "SetEffects.txt",
    "skillacquire.txt",
    "skilldata.txt",
    "skillenchantdata.txt",
    "vehicledata.txt",
    "Itemdata.txt",
    "npcdata.txt",
    "npcpos.txt",
];

impl DataSet {
    pub fn load(dir: &Path, names: &[&str]) -> Result<Self, Error> {
        let mut out = Self::default();
        for name in names {
            let path = dir.join(name);
            if !path.exists() {
                continue;
            }
            out.files.insert((*name).to_owned(), DataFile::load(&path)?);
        }
        Ok(out)
    }

    pub fn file(&self, name: &str) -> Option<&DataFile> {
        self.files.get(name)
    }

    pub fn total(&self) -> usize {
        self.files.values().map(|f| f.entries.len()).sum()
    }
}

#[derive(Debug, Clone, Default)]
pub struct FString {
    pub by_id: BTreeMap<i64, String>,
}

impl FString {
    pub fn load(path: &Path) -> Result<Self, Error> {
        let text = read_text(path)?;
        let mut out = Self::default();
        for line in text.lines() {
            let line = line.trim_start_matches('\u{feff}').trim();
            let Some((id, rest)) = line.split_once('\t') else {
                continue;
            };
            let Ok(id) = id.trim().parse::<i64>() else {
                continue;
            };
            out.by_id.insert(id, unbracket(rest).to_owned());
        }
        Ok(out)
    }

    pub fn get(&self, id: i64) -> Option<&str> {
        self.by_id.get(&id).map(String::as_str)
    }
}

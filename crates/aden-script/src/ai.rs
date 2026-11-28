use crate::text::Error;
use std::collections::HashMap;
use std::fs::File;
use std::io::{BufReader, Read};
use std::path::Path;

pub const TALKED: &str = "TALKED";
pub const TALK_SELECTED: &str = "TALK_SELECTED";
pub const MENU_SELECTED: &str = "MENU_SELECTED";
pub const GREETING_PARAM: &str = "fnHi";

#[derive(Debug, Clone, Copy, PartialEq, Eq)]
pub enum Handler {
    Talked,
    TalkSelected,
    MenuSelected,
}

#[derive(Debug, Clone, PartialEq, Eq)]
pub enum Page {
    Literal(String),
    Parameter(String),
}

#[derive(Debug, Clone, Default)]
pub struct AiClass {
    pub name: String,
    pub parent: String,
    pub talk_pages: Vec<Page>,
    pub talk_selected_pages: Vec<Page>,
    pub menu_pages: Vec<Page>,
    pub string_params: HashMap<String, String>,
    pub handlers: Vec<String>,
}

#[derive(Debug, Clone, Default)]
pub struct AiScript {
    pub classes: HashMap<String, AiClass>,
}

fn utf16_lines(path: &Path) -> Result<Vec<String>, Error> {
    let name = path.display().to_string();
    let file = File::open(path).map_err(|e| Error::Io(name.clone(), e))?;
    let mut reader = BufReader::with_capacity(1 << 20, file);
    let mut out = Vec::new();
    let mut units: Vec<u16> = Vec::new();
    let mut buffer = vec![0u8; 1 << 20];
    let mut odd: Option<u8> = None;
    loop {
        let read = reader
            .read(&mut buffer)
            .map_err(|e| Error::Io(name.clone(), e))?;
        if read == 0 {
            break;
        }
        let mut at = 0usize;
        if let Some(low) = odd.take() {
            units.push(u16::from_le_bytes([low, buffer[0]]));
            at = 1;
        }
        while at + 1 < read {
            units.push(u16::from_le_bytes([buffer[at], buffer[at + 1]]));
            at += 2;
        }
        if at < read {
            odd = Some(buffer[at]);
        }
        let mut start = 0usize;
        for i in 0..units.len() {
            if units[i] == 0x000a || units[i] == 0x0000 {
                out.push(String::from_utf16_lossy(&units[start..i]));
                start = i + 1;
            }
        }
        units.drain(..start);
    }
    if !units.is_empty() {
        out.push(String::from_utf16_lossy(&units));
    }
    Ok(out)
}

fn quoted(text: &str) -> Option<&str> {
    let start = text.find('"')? + 1;
    let rest = &text[start..];
    let end = rest.find('"')?;
    Some(&rest[..end])
}

impl AiScript {
    pub fn load(path: &Path) -> Result<Self, Error> {
        let mut out = Self::default();
        let mut current: Option<AiClass> = None;
        let mut handler = String::new();
        let mut literals: HashMap<String, String> = HashMap::new();
        let mut pending: Option<Page> = None;
        for raw in utf16_lines(path)? {
            let line = raw.trim_matches('\u{feff}').trim_end_matches('\r');
            let flat = line.trim();
            if let Some(rest) = flat.strip_prefix("class ") {
                if let Some(done) = current.take() {
                    out.classes.insert(done.name.clone(), done);
                }
                literals.clear();
                handler.clear();
                let mut parts = rest.splitn(2, ' ');
                let _id = parts.next().unwrap_or("");
                let tail = parts.next().unwrap_or("");
                let (name, parent) = tail.split_once(" : ").unwrap_or((tail, ""));
                current = Some(AiClass {
                    name: name.trim().to_owned(),
                    parent: parent.trim().to_owned(),
                    ..AiClass::default()
                });
                continue;
            }
            let Some(class) = current.as_mut() else {
                continue;
            };
            if flat == "class_end" {
                let done = current.take().expect("class present");
                out.classes.insert(done.name.clone(), done);
                continue;
            }
            if let Some(rest) = flat.strip_prefix("handler ") {
                handler = rest
                    .split("//")
                    .nth(1)
                    .map(|c| c.trim().to_owned())
                    .unwrap_or_default();
                class.handlers.push(handler.clone());
                continue;
            }
            if let Some(rest) = flat.strip_prefix("string ") {
                if let (Some(name), Some(value)) = (rest.split_whitespace().next(), quoted(rest)) {
                    class
                        .string_params
                        .insert(name.to_owned(), value.to_owned());
                }
                continue;
            }
            if flat.starts_with('S') && flat.contains('.') && flat.contains('"') {
                if let Some((label, _)) = flat.split_once('.')
                    && let Some(value) = quoted(flat)
                {
                    literals.insert(label.trim().to_owned(), value.to_owned());
                }
                continue;
            }
            if let Some(rest) = flat.strip_prefix("push_string ") {
                pending = literals.get(rest.trim()).map(|v| Page::Literal(v.clone()));
                continue;
            }
            if let Some(rest) = flat.strip_prefix("push_parameter ") {
                pending = Some(Page::Parameter(rest.trim().to_owned()));
                continue;
            }
            if flat.starts_with("func_call ") {
                if flat.contains("func[ShowPage]") {
                    let bucket = match handler.as_str() {
                        TALKED => Some(&mut class.talk_pages),
                        TALK_SELECTED => Some(&mut class.talk_selected_pages),
                        MENU_SELECTED => Some(&mut class.menu_pages),
                        _ => None,
                    };
                    if let (Some(bucket), Some(page)) = (bucket, pending.take())
                        && !bucket.contains(&page)
                    {
                        bucket.push(page);
                    }
                }
                pending = None;
                continue;
            }
        }
        if let Some(done) = current.take() {
            out.classes.insert(done.name.clone(), done);
        }
        Ok(out)
    }

    pub fn talk_pages(&self, class: &str) -> &[Page] {
        self.pages(class, Handler::Talked)
    }

    pub fn pages(&self, class: &str, which: Handler) -> &[Page] {
        let mut name = class;
        for _ in 0..32 {
            let Some(node) = self.classes.get(name) else {
                return &[];
            };
            let bucket = match which {
                Handler::Talked => &node.talk_pages,
                Handler::TalkSelected => &node.talk_selected_pages,
                Handler::MenuSelected => &node.menu_pages,
            };
            if !bucket.is_empty() {
                return bucket;
            }
            name = &node.parent;
        }
        &[]
    }

    pub fn default_param(&self, class: &str, param: &str) -> Option<&str> {
        let mut name = class;
        for _ in 0..32 {
            let node = self.classes.get(name)?;
            if let Some(value) = node.string_params.get(param) {
                return Some(value.as_str());
            }
            name = &node.parent;
        }
        None
    }

    pub fn page_of(
        &self,
        class: &str,
        which: Handler,
        overrides: &[(String, String)],
    ) -> Option<String> {
        let pages = self.pages(class, which);
        for page in pages {
            match page {
                Page::Literal(value) => return Some(value.clone()),
                Page::Parameter(name) => {
                    if let Some(found) = overrides
                        .iter()
                        .find(|(key, _)| key == name)
                        .map(|(_, value)| value.clone())
                        .or_else(|| self.default_param(class, name).map(str::to_owned))
                    {
                        return Some(found);
                    }
                }
            }
        }
        None
    }

    pub fn greeting(&self, class: &str, overrides: &[(String, String)]) -> Option<String> {
        let pages = self.talk_pages(class);
        let named = |param: &str| -> Option<String> {
            overrides
                .iter()
                .find(|(key, _)| key == param)
                .map(|(_, value)| value.clone())
                .or_else(|| self.default_param(class, param).map(str::to_owned))
        };
        if pages
            .iter()
            .any(|p| matches!(p, Page::Parameter(name) if name == GREETING_PARAM))
            && let Some(found) = named(GREETING_PARAM)
        {
            return Some(found);
        }
        for page in pages {
            match page {
                Page::Literal(value) => return Some(value.clone()),
                Page::Parameter(name) => {
                    if let Some(found) = named(name) {
                        return Some(found);
                    }
                }
            }
        }
        None
    }
}

use crate::text::Error;
use rustc_hash::FxHashMap;

#[derive(Debug, Default)]
pub struct Pch {
    by_name: FxHashMap<String, i64>,
    by_id: FxHashMap<i64, String>,
    anomalies: Vec<Anomaly>,
}

#[derive(Debug, Clone)]
pub struct Anomaly {
    pub line: usize,
    pub raw: String,
    pub reason: &'static str,
}

impl Pch {
    pub fn parse(path: &str, body: &str) -> Result<Pch, Error> {
        let mut pch = Pch::default();
        for (index, line) in body.lines().enumerate() {
            let line = line.trim_start_matches('\u{feff}').trim();
            if line.is_empty() || line.starts_with("//") {
                continue;
            }
            let fail = |msg: String| Error::Parse {
                path: path.to_owned(),
                line: index + 1,
                msg,
            };
            let (left, right) = match line.split_once('=') {
                Some(parts) => parts,
                None => line
                    .split_once(char::is_whitespace)
                    .ok_or_else(|| fail(format!("line without `=` or separator: `{line}`")))?,
            };
            let bare = left.trim();
            let name = match bare.strip_prefix('[').and_then(|s| s.strip_suffix(']')) {
                Some(name) => name,
                None => match bare.strip_prefix('[') {
                    Some(truncated) => {
                        pch.anomalies.push(Anomaly {
                            line: index + 1,
                            raw: line.to_owned(),
                            reason: "name missing the closing `]` in the official data",
                        });
                        truncated.trim()
                    }
                    None => return Err(fail(format!("name not wrapped in `[]`: `{left}`"))),
                },
            };
            let raw = right.trim();
            let id = match raw.strip_prefix("0x").or_else(|| raw.strip_prefix("0X")) {
                Some(hex) => i64::from_str_radix(hex, 16),
                None => raw.parse::<i64>(),
            }
            .map_err(|_| fail(format!("invalid id: `{raw}`")))?;
            if pch.by_name.insert(name.to_owned(), id).is_some() {
                pch.anomalies.push(Anomaly {
                    line: index + 1,
                    raw: line.to_owned(),
                    reason: "duplicate name with a different id",
                });
            }
            pch.by_id.entry(id).or_insert_with(|| name.to_owned());
        }
        Ok(pch)
    }

    pub fn id(&self, name: &str) -> Option<i64> {
        self.by_name.get(name).copied()
    }

    pub fn name(&self, id: i64) -> Option<&str> {
        self.by_id.get(&id).map(String::as_str)
    }

    pub fn len(&self) -> usize {
        self.by_name.len()
    }

    pub fn is_empty(&self) -> bool {
        self.by_name.is_empty()
    }

    pub fn anomalies(&self) -> &[Anomaly] {
        &self.anomalies
    }
}

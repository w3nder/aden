use crate::text::Error;

pub const SENTINEL: i64 = -12345;

#[derive(Debug)]
pub struct IntTable {
    pub width: usize,
    pub rows: Vec<Vec<i64>>,
}

impl IntTable {
    pub fn parse(path: &str, body: &str) -> Result<IntTable, Error> {
        let mut rows: Vec<Vec<i64>> = Vec::new();
        let mut width = 0usize;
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
            let mut row = Vec::new();
            for token in line.split_whitespace() {
                row.push(
                    token
                        .parse::<i64>()
                        .map_err(|_| fail(format!("invalid integer: `{token}`")))?,
                );
            }
            if row.last() != Some(&SENTINEL) {
                return Err(fail(format!("line without the {SENTINEL} sentinel")));
            }
            row.pop();
            if width == 0 {
                width = row.len();
            } else if row.len() != width {
                return Err(fail(format!(
                    "width {} differs from the first line ({width})",
                    row.len()
                )));
            }
            rows.push(row);
        }
        Ok(IntTable { width, rows })
    }

    pub fn len(&self) -> usize {
        self.rows.len()
    }

    pub fn is_empty(&self) -> bool {
        self.rows.is_empty()
    }
}

#[derive(Debug)]
pub struct VarTable {
    pub rows: Vec<(i64, Vec<i64>)>,
}

impl VarTable {
    pub fn parse(path: &str, body: &str) -> Result<VarTable, Error> {
        let mut rows = Vec::new();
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
            let mut nums = Vec::new();
            for token in line.split_whitespace() {
                nums.push(
                    token
                        .parse::<i64>()
                        .map_err(|_| fail(format!("invalid integer: `{token}`")))?,
                );
            }
            let mut it = nums.into_iter();
            let id = it.next().ok_or_else(|| fail("empty line".into()))?;
            let count = it
                .next()
                .ok_or_else(|| fail("row without a count".into()))?;
            let values: Vec<i64> = it.collect();
            if values.len() as i64 != count {
                return Err(fail(format!(
                    "count {count} differs from the {} values present",
                    values.len()
                )));
            }
            rows.push((id, values));
        }
        Ok(VarTable { rows })
    }

    pub fn len(&self) -> usize {
        self.rows.len()
    }

    pub fn is_empty(&self) -> bool {
        self.rows.is_empty()
    }
}

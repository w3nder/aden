use crate::text::{Error, read_utf16};
use std::collections::HashMap;
use std::path::Path;

pub const STATS: usize = 6;
pub const BASE_CLASSES: usize = 9;

pub const FILE_STAT_ORDER: [&str; STATS] = ["INT", "STR", "CON", "MEN", "DEX", "WIT"];
pub const WIRE_STAT_ORDER: [usize; STATS] = [1, 4, 2, 0, 5, 3];

pub const BASE_CLASS_KEYS: [&str; BASE_CLASSES] = [
    "human_fighter",
    "human_magician",
    "elf_fighter",
    "elf_magician",
    "darkelf_fighter",
    "darkelf_magician",
    "orc_fighter",
    "orc_shaman",
    "dwarf_apprentice",
];

pub const BASE_CLASS_IDS: [i32; BASE_CLASSES] = [0, 10, 18, 25, 31, 38, 44, 49, 53];
pub const BASE_CLASS_RACES: [i32; BASE_CLASSES] = [0, 0, 1, 1, 2, 2, 3, 3, 4];

#[derive(Debug, Clone, Copy, PartialEq, Eq, Default)]
pub struct Point {
    pub x: i32,
    pub y: i32,
    pub z: i32,
}

#[derive(Debug, Clone, Default)]
pub struct Setting {
    pub initial_equipment: HashMap<String, Vec<String>>,
    pub initial_start_point: HashMap<String, Vec<Point>>,
    pub minimum_stat: HashMap<String, [i32; STATS]>,
    pub maximum_stat: HashMap<String, [i32; STATS]>,
    pub recommended_stat: HashMap<String, [i32; STATS]>,
}

fn braced(value: &str) -> &str {
    value.trim().trim_start_matches('{').trim_end_matches('}')
}

fn bracketed_names(value: &str) -> Vec<String> {
    braced(value)
        .split(';')
        .map(|item| {
            item.trim()
                .trim_start_matches('[')
                .trim_end_matches(']')
                .trim()
        })
        .filter(|item| !item.is_empty())
        .map(str::to_owned)
        .collect()
}

fn stats(path: &str, line: usize, value: &str) -> Result<[i32; STATS], Error> {
    let mut out = [0i32; STATS];
    let mut seen = 0usize;
    for item in braced(value).split(';') {
        let item = item.trim();
        if item.is_empty() {
            continue;
        }
        if seen == STATS {
            return Err(Error::Parse {
                path: path.to_owned(),
                line,
                msg: format!("more than {STATS} stats"),
            });
        }
        out[seen] = item.parse::<i32>().map_err(|e| Error::Parse {
            path: path.to_owned(),
            line,
            msg: format!("{item:?}: {e}"),
        })?;
        seen += 1;
    }
    if seen != STATS {
        return Err(Error::Parse {
            path: path.to_owned(),
            line,
            msg: format!("{seen} stats, expected {STATS}"),
        });
    }
    Ok(out)
}

fn point(path: &str, line: usize, value: &str) -> Result<Point, Error> {
    let parts: Vec<&str> = braced(value).split(';').map(str::trim).collect();
    if parts.len() != 3 {
        return Err(Error::Parse {
            path: path.to_owned(),
            line,
            msg: format!("{} coordinates, expected 3", parts.len()),
        });
    }
    let mut n = [0i32; 3];
    for (slot, text) in n.iter_mut().zip(parts) {
        *slot = text.parse::<i32>().map_err(|e| Error::Parse {
            path: path.to_owned(),
            line,
            msg: format!("{text:?}: {e}"),
        })?;
    }
    Ok(Point {
        x: n[0],
        y: n[1],
        z: n[2],
    })
}

fn strip_comment(line: &str) -> &str {
    match line.find("//") {
        Some(at) => &line[..at],
        None => line,
    }
}

impl Setting {
    pub fn load(path: &Path) -> Result<Self, Error> {
        let text = read_utf16(path)?;
        Self::parse(&path.display().to_string(), &text)
    }

    pub fn parse(path: &str, text: &str) -> Result<Self, Error> {
        let mut out = Self::default();
        let mut block: Vec<String> = Vec::new();
        let mut pending_points: Vec<Point> = Vec::new();

        for (no, raw) in text.lines().enumerate() {
            let line = strip_comment(raw).trim();
            if line.is_empty() {
                continue;
            }
            if let Some(name) = line.strip_suffix("_begin") {
                block.push(name.to_owned());
                if block.last().is_some_and(|b| b == "point") {
                    pending_points.clear();
                }
                continue;
            }
            if let Some(name) = line.strip_suffix("_end") {
                if block.last().is_some_and(|b| b == name) {
                    block.pop();
                }
                continue;
            }
            let Some((key, value)) = line.split_once('=') else {
                continue;
            };
            let key = key.trim();
            let depth = block.len();
            let outer = block.first().map(String::as_str).unwrap_or("");
            match (outer, key) {
                ("initial_equipment", _) if depth == 1 => {
                    out.initial_equipment
                        .insert(key.to_owned(), bracketed_names(value));
                }
                ("minimum_stat", _) if depth == 1 => {
                    out.minimum_stat
                        .insert(key.to_owned(), stats(path, no + 1, value)?);
                }
                ("maximum_stat", _) if depth == 1 => {
                    out.maximum_stat
                        .insert(key.to_owned(), stats(path, no + 1, value)?);
                }
                ("recommended_stat", _) if depth == 1 => {
                    out.recommended_stat
                        .insert(key.to_owned(), stats(path, no + 1, value)?);
                }
                ("initial_start_point", "point") => {
                    pending_points.push(point(path, no + 1, value)?);
                }
                ("initial_start_point", "class") => {
                    for name in bracketed_names(value) {
                        out.initial_start_point.insert(name, pending_points.clone());
                    }
                }
                _ => {}
            }
        }
        Ok(out)
    }

    pub fn stat_triples(&self, class_name: &str) -> Option<[[i32; 3]; STATS]> {
        let min = self.minimum_stat.get(class_name)?;
        let max = self.maximum_stat.get(class_name)?;
        let rec = self.recommended_stat.get(class_name)?;
        let mut out = [[0i32; 3]; STATS];
        for (slot, file_index) in out.iter_mut().zip(WIRE_STAT_ORDER) {
            *slot = [max[file_index], rec[file_index], min[file_index]];
        }
        Some(out)
    }

    pub fn start_point(&self, class_name: &str, pick: usize) -> Option<Point> {
        let points = self.initial_start_point.get(class_name)?;
        if points.is_empty() {
            return None;
        }
        Some(points[pick % points.len()])
    }
}

#[cfg(test)]
mod tests {
    use super::*;

    const SAMPLE: &str = "\
initial_equipment_begin
\thuman_fighter={[falchion];[bronze_breastplate]}
\thuman_magician={[voodoo_doll]}
initial_equipment_end

initial_start_point_begin
\tpoint_begin
\t\tpoint={-71338;258271;-3104}
\t\tpoint={-71417;258270;-3104}
\t\t//comentario
\t\tclass={human_fighter}
\tpoint_end
\tpoint_begin
\t\tpoint={46045;41251;-3440}
\t\tclass={elf_fighter; elf_magician}
\tpoint_end
initial_start_point_end

minimum_stat_begin
\thuman_fighter={10;10;10;10;10;10}
minimum_stat_end

maximum_stat_begin
\thuman_fighter={70;70;70;70;70;70}
maximum_stat_end

recommended_stat_begin
\thuman_fighter={21;40;43;25;30;11}
recommended_stat_end
";

    #[test]
    fn the_initial_equipment_keeps_the_order_of_the_file() {
        let s = Setting::parse("sample", SAMPLE).unwrap();
        assert_eq!(
            s.initial_equipment.get("human_fighter").unwrap(),
            &["falchion", "bronze_breastplate"]
        );
        assert_eq!(
            s.initial_equipment.get("human_magician").unwrap(),
            &["voodoo_doll"]
        );
    }

    #[test]
    fn a_point_block_feeds_every_class_it_lists() {
        let s = Setting::parse("sample", SAMPLE).unwrap();
        assert_eq!(s.initial_start_point.get("human_fighter").unwrap().len(), 2);
        assert_eq!(
            s.start_point("human_fighter", 0),
            Some(Point {
                x: -71338,
                y: 258271,
                z: -3104
            })
        );
        assert_eq!(
            s.start_point("human_fighter", 3),
            Some(Point {
                x: -71417,
                y: 258270,
                z: -3104
            }),
            "the pick wraps around"
        );
        let elf = s.start_point("elf_magician", 0).unwrap();
        assert_eq!((elf.x, elf.y, elf.z), (46045, 41251, -3440));
        assert_eq!(s.start_point("orc_fighter", 0), None);
    }

    #[test]
    fn the_three_stat_blocks_land_in_their_own_maps() {
        let s = Setting::parse("sample", SAMPLE).unwrap();
        assert_eq!(s.minimum_stat.get("human_fighter").unwrap(), &[10; STATS]);
        assert_eq!(s.maximum_stat.get("human_fighter").unwrap(), &[70; STATS]);
        assert_eq!(
            s.recommended_stat.get("human_fighter").unwrap(),
            &[21, 40, 43, 25, 30, 11]
        );
    }

    #[test]
    fn the_wire_order_turns_the_file_order_into_str_dex_con_int_wit_men() {
        let named: Vec<&str> = WIRE_STAT_ORDER
            .iter()
            .map(|i| FILE_STAT_ORDER[*i])
            .collect();
        assert_eq!(named, ["STR", "DEX", "CON", "INT", "WIT", "MEN"]);
    }

    #[test]
    fn a_triple_is_max_recommended_min_per_stat() {
        let s = Setting::parse("sample", SAMPLE).unwrap();
        let t = s.stat_triples("human_fighter").unwrap();
        assert_eq!(t[0], [70, 40, 10], "STR: file index 1");
        assert_eq!(t[1], [70, 30, 10], "DEX: file index 4");
        assert_eq!(t[2], [70, 43, 10], "CON: file index 2");
        assert_eq!(t[3], [70, 21, 10], "INT: file index 0");
        assert_eq!(t[4], [70, 11, 10], "WIT: file index 5");
        assert_eq!(t[5], [70, 25, 10], "MEN: file index 3");
        assert!(s.stat_triples("orc_fighter").is_none());
    }

    #[test]
    fn the_nine_base_classes_line_up_with_their_ids_and_races() {
        assert_eq!(BASE_CLASS_KEYS.len(), BASE_CLASSES);
        assert_eq!(BASE_CLASS_IDS.len(), BASE_CLASSES);
        assert_eq!(BASE_CLASS_RACES.len(), BASE_CLASSES);
        assert_eq!(BASE_CLASS_IDS[0], 0);
        assert_eq!(BASE_CLASS_IDS[BASE_CLASSES - 1], 53);
        assert_eq!(BASE_CLASS_RACES, [0, 0, 1, 1, 2, 2, 3, 3, 4]);
    }

    #[test]
    fn a_short_stat_list_is_an_error_with_the_line() {
        let bad = "minimum_stat_begin\n\thuman_fighter={10;10}\nminimum_stat_end\n";
        let err = Setting::parse("sample", bad).unwrap_err();
        assert!(format!("{err}").contains("sample:2"), "{err}");
    }

    #[test]
    fn a_stat_that_is_not_a_number_is_an_error() {
        let bad = "maximum_stat_begin\n\thuman_fighter={70;70;70;70;70;x}\nmaximum_stat_end\n";
        assert!(Setting::parse("sample", bad).is_err());
    }
}

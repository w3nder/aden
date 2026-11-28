use crate::text::{Error, read_utf16};
use std::collections::HashMap;
use std::path::Path;

#[derive(Debug, Clone, Default)]
pub struct Spawn {
    pub definition: usize,
    pub npc_name: String,
    pub x: i32,
    pub y: i32,
    pub z: i32,
    pub heading: i32,
    pub total: i32,
    pub db_name: String,
    pub respawn: i32,
    pub respawn_rand: i32,
}

pub fn seconds_of(text: &str) -> i32 {
    let text = text.trim();
    let digits: String = text.chars().take_while(|c| c.is_ascii_digit()).collect();
    let Ok(value) = digits.parse::<i64>() else {
        return 0;
    };
    let unit = text[digits.len()..].trim().to_ascii_lowercase();
    let scale = if unit.starts_with("day") {
        86_400
    } else if unit.starts_with("hour") {
        3_600
    } else if unit.starts_with("min") {
        60
    } else {
        1
    };
    i32::try_from(value * scale).unwrap_or(i32::MAX)
}

#[derive(Debug, Clone, Default)]
pub struct Territory {
    vertices: Vec<[i32; 2]>,
    pub min_x: i32,
    pub max_x: i32,
    pub min_y: i32,
    pub max_y: i32,
    pub min_z: i32,
    pub max_z: i32,
}

#[derive(Debug, Clone, Default)]
pub struct Roaming {
    pub definition: usize,
    pub npc_name: String,
    pub total: i32,
    pub territory: String,
    pub respawn: i32,
    pub respawn_rand: i32,
}

#[derive(Debug, Clone, Default)]
pub struct SpawnAi {
    pub npc_name: String,
    pub class: String,
    pub parameters: Vec<(String, String)>,
    pub values: HashMap<String, crate::nasc::Value>,
    routes: HashMap<String, crate::nasc::Value>,
}

#[derive(Debug, Clone, Default)]
pub struct NpcPos {
    maker_areas: Vec<MakerArea>,
    maker_of: HashMap<usize, usize>,
    makers_by_name: HashMap<String, usize>,
    pub ai: HashMap<usize, SpawnAi>,
    pub spawns: Vec<Spawn>,
    pub territories: HashMap<String, Territory>,
    pub roaming: Vec<Roaming>,
}

#[derive(Debug, Clone)]
pub struct MakerArea {
    pub class: String,
    pub name: String,
    pub maximum: i32,
    pub definitions: Vec<MakerDefinition>,
    pub event_name: String,
    pub spawn_time: String,
    pub respawn_on_extinction: bool,
    pub parameters: Vec<(String, String)>,
    pub values: HashMap<String, crate::nasc::Value>,
    allowed: Vec<String>,
    excluded: Vec<String>,
}

#[derive(Debug, Clone)]
pub struct MakerDefinition {
    pub line: usize,
    pub nickname: String,
    pub db_name: String,
    pub total: i32,
    pub respawn: i32,
    pub respawn_rand: i32,
}

fn ai_parameters(fields: &[&str]) -> Vec<(String, String)> {
    value_of(fields, "ai_parameters")
        .into_iter()
        .flat_map(crate::dataset::split_braced)
        .filter_map(|entry| {
            entry
                .split_once('=')
                .map(|(key, text)| (unbracket(key).into(), unbracket(text).into()))
        })
        .collect()
}

fn territory_names(raw: &str) -> Vec<String> {
    raw.trim_matches(['{', '}'])
        .split(';')
        .map(unbracket)
        .filter(|name| !name.is_empty())
        .map(str::to_owned)
        .collect()
}

fn unbracket(value: &str) -> &str {
    value.trim().trim_start_matches('[').trim_end_matches(']')
}

fn ints(value: &str) -> Vec<i32> {
    let mut out = Vec::new();
    let mut digits = String::new();
    for ch in value.chars() {
        if ch.is_ascii_digit() || (ch == '-' && digits.is_empty()) {
            digits.push(ch);
        } else {
            if let Ok(n) = digits.parse::<i32>() {
                out.push(n);
            }
            digits.clear();
        }
    }
    if let Ok(n) = digits.parse::<i32>() {
        out.push(n);
    }
    out
}

fn value_of<'a>(fields: &[&'a str], key: &str) -> Option<&'a str> {
    for (i, field) in fields.iter().enumerate() {
        if let Some((k, v)) = field.split_once('=') {
            if k.trim() == key {
                return Some(v);
            }
        } else if *field == key && fields.get(i + 1) == Some(&"=") {
            return fields.get(i + 2).copied();
        }
    }
    None
}

fn waypoints(raw: &str, path: &str, line: usize) -> Result<crate::nasc::Value, Error> {
    let mut points = Vec::new();
    let mut remaining = raw
        .trim()
        .strip_prefix('{')
        .and_then(|s| s.strip_suffix('}'));
    let invalid = || Error::Parse {
        path: path.into(),
        line,
        msg: format!("invalid waypoint list {raw}"),
    };
    loop {
        let current = remaining.ok_or_else(invalid)?.trim();
        let (point, rest) = current
            .strip_prefix('(')
            .and_then(|s| s.split_once(')'))
            .ok_or_else(invalid)?;
        let mut values = point.split(';').map(|v| v.trim().parse::<i32>().ok());
        let coordinates = [
            values.next().flatten(),
            values.next().flatten(),
            values.next().flatten(),
        ];
        let [Some(x), Some(y), Some(z)] = coordinates else {
            return Err(invalid());
        };
        if values.next().is_some() {
            return Err(invalid());
        }
        points.push([x, y, z]);
        if rest.trim().is_empty() {
            break;
        }
        remaining = rest.trim_start().strip_prefix(';');
    }
    Ok(crate::nasc::Value::Waypoints(points.into()))
}

impl NpcPos {
    pub fn load(path: &Path) -> Result<Self, Error> {
        let text = read_utf16(path)?;
        Self::parse(&path.display().to_string(), &text)
    }

    pub fn parse(path: &str, text: &str) -> Result<Self, Error> {
        let mut out = Self::default();
        let mut maker = None;
        for (definition, raw) in text.lines().enumerate() {
            let line = raw.trim_start_matches('\u{feff}').trim();
            let tokens = crate::dataset::tokens(line);
            let fields: Vec<&str> = tokens.iter().map(String::as_str).collect();
            if fields.is_empty() {
                continue;
            }
            match fields[0] {
                "territory_begin" if fields.len() >= 3 => {
                    let n = ints(fields[2]);
                    if n.len() >= 8 && n.len().is_multiple_of(4) {
                        let xs: Vec<i32> = n.chunks(4).map(|c| c[0]).collect();
                        let ys: Vec<i32> = n.chunks(4).map(|c| c[1]).collect();
                        let zs: Vec<i32> = n.chunks(4).flat_map(|c| [c[2], c[3]]).collect();
                        out.territories.insert(
                            unbracket(fields[1]).to_owned(),
                            Territory {
                                vertices: n.chunks_exact(4).map(|c| [c[0], c[1]]).collect(),
                                min_x: xs.iter().copied().min().unwrap_or(0),
                                max_x: xs.iter().copied().max().unwrap_or(0),
                                min_y: ys.iter().copied().min().unwrap_or(0),
                                max_y: ys.iter().copied().max().unwrap_or(0),
                                min_z: zs.iter().copied().min().unwrap_or(0),
                                max_z: zs.iter().copied().max().unwrap_or(0),
                            },
                        );
                    }
                }
                "npcmaker_begin" | "npcmaker_ex_begin" if fields.len() >= 2 => {
                    maker = Some(out.maker_areas.len());
                    if let Some(name) = value_of(&fields, "name").map(unbracket)
                        && fields[0] == "npcmaker_ex_begin"
                    {
                        out.makers_by_name
                            .insert(name.to_owned(), out.maker_areas.len());
                    }
                    out.maker_areas.push(MakerArea {
                        class: if fields[0] == "npcmaker_ex_begin" {
                            value_of(&fields, "ai")
                                .map(unbracket)
                                .unwrap_or("default_maker")
                                .into()
                        } else {
                            String::new()
                        },
                        name: value_of(&fields, "name")
                            .map(unbracket)
                            .unwrap_or_default()
                            .into(),
                        maximum: value_of(&fields, "maximum_npc")
                            .and_then(|raw| raw.parse().ok())
                            .unwrap_or(0),
                        definitions: Vec::new(),
                        event_name: value_of(&fields, "event_name")
                            .map(unbracket)
                            .unwrap_or_default()
                            .into(),
                        spawn_time: value_of(&fields, "spawn_time").unwrap_or_default().into(),
                        respawn_on_extinction: value_of(&fields, "initial_spawn")
                            == Some("random3"),
                        parameters: ai_parameters(&fields),
                        values: HashMap::new(),
                        allowed: territory_names(fields[1]),
                        excluded: value_of(&fields, "banned_territory")
                            .map(territory_names)
                            .unwrap_or_default(),
                    });
                }
                "npcmaker_end" | "npcmaker_ex_end" => maker = None,
                "npc_begin" | "npc_ex_begin" if fields.len() >= 2 => {
                    if let Some(id) = maker {
                        out.maker_of.insert(definition, id);
                        out.maker_areas[id].definitions.push(MakerDefinition {
                            line: definition,
                            nickname: value_of(&fields, "nickname")
                                .map(unbracket)
                                .unwrap_or_default()
                                .into(),
                            db_name: value_of(&fields, "dbname")
                                .map(unbracket)
                                .unwrap_or_default()
                                .into(),
                            total: value_of(&fields, "total")
                                .and_then(|raw| raw.parse().ok())
                                .unwrap_or(1),
                            respawn: value_of(&fields, "respawn").map(seconds_of).unwrap_or(0),
                            respawn_rand: value_of(&fields, "respawn_rand")
                                .map(seconds_of)
                                .unwrap_or(0),
                        });
                    }
                    let name = unbracket(fields[1]).to_owned();
                    let ai = value_of(&fields, "ai").map(unbracket).unwrap_or("");
                    let mut config = SpawnAi {
                        npc_name: name.clone(),
                        class: ai.to_owned(),
                        ..SpawnAi::default()
                    };
                    if let Some(privates) = value_of(&fields, "Privates") {
                        config
                            .parameters
                            .push(("Privates".into(), unbracket(privates).to_owned()));
                    }
                    config.parameters.extend(ai_parameters(&fields));
                    if let Some(raw) = value_of(&fields, "WayPoints") {
                        if fields[0] == "npc_ex_begin" {
                            for entry in crate::dataset::split_braced(raw) {
                                let (key, points) =
                                    entry.split_once('=').ok_or_else(|| Error::Parse {
                                        path: path.into(),
                                        line: definition + 1,
                                        msg: "missing waypoint list name".into(),
                                    })?;
                                config.routes.insert(
                                    unbracket(key).into(),
                                    waypoints(points, path, definition + 1)?,
                                );
                            }
                        } else if let Some(raw_delays) = value_of(&fields, "WayPointDelays") {
                            config
                                .routes
                                .insert("WayPoints".into(), waypoints(raw, path, definition + 1)?);
                            let delays = crate::dataset::split_braced(raw_delays)
                                .iter()
                                .map(|value| seconds_of(value))
                                .collect();
                            config.routes.insert(
                                "WayPointDelays".into(),
                                crate::nasc::Value::WaypointDelays(delays),
                            );
                        }
                    }
                    if !config.class.is_empty()
                        || !config.parameters.is_empty()
                        || !config.routes.is_empty()
                    {
                        out.ai.insert(definition, config);
                    }
                    let total = value_of(&fields, "total")
                        .and_then(|v| v.trim().parse::<i32>().ok())
                        .unwrap_or(1);
                    let pos = value_of(&fields, "pos").unwrap_or("");
                    let n = ints(pos);
                    if n.len() >= 4 {
                        out.spawns.push(Spawn {
                            definition,
                            npc_name: name,
                            x: n[0],
                            y: n[1],
                            z: n[2],
                            heading: n[3],
                            total,
                            db_name: value_of(&fields, "dbname")
                                .map(|v| unbracket(v).to_owned())
                                .unwrap_or_default(),
                            respawn: value_of(&fields, "respawn").map(seconds_of).unwrap_or(0),
                            respawn_rand: value_of(&fields, "respawn_rand")
                                .map(seconds_of)
                                .unwrap_or(0),
                        });
                    } else if pos.trim() == "anywhere"
                        && let Some(territory) = maker
                            .and_then(|id| out.maker_areas[id].allowed.first())
                            .cloned()
                    {
                        out.roaming.push(Roaming {
                            definition,
                            npc_name: name,
                            total,
                            territory,
                            respawn: value_of(&fields, "respawn").map(seconds_of).unwrap_or(0),
                            respawn_rand: value_of(&fields, "respawn_rand")
                                .map(seconds_of)
                                .unwrap_or(0),
                        });
                    }
                }
                _ => {}
            }
        }
        Ok(out)
    }

    pub fn bind_ai_parameters(
        &mut self,
        script: &crate::nasc::Script,
        templates: &crate::npcdata::NpcData,
        tables: &[crate::Pch],
        report: &mut crate::npcdata::ParameterBindingReport,
    ) {
        for maker in &mut self.maker_areas {
            for (key, value) in &maker.parameters {
                report.bind(script, &maker.class, &mut maker.values, key, value, tables);
            }
        }
        for config in self.ai.values_mut() {
            let Some(npc) = templates.get(&config.npc_name) else {
                continue;
            };
            if config.class.is_empty() {
                config.class.clone_from(&npc.ai_class);
            }
            if config.class == npc.ai_class {
                config.values.clone_from(&npc.ai_values);
            } else {
                config.values.clear();
                for (key, value) in &npc.ai_params {
                    report.bind(
                        script,
                        &config.class,
                        &mut config.values,
                        key,
                        value,
                        tables,
                    );
                }
            }
            config.values.extend(config.routes.clone());
            for (key, value) in &config.parameters {
                report.bind(
                    script,
                    &config.class,
                    &mut config.values,
                    key,
                    value,
                    tables,
                );
            }
        }
    }

    pub fn ai_for<'a>(
        &'a self,
        definition: usize,
        template: &'a crate::npcdata::Npc,
    ) -> (&'a str, &'a HashMap<String, crate::nasc::Value>) {
        match self.ai.get(&definition) {
            Some(config) => (&config.class, &config.values),
            None => (&template.ai_class, &template.ai_values),
        }
    }

    pub fn makers(&self) -> &[MakerArea] {
        &self.maker_areas
    }

    pub fn named_maker(&self, name: &str) -> Option<usize> {
        self.makers_by_name.get(name).copied()
    }

    pub fn maker(&self, index: usize) -> Option<&MakerArea> {
        self.maker_areas.get(index)
    }

    pub fn maker_for(&self, definition: usize) -> Option<usize> {
        self.maker_of.get(&definition).copied()
    }

    pub fn maker_territories(&self, maker: usize) -> impl Iterator<Item = &Territory> {
        self.maker_areas
            .get(maker)
            .into_iter()
            .flat_map(|area| &area.allowed)
            .filter_map(|name| self.territories.get(name))
    }

    pub fn in_my_territory(&self, definition: usize, location: Option<[i32; 3]>) -> bool {
        let Some(area) = self
            .maker_of
            .get(&definition)
            .map(|id| &self.maker_areas[*id])
        else {
            return true;
        };
        let Some(location) = location else {
            return false;
        };
        let contains = |name: &String| {
            self.territories
                .get(name)
                .is_some_and(|territory| territory.contains(location))
        };
        !area.excluded.iter().any(contains) && area.allowed.iter().any(contains)
    }

    pub fn near(&self, x: i32, y: i32, range: i32) -> Vec<&Spawn> {
        let r = i64::from(range) * i64::from(range);
        self.spawns
            .iter()
            .filter(|s| {
                let dx = i64::from(s.x) - i64::from(x);
                let dy = i64::from(s.y) - i64::from(y);
                dx * dx + dy * dy <= r
            })
            .collect()
    }

    pub fn roaming_near(&self, x: i32, y: i32, range: i32) -> impl Iterator<Item = &Roaming> {
        let radius = f64::from(range).powi(2);
        self.roaming.iter().filter(move |spawn| {
            self.maker_for(spawn.definition).is_some_and(|maker| {
                self.maker_territories(maker).any(|t| {
                    let dx = f64::from(x) - f64::from(x.clamp(t.min_x, t.max_x));
                    let dy = f64::from(y) - f64::from(y.clamp(t.min_y, t.max_y));
                    dx * dx + dy * dy <= radius
                })
            })
        })
    }
}

impl Territory {
    pub fn contains(&self, [x, y, z]: [i32; 3]) -> bool {
        (self.min_z..=self.max_z).contains(&z) && self.contains_xy(f64::from(x), f64::from(y))
    }

    pub fn contains_xy(&self, x: f64, y: f64) -> bool {
        let mut inside = false;
        for (a, b) in self
            .vertices
            .iter()
            .zip(self.vertices.iter().cycle().skip(1))
        {
            let [ax, ay] = a.map(f64::from);
            let [bx, by] = b.map(f64::from);
            if (y > ay && y <= by) || (y > by && y <= ay) {
                let crossing = (bx - ax) * (y - ay) / (by - ay);
                if x - ax > crossing {
                    inside = !inside;
                }
            }
        }
        inside
    }

    pub fn vertices(&self) -> &[[i32; 2]] {
        &self.vertices
    }
}

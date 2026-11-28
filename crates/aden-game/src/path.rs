use crate::geo::{Geo, ZONE_X_MAX, ZONE_X_MIN, ZONE_Y_MAX, ZONE_Y_MIN, zone_x_of, zone_y_of};
use std::collections::{BinaryHeap, HashMap};
use std::fs::File;
use std::io::{BufRead, BufReader, Read, Seek, SeekFrom};
use std::path::Path;
use std::sync::Mutex;

pub const NODE_BYTES: usize = 44;
pub const NEIGHBOURS: usize = 8;
pub const SECTION_SIZE: i32 = 0x100;
pub const SECTIONS_PER_SIDE: usize = 128;
pub const ZONE_SPAN: i32 = 0x8000;
pub const ZONES_X: usize = 20;
pub const ZONES_Y: usize = 17;
pub const MAX_CLOSEST: usize = 16;
pub const STRAIGHT_PROBE: f64 = 8192.0;
pub const DEFAULT_VISIT_LIMIT: u32 = 400;
pub const NEAR_ZERO_SQUARED: f64 = 0.010_000_000_000_000_002;
pub const SAME_NODE_DISTANCE: f64 = 0.1;

#[derive(Debug, thiserror::Error)]
pub enum Error {
    #[error("{0}: {1}")]
    Io(String, #[source] std::io::Error),
    #[error("{0}: {1}")]
    Format(String, String),
}

#[derive(Debug, Clone, Copy, PartialEq, Eq, Default)]
pub struct Node {
    pub x: i32,
    pub y: i32,
    pub z: i32,
    pub neighbours: [u32; NEIGHBOURS],
}

impl Node {
    pub fn at(&self) -> [f64; 3] {
        [f64::from(self.x), f64::from(self.y), f64::from(self.z)]
    }

    pub fn distance_to(&self, other: &Node) -> f64 {
        let dx = f64::from(self.x - other.x);
        let dy = f64::from(self.y - other.y);
        let dz = f64::from(self.z - other.z);
        (dx * dx + dy * dy + dz * dz).sqrt()
    }
}

#[derive(Debug, Clone, Copy, PartialEq)]
pub enum Outcome {
    CanGo([f64; 3]),
    PathFound([f64; 3]),
    Failed,
}

struct Pending {
    node: u32,
    start: u32,
    depth: i32,
    distance: f64,
    bound: f64,
}

impl Pending {
    fn key(&self) -> f64 {
        self.distance + self.bound
    }
}

impl PartialEq for Pending {
    fn eq(&self, other: &Self) -> bool {
        self.key() == other.key()
    }
}

impl Eq for Pending {}

impl Ord for Pending {
    fn cmp(&self, other: &Self) -> std::cmp::Ordering {
        other.key().total_cmp(&self.key())
    }
}

impl PartialOrd for Pending {
    fn partial_cmp(&self, other: &Self) -> Option<std::cmp::Ordering> {
        Some(self.cmp(other))
    }
}

#[derive(Default)]
struct Visited {
    seen: HashMap<u32, f64>,
}

impl Visited {
    fn visit(&mut self, index: u32, distance: f64, update: bool) -> bool {
        match self.seen.get_mut(&index) {
            Some(known) => {
                if *known <= distance {
                    return false;
                }
                if update {
                    *known = distance;
                }
                true
            }
            None => {
                if update {
                    self.seen.insert(index, distance);
                }
                true
            }
        }
    }
}

#[derive(Debug)]
pub struct PathNodes {
    sections: Vec<u32>,
    max_index: u32,
    zones: usize,
    data: Mutex<File>,
}

fn section_slot(zone_x: i32, zone_y: i32, x: i32, y: i32) -> Option<usize> {
    if !(ZONE_X_MIN..=ZONE_X_MAX).contains(&zone_x) || !(ZONE_Y_MIN..=ZONE_Y_MAX).contains(&zone_y)
    {
        return None;
    }
    let zx = (zone_x - ZONE_X_MIN) as usize;
    let zy = (zone_y - ZONE_Y_MIN) as usize;
    let sx = ((x as u32) >> 8 & 0x7f) as usize;
    let sy = ((y as u32) >> 8 & 0x7f) as usize;
    Some(((zx * ZONES_Y + zy) * SECTIONS_PER_SIDE + sx) * SECTIONS_PER_SIDE + sy)
}

impl PathNodes {
    pub fn open(dir: &Path) -> Result<Self, Error> {
        let index_path = dir.join("pathnode.idx");
        let data_path = dir.join("pathnode.bin");
        let name = index_path.display().to_string();
        let file = File::open(&index_path).map_err(|e| Error::Io(name.clone(), e))?;
        let mut lines = BufReader::with_capacity(1 << 20, file).lines();
        let bad = |why: &str| Error::Format(name.clone(), why.to_owned());

        let mut max_index = 0u32;
        for line in lines.by_ref() {
            let line = line.map_err(|e| Error::Io(name.clone(), e))?;
            let line = line.trim();
            if line.is_empty() {
                continue;
            }
            let Some(rest) = line.strip_prefix("Total") else {
                return Err(bad("first line is not the total"));
            };
            let Some(value) = rest.split('=').nth(1) else {
                return Err(bad("the total has no value"));
            };
            max_index = value
                .trim()
                .parse()
                .map_err(|_| bad("the total is not a number"))?;
            break;
        }

        let mut sections = vec![0u32; ZONES_X * ZONES_Y * SECTIONS_PER_SIDE * SECTIONS_PER_SIDE];
        let mut accumulated = 0u32;
        let mut next = || -> Option<String> {
            for line in lines.by_ref() {
                let line = line.ok()?;
                let line = line.trim().to_owned();
                if !line.is_empty() {
                    return Some(line);
                }
            }
            None
        };

        // O numero de linhas de zona vem do arquivo, nao de um intervalo fixo: o
        // pathnode.idx do C4 traz 320 cabecalhos (Y de 10 a 25), enquanto o L2OFF162
        // percorre 17 linhas de Y. Quem manda e o arquivo.
        let mut zones = 0usize;
        let mut last: Option<(i32, i32)> = None;
        while let Some(header) = next() {
            let (zone, count) = parse_zone_header(&header).ok_or_else(|| {
                Error::Format(name.clone(), format!("bad zone header {header:?}"))
            })?;
            if !(ZONE_X_MIN..=ZONE_X_MAX).contains(&zone.0)
                || !(ZONE_Y_MIN..=ZONE_Y_MAX).contains(&zone.1)
            {
                return Err(Error::Format(
                    name.clone(),
                    format!("zone {zone:?} outside X 10..29, Y 10..26"),
                ));
            }
            if let Some(previous) = last
                && zone <= previous
            {
                return Err(Error::Format(
                    name.clone(),
                    format!("zone {zone:?} does not follow {previous:?}"),
                ));
            }
            last = Some(zone);
            zones += 1;
            let (map_x, map_y) = zone;
            let world_x = -0x50000 + (map_x - ZONE_X_MIN) * ZONE_SPAN;
            let world_y = -0x40000 + (map_y - ZONE_Y_MIN) * ZONE_SPAN;
            let zx = (map_x - ZONE_X_MIN) as usize;
            let zy = (map_y - ZONE_Y_MIN) as usize;
            if count == 0 {
                let value = accumulated << 8;
                for sx in 0..SECTIONS_PER_SIDE {
                    for sy in 0..SECTIONS_PER_SIDE {
                        sections[((zx * ZONES_Y + zy) * SECTIONS_PER_SIDE + sx)
                            * SECTIONS_PER_SIDE
                            + sy] = value;
                    }
                }
                continue;
            }
            let mut x = world_x;
            while x < world_x + ZONE_SPAN {
                let mut y = world_y;
                while y < world_y + ZONE_SPAN {
                    let row = next().ok_or_else(|| bad("section row missing"))?;
                    let mut parts = row.split_whitespace();
                    let file_x: i32 = parts
                        .next()
                        .and_then(|v| v.parse().ok())
                        .ok_or_else(|| bad("section row has no x"))?;
                    let file_y: i32 = parts
                        .next()
                        .and_then(|v| v.parse().ok())
                        .ok_or_else(|| bad("section row has no y"))?;
                    let found: i64 = parts
                        .next()
                        .and_then(|v| v.parse().ok())
                        .ok_or_else(|| bad("section row has no count"))?;
                    if file_x != x || file_y != y {
                        return Err(Error::Format(
                            name.clone(),
                            format!(
                                "section out of order: got ({file_x},{file_y}), wanted ({x},{y})"
                            ),
                        ));
                    }
                    let slot = section_slot(map_x, map_y, x, y)
                        .ok_or_else(|| bad("section outside the world"))?;
                    sections[slot] = ((accumulated + 1) << 8) | (found as u32 & 0xff);
                    accumulated = accumulated.wrapping_add(found as u32);
                    y += SECTION_SIZE;
                }
                x += SECTION_SIZE;
            }
        }
        if zones == 0 {
            return Err(bad("no zones in the index"));
        }

        let data_name = data_path.display().to_string();
        let data = File::open(&data_path).map_err(|e| Error::Io(data_name.clone(), e))?;
        let bytes = data
            .metadata()
            .map_err(|e| Error::Io(data_name.clone(), e))?
            .len();
        let wanted = (u64::from(max_index) + 1) * NODE_BYTES as u64;
        if bytes != wanted {
            return Err(Error::Format(
                data_name,
                format!(
                    "{bytes} bytes, but the index declares {max_index} nodes, that is {wanted}"
                ),
            ));
        }
        Ok(Self {
            sections,
            max_index,
            zones,
            data: Mutex::new(data),
        })
    }

    pub fn max_index(&self) -> u32 {
        self.max_index
    }

    pub fn zones(&self) -> usize {
        self.zones
    }

    pub fn node(&self, index: u32) -> Option<Node> {
        if index == 0 || index > self.max_index {
            return None;
        }
        let mut raw = [0u8; NODE_BYTES];
        let mut file = self.data.lock().ok()?;
        file.seek(SeekFrom::Start(u64::from(index) * NODE_BYTES as u64))
            .ok()?;
        file.read_exact(&mut raw).ok()?;
        let word = |at: usize| i32::from_le_bytes([raw[at], raw[at + 1], raw[at + 2], raw[at + 3]]);
        let mut neighbours = [0u32; NEIGHBOURS];
        for (slot, place) in neighbours.iter_mut().enumerate() {
            *place = word(12 + slot * 4) as u32;
        }
        Some(Node {
            x: word(0),
            y: word(4),
            z: word(8),
            neighbours,
        })
    }

    pub fn section(&self, x: i32, y: i32) -> Option<(u32, u32)> {
        let slot = section_slot(zone_x_of(x), zone_y_of(y), x, y)?;
        let packed = *self.sections.get(slot)?;
        let count = packed & 0xff;
        let offset = packed >> 8;
        if offset == 0 || offset > self.max_index {
            return None;
        }
        Some((offset, count))
    }

    fn closest(&self, geo: &Geo, position: [f64; 3], reverse: bool) -> Vec<u32> {
        let mut chosen = [0u32; MAX_CLOSEST];
        let mut distances = [f64::from(f32::MAX); MAX_CLOSEST];
        let centre_x = position[0] as i32;
        let centre_y = position[1] as i32;
        for x in [centre_x - SECTION_SIZE, centre_x, centre_x + SECTION_SIZE] {
            for y in [centre_y - SECTION_SIZE, centre_y, centre_y + SECTION_SIZE] {
                let Some((offset, count)) = self.section(x, y) else {
                    continue;
                };
                for step in 0..count {
                    let index = offset + step;
                    let Some(node) = self.node(index) else {
                        continue;
                    };
                    let angle = f64::from(node.y - centre_y).atan2(f64::from(node.x - centre_x));
                    #[allow(clippy::approx_constant)]
                    let sector = (8 - (angle / -3.141592 * 8.0) as i32).clamp(0, 15) as usize;
                    let at = node.at();
                    let squared = {
                        let dx = position[0] - at[0];
                        let dy = position[1] - at[1];
                        let dz = position[2] - at[2];
                        dx * dx + dy * dy + dz * dz
                    };
                    if squared <= NEAR_ZERO_SQUARED
                        || (chosen[sector] != 0 && distances[sector] * distances[sector] <= squared)
                    {
                        continue;
                    }
                    let reachable = if reverse {
                        !geo.move_straight(position, at, STRAIGHT_PROBE).blocked
                    } else {
                        !geo.move_straight(at, position, STRAIGHT_PROBE).blocked
                    };
                    if reachable {
                        chosen[sector] = index;
                        distances[sector] = squared.sqrt();
                    }
                }
            }
        }
        chosen.into_iter().filter(|index| *index != 0).collect()
    }

    pub fn find(
        &self,
        geo: &Geo,
        source: [f64; 3],
        destination: [f64; 3],
        visit_limit: u32,
    ) -> Outcome {
        let straight = geo.move_straight(source, destination, STRAIGHT_PROBE);
        if !straight.blocked {
            return Outcome::CanGo(straight.at);
        }

        let starts = self.closest(geo, source, true);
        let goals = self.closest(geo, destination, false);
        if starts.is_empty() || goals.is_empty() {
            return Outcome::Failed;
        }

        let distance_between = |a: [f64; 3], b: [f64; 3]| {
            let dx = a[0] - b[0];
            let dy = a[1] - b[1];
            let dz = a[2] - b[2];
            (dx * dx + dy * dy + dz * dz).sqrt()
        };

        let mut visited = Visited::default();
        let mut queue: BinaryHeap<Pending> = BinaryHeap::new();
        for index in &starts {
            let Some(node) = self.node(*index) else {
                continue;
            };
            let at = node.at();
            let distance = distance_between(source, at);
            queue.push(Pending {
                node: *index,
                start: *index,
                depth: 1,
                distance,
                bound: distance_between(destination, at),
            });
            visited.visit(*index, distance, true);
        }

        let mut visits = 0u32;
        while let Some(current) = queue.pop() {
            visits += 1;
            if visits > visit_limit {
                break;
            }
            if goals.contains(&current.node) {
                let Some(start) = self.node(current.start) else {
                    return Outcome::Failed;
                };
                return Outcome::PathFound(start.at());
            }
            let Some(here) = self.node(current.node) else {
                continue;
            };
            for neighbour in here.neighbours {
                if neighbour == 0 {
                    break;
                }
                let Some(node) = self.node(neighbour) else {
                    continue;
                };
                let at = node.at();
                if current.depth == 1 {
                    let distance = distance_between(source, at);
                    if !visited.visit(neighbour, distance, false) {
                        continue;
                    }
                    if distance > SAME_NODE_DISTANCE
                        && !geo.move_straight(source, at, STRAIGHT_PROBE).blocked
                    {
                        visited.visit(neighbour, distance, true);
                        queue.push(Pending {
                            node: neighbour,
                            start: neighbour,
                            depth: 1,
                            distance,
                            bound: distance_between(destination, at),
                        });
                        continue;
                    }
                }
                let distance = current.distance + here.distance_to(&node);
                if !visited.visit(neighbour, distance, true) {
                    continue;
                }
                queue.push(Pending {
                    node: neighbour,
                    start: current.start,
                    depth: current.depth + 1,
                    distance,
                    bound: distance_between(destination, at),
                });
            }
        }
        Outcome::Failed
    }
}

fn parse_zone_header(line: &str) -> Option<((i32, i32), i64)> {
    let inside = line.split_once('(')?.1;
    let (pair, rest) = inside.split_once(')')?;
    let (x, y) = pair.split_once(',')?;
    let count = rest.split_once('[')?.1.split_once(']')?.0;
    Some((
        (x.trim().parse().ok()?, y.trim().parse().ok()?),
        count.trim().parse().ok()?,
    ))
}

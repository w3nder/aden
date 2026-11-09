use std::collections::HashMap;
use std::io::Read;
use std::path::{Path, PathBuf};
use std::sync::{Arc, RwLock};

pub const CELL_SIZE: i32 = 16;
pub const SECTOR_CELLS: i32 = 8;
pub const ZONE_SECTORS: usize = 256;
pub const SECTORS_PER_ZONE: usize = ZONE_SECTORS * ZONE_SECTORS;
pub const CELLS_PER_SECTOR: usize = 64;

pub const ZONE_X_MIN: i32 = 10;
pub const ZONE_X_MAX: i32 = 29;
pub const ZONE_Y_MIN: i32 = 10;
pub const ZONE_Y_MAX: i32 = 26;

pub const WORLD_X_BIAS: u32 = 0x50000;
pub const WORLD_Y_BIAS: u32 = 0x40000;
pub const GRID_X_OFFSET: u32 = 0x4fff8;
pub const GRID_Y_OFFSET: u32 = 0x3fff8;

pub const HEIGHT_MASK: u16 = 0xfff0;
pub const OPEN_MASK: u16 = 0x000f;
pub const DIRECTION_MASKS: [u16; 4] = [0x0001, 0x0002, 0x0004, 0x0008];
pub const BASE_CELL_BIAS: i32 = 26;
pub const ARRIVAL_HEIGHT_LIMIT: i32 = 48;
pub const SETTLE_PROBE_UP: i32 = 0x20;
pub const SETTLE_TOLERANCE: i32 = 0x20;
pub const SETTLE_NUDGE: i32 = 0x10;
pub const NEAR_GROUND_DROP: i32 = 512;
pub const NEAR_GROUND_RISE: i32 = 256;
pub const STEP_REDUCE: f64 = 0.125;
pub const MIN_STEP_SQUARED: f64 = 0.5;

pub const DIR_EAST: usize = 0;
pub const DIR_WEST: usize = 1;
pub const DIR_SOUTH: usize = 2;
pub const DIR_NORTH: usize = 3;

pub const FLAG_FLAT: u8 = 3;
pub const FLAG_SIMPLE: u8 = 2;
pub const FLAG_COMPLEX: u8 = 0;

#[derive(Debug, thiserror::Error)]
pub enum Error {
    #[error("{0}: {1}")]
    Io(String, #[source] std::io::Error),
    #[error("{0}: {1}")]
    Format(String, String),
}

fn shift_world(value: i32, bias: u32, shift: u32) -> i32 {
    ((value as u32).wrapping_add(bias) as i32) >> shift
}

pub fn zone_x_of(x: i32) -> i32 {
    shift_world(x, WORLD_X_BIAS, 15) + ZONE_X_MIN
}

pub fn zone_y_of(y: i32) -> i32 {
    shift_world(y, WORLD_Y_BIAS, 15) + ZONE_Y_MIN
}

pub fn sector_x_of(x: i32) -> i32 {
    shift_world(x, WORLD_X_BIAS, 7) & 0xff
}

pub fn sector_y_of(y: i32) -> i32 {
    shift_world(y, WORLD_Y_BIAS, 7) & 0xff
}

pub fn cell_x_of(x: i32) -> i32 {
    shift_world(x, WORLD_X_BIAS, 4) & 7
}

pub fn cell_y_of(y: i32) -> i32 {
    shift_world(y, WORLD_Y_BIAS, 4) & 7
}

pub fn grid_x_of(x: i32) -> i32 {
    shift_world(x, WORLD_X_BIAS, 4)
}

pub fn grid_y_of(y: i32) -> i32 {
    shift_world(y, WORLD_Y_BIAS, 4)
}

pub fn grid_center_x(grid_x: i32) -> i32 {
    (grid_x as u32)
        .wrapping_mul(CELL_SIZE as u32)
        .wrapping_sub(GRID_X_OFFSET) as i32
}

pub fn grid_center_y(grid_y: i32) -> i32 {
    (grid_y as u32)
        .wrapping_mul(CELL_SIZE as u32)
        .wrapping_sub(GRID_Y_OFFSET) as i32
}

pub fn cell_height(data: i16) -> i32 {
    i32::from(((data as u16) & HEIGHT_MASK) as i16) / 2
}

pub fn flat_cell(source_height: i16) -> i16 {
    (((source_height as u16) << 1 & HEIGHT_MASK) | OPEN_MASK) as i16
}

pub fn open_toward(data: i16, direction: usize) -> bool {
    let mask = DIRECTION_MASKS[direction];
    (data as u16) & mask == mask
}

#[derive(Debug, Clone, Copy, Default)]
pub struct Sector {
    pub flag: u8,
    pub default_cell: i16,
    pub num_cell: i16,
    pub cell_segment: i32,
    pub cell_offset_index: i32,
}

impl Sector {
    pub fn first_cell_index(&self, cell_x: i32, cell_y: i32, offsets: &[i16]) -> i32 {
        if self.flag & 1 != 0 {
            return 0;
        }
        if self.flag & 2 != 0 {
            return self
                .cell_segment
                .wrapping_add(cell_x.wrapping_mul(SECTOR_CELLS))
                .wrapping_add(cell_y);
        }
        if cell_x == 0 && cell_y == 0 {
            return self.cell_segment;
        }
        let at = self.cell_offset_index + cell_x * SECTOR_CELLS + cell_y - 1;
        let value = offsets.get(at as usize).copied().unwrap_or(0);
        self.cell_segment.wrapping_add(i32::from(value))
    }

    pub fn last_cell_index(&self, cell_x: i32, cell_y: i32, offsets: &[i16]) -> i32 {
        if self.flag & 1 != 0 {
            return 0;
        }
        if self.flag & 2 != 0 {
            return self
                .cell_segment
                .wrapping_add(cell_x.wrapping_mul(SECTOR_CELLS))
                .wrapping_add(cell_y)
                .wrapping_add(1);
        }
        let at = self.cell_offset_index + cell_x * SECTOR_CELLS + cell_y;
        let value = offsets.get(at as usize).copied().unwrap_or(0);
        self.cell_segment.wrapping_add(i32::from(value))
    }
}

#[derive(Debug)]
pub struct Zone {
    pub x: u8,
    pub y: u8,
    pub sectors: Vec<Sector>,
    pub cells: Vec<i16>,
    pub cell_offsets: Vec<i16>,
}

impl Zone {
    pub fn sector(&self, sector_x: i32, sector_y: i32) -> Option<&Sector> {
        let at = sector_x as usize * ZONE_SECTORS + sector_y as usize;
        self.sectors.get(at)
    }

    pub fn base_cell_in(&self, sector: &Sector, x: i32, y: i32, z: i32) -> Option<i16> {
        if sector.flag & 1 != 0 {
            return Some(sector.default_cell);
        }
        let cell_x = cell_x_of(x);
        let cell_y = cell_y_of(y);
        let mut first = sector.first_cell_index(cell_x, cell_y, &self.cell_offsets);
        let last = sector.last_cell_index(cell_x, cell_y, &self.cell_offsets);
        let wanted = z.wrapping_add(BASE_CELL_BIAS);
        loop {
            let current = *self.cells.get(first as usize)?;
            first += 1;
            if last <= first {
                return Some(current);
            }
            if wanted >= cell_height(current) {
                return Some(current);
            }
        }
    }

    pub fn base_cell(&self, x: i32, y: i32, z: i32) -> Option<i16> {
        let sector = *self.sector(sector_x_of(x), sector_y_of(y))?;
        self.base_cell_in(&sector, x, y, z)
    }

    pub fn find_ground(&self, x: i32, y: i32, z: i32) -> Option<i32> {
        let sector = *self.sector(sector_x_of(x), sector_y_of(y))?;
        if sector.flag & 1 != 0 {
            return Some(cell_height(sector.default_cell));
        }
        self.base_cell_in(&sector, x, y, z).map(cell_height)
    }

    pub fn find_near_ground(&self, x: i32, y: i32, z: i32) -> Option<i32> {
        let sector = *self.sector(sector_x_of(x), sector_y_of(y))?;
        if sector.flag & 1 != 0 {
            return Some(cell_height(sector.default_cell));
        }
        let cell_x = cell_x_of(x);
        let cell_y = cell_y_of(y);
        let first = sector.first_cell_index(cell_x, cell_y, &self.cell_offsets);
        let last = sector.last_cell_index(cell_x, cell_y, &self.cell_offsets);
        if last - first < 2 {
            return self.cells.get(first as usize).copied().map(cell_height);
        }
        let mut scan = first;
        let mut at;
        let mut cell;
        loop {
            at = scan;
            cell = *self.cells.get(at as usize)?;
            let next = at + 1;
            if last <= next {
                break;
            }
            scan = next;
            if z + BASE_CELL_BIAS >= cell_height(cell) {
                break;
            }
        }
        let mut height = cell_height(cell);
        if z - height > NEAR_GROUND_DROP && at - 1 >= first {
            let upper = cell_height(*self.cells.get((at - 1) as usize)?);
            if upper - z < NEAR_GROUND_RISE {
                height = upper;
            }
        }
        Some(height)
    }

    pub fn parse(name: &str, bytes: &[u8]) -> Result<Self, Error> {
        let bad = |why: &str| Error::Format(name.to_owned(), why.to_owned());
        if bytes.len() < 18 {
            return Err(bad("shorter than the 18 byte header"));
        }
        let read16 = |at: usize| i16::from_le_bytes([bytes[at], bytes[at + 1]]);
        let read32 = |at: usize| {
            i32::from_le_bytes([bytes[at], bytes[at + 1], bytes[at + 2], bytes[at + 3]])
        };
        let zone_x = bytes[0];
        let zone_y = bytes[1];
        let declared_cells = read32(6);
        let declared_non_complex = read32(10);
        let declared_flat = read32(14);
        if i32::from(zone_x) < ZONE_X_MIN
            || i32::from(zone_x) > ZONE_X_MAX
            || i32::from(zone_y) < ZONE_Y_MIN
            || i32::from(zone_y) > ZONE_Y_MAX
        {
            return Err(bad("zone coordinates out of range"));
        }
        if declared_cells < 0
            || !(0..=SECTORS_PER_ZONE as i32).contains(&declared_non_complex)
            || declared_flat < 0
            || declared_flat > declared_non_complex
        {
            return Err(bad("header counts out of range"));
        }

        let complex_sectors = SECTORS_PER_ZONE as i32 - declared_non_complex;
        let mut out = Self {
            x: zone_x,
            y: zone_y,
            sectors: Vec::with_capacity(SECTORS_PER_ZONE),
            cells: vec![0i16; declared_cells as usize],
            cell_offsets: vec![0i16; complex_sectors as usize * CELLS_PER_SECTOR],
        };

        let mut at = 18usize;
        let mut cells_used = 0usize;
        let mut offsets_used = 0usize;
        let mut flat = 0i32;
        let mut non_complex = 0i32;
        for _ in 0..SECTORS_PER_ZONE {
            if at + 2 > bytes.len() {
                return Err(bad("sector table truncated"));
            }
            let count = read16(at);
            at += 2;
            let mut sector = Sector {
                num_cell: count,
                cell_segment: cells_used as i32,
                cell_offset_index: offsets_used as i32,
                ..Sector::default()
            };
            if count == 0 {
                if at + 4 > bytes.len() {
                    return Err(bad("flat sector truncated"));
                }
                sector.flag = FLAG_FLAT;
                sector.default_cell = flat_cell(read16(at));
                at += 4;
                flat += 1;
                non_complex += 1;
            } else if count == CELLS_PER_SECTOR as i16 {
                if at + CELLS_PER_SECTOR * 2 > bytes.len() {
                    return Err(bad("simple sector truncated"));
                }
                if cells_used + CELLS_PER_SECTOR > out.cells.len() {
                    return Err(bad("simple sector cells exceed the header"));
                }
                sector.flag = FLAG_SIMPLE;
                for cell in 0..CELLS_PER_SECTOR {
                    out.cells[cells_used + cell] = read16(at + cell * 2);
                }
                at += CELLS_PER_SECTOR * 2;
                cells_used += CELLS_PER_SECTOR;
                non_complex += 1;
            } else if count > 0 {
                sector.flag = FLAG_COMPLEX;
                let mut sector_cells = 0usize;
                for _ in 0..CELLS_PER_SECTOR {
                    if at + 2 > bytes.len() {
                        return Err(bad("layer table truncated"));
                    }
                    let layers = read16(at);
                    at += 2;
                    if layers < 0 {
                        return Err(bad("negative layer count"));
                    }
                    let layers = layers as usize;
                    if at + layers * 2 > bytes.len()
                        || cells_used + sector_cells + layers > out.cells.len()
                    {
                        return Err(bad("layer count out of range"));
                    }
                    for layer in 0..layers {
                        out.cells[cells_used + sector_cells + layer] = read16(at + layer * 2);
                    }
                    at += layers * 2;
                    sector_cells += layers;
                    if offsets_used >= out.cell_offsets.len() {
                        return Err(bad("complex sector offsets exceed the header"));
                    }
                    out.cell_offsets[offsets_used] = sector_cells as i16;
                    offsets_used += 1;
                }
                if sector_cells != count as usize {
                    return Err(bad("complex sector cell total mismatch"));
                }
                cells_used += sector_cells;
            } else {
                return Err(bad("negative sector cell count"));
            }
            out.sectors.push(sector);
        }

        if at != bytes.len()
            || cells_used != out.cells.len()
            || non_complex != declared_non_complex
            || flat != declared_flat
            || offsets_used != out.cell_offsets.len()
        {
            return Err(bad("totals or file length mismatch"));
        }
        Ok(out)
    }
}

#[derive(Debug, Clone, Copy, PartialEq, Default)]
pub struct Walk {
    pub at: [f64; 3],
    pub exhausted: bool,
    pub travelled: f64,
    pub blocked: bool,
}

#[derive(Debug, Default)]
pub struct Geo {
    dir: PathBuf,
    files: HashMap<(u8, u8), PathBuf>,
    zones: RwLock<HashMap<(u8, u8), Option<Arc<Zone>>>>,
}

impl Geo {
    pub fn open(dir: &Path) -> Result<Self, Error> {
        let index = dir.join("geo_index.txt");
        let mut text = String::new();
        std::fs::File::open(&index)
            .and_then(|mut f| f.read_to_string(&mut text))
            .map_err(|e| Error::Io(index.display().to_string(), e))?;
        let mut files = HashMap::new();
        for name in text.split_whitespace().skip(1) {
            let path = dir.join(name);
            if !path.exists() {
                continue;
            }
            let Some((zx, zy)) = zone_of_name(name) else {
                continue;
            };
            files.insert((zx, zy), path);
        }
        Ok(Self {
            dir: dir.to_owned(),
            files,
            zones: RwLock::new(HashMap::new()),
        })
    }

    pub fn directory(&self) -> &Path {
        &self.dir
    }

    pub fn known_zones(&self) -> usize {
        self.files.len()
    }

    pub fn loaded_zones(&self) -> usize {
        self.zones
            .read()
            .map(|z| z.values().filter(|v| v.is_some()).count())
            .unwrap_or(0)
    }

    pub fn zone(&self, zone_x: i32, zone_y: i32) -> Option<Arc<Zone>> {
        if !(ZONE_X_MIN..=ZONE_X_MAX).contains(&zone_x)
            || !(ZONE_Y_MIN..=ZONE_Y_MAX).contains(&zone_y)
        {
            return None;
        }
        let key = (zone_x as u8, zone_y as u8);
        if let Some(found) = self.zones.read().ok()?.get(&key) {
            return found.clone();
        }
        let loaded = self.load(key);
        let mut zones = self.zones.write().ok()?;
        zones.insert(key, loaded.clone());
        loaded
    }

    fn load(&self, key: (u8, u8)) -> Option<Arc<Zone>> {
        let path = self.files.get(&key)?;
        let name = path
            .file_name()
            .map(|n| n.to_string_lossy().into_owned())
            .unwrap_or_default();
        let bytes = match std::fs::read(path) {
            Ok(bytes) => bytes,
            Err(e) => {
                log::error!("geo {name}: {e}");
                return None;
            }
        };
        match Zone::parse(&name, &bytes) {
            Ok(zone) => Some(Arc::new(zone)),
            Err(e) => {
                log::error!("geo {e}");
                None
            }
        }
    }

    pub fn base_cell(&self, x: i32, y: i32, z: i32) -> Option<i16> {
        self.zone(zone_x_of(x), zone_y_of(y))?.base_cell(x, y, z)
    }

    pub fn ground(&self, x: i32, y: i32, z: i32) -> Option<i32> {
        self.zone(zone_x_of(x), zone_y_of(y))?.find_ground(x, y, z)
    }

    /// Reconcilia uma posicao relatada com o chao, no padrao do UserSocket.cpp:5064:
    /// sonda o chao em (x, y, z + 0x20) e aceita se cair dentro de 0x20 do z
    /// relatado; senao tenta os quatro vizinhos a mais ou menos 0x10 e pega o
    /// primeiro que caiba. Devolve None quando nenhum cabe, que e o caso em que o
    /// servidor oficial mantem a posicao relatada como esta.
    pub fn settle(&self, x: i32, y: i32, z: i32) -> Option<[i32; 3]> {
        let query = z.wrapping_add(SETTLE_PROBE_UP);
        let fits = |ground: i32| (ground - z).abs() < SETTLE_TOLERANCE;
        if let Some(ground) = self.ground(x, y, query) {
            if fits(ground) {
                return Some([x, y, ground]);
            }
        }
        for (dx, dy) in [
            (SETTLE_NUDGE, 0),
            (-SETTLE_NUDGE, 0),
            (0, SETTLE_NUDGE),
            (0, -SETTLE_NUDGE),
        ] {
            let (nx, ny) = (x.wrapping_add(dx), y.wrapping_add(dy));
            if let Some(ground) = self.ground(nx, ny, query) {
                if fits(ground) {
                    return Some([nx, ny, ground]);
                }
            }
        }
        None
    }

    pub fn near_ground(&self, x: i32, y: i32, z: i32) -> Option<i32> {
        self.zone(zone_x_of(x), zone_y_of(y))?
            .find_near_ground(x, y, z)
    }

    fn next_cell(&self, current: i16, direction: usize, x: i32, y: i32, z: i32) -> Option<i16> {
        if !open_toward(current, direction) {
            return None;
        }
        let zone = self.zone(zone_x_of(x), zone_y_of(y))?;
        let sector = *zone.sector(sector_x_of(x), sector_y_of(y))?;
        zone.base_cell_in(&sector, x, y, z)
    }

    pub fn move_straight(&self, source: [f64; 3], destination: [f64; 3], distance: f64) -> Walk {
        let mut out = Walk {
            at: source,
            ..Walk::default()
        };
        let mut step = [
            destination[0] - source[0],
            destination[1] - source[1],
            destination[2] - source[2],
        ];
        let direction_x = if step[0] <= 0.0 { DIR_WEST } else { DIR_EAST };
        let direction_y = if step[1] <= 0.0 { DIR_NORTH } else { DIR_SOUTH };
        step[2] = 0.0;
        if step[0] * step[0] + step[1] * step[1] < 1e-6 {
            let same = self.base_cell(source[0] as i32, source[1] as i32, source[2] as i32)
                == self.base_cell(
                    destination[0] as i32,
                    destination[1] as i32,
                    destination[2] as i32,
                );
            out.blocked = !same;
            return out;
        }

        let length = (step[0] * step[0] + step[1] * step[1] + step[2] * step[2]).sqrt();
        step = [
            step[0] / length * f64::from(CELL_SIZE),
            step[1] / length * f64::from(CELL_SIZE),
            step[2] / length * f64::from(CELL_SIZE),
        ];

        let Some(mut current_cell) =
            self.base_cell(source[0] as i32, source[1] as i32, source[2] as i32)
        else {
            out.blocked = true;
            return out;
        };

        let mut current = source;
        let mut grid_x = grid_x_of(source[0] as i32);
        let mut grid_y = grid_y_of(source[1] as i32);
        let mut step_squared = step[0] * step[0] + step[1] * step[1];
        let mut reached = false;
        let mut reduced = false;

        while out.travelled < distance && !reached {
            if !reduced && distance - out.travelled < f64::from(CELL_SIZE) {
                let original = step;
                step = [
                    step[0] * STEP_REDUCE,
                    step[1] * STEP_REDUCE,
                    step[2] * STEP_REDUCE,
                ];
                step_squared = step[0] * step[0] + step[1] * step[1];
                if step_squared < MIN_STEP_SQUARED {
                    step = original;
                    step_squared = step[0] * step[0] + step[1] * step[1];
                }
                reduced = true;
            }

            let planar = {
                let dx = current[0] - destination[0];
                let dy = current[1] - destination[1];
                dx * dx + dy * dy
            };
            let candidate = if step_squared <= planar {
                [
                    current[0] + step[0],
                    current[1] + step[1],
                    current[2] + step[2],
                ]
            } else {
                reached = true;
                step = [
                    destination[0] - current[0],
                    destination[1] - current[1],
                    destination[2] - current[2],
                ];
                step_squared = planar;
                destination
            };

            let next_grid_x = grid_x_of(candidate[0] as i32);
            let next_grid_y = grid_y_of(candidate[1] as i32);
            let delta_x = (grid_x - next_grid_x).abs();
            let delta_y = (grid_y - next_grid_y).abs();

            let next_cell = match (delta_x, delta_y) {
                (0, 0) => Some(current_cell),
                (1, 0) => self.next_cell(
                    current_cell,
                    direction_x,
                    grid_center_x(next_grid_x),
                    grid_center_y(grid_y),
                    cell_height(current_cell),
                ),
                (0, 1) => self.next_cell(
                    current_cell,
                    direction_y,
                    grid_center_x(grid_x),
                    grid_center_y(next_grid_y),
                    cell_height(current_cell),
                ),
                (1, 1) => self.diagonal(
                    current_cell,
                    direction_x,
                    direction_y,
                    grid_x,
                    grid_y,
                    next_grid_x,
                    next_grid_y,
                ),
                _ => None,
            };

            let Some(next_cell) = next_cell else {
                out.at = current;
                out.blocked = true;
                return out;
            };

            out.travelled += step_squared.sqrt();
            current = candidate;
            current[2] = f64::from(cell_height(next_cell));
            current_cell = next_cell;
            grid_x = next_grid_x;
            grid_y = next_grid_y;
        }

        if reached {
            let delta = (cell_height(current_cell) - destination[2] as i32).abs();
            if delta > ARRIVAL_HEIGHT_LIMIT {
                out.exhausted = true;
                out.at = current;
                out.blocked = true;
                return out;
            }
        } else {
            out.exhausted = true;
        }
        out.at = current;
        out
    }

    #[allow(clippy::too_many_arguments)]
    fn diagonal(
        &self,
        current_cell: i16,
        direction_x: usize,
        direction_y: usize,
        grid_x: i32,
        grid_y: i32,
        next_grid_x: i32,
        next_grid_y: i32,
    ) -> Option<i16> {
        if !open_toward(current_cell, direction_x) || !open_toward(current_cell, direction_y) {
            return None;
        }
        let through_x = self.next_cell(
            current_cell,
            direction_x,
            grid_center_x(next_grid_x),
            grid_center_y(grid_y),
            cell_height(current_cell),
        )?;
        self.next_cell(
            through_x,
            direction_y,
            grid_center_x(next_grid_x),
            grid_center_y(next_grid_y),
            cell_height(through_x),
        )?;
        let through_y = self.next_cell(
            current_cell,
            direction_y,
            grid_center_x(grid_x),
            grid_center_y(next_grid_y),
            cell_height(current_cell),
        )?;
        self.next_cell(
            through_y,
            direction_x,
            grid_center_x(next_grid_x),
            grid_center_y(next_grid_y),
            cell_height(through_y),
        )
    }
}

fn zone_of_name(name: &str) -> Option<(u8, u8)> {
    let stem = name.split('_').collect::<Vec<_>>();
    if stem.len() < 2 {
        return None;
    }
    Some((stem[0].parse().ok()?, stem[1].parse().ok()?))
}

use crate::geo::{Geo, OPEN_MASK, zone_x_of, zone_y_of};
use aden_script::npcpos::{NpcPos, Territory};
use std::collections::HashMap;
use std::sync::{Arc, Mutex, OnceLock};

type MakerPoints = Arc<OnceLock<Vec<[i32; 3]>>>;

#[derive(Debug, Clone, Default)]
pub struct SpawnPoints {
    makers: Arc<Mutex<HashMap<usize, MakerPoints>>>,
}

impl SpawnPoints {
    pub fn pick(
        &self,
        spawns: &NpcPos,
        definition: usize,
        geo: &Geo,
        mut draw: impl FnMut() -> u32,
    ) -> Option<[i32; 3]> {
        let maker = spawns.maker_for(definition)?;
        let cache = self.makers.lock().ok()?.entry(maker).or_default().clone();
        let points = cache.get_or_init(|| {
            let areas: Vec<_> = spawns.maker_territories(maker).collect();
            maker_positions(&areas, geo, &mut draw)
        });
        if points.is_empty() {
            None
        } else {
            Some(points[draw() as usize % points.len()])
        }
    }
}

fn vacant(geo: &Geo, at: [i32; 3]) -> bool {
    let [x, y, z] = at;
    let here = at.map(f64::from);
    geo.base_cell(x, y, z)
        .is_some_and(|cell| cell as u16 & OPEN_MASK == OPEN_MASK)
        && [[100, 0], [-100, 0], [0, 100], [0, -100]]
            .into_iter()
            .all(|[dx, dy]| {
                let Some(nx) = x.checked_add(dx) else {
                    return false;
                };
                let Some(ny) = y.checked_add(dy) else {
                    return false;
                };
                let Some(nz) = geo.ground(nx, ny, z) else {
                    return false;
                };
                !geo.move_straight(here, [nx, ny, nz].map(f64::from), 100.0)
                    .blocked
            })
}

fn maker_positions(
    areas: &[&Territory],
    geo: &Geo,
    draw: &mut impl FnMut() -> u32,
) -> Vec<[i32; 3]> {
    let mut points = Vec::new();
    if areas.is_empty()
        || areas.iter().flat_map(|t| t.vertices()).any(|&[x, y]| {
            let zx = zone_x_of(x);
            let zy = zone_y_of(y);
            !(10..=29).contains(&zx) || !(10..=25).contains(&zy) || geo.zone(zx, zy).is_none()
        })
    {
        return points;
    }
    for &t in areas {
        let step_x = ((i64::from(t.max_x) - i64::from(t.min_x)) / 20).max(1) as usize;
        let step_y = ((i64::from(t.max_y) - i64::from(t.min_y)) / 20).max(1) as usize;
        for x in (t.min_x..t.max_x).step_by(step_x) {
            for y in (t.min_y..t.max_y).step_by(step_y) {
                if let Some(z) = geo.ground(x, y, t.max_z)
                    && t.contains([x, y, z])
                    && vacant(geo, [x, y, z])
                {
                    points.push([x, y, z]);
                }
            }
        }
    }
    if !points.is_empty() {
        return points;
    }
    for &t in areas {
        let middle_z = ((i64::from(t.min_z) + i64::from(t.max_z)) / 2) as i32;
        if let Some([x, y]) = vertex_average(t, || 1.0)
            && t.contains_xy(x, y)
            && let Some(z) = geo.ground(x as i32, y as i32, middle_z)
        {
            points.push([x as i32, y as i32, z]);
        }
    }
    for _ in 0..50 {
        if points.len() >= 25 {
            break;
        }
        let t = areas[draw() as usize % areas.len()];
        if let Some([x, y]) = vertex_average(t, || (f64::from(draw()) / 32767.0).powi(2))
            && t.contains_xy(x, y)
            && let Some(z) = geo.ground(x as i32, y as i32, t.max_z)
            && (t.min_z..=t.max_z).contains(&z)
        {
            points.push([x as i32, y as i32, z]);
        }
    }
    points
}

fn vertex_average(t: &Territory, mut weight: impl FnMut() -> f64) -> Option<[f64; 2]> {
    let mut sum = 0.0;
    let mut x = 0.0;
    let mut y = 0.0;
    for &[vx, vy] in t.vertices() {
        let w = weight();
        sum += w;
        x += f64::from(vx) * w;
        y += f64::from(vy) * w;
    }
    (sum > 0.0).then(|| [x / sum, y / sum])
}

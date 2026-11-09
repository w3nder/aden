pub const MOVE_TICK_MS: i32 = 800;
pub const MIN_TICK_MS: i32 = 100;
pub const ARRIVE_TICK_MS: i32 = 750;
pub const STILL_SPEED: f64 = 0.5;
pub const MILLISECONDS: f64 = 1000.0;
pub const WYVERN_SPEED: f64 = 200.0;
pub const MAX_SPEED: f64 = 1200.0;
pub const RIDE_WYVERN: i32 = 2;

#[derive(Debug, Clone, Copy, PartialEq)]
pub struct SpeedMod {
    pub add: f64,
    pub per: f64,
    pub extra_per: f64,
    pub diff: f64,
    pub final_per: f64,
    pub scale_count: i32,
    pub grade_penalty: f64,
}

impl Default for SpeedMod {
    fn default() -> Self {
        Self {
            add: 0.0,
            per: 1.0,
            extra_per: 1.0,
            diff: 0.0,
            final_per: 1.0,
            scale_count: 0,
            grade_penalty: 1.0,
        }
    }
}

pub fn speed(dexterity_bonus: f64, org_speed: f64, ride_type: i32, modifier: &SpeedMod) -> f64 {
    if ride_type == RIDE_WYVERN {
        return WYVERN_SPEED;
    }
    let mut value = dexterity_bonus * (org_speed + modifier.add);
    value *= f64::from(modifier.scale_count) * 0.5 + 1.0;
    value /= modifier.grade_penalty;
    value *= modifier.per;
    value *= modifier.extra_per;
    value += modifier.diff;
    value *= modifier.final_per;
    if !(0.0..=MAX_SPEED).contains(&value) {
        return 0.0;
    }
    value
}

pub fn step_distance(speed: f64) -> f64 {
    speed * f64::from(MOVE_TICK_MS) / MILLISECONDS
}

#[derive(Debug, Clone, Copy, PartialEq)]
pub struct Step {
    pub at: [f64; 3],
    pub tick_ms: i32,
    pub arrived: bool,
}

fn length(a: [f64; 3], b: [f64; 3]) -> f64 {
    let dx = a[0] - b[0];
    let dy = a[1] - b[1];
    let dz = a[2] - b[2];
    (dx * dx + dy * dy + dz * dz).sqrt()
}

pub fn tick_for(from: [f64; 3], walk: &crate::geo::Walk, speed: f64) -> Step {
    let mut tick_ms = if walk.blocked || !walk.exhausted {
        let moved = length(walk.at, from);
        ((moved * MILLISECONDS / speed) as i32).min(MOVE_TICK_MS)
    } else {
        MOVE_TICK_MS
    };
    if tick_ms < MIN_TICK_MS {
        tick_ms = MIN_TICK_MS;
    }
    Step {
        at: walk.at,
        tick_ms,
        arrived: !walk.exhausted || tick_ms < ARRIVE_TICK_MS,
    }
}

pub fn straight_walk(from: [f64; 3], destination: [f64; 3], reach: f64) -> crate::geo::Walk {
    let distance = length(destination, from);
    if distance <= reach || distance == 0.0 {
        return crate::geo::Walk {
            at: destination,
            exhausted: false,
            travelled: distance,
            blocked: false,
        };
    }
    crate::geo::Walk {
        at: [
            from[0] + (destination[0] - from[0]) / distance * reach,
            from[1] + (destination[1] - from[1]) / distance * reach,
            from[2] + (destination[2] - from[2]) / distance * reach,
        ],
        exhausted: true,
        travelled: reach,
        blocked: false,
    }
}

pub fn step(from: [f64; 3], destination: [f64; 3], speed: f64) -> Step {
    if speed <= STILL_SPEED {
        return Step {
            at: from,
            tick_ms: MIN_TICK_MS,
            arrived: true,
        };
    }
    let walk = straight_walk(from, destination, step_distance(speed));
    tick_for(from, &walk, speed)
}

pub fn step_on_ground(
    geo: &crate::geo::Geo,
    from: [f64; 3],
    destination: [f64; 3],
    speed: f64,
) -> Step {
    if speed <= STILL_SPEED {
        return Step {
            at: from,
            tick_ms: MIN_TICK_MS,
            arrived: true,
        };
    }
    let walk = geo.move_straight(from, destination, step_distance(speed));
    tick_for(from, &walk, speed)
}

pub fn within_one_step(from: [f64; 3], destination: [f64; 3], speed: f64) -> bool {
    length(destination, from) < step_distance(speed)
}

pub fn point_at(from: [f64; 3], target: [f64; 3], distance: f64) -> [f64; 3] {
    let total = length(target, from);
    if total <= distance || total == 0.0 {
        return from;
    }
    let keep = distance / total;
    [
        target[0] - (target[0] - from[0]) * keep,
        target[1] - (target[1] - from[1]) * keep,
        target[2] - (target[2] - from[2]) * keep,
    ]
}

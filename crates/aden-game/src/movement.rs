#[derive(Clone, Copy, Debug, Default, PartialEq, Eq)]
#[repr(i32)]
pub enum MoveType {
    Walk = 0,
    #[default]
    Run = 1,
}

impl MoveType {
    pub fn from_request(value: i32) -> Option<Self> {
        match value {
            0 => Some(Self::Walk),
            1 => Some(Self::Run),
            _ => None,
        }
    }

    pub fn toggled(self) -> Self {
        match self {
            Self::Walk => Self::Run,
            Self::Run => Self::Walk,
        }
    }
}

#[derive(Clone, Copy, Debug, Default, PartialEq, Eq)]
#[repr(i32)]
pub enum Posture {
    Sitting = 0,
    #[default]
    Standing = 1,
}

impl Posture {
    pub fn from_request(value: i32) -> Option<Self> {
        match value {
            0 => Some(Self::Sitting),
            1 => Some(Self::Standing),
            _ => None,
        }
    }

    pub fn toggled(self) -> Self {
        match self {
            Self::Sitting => Self::Standing,
            Self::Standing => Self::Sitting,
        }
    }
}

pub const POSTURE_ACTION_MS: u64 = 2550;

#[derive(Clone, Copy, Debug, Default)]
pub struct PostureState {
    pub current: Posture,
    active: bool,
    queued: Option<Posture>,
}

#[derive(Clone, Copy, Debug, PartialEq, Eq)]
pub enum PostureRequest {
    Started,
    ActionFailed,
    Ignored,
}

impl PostureState {
    pub fn request(&mut self, posture: Posture) -> PostureRequest {
        if self.active {
            if posture != self.current {
                self.queued = Some(posture);
            }
            return PostureRequest::ActionFailed;
        }
        if posture == self.current {
            return PostureRequest::Ignored;
        }
        self.current = posture;
        self.active = true;
        PostureRequest::Started
    }

    pub fn finish(&mut self) -> Option<Posture> {
        let next = self.queued.take();
        self.active = next.is_some();
        if let Some(posture) = next {
            self.current = posture;
        }
        next
    }
}

pub fn user_info_speeds(base: [i32; 8]) -> [i32; 8] {
    [
        base[1], base[0], base[3], base[2], base[7], base[6], base[5], base[4],
    ]
}

pub fn is_broadcast_neighbor(origin: [i32; 3], recipient: [i32; 3]) -> bool {
    within_cell_rectangle(origin, recipient, 2048)
}

pub fn within_cell_rectangle(origin: [i32; 3], recipient: [i32; 3], range: i32) -> bool {
    let cell = |coordinate: i32, bias: i32| coordinate.wrapping_add(bias) / 1024;
    let within = |index, coordinate: i32, bias, last: i32| {
        let low = cell(coordinate.wrapping_sub(range), bias).max(0);
        let high = cell(coordinate.wrapping_add(range), bias).min(last);
        (low..=high).contains(&index)
    };
    let x = cell(recipient[0], 0x50000).clamp(0, 639);
    let y = cell(recipient[1], 0x40000).clamp(0, 511);
    let z = cell(recipient[2], 0x4000).clamp(0, 31);
    let divided = (417..=436).contains(&x) && (267..=276).contains(&y);
    within(x, origin[0], 0x50000, 639)
        && within(y, origin[1], 0x40000, 511)
        && (!divided || within(z, origin[2], 0x4000, 31))
}

pub fn within_animation_range(origin: [i32; 3], recipient: [i32; 3]) -> bool {
    within_broadcast_distance(origin, recipient, 2048)
}

pub fn within_broadcast_distance(origin: [i32; 3], recipient: [i32; 3], range: i32) -> bool {
    let within = |index: usize, bias: i32, last: i32| {
        let cell = |at: i32, offset: i32| at.wrapping_add(bias).wrapping_add(offset) / 1024;
        let target = cell(recipient[index], 0).clamp(0, last);
        let (low, high) = match range {
            ..=1024 => {
                let upper = cell(origin[index], 512).min(last);
                (upper - 1, upper)
            }
            1025..=2048 => {
                let center = cell(origin[index], 0);
                (center - 1, center + 1)
            }
            2049..=3072 => {
                let center = cell(origin[index], 512);
                (center - 3, center + 1)
            }
            _ => (cell(origin[index], -range), cell(origin[index], range)),
        };
        (low.max(0)..=high.min(last)).contains(&target)
    };
    within(0, 0x50000, 639)
        && within(1, 0x40000, 511)
        && crate::drops::distance_squared(origin, recipient) <= f64::from(range).powi(2)
}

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

pub fn heading_to(from: [f64; 3], to: [f64; 3]) -> i32 {
    ((to[1] - from[1]).atan2(to[0] - from[0]) * 65535.0 / std::f64::consts::TAU) as i32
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

pub const VERTICAL_SLACK: f64 = 25.0;
pub const SHORT_RANGE_LIMIT: i32 = 300;
pub const SHORT_RANGE_FACTOR: f64 = 0.67;
pub const LONG_RANGE_MARGIN: f64 = 100.0;
pub const FRIENDLY_DISTANCE: i32 = 100;
pub const FRIENDLY_ACCEPTABLE: i32 = 110;
pub const ACCEPTABLE_MARGIN: i32 = 10;
pub const MAX_CHASE_SQUARED: f64 = 4_194_304.0;

#[derive(Debug, Clone, Copy, PartialEq, Eq, Default)]
pub struct Approach {
    pub distance: i32,
    pub acceptable: i32,
}

pub fn approach(attack_range: i32, collision_distance: f64) -> Approach {
    let adjusted = if attack_range <= SHORT_RANGE_LIMIT {
        f64::from(attack_range) * SHORT_RANGE_FACTOR
    } else {
        f64::from(attack_range) - LONG_RANGE_MARGIN
    };
    Approach {
        distance: (collision_distance + adjusted) as i32,
        acceptable: (f64::from(attack_range) + collision_distance) as i32,
    }
}

pub fn friendly_approach(is_npc_target: bool, collision_distance: f64) -> Approach {
    if is_npc_target {
        return Approach {
            distance: FRIENDLY_DISTANCE,
            acceptable: FRIENDLY_ACCEPTABLE,
        };
    }
    let distance = (collision_distance + LONG_RANGE_MARGIN) as i32;
    Approach {
        distance,
        acceptable: distance.wrapping_add(ACCEPTABLE_MARGIN),
    }
}

#[allow(clippy::too_many_arguments)]
pub fn attackable(
    range: f64,
    actor_radius: f64,
    target_radius: f64,
    squared_distance: f64,
    actor_height: f64,
    target_height: f64,
    actor_z: i32,
    target_z: i32,
) -> bool {
    let combined_radius = actor_radius + target_radius;
    let apart = combined_radius * combined_radius - squared_distance < 0.0;

    let actor_center = actor_height * 0.5 + f64::from(actor_z);
    let actor_bottom = actor_center - actor_height;
    let target_center = target_height * 0.5 + f64::from(target_z);
    let target_bottom = target_center - target_height;

    let overlap = actor_center + VERTICAL_SLACK >= target_bottom
        && target_center + VERTICAL_SLACK >= actor_bottom;
    let mut gap = 0.0;
    if !overlap {
        gap = (target_bottom - actor_center).max(actor_bottom - target_center);
        if gap < 0.0 {
            gap = 0.0;
        }
    }

    if !apart {
        return overlap || range >= gap;
    }
    if overlap {
        let extended = combined_radius + range;
        return extended * extended >= squared_distance;
    }
    let horizontal = squared_distance.max(0.0).sqrt() - actor_radius - target_radius;
    range * range >= gap * gap + horizontal * horizontal
}

pub fn too_far_to_chase(squared_distance: f64) -> bool {
    squared_distance > MAX_CHASE_SQUARED
}

pub const PERCENT: f64 = 100.0;

#[derive(Debug, Clone, PartialEq)]
pub struct Rolled {
    pub item_name: String,
    pub amount: i32,
}

fn roll_percent() -> f64 {
    f64::from(rand::random::<u32>() % 1_000_000) / 10_000.0
}

fn between(min: i32, max: i32) -> i32 {
    if max <= min {
        return min;
    }
    let span = (max - min + 1) as u32;
    min + (rand::random::<u32>() % span) as i32
}

pub fn roll_spoil(
    npc: &aden_script::npcdata::Npc,
    skill_level: i32,
    caster_level: i32,
    rate: f64,
    mut draw: impl FnMut() -> u16,
) -> Option<Vec<Rolled>> {
    let value = |number: u16, low: f64, high: f64| {
        low + f64::from(number & 0x7fff) / 32767.0 * (high - low)
    };
    let chance = (100 - 5 * (npc.level - skill_level).max(0)).max(5);
    if value(draw(), 0., 100.) >= f64::from(chance) {
        return None;
    }
    let difference = npc.level - caster_level;
    let drop_chance = match difference {
        ..=-11 => 10,
        -10..=-6 => 190 + 18 * difference,
        _ => 100,
    };
    if i32::from((draw() & 0x7fff) % 100) > drop_chance {
        return Some(Vec::new());
    }
    let mut items = Vec::new();
    for entry in &npc.corpse_drops {
        let scaled = entry.chance * rate;
        let (chance, extra) = if scaled > 100. {
            (f64::from(scaled as i32 % 100), scaled as i32 / 100)
        } else {
            (scaled, 0)
        };
        if value(draw(), 0., 100.) > chance {
            continue;
        }
        let amount =
            (value(draw(), f64::from(entry.min), f64::from(entry.max)) + 0.5) as i32 + extra;
        if amount > 0 {
            items.push(Rolled {
                item_name: entry.item_name.clone(),
                amount,
            });
        }
    }
    Some(items)
}

pub fn corpse_recovery(caster: i32, victim: i32, power: i32) -> i32 {
    let percent = (100 - 10 * (caster - victim).max(0)).max(0);
    power * percent / 100
}

pub fn roll_groups(groups: &[aden_script::npcdata::DropGroup]) -> Vec<Rolled> {
    let mut out = Vec::new();
    for group in groups {
        if roll_percent() >= group.chance {
            continue;
        }
        for drop in &group.drops {
            if roll_percent() >= drop.chance {
                continue;
            }
            out.push(Rolled {
                item_name: drop.item_name.clone(),
                amount: between(drop.min, drop.max),
            });
        }
    }
    out
}

pub fn random_index(length: usize) -> usize {
    usize::from(rand::random::<u16>() & 0x7fff) % length
}

pub fn split_adena(
    actors: &[i32],
    amount: i32,
    mut draw: impl FnMut(usize) -> usize,
) -> Vec<(i32, i32)> {
    if actors.is_empty() || amount <= 0 {
        return Vec::new();
    }
    let count = actors.len() as i32;
    let mut shares: Vec<_> = actors
        .iter()
        .map(|&actor| (actor, amount / count))
        .collect();
    for _ in 0..amount % count {
        shares[draw(actors.len())].1 += 1;
    }
    shares.retain(|(_, amount)| *amount > 0);
    shares
}

pub fn exp_penalty(player_level: i32, npc_level: i32) -> f64 {
    let exponent = player_level.saturating_sub(npc_level).clamp(5, 78) - 5;
    1.2_f64.powi(exponent)
}

pub const PARTY_BONUS: [f64; 10] = [1.0, 1.0, 1.3, 1.39, 1.5, 1.54, 1.58, 1.63, 1.67, 1.72];

#[derive(Debug, Clone, Copy)]
pub struct Participant {
    pub actor: i32,
    pub level: i32,
    pub alive: bool,
}

pub fn party_rewards(
    nearby: &[Participant],
    victim_level: i32,
    exp: f64,
    sp: f64,
    party_rate: f64,
    mut draw: impl FnMut(usize) -> usize,
) -> Vec<(i32, i64, i64)> {
    if nearby.is_empty() || nearby.len() > 9 || exp <= 0.0 {
        return Vec::new();
    }
    let highest = nearby.iter().map(|p| p.level).max().unwrap_or_default();
    let bonus_members = nearby
        .iter()
        .filter(|p| p.alive && highest - p.level < 20)
        .count();
    let bonus = PARTY_BONUS[bonus_members] * party_rate;
    let weight = |p: &Participant| f64::from(p.level).powi(2);
    let total: f64 = nearby.iter().map(weight).sum();
    if total <= 0.0 {
        return Vec::new();
    }
    let mut shares: Vec<_> = nearby
        .iter()
        .map(|p| {
            let fraction = weight(p) * bonus / total;
            [(fraction * exp) as i64, (fraction * sp) as i64]
        })
        .collect();
    for (field, budget) in [exp, sp].into_iter().enumerate() {
        let distributed: i64 = shares.iter().map(|s| s[field]).sum();
        for _ in distributed..budget as i64 {
            shares[draw(nearby.len())][field] += 1;
        }
    }
    nearby
        .iter()
        .zip(shares)
        .filter(|(p, _)| p.alive)
        .map(|(p, [xp, skills])| {
            let penalty = exp_penalty(p.level, victim_level);
            (
                p.actor,
                (xp as f64 / penalty) as i64,
                (skills as f64 / penalty) as i64,
            )
        })
        .collect()
}

pub fn distance_squared(a: [i32; 3], b: [i32; 3]) -> f64 {
    a.into_iter()
        .zip(b)
        .map(|(a, b)| (f64::from(a) - f64::from(b)).powi(2))
        .sum()
}

pub fn base_rewards(template: &aden_script::npcdata::Npc) -> (f64, f64) {
    (
        f64::from(template.level).powi(2) * template.acquire_exp_rate,
        f64::from(template.acquire_sp),
    )
}

pub fn death_experience_delta(level: i32) -> i32 {
    use crate::generated::experience::{EXPERIENCE_FOR_LEVEL, MAX_LEVEL};

    if !(1..=MAX_LEVEL).contains(&level) {
        return 0;
    }
    let index = level as usize - 1;
    let current = EXPERIENCE_FOR_LEVEL[index];
    let next = EXPERIENCE_FOR_LEVEL
        .get(index + 1)
        .copied()
        .unwrap_or(2_099_325_834);
    let rate = (10.0 - f64::from(level - 1) * 0.125).max(4.0) / 100.0;
    (-(next - current) as f64 * rate) as i32
}

#[cfg(test)]
mod death_tests {
    use super::*;

    #[test]
    fn death_penalty_matches_the_binary_tables_for_all_supported_levels() {
        let fingerprint = (1..=crate::generated::experience::MAX_LEVEL)
            .flat_map(|level| death_experience_delta(level).to_le_bytes())
            .fold(0xcbf2_9ce4_8422_2325_u64, |hash, byte| {
                (hash ^ u64::from(byte)).wrapping_mul(0x100_0000_01b3)
            });
        assert_eq!(fingerprint, 0x19e7_67f2_1fcc_c8f0);
    }

    #[test]
    fn death_penalty_truncates_and_stops_decreasing_at_four_percent() {
        assert_eq!(death_experience_delta(1), -6);
        assert_eq!(death_experience_delta(2), -29);
        assert_eq!(death_experience_delta(48), -128_957);
        assert_eq!(death_experience_delta(49), -133_914);
        assert_eq!(death_experience_delta(78), -23_520_000);
        assert_eq!(death_experience_delta(79), -2_000);
        assert_eq!(death_experience_delta(0), 0);
    }
}

#[cfg(test)]
mod reward_tests {
    use super::*;

    #[test]
    fn bonus_only_counts_living_members_within_nineteen_levels() {
        let participant = |actor, level, alive| Participant {
            actor,
            level,
            alive,
        };
        let group = [
            participant(1, 40, true),
            participant(2, 20, true),
            participant(3, 40, false),
        ];
        assert_eq!(
            party_rewards(&group, 40, 3600., 360., 1., |_| 0),
            [(1, 1600, 160), (2, 400, 40)]
        );
        let group = [participant(1, 40, true), participant(2, 21, true)];
        assert_eq!(
            party_rewards(&group, 40, 2041., 2041., 1., |_| 0),
            [(1, 2080, 2080), (2, 573, 573)]
        );
        assert_eq!(exp_penalty(16, 10), 1.2);
        assert_eq!((3000. / exp_penalty(21, 10)) as i32, 1004);
        assert_eq!(exp_penalty(200, 1), exp_penalty(79, 1));
    }

    #[test]
    fn spoil_success_loot_penalty_and_item_amount_use_separate_draws() {
        let npc = aden_script::npcdata::Npc {
            level: 25,
            corpse_drops: vec![aden_script::npcdata::Drop {
                item_name: "ore".into(),
                min: 1,
                max: 5,
                chance: 250.,
            }],
            ..Default::default()
        };
        let roll = |skill, caster, values: &[u16]| {
            let mut draws = values.iter();
            roll_spoil(&npc, skill, caster, 1., || *draws.next().unwrap())
        };
        assert_eq!(roll(25, 25, &[32767]), None);
        assert_eq!(roll(1, 25, &[1639]), None);
        assert!(roll(25, 36, &[0, 11]).unwrap().is_empty());
        assert!(roll(25, 35, &[0, 11]).unwrap().is_empty());
        assert_eq!(roll(25, 35, &[0, 10, 0, 32767]).unwrap()[0].amount, 7);
        assert!(roll(25, 25, &[0, 99, 16384]).unwrap().is_empty());
        assert_eq!(corpse_recovery(10, 10, 33), 33);
        assert_eq!(corpse_recovery(17, 10, 33), 9);
        assert_eq!(corpse_recovery(20, 10, 33), 0);
    }

    #[test]
    fn adena_remainders_can_repeat_and_zero_shares_are_omitted() {
        assert_eq!(split_adena(&[7, 8, 9], 2, |_| 1), [(8, 2)]);
        assert_eq!(split_adena(&[7, 8, 9], 11, |_| 2), [(7, 3), (8, 3), (9, 5)]);
        assert!(split_adena(&[], 100, |_| panic!()).is_empty());
    }

    #[test]
    #[ignore = "requires ADEN_SERVER_DIR"]
    fn c4_files_supply_party_bonuses_monster_rewards_and_guard_items() {
        let root =
            std::path::PathBuf::from(std::env::var_os("ADEN_SERVER_DIR").expect("ADEN_SERVER_DIR"));
        let binary = std::fs::read(root.join("C4_L2Server/L2Server.exe")).unwrap();
        let read_double =
            |offset: usize| f64::from_le_bytes(binary[offset..offset + 8].try_into().unwrap());
        for (i, expected) in PARTY_BONUS.into_iter().enumerate() {
            assert_eq!(read_double(0x634e00 + 8 * i), expected);
        }
        assert_eq!(read_double(0x6218b8), exp_penalty(7, 1));
        assert_eq!(read_double(0x5aef50), 1500.);
        let npcs = aden_script::npcdata::NpcData::load(&root.join("Script/npcdata.txt")).unwrap();
        assert_eq!(base_rewards(npcs.get("gremlin").unwrap()), (3997.04, 340.));
        assert_eq!(
            base_rewards(npcs.get("orc").unwrap()),
            (6. * 6. * 807.6768, 1020.)
        );
        let items =
            aden_script::itemdata::ItemData::load(&root.join("Script/Itemdata.txt")).unwrap();
        let corpse_tables: Vec<_> = npcs
            .by_name
            .values()
            .filter(|n| !n.corpse_drops.is_empty())
            .collect();
        assert_eq!(corpse_tables.len(), 944);
        assert_eq!(
            corpse_tables
                .iter()
                .map(|n| n.corpse_drops.len())
                .sum::<usize>(),
            1381
        );
        for npc in corpse_tables {
            for row in &npc.corpse_drops {
                assert!(items.get(&row.item_name).is_some(), "{}", row.item_name);
            }
        }
        let skills =
            aden_script::skilldata::SkillData::load(&root.join("Script/skilldata.txt")).unwrap();
        let mut ranks = std::collections::BTreeMap::new();
        for skill in skills.by_id.values() {
            if skill.effect("i_sweeper").is_some() {
                assert_eq!(skill.target_type, "npc_body");
                assert!(skill.effect("i_consume_body").is_some());
            } else if skill.effect("i_spoil").is_none() {
                continue;
            }
            if skill.skill_id == 302 {
                assert_eq!(skill.affect_scope, "range");
                assert_eq!((skill.affect_range, skill.affect_limit), (200, [9, 10]));
            }
            *ranks.entry(skill.skill_id).or_insert(0) += 1;
        }
        assert_eq!(
            ranks.into_iter().collect::<Vec<_>>(),
            [(42, 61), (254, 71), (302, 69), (348, 1)]
        );
        assert_eq!(
            items
                .by_type
                .values()
                .filter(|spec| spec.castle_guard)
                .count(),
            404
        );
        assert!(items.of_type(3960).unwrap().castle_guard);
    }
}

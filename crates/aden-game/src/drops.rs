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

/// Sorteia a lista de cadaver (`corpse_make_list`): cada linha tem a sua chance.
pub fn roll_corpse(drops: &[aden_script::npcdata::Drop]) -> Vec<Rolled> {
    drops
        .iter()
        .filter(|drop| roll_percent() < drop.chance)
        .map(|drop| Rolled {
            item_name: drop.item_name.clone(),
            amount: between(drop.min, drop.max),
        })
        .collect()
}

/// Sorteia `additional_make_multi_list`: primeiro a chance do grupo, depois a de cada
/// item dentro dele. E dai que vem o adena.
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

pub fn roll_all(npc: &aden_script::npcdata::Npc) -> Vec<Rolled> {
    let mut out = roll_groups(&npc.multi_drops);
    out.extend(roll_corpse(&npc.corpse_drops));
    out
}

pub const MAX_LEVEL_DIFFERENCE: i32 = 10;
pub const PENALTY_FREE_DIFFERENCE: i32 = 5;
pub const PENALTY_TABLE_LIMIT: i32 = 120;

/// Penalidade de experiencia por diferenca de nivel: `2^max(diff - 5, 0)`, e nada acima
/// de dez niveis de diferenca. Do `CContributeData::GetExpPenalty`, cuja tabela o
/// `CPreCalculate` preenche com `pow(2, max(indice - 5, 0))`.
pub fn exp_penalty(killer_level: i32, victim_level: i32) -> Option<f64> {
    let difference = killer_level - victim_level;
    if difference > MAX_LEVEL_DIFFERENCE {
        return None;
    }
    let index = difference.clamp(0, PENALTY_TABLE_LIMIT);
    Some(2f64.powi((index - PENALTY_FREE_DIFFERENCE).max(0)))
}

/// `baseExp = nivel * nivel * acquire_exp_rate`, `baseSp = acquire_sp * nivel * nivel`,
/// cada um dividido pela penalidade. Do caminho de morte normal em `Object.cpp`.
pub fn reward(
    killer_level: i32,
    victim_level: i32,
    acquire_exp_rate: f64,
    acquire_sp: f64,
) -> Option<(i64, i64)> {
    let penalty = exp_penalty(killer_level, victim_level)?;
    let level = f64::from(victim_level);
    let squared = level * level;
    let exp = squared * acquire_exp_rate / penalty;
    let mut sp = acquire_sp * squared;
    if acquire_sp > 0.0 && (0.0..1.0).contains(&sp) {
        sp = 1.0;
    }
    Some((exp as i64, (sp / penalty) as i64))
}

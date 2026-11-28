pub const STAT_INT: usize = 0;
pub const STAT_STR: usize = 1;
pub const STAT_CON: usize = 2;
pub const STAT_MEN: usize = 3;
pub const STAT_DEX: usize = 4;
pub const STAT_WIT: usize = 5;
pub const STAT_COUNT: usize = 6;

pub const DEX_HIT_FACTOR: f64 = 6.0;
pub const P_CRITICAL_CAP: f64 = 50.0;
pub const USE_SPEED_UNIT: f64 = 333.0;
pub const CRITICAL_WIRE_FACTOR: f64 = 10.0;
pub const OVER_GRADE_CAST_PENALTY: f64 = 1.2;
pub const WEAPON_GRADE_HIT_PENALTY: f64 = -20.0;
pub const ARMOR_GRADE_PENALTY_CAP: i32 = 4;
pub const RIDE_STRIDER: i32 = 1;
pub const RIDE_WYVERN: i32 = 2;
pub const WYVERN_ATTACK_SPEED_FACTOR: f64 = 0.5;

pub const ITEM_KIND_WEAPON: i32 = 0;
pub const ITEM_KIND_ARMOR: i32 = 1;
pub const ITEM_KIND_ACCESSORY: i32 = 2;

pub const SLOT_ONE_PIECE: usize = 15;
pub const SLOT_COUNT: usize = 18;

#[derive(Debug, Clone, Copy, PartialEq)]
pub struct Modifier {
    pub per: f64,
    pub diff: f64,
}

impl Default for Modifier {
    fn default() -> Self {
        Self {
            per: 1.0,
            diff: 0.0,
        }
    }
}

#[derive(Debug, Clone, Copy, PartialEq)]
pub struct Bonus {
    pub level: f64,
    pub strength: f64,
    pub intellect: f64,
    pub constitution: f64,
    pub mentality: f64,
    pub dexterity: f64,
    pub wit: f64,
}

impl Default for Bonus {
    fn default() -> Self {
        Self {
            level: 1.0,
            strength: 1.0,
            intellect: 1.0,
            constitution: 1.0,
            mentality: 1.0,
            dexterity: 1.0,
            wit: 1.0,
        }
    }
}

#[derive(Debug, Clone, Copy, PartialEq, Default)]
pub struct OrgParam {
    pub shield_defend: f64,
    pub shield_rate: f64,
    pub p_attack: i32,
    pub p_defend: i32,
    pub m_attack: i32,
    pub m_defend: i32,
    pub attack_speed: i32,
    pub p_critical: f64,
    pub base_p_attack: i32,
    pub base_m_attack: i32,
}

#[derive(Debug, Clone, Copy, PartialEq, Default)]
pub struct MeleeModifiers {
    pub critical_damage: Modifier,
    pub critical_damage_position: [Modifier; 3],
    pub critical_rate_position: [Modifier; 3],
    pub shield_defence: Modifier,
    pub shield_rate: Modifier,
    pub shield_all_angles: bool,
}

#[derive(Debug, Clone, Copy, PartialEq)]
pub struct Modifiers {
    pub melee: MeleeModifiers,
    pub p_attack: Modifier,
    pub p_defend: Modifier,
    pub m_attack: Modifier,
    pub m_defend: Modifier,
    pub attack_speed: Modifier,
    pub p_hit: Modifier,
    pub p_hit_at_night: Modifier,
    pub p_defend_add: f64,
    pub m_defend_add: f64,
    pub attack_speed_factor: f64,
    pub base_hit_modify: f64,
    pub base_avoid_modify: f64,
    pub p_avoid_add: f64,
    pub p_critical: Modifier,
    pub p_use_speed_factor: f64,
    pub m_use_speed: Modifier,
    pub reuse_delay: [Modifier; 3],
    pub heal_effect: Modifier,
    pub speed: Modifier,
    pub max_hp: Modifier,
    pub max_mp: Modifier,
    pub max_cp: Modifier,
    pub hp_regen: Modifier,
    pub mp_regen: Modifier,
    pub hp_regen_by_mode: [Modifier; 4],
    pub mp_regen_by_mode: [Modifier; 4],
    pub mp_cost: [Modifier; 3],
    /// Par 0x770 / 0x778 do CCreature, que CSkillEffect_p_magic_critical_rate::Pump
    /// (0x7c58e0) empurra. Entra na chance de critico magico de
    /// CSkillEffect_i_m_attack::Instant em 0x7a904e.
    pub m_critical_rate: Modifier,
}

impl Default for Modifiers {
    fn default() -> Self {
        Self {
            melee: MeleeModifiers::default(),
            p_attack: Modifier::default(),
            p_defend: Modifier::default(),
            m_attack: Modifier::default(),
            m_defend: Modifier::default(),
            attack_speed: Modifier::default(),
            p_hit: Modifier::default(),
            p_hit_at_night: Modifier::default(),
            p_defend_add: 0.0,
            m_defend_add: 0.0,
            attack_speed_factor: 1.0,
            base_hit_modify: 0.0,
            base_avoid_modify: 0.0,
            p_avoid_add: 0.0,
            p_critical: Modifier::default(),
            p_use_speed_factor: 1.0,
            m_use_speed: Modifier::default(),
            reuse_delay: [Modifier::default(); 3],
            heal_effect: Modifier::default(),
            speed: Modifier::default(),
            max_hp: Modifier::default(),
            max_mp: Modifier::default(),
            max_cp: Modifier::default(),
            hp_regen: Modifier::default(),
            mp_regen: Modifier::default(),
            hp_regen_by_mode: [Modifier::default(); 4],
            mp_regen_by_mode: [Modifier::default(); 4],
            mp_cost: [Modifier::default(); 3],
            m_critical_rate: Modifier::default(),
        }
    }
}

#[derive(Debug, Clone, Copy, PartialEq, Default)]
pub struct Equipped {
    pub kind: i32,
    pub grade: i32,
    pub hit_modify: f64,
    pub avoid_modify: f64,
}

#[derive(Debug, Clone, Copy, PartialEq, Default)]
pub struct Stats {
    pub shield_defend: f64,
    pub shield_rate: f64,
    pub melee: MeleeModifiers,
    pub dexterity_bonus: f64,
    pub p_attack: f64,
    pub p_defend: f64,
    pub m_attack: f64,
    pub m_defend: f64,
    pub attack_speed: f64,
    pub p_hit: f64,
    pub p_avoid: f64,
    pub p_critical: f64,
    pub p_use_speed: f64,
    pub m_use_speed: f64,
    pub reuse_delay: [Modifier; 3],
    pub mp_cost: [Modifier; 3],
    pub m_critical_rate: Modifier,
}

pub fn enchant_defence(grade: i32, enchant: i32) -> i32 {
    if !(1..=5).contains(&grade) {
        return 0;
    }
    enchant
        .clamp(0, 3)
        .saturating_add(enchant.saturating_sub(3).max(0).saturating_mul(3))
}

pub fn enchant_attack(item: &aden_script::itemdata::Item, enchant: i32) -> (i32, i32) {
    use aden_script::itemdata::*;
    let Ok(grade @ 0..=5) = usize::try_from(item.crystal_type) else {
        return (0, 0);
    };
    let physical = match item.weapon_type {
        WEAPON_BOW => [0, 4, 6, 6, 8, 10],
        WEAPON_DUAL | WEAPON_DUALFIST => [0, 2, 4, 4, 5, 6],
        WEAPON_SWORD | WEAPON_BLUNT if item.slot_bits & (1 << SLOT_BOTH_HAND) != 0 => {
            [0, 2, 4, 4, 5, 6]
        }
        _ => [0, 2, 3, 3, 4, 5],
    };
    let steps = enchant
        .clamp(0, 3)
        .saturating_add(enchant.saturating_sub(3).max(0).saturating_mul(2));
    (
        steps.saturating_mul(physical[grade]),
        steps.saturating_mul([0, 2, 3, 3, 3, 4][grade]),
    )
}

pub fn p_attack(bonus: &Bonus, org: i32, modifier: Modifier) -> f64 {
    let base = bonus.strength * f64::from(org);
    bonus.level * base * modifier.per + modifier.diff
}

pub fn p_defend(bonus: &Bonus, org: i32, add: f64, modifier: Modifier) -> f64 {
    let base = f64::from(org) + add;
    bonus.level * base * modifier.per + modifier.diff
}

pub fn m_attack(bonus: &Bonus, org: i32, modifier: Modifier) -> f64 {
    let base = bonus.intellect * f64::from(org);
    let squared = bonus.intellect * base;
    let once = bonus.level * squared;
    bonus.level * once * modifier.per + modifier.diff
}

pub fn m_defend(bonus: &Bonus, org: i32, add: f64, modifier: Modifier) -> f64 {
    let base = bonus.mentality * (f64::from(org) + add);
    bonus.level * base * modifier.per + modifier.diff
}

pub fn attack_speed(bonus: &Bonus, org: i32, factor: f64, modifier: Modifier) -> f64 {
    let base = bonus.dexterity * f64::from(org);
    base * factor * modifier.per + modifier.diff
}

pub fn ridden_attack_speed(speed: f64, ride_type: i32, wyvern_speed: f64, halve: bool) -> f64 {
    match ride_type {
        RIDE_STRIDER if halve => speed * WYVERN_ATTACK_SPEED_FACTOR,
        RIDE_WYVERN => wyvern_speed,
        _ => speed,
    }
}

fn level_and_dexterity(level: i32, dexterity: i32) -> f64 {
    f64::from(level) + f64::from(dexterity).sqrt() * DEX_HIT_FACTOR
}

pub fn p_hit(
    level: i32,
    dexterity: i32,
    weapon_hit_modify: f64,
    weapon_grade_penalty: f64,
    modifier: Modifier,
    at_night: Modifier,
) -> f64 {
    let base = level_and_dexterity(level, dexterity);
    let with_weapon = weapon_hit_modify + base;
    let with_penalty = weapon_grade_penalty + with_weapon;
    let hit = with_penalty * modifier.per + modifier.diff;
    at_night.per * hit + at_night.diff
}

pub fn p_avoid(
    level: i32,
    dexterity: i32,
    add: f64,
    armor_avoid_modify: f64,
    armor_grade_penalty: f64,
) -> f64 {
    let base = level_and_dexterity(level, dexterity) + add;
    (armor_avoid_modify + base) - armor_grade_penalty
}

pub fn p_critical(bonus: &Bonus, org: f64, modifier: Modifier) -> f64 {
    let candidate = bonus.dexterity * org * modifier.per + modifier.diff;
    if candidate >= P_CRITICAL_CAP {
        P_CRITICAL_CAP
    } else {
        candidate
    }
}

pub fn p_use_speed(bonus: &Bonus, org_attack_speed: i32, factor: f64) -> f64 {
    bonus.dexterity * (f64::from(org_attack_speed) / USE_SPEED_UNIT) * factor
}

pub fn m_use_speed(bonus: &Bonus, grade_penalty: f64, modifier: Modifier) -> f64 {
    let scale = 1.0 / grade_penalty;
    bonus.wit * scale * modifier.per + modifier.diff
}

/// O piso de 1.0 que as tres ValidateBase* aplicam no fim: nenhum maximo fica abaixo de
/// um, mesmo com modificador negativo.
pub const BASE_VITAL_FLOOR: f64 = 1.0;

/// CCreature::ValidateBaseHP 0x4db600..0x4db826, traduzida pelo `l2_formula.py`:
///
/// ```text
/// campo_4c0 = (vcall_660() * (campo_4a8 + campo_6b0)) * campo_7b0 + campo_7a8
/// campo_4c0 = campo_2c58 + campo_4c0
/// se campo_4c0 < 1.0 entao campo_4c0 = 1.0
/// ```
///
/// `campo_4c0` e o HP maximo (o mesmo campo que o SaveCharacterPacket manda),
/// `campo_4a8` e o HP base que a tabela de PC_parameter alimenta, `campo_6b0` e o
/// acrescimo, `campo_7b0` e `campo_7a8` sao o par per/diff de modificador e
/// `campo_2c58` e o bonus que vem do equipamento. `vcall_660()` e o bonus de CON, o
/// mesmo virtual que as regens de HP e CP chamam.
pub fn base_hp(bonus: &Bonus, org: f64, add: f64, modifier: Modifier, item: f64) -> f64 {
    let value = (bonus.constitution * (org + add)) * modifier.per + modifier.diff;
    (item + value).max(BASE_VITAL_FLOOR)
}

/// CCreature::ValidateBaseMP 0x4db850..0x4dba05. Igual a de HP trocando o bonus de CON
/// pelo de MEN (`vcall_658()`) e somando antes `vcall_358()`, que e o bonus de MP das
/// armaduras equipadas (CCreature::EquipedArmorsMpBonus 0x4e35d0).
pub fn base_mp(
    bonus: &Bonus,
    org: f64,
    add: f64,
    modifier: Modifier,
    item: f64,
    armor_mp: f64,
) -> f64 {
    let value = armor_mp + ((bonus.mentality * (org + add)) * modifier.per + modifier.diff);
    (item + value).max(BASE_VITAL_FLOOR)
}

/// CCreature::ValidateBaseCP 0x4dba50..0x4dbb87. A mais curta das tres: so
/// `bonusDeCon * org * per + diff`, sem acrescimo e sem bonus de equipamento.
pub fn base_cp(bonus: &Bonus, org: f64, modifier: Modifier) -> f64 {
    ((bonus.constitution * org) * modifier.per + modifier.diff).max(BASE_VITAL_FLOOR)
}

/// CCreature::ValidateHPRegen 0x4dbd90..0x4dbf1d, que escreve em [chardata + 0x4f0].
///
/// ```text
/// xmm6 = bonusDeNivel * [chardata + 0x4d8]      ; org HP regen
/// xmm0 = bonusDeCon * xmm6
/// xmm0 = xmm0 * [creature + 0x708] + [creature + 0x710]
/// xmm0 *= [creature + 0xb88]                    ; bonus de regen por modo de movimento
/// ```
///
/// O fator de modo de movimento vem de CPCParamDB::GetRegenMoveModeBonus (0x745690):
/// parado, sentado e correndo regeneram diferente.
pub fn hp_regen(bonus: &Bonus, org: f64, modifier: Modifier, move_mode: f64) -> f64 {
    let base = bonus.constitution * (bonus.level * org);
    (base * modifier.per + modifier.diff) * move_mode
}

/// CCreature::ValidateMPRegen 0x4dbf60..0x4dc0ed, em [chardata + 0x4f8]. Identica a de
/// HP trocando org por [chardata + 0x4e0], o bonus de CON pelo de MEN ([chardata+0x658]
/// no lugar de [chardata+0x660]) e os modificadores por [creature + 0x718] e
/// [creature + 0x720], com o fator em [creature + 0xb90].
pub fn mp_regen(bonus: &Bonus, org: f64, modifier: Modifier, move_mode: f64) -> f64 {
    let base = bonus.mentality * (bonus.level * org);
    (base * modifier.per + modifier.diff) * move_mode
}

/// CCreature::ValidateCPRegen 0x4dbbd0..0x4dbd45, em [chardata + 0x500]. E a mais curta
/// das tres: nao tem modificador nem fator de modo de movimento, so
/// `bonusDeNivel * bonusDeCon * [chardata + 0x4e8]`.
pub fn cp_regen(bonus: &Bonus, org: f64) -> f64 {
    bonus.constitution * (bonus.level * org)
}

pub fn cast_grade_penalty(equipment: &[Option<Equipped>], max_grade: i32) -> f64 {
    let mut scale = 1.0;
    for item in equipment.iter().take(SLOT_COUNT).flatten() {
        let armor = item.kind == ITEM_KIND_ARMOR || item.kind == ITEM_KIND_ACCESSORY;
        if armor && item.grade <= 5 && item.grade > max_grade {
            scale *= OVER_GRADE_CAST_PENALTY;
        }
    }
    scale
}

pub fn weapon_hit_modify(base: f64, equipment: &[Option<Equipped>]) -> f64 {
    for item in equipment.iter().take(SLOT_COUNT).flatten() {
        if item.kind == ITEM_KIND_WEAPON {
            return base + item.hit_modify;
        }
    }
    base
}

pub fn weapon_grade_hit_penalty(equipment: &[Option<Equipped>], max_grade: i32) -> f64 {
    for item in equipment.iter().take(SLOT_COUNT).flatten() {
        if item.kind == ITEM_KIND_WEAPON {
            if item.grade > max_grade {
                return WEAPON_GRADE_HIT_PENALTY;
            }
            return 0.0;
        }
    }
    0.0
}

pub fn armor_avoid_modify(base: f64, equipment: &[Option<Equipped>]) -> f64 {
    let mut total = base;
    for (slot, item) in equipment.iter().take(SLOT_COUNT).enumerate() {
        if slot == SLOT_ONE_PIECE {
            continue;
        }
        if let Some(item) = item
            && item.kind == ITEM_KIND_ARMOR
        {
            total += item.avoid_modify;
        }
    }
    total
}

pub fn armor_grade_penalty(equipment: &[Option<Equipped>], max_grade: i32) -> f64 {
    let mut count = 0i32;
    for item in equipment.iter().take(SLOT_COUNT).flatten() {
        let armor = item.kind == ITEM_KIND_ARMOR || item.kind == ITEM_KIND_ACCESSORY;
        if armor && item.grade <= 5 && item.grade > max_grade {
            count += 1;
        }
    }
    f64::from(count.min(ARMOR_GRADE_PENALTY_CAP))
}

#[derive(Debug, Clone)]
pub struct Attributes {
    pub level: i32,
    pub stats: [i32; STAT_COUNT],
    pub org: OrgParam,
    pub bonus: Bonus,
    pub modifiers: Modifiers,
    pub max_grade: i32,
    pub ride_type: i32,
    pub wyvern_attack_speed: f64,
    pub equipment: [Option<Equipped>; SLOT_COUNT],
}

impl Default for Attributes {
    fn default() -> Self {
        Self {
            level: 1,
            stats: [0; STAT_COUNT],
            org: OrgParam::default(),
            bonus: Bonus::default(),
            modifiers: Modifiers::default(),
            max_grade: 0,
            ride_type: 0,
            wyvern_attack_speed: 0.0,
            equipment: [None; SLOT_COUNT],
        }
    }
}

impl Attributes {
    pub fn compute(&self) -> Stats {
        let dexterity = self.stats[STAT_DEX];
        let hit_modify = weapon_hit_modify(self.modifiers.base_hit_modify, &self.equipment);
        let hit_penalty = weapon_grade_hit_penalty(&self.equipment, self.max_grade);
        let avoid_modify = armor_avoid_modify(self.modifiers.base_avoid_modify, &self.equipment);
        let avoid_penalty = armor_grade_penalty(&self.equipment, self.max_grade);
        let speed = attack_speed(
            &self.bonus,
            self.org.attack_speed,
            self.modifiers.attack_speed_factor,
            self.modifiers.attack_speed,
        );
        // CCreature::ValidateOrgPAttack 0x4dc2e0 e ValidateOrgMAttack 0x4dc640 fazem o
        // mesmo: pegam o valor da arma e, **se der zero**, caem para o parametro base da
        // classe. Em 0x4dc6f9 isso e explicito, `cmp [chardata + 0x5a4], 0; jne` e so
        // entao `[chardata + 0x5a4] = [chardata + 0x410]`. Arma de mago no C4 tem dano
        // magico zero, entao sem esse fallback o M.Atk desaba.
        let org_p_attack = if self.org.p_attack == 0 {
            self.org.base_p_attack
        } else {
            self.org.p_attack
        };
        let org_m_attack = if self.org.m_attack == 0 {
            self.org.base_m_attack
        } else {
            self.org.m_attack
        };
        Stats {
            shield_defend: self.org.shield_defend * self.modifiers.melee.shield_defence.per
                + self.modifiers.melee.shield_defence.diff,
            shield_rate: self.org.shield_rate
                * self.bonus.dexterity
                * self.modifiers.melee.shield_rate.per,
            melee: self.modifiers.melee,
            dexterity_bonus: self.bonus.dexterity,
            p_attack: p_attack(&self.bonus, org_p_attack, self.modifiers.p_attack),
            p_defend: p_defend(
                &self.bonus,
                self.org.p_defend,
                self.modifiers.p_defend_add,
                self.modifiers.p_defend,
            ),
            m_attack: m_attack(&self.bonus, org_m_attack, self.modifiers.m_attack),
            m_defend: m_defend(
                &self.bonus,
                self.org.m_defend,
                self.modifiers.m_defend_add,
                self.modifiers.m_defend,
            ),
            attack_speed: ridden_attack_speed(
                speed,
                self.ride_type,
                self.wyvern_attack_speed,
                false,
            ),
            p_hit: p_hit(
                self.level,
                dexterity,
                hit_modify,
                hit_penalty,
                self.modifiers.p_hit,
                self.modifiers.p_hit_at_night,
            ),
            p_avoid: p_avoid(
                self.level,
                dexterity,
                self.modifiers.p_avoid_add,
                avoid_modify,
                avoid_penalty,
            ),
            p_critical: p_critical(&self.bonus, self.org.p_critical, self.modifiers.p_critical),
            p_use_speed: p_use_speed(
                &self.bonus,
                self.org.attack_speed,
                self.modifiers.p_use_speed_factor,
            ),
            m_use_speed: m_use_speed(
                &self.bonus,
                cast_grade_penalty(&self.equipment, self.max_grade),
                self.modifiers.m_use_speed,
            ),
            m_critical_rate: self.modifiers.m_critical_rate,
            reuse_delay: self.modifiers.reuse_delay,
            mp_cost: self.modifiers.mp_cost,
        }
    }
}

impl Stats {
    pub fn wire(&self) -> [i32; 10] {
        [
            self.p_attack as i32,
            self.attack_speed as i32,
            self.p_defend as i32,
            self.p_avoid as i32,
            self.p_hit as i32,
            (self.p_critical * CRITICAL_WIRE_FACTOR) as i32,
            self.m_attack as i32,
            (self.m_use_speed * USE_SPEED_UNIT) as i32,
            (self.p_use_speed * USE_SPEED_UNIT) as i32,
            self.m_defend as i32,
        ]
    }
}

use aden_proto::game::{CharEntry, PAPERDOLL_SLOTS};

pub const EQUIP_COLUMNS: [&str; PAPERDOLL_SLOTS] = [
    "st_underware",
    "st_right_ear",
    "st_left_ear",
    "st_neck",
    "st_right_finger",
    "st_left_finger",
    "st_head",
    "st_right_hand",
    "st_left_hand",
    "st_gloves",
    "st_chest",
    "st_legs",
    "st_feet",
    "st_back",
    "st_both_hand",
    "st_hair",
];

pub const WEAPON_SLOT: usize = 7;
pub const HP_FLOOR: f64 = 1.0;

pub const DELETE_GRACE_SECONDS: i32 = 604_800;

pub const NO_PENDING_DELETE: i32 = -86_400;

pub const BAN_FLAG: i32 = i32::MIN;

pub const BAN_ETERNAL: i32 = 2;
pub const BAN_TEMPORARY: i32 = 1;

pub fn delete_left_seconds(elapsed: i32, ban_status: i32, ban_end: i32, now: i32) -> i32 {
    let left = if elapsed <= NO_PENDING_DELETE {
        0
    } else {
        DELETE_GRACE_SECONDS - elapsed
    };
    let banned = ban_status == BAN_ETERNAL || (ban_status == BAN_TEMPORARY && ban_end > now);
    if banned { left | BAN_FLAG } else { left }
}

#[derive(Debug, Clone, Default, PartialEq)]
pub struct SaveCharacter {
    pub char_id: i32,
    pub unused: i32,
    pub builder: i32,
    pub class: i32,
    pub world: i32,
    pub xloc: i32,
    pub yloc: i32,
    pub zloc: i32,
    pub hp: f64,
    pub mp: f64,
    pub max_hp: f64,
    pub max_mp: f64,
    pub cp: f64,
    pub max_cp: f64,
    pub sp: i32,
    pub exp: i32,
    pub lev: i32,
    pub align: i32,
    pub pk: i32,
    pub duel: i32,
    pub pkpardon: i32,
    pub equip: [i32; EQUIP_COLUMNS.len() - 1],
    pub st_hair: i32,
    pub face_index: i32,
    pub hair_shape_index: i32,
    pub hair_color_index: i32,
    pub is_in_vehicle: i32,
    pub subjob_id: i32,
    pub subjob_class: [i32; 4],
    pub ssq_dawn_round: i32,
}

impl SaveCharacter {
    pub fn is_acceptable(&self) -> bool {
        self.hp >= 0.0
            && self.mp >= 0.0
            && self.max_hp >= 0.0
            && self.max_mp >= 0.0
            && self.lev >= 0
            && self.align >= 0
            && self.pk >= 0
    }
}

pub const EQUIP_SLOT_COUNT: usize = 18;
pub const EQUIP_SLOT_EMPTY: i32 = -1;

pub fn columns_of_slot(slot: usize) -> &'static [&'static str] {
    const CHEST_LEGS: [&str; 2] = ["st_chest", "st_legs"];
    const FULL_BODY: [&str; 4] = ["st_chest", "st_legs", "st_feet", "st_gloves"];
    const HAIR: [&str; 1] = ["st_hair"];
    match slot {
        0..=14 => &EQUIP_COLUMNS[slot..slot + 1],
        15 => &CHEST_LEGS,
        16 => &HAIR,
        17 => &FULL_BODY,
        _ => &[],
    }
}

pub const TUTORIAL_GUIDE_ITEM_TYPE: i32 = 5588;
pub const SHORTCUT_TYPE_ITEM: i32 = 1;
pub const SHORTCUT_TYPE_SKILL: i32 = 2;
pub const SHORTCUT_TYPE_ACTION: i32 = 3;
pub const MAGICIAN_CLASSES: [i32; 3] = [10, 25, 38];
pub const ORC_SHAMAN_CLASS: i32 = 49;

#[derive(Debug, Clone, Copy, PartialEq, Eq)]
pub struct Shortcut {
    pub slot: i32,
    pub kind: i32,
    pub id: i32,
}

pub fn initial_shortcuts(class: i32) -> Vec<Shortcut> {
    let mut out = vec![
        Shortcut {
            slot: 0,
            kind: SHORTCUT_TYPE_ACTION,
            id: 2,
        },
        Shortcut {
            slot: 3,
            kind: SHORTCUT_TYPE_ACTION,
            id: 5,
        },
        Shortcut {
            slot: 10,
            kind: SHORTCUT_TYPE_ACTION,
            id: 0,
        },
    ];
    if MAGICIAN_CLASSES.contains(&class) {
        out.push(Shortcut {
            slot: 1,
            kind: SHORTCUT_TYPE_SKILL,
            id: 1177,
        });
        out.push(Shortcut {
            slot: 9,
            kind: SHORTCUT_TYPE_SKILL,
            id: 1216,
        });
    } else if class == ORC_SHAMAN_CLASS {
        out.push(Shortcut {
            slot: 1,
            kind: SHORTCUT_TYPE_SKILL,
            id: 1001,
        });
    }
    out
}

#[derive(Debug, Clone, Default, PartialEq)]
pub struct Character {
    pub char_name: String,
    pub char_id: i32,
    pub account_name: String,
    pub account_id: i32,
    pub pledge_id: i32,
    pub builder: i32,
    pub gender: i32,
    pub race: i32,
    pub class: i32,
    pub world: i32,
    pub xloc: i32,
    pub yloc: i32,
    pub zloc: i32,
    pub hp: f64,
    pub mp: f64,
    pub max_hp: f64,
    pub max_mp: f64,
    pub sp: i32,
    pub exp: i32,
    pub lev: i32,
    pub align: i32,
    pub pk: i32,
    pub duel: i32,
    pub pkpardon: i32,
    pub equip: [i32; PAPERDOLL_SLOTS],
    pub equip_type: [i32; PAPERDOLL_SLOTS],
    pub face_index: i32,
    pub hair_shape_index: i32,
    pub hair_color_index: i32,
    pub delete_elapsed_seconds: i32,
    pub ban_status: i32,
    pub ban_end: i32,
    pub subjob_id: i32,
    pub last_used: bool,
    pub enchant_effect: u8,
}

impl Character {
    pub fn is_expired(&self) -> bool {
        self.delete_elapsed_seconds >= DELETE_GRACE_SECONDS
    }

    pub fn to_entry(&self, now: i32) -> CharEntry {
        CharEntry {
            name: self.char_name.clone(),
            char_id: self.char_id,
            login: self.account_name.clone(),
            unknown_a: self.account_id,
            clan_id: self.pledge_id,
            unknown_b: self.builder,
            sex: self.gender,
            race: self.race,
            base_class_id: self.class,
            active: self.world,
            x: self.xloc,
            y: self.yloc,
            z: self.zloc,
            hp: self.hp,
            mp: self.mp,
            sp: self.sp,
            exp: self.exp,
            level: self.lev,
            karma: self.align,
            paperdoll_objects: self.equip,
            paperdoll_items: self.equip_type,
            hair_style: self.face_index,
            hair_color: self.hair_shape_index,
            face: self.hair_color_index,
            max_hp: self.max_hp.max(HP_FLOOR),
            max_mp: self.max_mp.max(HP_FLOOR),
            delete_days: delete_left_seconds(
                self.delete_elapsed_seconds,
                self.ban_status,
                self.ban_end,
                now,
            ),
            class_id: self.class,
            last_used: i32::from(self.last_used),
            enchant_effect: self.enchant_effect,
        }
    }
}

#[cfg(test)]
mod tests {
    use super::*;

    #[test]
    fn the_sixteen_equip_columns_are_the_official_slot_order() {
        assert_eq!(EQUIP_COLUMNS.len(), PAPERDOLL_SLOTS);
        assert_eq!(EQUIP_COLUMNS[0], "st_underware");
        assert_eq!(EQUIP_COLUMNS[WEAPON_SLOT], "st_right_hand");
        assert_eq!(EQUIP_COLUMNS[PAPERDOLL_SLOTS - 1], "st_hair");
    }

    #[test]
    fn the_entry_carries_the_columns_in_the_order_the_binary_pushes_them() {
        let mut c = Character {
            char_name: "Hero".into(),
            char_id: 7,
            account_name: "account".into(),
            account_id: 11,
            pledge_id: 12,
            builder: 1,
            gender: 1,
            race: 2,
            class: 3,
            world: 4,
            xloc: 10,
            yloc: 20,
            zloc: 30,
            hp: 55.5,
            mp: 44.5,
            max_hp: 100.0,
            max_mp: 90.0,
            sp: 5,
            exp: 6,
            lev: 40,
            align: -7,
            face_index: 21,
            hair_shape_index: 22,
            hair_color_index: 23,
            delete_elapsed_seconds: DELETE_GRACE_SECONDS - 99,
            last_used: true,
            enchant_effect: 4,
            ..Character::default()
        };
        c.equip[WEAPON_SLOT] = 900;
        c.equip_type[WEAPON_SLOT] = 2369;
        let e = c.to_entry(0);
        assert_eq!(
            (e.name.as_str(), e.char_id, e.login.as_str()),
            ("Hero", 7, "account")
        );
        assert_eq!(
            (
                e.unknown_a,
                e.clan_id,
                e.unknown_b,
                e.sex,
                e.race,
                e.base_class_id,
                e.active
            ),
            (11, 12, 1, 1, 2, 3, 4)
        );
        assert_eq!((e.x, e.y, e.z), (10, 20, 30));
        assert_eq!((e.hp, e.mp, e.max_hp, e.max_mp), (55.5, 44.5, 100.0, 90.0));
        assert_eq!((e.sp, e.exp, e.level, e.karma), (5, 6, 40, -7));
        assert_eq!(e.paperdoll_objects[WEAPON_SLOT], 900);
        assert_eq!(e.paperdoll_items[WEAPON_SLOT], 2369);
        assert_eq!((e.hair_style, e.hair_color, e.face), (21, 22, 23));
        assert_eq!((e.delete_days, e.class_id, e.last_used), (99, 3, 1));
        assert_eq!(e.enchant_effect, 4);
    }

    #[test]
    fn the_composite_equip_slots_write_the_columns_the_switch_writes() {
        assert_eq!(columns_of_slot(0), ["st_underware"]);
        assert_eq!(columns_of_slot(7), ["st_right_hand"]);
        assert_eq!(columns_of_slot(14), ["st_both_hand"]);
        assert_eq!(columns_of_slot(15), ["st_chest", "st_legs"]);
        assert_eq!(columns_of_slot(16), ["st_hair"]);
        assert_eq!(
            columns_of_slot(17),
            ["st_chest", "st_legs", "st_feet", "st_gloves"]
        );
        assert!(
            columns_of_slot(18).is_empty(),
            "an invalid slot writes nothing"
        );
    }

    #[test]
    fn the_initial_shortcuts_follow_the_class_switch() {
        let common = initial_shortcuts(0);
        assert_eq!(common.len(), 3, "a fighter gets no skill row");
        assert_eq!(
            common[0],
            Shortcut {
                slot: 0,
                kind: 3,
                id: 2
            }
        );
        for magician in MAGICIAN_CLASSES {
            let m = initial_shortcuts(magician);
            assert_eq!(m.len(), 5);
            assert_eq!(
                m[3],
                Shortcut {
                    slot: 1,
                    kind: 2,
                    id: 1177
                }
            );
            assert_eq!(
                m[4],
                Shortcut {
                    slot: 9,
                    kind: 2,
                    id: 1216
                }
            );
        }
        let shaman = initial_shortcuts(ORC_SHAMAN_CLASS);
        assert_eq!(shaman.len(), 4);
        assert_eq!(
            shaman[3],
            Shortcut {
                slot: 1,
                kind: 2,
                id: 1001
            }
        );
    }

    #[test]
    fn the_delete_field_counts_down_and_carries_the_ban_bit() {
        assert_eq!(delete_left_seconds(NO_PENDING_DELETE, 0, 0, 100), 0);
        assert_eq!(delete_left_seconds(0, 0, 0, 100), DELETE_GRACE_SECONDS);
        assert_eq!(
            delete_left_seconds(86_400, 0, 0, 100),
            DELETE_GRACE_SECONDS - 86_400
        );
        assert_eq!(delete_left_seconds(DELETE_GRACE_SECONDS, 0, 0, 100), 0);
        let banned = delete_left_seconds(86_400, BAN_ETERNAL, 0, 100);
        assert!(banned < 0, "bit 31 makes the value negative");
        assert_eq!(banned & !BAN_FLAG, DELETE_GRACE_SECONDS - 86_400);
        assert!(delete_left_seconds(0, BAN_TEMPORARY, 200, 100) < 0);
        assert_eq!(
            delete_left_seconds(0, BAN_TEMPORARY, 50, 100),
            DELETE_GRACE_SECONDS
        );
        assert_eq!(
            delete_left_seconds(NO_PENDING_DELETE, BAN_ETERNAL, 0, 100),
            BAN_FLAG
        );
    }

    #[test]
    fn a_character_past_the_grace_period_is_flagged_for_the_purge() {
        let mut c = Character {
            delete_elapsed_seconds: NO_PENDING_DELETE,
            ..Character::default()
        };
        assert!(!c.is_expired());
        c.delete_elapsed_seconds = DELETE_GRACE_SECONDS - 1;
        assert!(!c.is_expired());
        c.delete_elapsed_seconds = DELETE_GRACE_SECONDS;
        assert!(c.is_expired());
    }

    #[test]
    fn the_maxima_never_go_below_the_floor_the_binary_enforces() {
        let c = Character {
            max_hp: 0.0,
            max_mp: -5.0,
            ..Character::default()
        };
        let e = c.to_entry(0);
        assert_eq!((e.max_hp, e.max_mp), (HP_FLOOR, HP_FLOOR));
    }
}

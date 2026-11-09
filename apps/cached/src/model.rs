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

/// Sete dias, em segundos. **Constante no binario**, nao configuracao: aparece como imediato em
/// `cmp esi, 0x93a80` (0x49793f, a decisao de purgar) e como o double em 0x53a488 usado pelo
/// `min` dentro de `CUser::GetDeletedElapsedSecond` (0x4a1d64). O `l2cache.ini` oficial nao tem
/// nenhuma chave de prazo.
pub const DELETE_GRACE_SECONDS: i32 = 604_800;

/// O que `CUser::GetDeletedElapsedSecond` devolve quando o ano do `temp_delete_date` e zero,
/// isto e, quando nao ha delete pendente: `mov eax, 0xfffeae80` em 0x4a1cc4.
pub const NO_PENDING_DELETE: i32 = -86_400;

/// Bit 31 do campo 66, ligado com `or edi, 0x80000000` em 0x498757 e 0x4987ba.
pub const BAN_FLAG: i32 = i32::MIN;

pub const BAN_ETERNAL: i32 = 2;
pub const BAN_TEMPORARY: i32 = 1;

/// Campo 66 da entrada de personagem. **Nao e** o tempo decorrido desde o pedido de delete: e o
/// que **falta** para o delete real (`604800 - elapsed`, em 0x498702/0x498707), zero quando nao
/// ha delete pendente (0x4986f7/0x4986fc), e com o bit 31 ligado quando o personagem esta banido.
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
            char_name: "Heroi".into(),
            char_id: 7,
            account_name: "conta".into(),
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
            ("Heroi", 7, "conta")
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
    fn the_delete_field_counts_down_and_carries_the_ban_bit() {
        // sem delete pendente
        assert_eq!(delete_left_seconds(NO_PENDING_DELETE, 0, 0, 100), 0);
        // pedido agora: falta o prazo inteiro
        assert_eq!(delete_left_seconds(0, 0, 0, 100), DELETE_GRACE_SECONDS);
        // um dia depois
        assert_eq!(
            delete_left_seconds(86_400, 0, 0, 100),
            DELETE_GRACE_SECONDS - 86_400
        );
        // prazo vencido: o getter oficial satura em 604800, entao sobra zero
        assert_eq!(delete_left_seconds(DELETE_GRACE_SECONDS, 0, 0, 100), 0);
        // ban eterno liga o bit 31 sem mexer no resto
        let banido = delete_left_seconds(86_400, BAN_ETERNAL, 0, 100);
        assert!(banido < 0, "o bit 31 torna o valor negativo");
        assert_eq!(banido & !BAN_FLAG, DELETE_GRACE_SECONDS - 86_400);
        // ban temporario ainda vigente liga; expirado nao
        assert!(delete_left_seconds(0, BAN_TEMPORARY, 200, 100) < 0);
        assert_eq!(
            delete_left_seconds(0, BAN_TEMPORARY, 50, 100),
            DELETE_GRACE_SECONDS
        );
        // sem delete pendente, mas banido: so o bit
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

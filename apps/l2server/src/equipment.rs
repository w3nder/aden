use aden_proto::cached::{ItemRecord, LoadedCharacter};
use aden_proto::game::{self, ItemEntry};
use aden_script::itemdata::{
    self as slots, Ammunition, Item, ItemData, SLOT_ALL_DRESS, SLOT_BOTH_HAND, SLOT_CHEST,
    SLOT_HAIR, SLOT_HEAD, SLOT_LEFT_EAR, SLOT_LEFT_FINGER, SLOT_LEFT_HAND, SLOT_LEGS,
    SLOT_ONE_PIECE, SLOT_RIGHT_EAR, SLOT_RIGHT_FINGER, SLOT_RIGHT_HAND, WEAPON_BOW,
    WEAPON_FISHING_ROD,
};

#[derive(Clone, Copy)]
pub enum Request {
    Equip { object_id: i32, slot: i32 },
    Use(i32),
    UnequipItem(i32),
    Remove(i32),
}

pub struct Change {
    pub item: ItemRecord,
    pub equipped: bool,
    pub objects: [i32; game::PAPERDOLL],
    pub types: [i32; game::PAPERDOLL],
}

fn runtime_slot(mask: u32) -> Option<usize> {
    let bit = mask.trailing_zeros() as usize;
    (bit < slots::PAPERDOLL_SLOTS).then_some(bit)
}

fn stored_slot(slot: usize) -> usize {
    match slot {
        SLOT_ONE_PIECE | SLOT_ALL_DRESS => SLOT_CHEST,
        SLOT_HAIR => game::PAPERDOLL - 1,
        _ => slot,
    }
}

pub fn change(
    character: &LoadedCharacter,
    items: &[ItemRecord],
    data: &ItemData,
    request: Request,
) -> Option<Change> {
    let mask_of = |index| {
        data.by_type
            .get(&character.equip_type[index])
            .map_or(0, |i| i.slot_bits)
    };
    let object_id = match request {
        Request::Remove(mask) => {
            let slot = runtime_slot(mask as u32)?;
            if matches!(slot, SLOT_ONE_PIECE | SLOT_ALL_DRESS)
                && mask_of(SLOT_CHEST) & (1 << slot) == 0
            {
                return None;
            }
            character.equip[stored_slot(slot)]
        }
        Request::Equip { object_id, .. }
        | Request::Use(object_id)
        | Request::UnequipItem(object_id) => object_id,
    };
    let item = *items
        .iter()
        .find(|i| i.item_id == object_id && object_id > 0)?;
    let spec = data.by_type.get(&item.item_type)?;
    let mut objects = character.equip;
    let mut types = character.equip_type;
    let was_equipped = objects.contains(&object_id);
    let remove = matches!(request, Request::Remove(_) | Request::UnequipItem(_))
        || matches!(request, Request::Use(_)) && was_equipped;
    if remove
        && (!was_equipped
            || !matches!(request, Request::UnequipItem(_)) && spec.ammunition == Ammunition::Arrow)
    {
        return None;
    }
    let mut assign = |slot: usize, id, item_type| {
        let slot = stored_slot(slot);
        objects[slot] = id;
        types[slot] = item_type;
    };
    if remove {
        for (index, previous) in character.equip.iter().enumerate() {
            if *previous == object_id {
                objects[index] = 0;
                types[index] = 0;
            }
        }
        let offhand = data.by_type.get(&character.equip_type[SLOT_LEFT_HAND]);
        if spec.weapon_type == WEAPON_BOW
            || spec.weapon_type == WEAPON_FISHING_ROD
                && offhand.is_some_and(|i| i.ammunition == Ammunition::Lure)
        {
            objects[SLOT_LEFT_HAND] = 0;
            types[SLOT_LEFT_HAND] = 0;
        }
    } else {
        if was_equipped
            || spec.equip_pet
            || spec
                .equip_gender
                .is_some_and(|gender| gender != character.gender)
        {
            return None;
        }
        let mut slot = match request {
            Request::Equip { slot, .. } if slot != slots::PAPERDOLL_SLOTS as i32 => {
                let slot = usize::try_from(slot).ok()?;
                if slot >= slots::PAPERDOLL_SLOTS || spec.slot_bits & (1 << slot) == 0 {
                    return None;
                }
                slot
            }
            _ => runtime_slot(spec.slot_bits)?,
        };
        let hand = data.by_type.get(&character.equip_type[SLOT_RIGHT_HAND]);
        match spec.ammunition {
            Ammunition::Arrow
                if !hand.is_some_and(|i| {
                    i.weapon_type == WEAPON_BOW && i.crystal_type == spec.crystal_type
                }) =>
            {
                return None;
            }
            Ammunition::Lure if hand.is_none_or(|i| i.weapon_type != WEAPON_FISHING_ROD) => {
                return None;
            }
            _ => {}
        }
        if (SLOT_HEAD..=SLOT_ONE_PIECE).contains(&slot)
            && mask_of(SLOT_CHEST) & (1 << SLOT_ALL_DRESS) != 0
        {
            for (index, old) in character.equip.iter().enumerate() {
                if *old == character.equip[SLOT_CHEST] {
                    assign(if index == 15 { SLOT_HAIR } else { index }, 0, 0);
                }
            }
        }
        match slot {
            SLOT_RIGHT_EAR | SLOT_LEFT_EAR | SLOT_RIGHT_FINGER | SLOT_LEFT_FINGER => {
                let right = if slot <= SLOT_LEFT_EAR {
                    SLOT_RIGHT_EAR
                } else {
                    SLOT_RIGHT_FINGER
                };
                slot = if character.equip[right] > 0 && character.equip[right + 1] <= 0 {
                    right + 1
                } else {
                    right
                };
            }
            SLOT_BOTH_HAND => {
                assign(SLOT_RIGHT_HAND, object_id, item.item_type);
                assign(SLOT_LEFT_HAND, 0, 0);
                if spec.weapon_type == WEAPON_BOW
                    && let Some(arrow) = items.iter().find(|record| {
                        data.by_type.get(&record.item_type).is_some_and(|a| {
                            a.ammunition == Ammunition::Arrow && a.crystal_type == spec.crystal_type
                        })
                    })
                {
                    assign(SLOT_LEFT_HAND, arrow.item_id, arrow.item_type);
                }
            }
            SLOT_RIGHT_HAND | SLOT_LEFT_HAND if spec.ammunition == Ammunition::None => {
                if character.equip[SLOT_BOTH_HAND] > 0
                    && character.equip[SLOT_BOTH_HAND] == character.equip[SLOT_RIGHT_HAND]
                {
                    assign(SLOT_RIGHT_HAND, 0, 0);
                }
                assign(SLOT_BOTH_HAND, 0, 0);
                if data
                    .by_type
                    .get(&character.equip_type[SLOT_LEFT_HAND])
                    .is_some_and(|i| i.ammunition != Ammunition::None)
                {
                    assign(SLOT_LEFT_HAND, 0, 0);
                }
            }
            SLOT_CHEST | SLOT_LEGS if mask_of(SLOT_CHEST) & (1 << SLOT_ONE_PIECE) != 0 => {
                assign(SLOT_CHEST, 0, 0);
                if character.equip[SLOT_CHEST] == character.equip[SLOT_LEGS] {
                    assign(SLOT_LEGS, 0, 0);
                }
            }
            SLOT_ONE_PIECE => assign(SLOT_LEGS, 0, 0),
            SLOT_ALL_DRESS => {
                for index in SLOT_HEAD..=SLOT_BOTH_HAND {
                    assign(index, 0, 0);
                }
            }
            _ => {}
        }
        assign(slot, object_id, item.item_type);
    }
    Some(Change {
        item,
        equipped: !remove,
        objects,
        types,
    })
}

pub fn item_entry(
    item: &ItemRecord,
    object_id: i32,
    spec: Option<&Item>,
    equipped: bool,
) -> ItemEntry {
    let kind = spec.map_or(slots::IT_ETCITEM, |i| i.kind);
    let group = match kind {
        slots::IT_WEAPON | slots::IT_ACCESSARY => 0,
        slots::IT_ARMOR if spec.is_some_and(|i| i.shield_defense > 0) => 2,
        slots::IT_ARMOR => 1,
        _ => 4,
    };
    ItemEntry {
        type1: group,
        object_id,
        item_type: item.item_type,
        amount: item.amount,
        bless: kind as u16,
        custom_type1: item.bless as u16,
        equipped: u16::from(equipped),
        body_part: spec.map_or(0, |i| i.slot_bits as i32),
        eroded: item.enchant as u16,
        custom_type2: item.eroded as u16,
    }
}

#[cfg(test)]
mod tests {
    use super::*;

    fn record(id: i32, item_type: i32) -> ItemRecord {
        ItemRecord {
            item_id: id,
            item_type,
            amount: 1,
            ..Default::default()
        }
    }

    fn gear(item_type: i32, slot: usize) -> Item {
        Item {
            item_type,
            slot_bits: 1 << slot,
            ..Default::default()
        }
    }

    fn apply(c: &mut LoadedCharacter, items: &[ItemRecord], data: &ItemData, request: Request) {
        let update = change(c, items, data, request).unwrap();
        c.equip = update.objects;
        c.equip_type = update.types;
    }

    #[test]
    fn an_empty_slot_never_equips_a_bag_item_and_a_full_pair_replaces_the_right_ring() {
        let items = [record(11, 123), record(12, 123), record(13, 123)];
        let mut data = ItemData::default();
        data.by_type.insert(123, gear(123, SLOT_RIGHT_FINGER));
        let mut c = LoadedCharacter::default();
        assert!(change(&c, &items, &data, Request::Remove(1 << SLOT_RIGHT_FINGER)).is_none());
        for record in items {
            apply(&mut c, &items, &data, Request::Use(record.item_id));
        }
        assert_eq!(&c.equip[SLOT_RIGHT_FINGER..=SLOT_LEFT_FINGER], &[13, 12]);
        apply(
            &mut c,
            &items,
            &data,
            Request::Remove(1 << SLOT_LEFT_FINGER),
        );
        assert_eq!(&c.equip[SLOT_RIGHT_FINGER..=SLOT_LEFT_FINGER], &[13, 0]);
    }

    #[test]
    fn player_equipment_checks_the_pet_and_gender_fields_from_itemdata() {
        let data = ItemData::parse(
            "equipment",
            "item_begin	armor	10	[hairpin]	slot_bit_type={hair}	can_equip_sex=2	equip_pet={0}	item_end
item_begin	armor	20	[wolf_armor]	slot_bit_type={chest}	equip_pet={@pet_wolf_a}	item_end",
        )
        .unwrap();
        let items = [record(100, 10), record(200, 20)];
        let mut character = LoadedCharacter::default();
        assert!(change(&character, &items, &data, Request::Use(100)).is_none());
        character.gender = 1;
        apply(&mut character, &items, &data, Request::Use(100));
        assert_eq!(character.equip[15], 100);
        assert!(change(&character, &items, &data, Request::Use(200)).is_none());
    }

    #[test]
    fn body_dress_and_hair_persist_in_the_sixteen_cache_columns() {
        let items = [
            record(1, 110),
            record(2, 111),
            record(3, 112),
            record(4, 113),
        ];
        let mut data = ItemData::default();
        for (record, slot) in
            items
                .iter()
                .zip([SLOT_HAIR, SLOT_LEGS, SLOT_ONE_PIECE, SLOT_ALL_DRESS])
        {
            data.by_type
                .insert(record.item_type, gear(record.item_type, slot));
        }
        let mut c = LoadedCharacter::default();
        for (record, slot) in items.iter().zip([SLOT_HAIR, SLOT_LEGS, SLOT_ONE_PIECE]) {
            apply(
                &mut c,
                &items,
                &data,
                Request::Equip {
                    object_id: record.item_id,
                    slot: slot as i32,
                },
            );
        }
        assert_eq!(
            (c.equip[15], c.equip[SLOT_CHEST], c.equip[SLOT_LEGS]),
            (1, 3, 0)
        );
        assert!(change(&c, &items, &data, Request::Remove(1 << SLOT_ALL_DRESS)).is_none());
        apply(&mut c, &items, &data, Request::Use(4));
        assert_eq!((c.equip[15], c.equip[SLOT_CHEST]), (1, 4));
        apply(&mut c, &items, &data, Request::Use(2));
        assert_eq!(
            (c.equip[SLOT_CHEST], c.equip[SLOT_LEGS], c.equip[15]),
            (0, 2, 1)
        );
        apply(&mut c, &items, &data, Request::Remove(1 << SLOT_HAIR));
        assert_eq!(c.equip[15], 0);
    }

    #[test]
    fn a_bow_equips_matching_arrows_and_replacing_the_bow_releases_both_hands() {
        let mut data = ItemData::default();
        let arrow = Item {
            ammunition: Ammunition::Arrow,
            crystal_type: 2,
            ..gear(1, SLOT_LEFT_HAND)
        };
        let bow = Item {
            weapon_type: WEAPON_BOW,
            crystal_type: 2,
            ..gear(2, SLOT_BOTH_HAND)
        };
        let sword = gear(3, SLOT_RIGHT_HAND);
        let wrong_grade = Item {
            item_type: 4,
            crystal_type: 3,
            ..arrow
        };
        for item in [arrow, bow, sword, wrong_grade] {
            data.by_type.insert(item.item_type, item);
        }
        let items = [record(19, 4), record(20, 1), record(21, 2), record(22, 3)];
        let mut c = LoadedCharacter::default();
        assert!(change(&c, &items, &data, Request::Use(20)).is_none());
        apply(&mut c, &items, &data, Request::Use(21));
        assert_eq!(
            (
                c.equip[SLOT_BOTH_HAND],
                c.equip[SLOT_RIGHT_HAND],
                c.equip[SLOT_LEFT_HAND]
            ),
            (21, 21, 20)
        );
        assert!(change(&c, &items, &data, Request::Remove(1 << SLOT_LEFT_HAND)).is_none());
        apply(&mut c, &items, &data, Request::Use(22));
        assert_eq!(
            (
                c.equip[SLOT_BOTH_HAND],
                c.equip[SLOT_RIGHT_HAND],
                c.equip[SLOT_LEFT_HAND]
            ),
            (0, 22, 0)
        );
    }
}

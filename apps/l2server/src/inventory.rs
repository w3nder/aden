use crate::authlink::Channel;
use aden_game::buff::{Change, Effect, Target, pump};
use aden_game::stats::Modifier;
use aden_proto::cached::{ItemRecord, read_loaded_character};
use aden_script::itemdata::{CONSUME_TYPE_CHARGE, CONSUME_TYPE_NORMAL, ItemData};
use aden_script::setting::base_class_id;

#[derive(Default, Clone, Copy)]
pub(crate) struct InventoryLoad {
    pub items: bool,
    pub skills: bool,
    pub abnormal: bool,
}

pub(crate) fn carrying_weight(items: &[ItemRecord], data: &ItemData) -> i32 {
    items.iter().rev().take(301).fold(0i32, |weight, record| {
        let Some(item) = data.by_type.get(&record.item_type) else {
            return weight;
        };
        let units = match item.consume_type {
            CONSUME_TYPE_CHARGE => 0,
            CONSUME_TYPE_NORMAL => 1,
            _ => record.amount,
        };
        weight.wrapping_add(item.weight.wrapping_mul(units))
    })
}

fn slot_limit(class_id: i32, race: i32, expansion: i32) -> i32 {
    let base: i32 = if base_class_id(class_id) == Some(53) {
        100
    } else {
        80
    };
    base.wrapping_add(expansion.wrapping_mul(6))
        .clamp(0, if race == 4 { 148 } else { 128 })
}

impl Channel {
    pub async fn load_initial_inventory(
        &self,
        char_id: i32,
        socket_id: i32,
        timeout: std::time::Duration,
    ) -> bool {
        let (sender, mut receiver) = tokio::sync::watch::channel(InventoryLoad::default());
        if let Ok(mut pending) = self.initial_inventories.lock() {
            pending.insert(socket_id, sender);
        } else {
            return false;
        }
        let loaded = self.request_load_items(char_id, socket_id)
            && self.request_load_skill(char_id, socket_id)
            && self.world.player_object_id(socket_id).is_some_and(|actor| {
                self.cached
                    .send(aden_proto::abnormal::request(char_id, actor))
            })
            && matches!(
                tokio::time::timeout(
                    timeout,
                    receiver.wait_for(|load| load.items && load.skills && load.abnormal)
                )
                .await,
                Ok(Ok(_))
            );
        if let Ok(mut pending) = self.initial_inventories.lock() {
            pending.remove(&socket_id);
        }
        loaded
    }

    pub(crate) fn update_initial_inventory(
        &self,
        socket_id: i32,
        update: impl FnOnce(&mut InventoryLoad),
    ) -> bool {
        let Ok(pending) = self.initial_inventories.lock() else {
            return false;
        };
        let Some(sender) = pending.get(&socket_id) else {
            return false;
        };
        sender.send_modify(update);
        true
    }

    pub fn inventory_info(&self, socket_id: i32) -> [i32; 4] {
        let Some(c) = self
            .world
            .selected_block(socket_id)
            .and_then(|block| read_loaded_character(&block).ok())
        else {
            return [0; 4];
        };
        let items = self.world.items_of(socket_id);
        let stats = self.creation.stats_of_class(c.class_id).unwrap_or_default();
        let constitution = self.creation.bonus_of(c.level, &stats).constitution;
        let mut weight_modifier = Modifier::default();
        let mut expansion = 0;
        for (id, rank) in self.effective_skills(socket_id) {
            let Some(skill) = self
                .creation
                .skills
                .at(id, rank)
                .filter(|skill| skill.operate_type == "P")
            else {
                continue;
            };
            for effect in &skill.effects {
                match effect.name.as_str() {
                    "p_enlarge_storage" if effect.scope() == "inventory_normal" => {
                        if let Some(value) = effect.args.get(1).and_then(|v| v.parse().ok()) {
                            expansion = value;
                        }
                    }
                    "p_weight_limit" => {
                        if let Some(Effect {
                            change: Change::Percent(value),
                            ..
                        }) = Effect::from_skill_effect(effect)
                        {
                            pump(&mut weight_modifier, Change::Percent(value));
                        }
                    }
                    _ => {}
                }
            }
        }
        for active in self.world.buffs_of(socket_id) {
            for effect in active.effects {
                if effect.target == Target::WeightLimit {
                    pump(&mut weight_modifier, effect.change);
                }
            }
        }
        let capacity = (69000.0 * constitution * weight_modifier.per).trunc();
        [
            items.len() as i32,
            slot_limit(c.class_id, c.race, expansion),
            carrying_weight(&items, &self.creation.items),
            if capacity >= f64::from(i32::MIN) && capacity <= f64::from(i32::MAX) {
                capacity as i32
            } else {
                i32::MIN
            },
        ]
    }
}

#[cfg(test)]
mod tests {
    use super::*;
    use aden_script::itemdata::{CONSUME_TYPE_STACKABLE, Item};

    #[test]
    fn charges_have_no_weight_and_the_walk_includes_at_most_301_objects() {
        let mut data = ItemData::default();
        for (id, kind, weight) in [
            (1, CONSUME_TYPE_NORMAL, 9),
            (2, CONSUME_TYPE_STACKABLE, 6),
            (3, CONSUME_TYPE_CHARGE, 100),
        ] {
            data.by_type.insert(
                id,
                Item {
                    consume_type: kind,
                    weight,
                    ..Default::default()
                },
            );
        }
        let record = |id, amount| ItemRecord {
            item_type: id,
            amount,
            ..Default::default()
        };
        assert_eq!(
            carrying_weight(&[record(1, 200), record(2, 10), record(3, 100)], &data),
            69
        );
        let mut over_limit = vec![record(1, 1)];
        over_limit.extend(vec![record(2, 1); 301]);
        assert_eq!(carrying_weight(&over_limit, &data), 301 * 6);
        assert_eq!(slot_limit(117, 4, 8), 148);
        assert_eq!(slot_limit(88, 0, 8), 128);
        assert_eq!(slot_limit(117, 0, 8), 128);
        assert_eq!(slot_limit(117, 4, -20), 0);
    }

    #[test]
    #[ignore = "requires ADEN_SERVER_DIR"]
    fn weight_rules_cover_the_c4_items_and_skill_effects() {
        use aden_script::SkillData;
        use std::path::PathBuf;

        let dir = PathBuf::from(std::env::var_os("ADEN_SERVER_DIR").expect("ADEN_SERVER_DIR"))
            .join("Script");
        let items = ItemData::load(&dir.join("Itemdata.txt")).unwrap();
        let mut counts = [0; 5];
        for (&id, item) in &items.by_type {
            counts[item.consume_type as usize] += 1;
            let record = ItemRecord {
                item_type: id,
                amount: 3,
                ..Default::default()
            };
            let expected = match item.consume_type {
                1 => item.weight,
                2 | 4 => item.weight * 3,
                3 => 0,
                kind => panic!("unexpected official item consume type {kind}"),
            };
            assert_eq!(carrying_weight(&[record], &items), expected);
        }
        assert_eq!(counts, [0, 2442, 6, 0, 5457]);
        let skills = SkillData::load(&dir.join("skilldata.txt")).unwrap();
        let mut weights = 0;
        let mut expansions = 0;
        for skill in skills.by_id.values() {
            for effect in &skill.effects {
                if effect.name == "p_weight_limit" {
                    assert!(matches!(
                        Effect::from_skill_effect(effect),
                        Some(Effect {
                            target: Target::WeightLimit,
                            change: Change::Percent(_)
                        })
                    ));
                    weights += 1;
                }
                if effect.name == "p_enlarge_storage" && effect.scope() == "inventory_normal" {
                    assert_eq!(skill.operate_type, "P");
                    let value = effect.args[1].parse::<i32>().unwrap();
                    assert!((1..=8).contains(&value));
                    expansions += 1;
                }
            }
        }
        assert_eq!((weights, expansions), (10, 9));
    }
}

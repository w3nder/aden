use crate::authlink::Channel;
use aden_game::world::Outbound;
use aden_proto::cached::ItemRecord;
use aden_proto::game;
use aden_proto::item_transaction::{
    ItemOperation, ItemTransaction, ItemTransactionResult, MAX_CHANGES,
};
use aden_script::itemdata::Item;

pub(crate) fn operations(
    spec: Item,
    delta: i32,
    items: &[ItemRecord],
) -> Option<Vec<ItemOperation>> {
    if delta == 0 {
        return None;
    }
    let consume_type = spec.game_consume_type()?;
    let op = ItemOperation {
        item_type: spec.item_type,
        delta,
        consume_type,
        ..Default::default()
    };
    let matching = items.iter().filter(|item| item.item_type == spec.item_type);
    if spec.stacks() {
        return Some(vec![op]);
    }
    let n = delta.unsigned_abs() as usize;
    if n > MAX_CHANGES {
        return None;
    }
    if delta > 0 {
        return Some(vec![ItemOperation { delta: 1, ..op }; n]);
    }
    let mut matching: Vec<_> = matching.collect();
    matching.sort_unstable_by_key(|item| (item.enchant, item.item_id));
    if n > matching.len() {
        return None;
    }
    Some(
        matching
            .into_iter()
            .take(n)
            .map(|item| ItemOperation {
                delta: -1,
                object_id: item.item_id,
                ..op
            })
            .collect(),
    )
}

impl Channel {
    pub fn destroy_quest(&self, socket: i32, quest: i32) {
        let Some((actor, character)) = self.world.begin_quest_abandonment(socket, quest) else {
            return;
        };
        if !self.request_load_items(character, -actor) {
            self.world.abandoning_quest(actor, true);
        }
    }

    fn finish_destroy_quest(&self, actor: i32, remove: bool) {
        let Some((socket, character, quest)) = self.world.abandoning_quest(actor, true) else {
            return;
        };
        if remove {
            self.world.update_quest(
                socket,
                i64::from(character),
                quest,
                aden_script::nasc::QuestChange::Remove,
                |packet| self.cached.send(packet),
            );
            self.send_quest_list(socket);
        }
    }

    pub(crate) fn quest_collar_deleted(&self, payload: &[u8]) {
        let Ok(result) = aden_proto::generated::cached_replies::read_reply_delete_pet(payload)
        else {
            return;
        };
        if let Some(character) = self
            .world
            .confirm_quest_collar(result.field_1, result.field_3)
            && (result.field_2 != 1 || !self.request_load_items(character, -result.field_1))
        {
            self.finish_destroy_quest(result.field_1, false);
        }
    }

    pub(crate) fn destroy_quest_items(&self, actor: i32, items: &[ItemRecord]) {
        let Some((socket, character, quest)) = self.world.abandoning_quest(actor, false) else {
            return;
        };
        let mut changes = Vec::new();
        for &class in self.creation.quest_items.get(&quest).into_iter().flatten() {
            for record in items.iter().filter(|record| record.item_type == class) {
                let Some(&spec) = self.creation.items.by_type.get(&class) else {
                    self.finish_destroy_quest(actor, false);
                    return;
                };
                if spec.pet_collar {
                    if self.world.wait_for_quest_collar(socket, record.item_id)
                        && !self.cached.send(aden_proto::cached::request_delete_pet(
                            actor,
                            character,
                            record.item_id,
                            1,
                        ))
                    {
                        self.finish_destroy_quest(actor, false);
                    }
                    return;
                }
                let Some(consume_type) = spec.game_consume_type() else {
                    self.finish_destroy_quest(actor, false);
                    return;
                };
                changes.push(ItemOperation {
                    item_type: class,
                    delta: if spec.stacks() {
                        -record.amount.max(0)
                    } else {
                        -1
                    },
                    consume_type,
                    object_id: if spec.stacks() { 0 } else { record.item_id },
                    ..Default::default()
                });
            }
        }
        if changes.is_empty() {
            self.finish_destroy_quest(actor, true);
        } else if changes.len() > MAX_CHANGES
            || !self.cached.send(
                ItemTransaction {
                    actor,
                    char_id: character,
                    job: -actor,
                    operations: changes,
                }
                .packet(),
            )
        {
            self.finish_destroy_quest(actor, false);
        }
    }

    pub fn request_quest_item(&self, socket_id: i32, item_type: i32, delta: i32) -> bool {
        let Some(char_id) = self.world.selected_char_id(socket_id) else {
            return false;
        };
        let Some(actor) = self.world.player_object_id(socket_id) else {
            return false;
        };
        let Some(&item) = self.creation.items.by_type.get(&item_type) else {
            return false;
        };
        let items = self.world.items_of(socket_id);
        let Some(operations) = operations(item, delta, &items) else {
            return false;
        };
        let [used, limit, load, max_load] = self.inventory_info(socket_id);
        if delta > 0 {
            let new_slots = if item.stacks() {
                i32::from(!items.iter().any(|i| i.item_type == item_type))
            } else {
                delta
            };
            if used.saturating_add(new_slots) > limit
                || i64::from(load) + i64::from(delta) * i64::from(item.weight) > i64::from(max_load)
            {
                return false;
            }
        }
        self.cached.send(
            ItemTransaction {
                char_id,
                actor,
                job: 0,
                operations,
            }
            .packet(),
        )
    }

    pub(crate) fn quest_items_changed(&self, payload: &[u8]) {
        let reply = match ItemTransactionResult::read(payload) {
            Ok(value) => value,
            Err(error) => return log::warn!("invalid item transaction reply: {error}"),
        };
        let Some(socket_id) = self.world.socket_by_player_object_id(reply.actor) else {
            return;
        };
        if let Some(c) = self
            .world
            .selected_block(socket_id)
            .and_then(|block| aden_proto::cached::read_loaded_character(&block).ok())
        {
            for change in &reply.changes {
                if change.scope == 4 && c.equip.contains(&change.object_id) {
                    self.change_equipment(
                        socket_id,
                        crate::equipment::Request::UnequipItem(change.object_id),
                    );
                }
            }
        }
        let Some((socket_id, updates)) = self.world.apply_item_results(reply.actor, &reply.changes)
        else {
            return;
        };
        let Some(mailbox) = self.world.mailbox_of(socket_id) else {
            return;
        };
        let equipped = self
            .world
            .selected_block(socket_id)
            .and_then(|b| aden_proto::cached::read_loaded_character(&b).ok())
            .map_or([0; game::PAPERDOLL], |c| c.equip);
        let entries: Vec<_> = updates
            .iter()
            .map(|update| {
                let item = &update.record;
                let change = match update.scope {
                    1 => game::INVENTORY_UPDATE_ADD,
                    4 => game::INVENTORY_UPDATE_REMOVE,
                    _ => game::INVENTORY_UPDATE_MODIFY,
                };
                (
                    change,
                    crate::equipment::item_entry(
                        item,
                        update.object_id,
                        self.creation.items.by_type.get(&item.item_type),
                        equipped.contains(&item.item_id),
                    ),
                )
            })
            .collect();
        if !entries.is_empty() {
            for change in &reply.changes {
                let _ = mailbox.send(Outbound::Packet(quest_item_message(change)));
            }
            let _ = mailbox.send(Outbound::Packet(game::inventory_update(&entries)));
            self.send_user_info(socket_id);
        }
        if reply.job > 0 {
            self.trainer_item_result(reply.actor, reply.job, !reply.changes.is_empty());
        }
        if reply.job == -reply.actor {
            self.finish_destroy_quest(reply.actor, !reply.changes.is_empty());
        }
    }
}

fn quest_item_message(change: &aden_proto::item_transaction::ItemResult) -> Vec<u8> {
    use game::SysParam::{Item, Number};
    let amount = change.delta.saturating_abs();
    if change.item_type == aden_script::itemdata::ADENA_ITEM_TYPE {
        return game::system_message_with(
            if change.delta < 0 { 0x2a0 } else { 0x34 },
            &[Number(amount)],
        );
    }
    let item = Item(change.item_type);
    if amount > 1 {
        game::system_message_with(
            if change.delta < 0 { 0x12d } else { 0x35 },
            &[item, Number(amount)],
        )
    } else if change.delta > 0 && change.attributes[2] > 0 && change.item_type != 0x115a {
        game::system_message_with(0x173, &[Number(change.attributes[2]), item])
    } else {
        game::system_message_with(if change.delta < 0 { 0x12e } else { 0x36 }, &[item])
    }
}

#[cfg(test)]
mod tests {
    use super::*;
    use aden_proto::item_transaction::ItemResult;
    use aden_script::itemdata::{CONSUME_TYPE_NORMAL, CONSUME_TYPE_STACKABLE};

    #[test]
    fn nonstackable_rewards_are_individual_and_deletion_selects_existing_objects() {
        let sword = Item {
            item_type: 2,
            consume_type: CONSUME_TYPE_NORMAL,
            ..Default::default()
        };
        let items = [
            ItemRecord {
                item_type: 2,
                item_id: 123,
                enchant: 3,
                ..Default::default()
            },
            ItemRecord {
                item_type: 2,
                item_id: 124,
                enchant: 0,
                ..Default::default()
            },
        ];
        let add = operations(sword, 2, &items).unwrap();
        assert_eq!(add.len(), 2);
        assert!(
            add.iter()
                .all(|i| i.delta == 1 && i.object_id == 0 && i.consume_type == 0)
        );
        let remove = operations(sword, -1, &items).unwrap();
        assert_eq!((remove[0].object_id, remove[0].delta), (124, -1));
        assert!(operations(sword, -3, &items).is_none());
        let stack = Item {
            consume_type: CONSUME_TYPE_STACKABLE,
            ..sword
        };
        let op = operations(stack, -5, &items).unwrap();
        assert_eq!((op[0].consume_type, op[0].delta), (2, -5));
    }

    #[test]
    fn acquiring_a_quest_item_reports_one_type_three_parameter() {
        let result = ItemResult {
            scope: 1,
            item_type: 1043,
            delta: 1,
            amount: 1,
            ..Default::default()
        };
        assert_eq!(
            quest_item_message(&result),
            [0x64, 54, 0, 0, 0, 1, 0, 0, 0, 3, 0, 0, 0, 19, 4, 0, 0]
        );
    }
}

use crate::authlink::Channel;
use aden_game::world::Outbound;
use aden_proto::generated::cached_replies::{read_destroy_item_packet, read_reply_delete_pet};
use aden_proto::item_transaction::ItemResult;
use aden_proto::{cached, game};
use aden_script::itemdata::IT_QUESTITEM;

impl Channel {
    pub(crate) fn destroy_item(&self, socket: i32, object_id: i32, count: i32) {
        if self.in_trade(socket) {
            return;
        }
        let Some(actor) = self.world.player_object_id(socket) else {
            return;
        };
        let Some(char_id) = self.world.selected_char_id(socket) else {
            return;
        };
        let Some(db_id) = self.world.item_db_id(socket, object_id) else {
            return;
        };
        let Some(record) = self
            .world
            .items_of(socket)
            .into_iter()
            .find(|r| r.item_id == db_id)
        else {
            return;
        };
        let Some(spec) = self.creation.items.of_type(record.item_type) else {
            return;
        };
        if !spec.destructible || count < 0 || count > record.amount {
            let message = if spec.destructible {
                Some(0xa3)
            } else if spec.kind == IT_QUESTITEM {
                Some(0x62)
            } else if spec.pet_collar {
                Some(0x22d)
            } else {
                None
            };
            if let Some(id) = message
                && let Some(mail) = self.world.mailbox_of(socket)
            {
                let _ = mail.send(Outbound::Packet(game::system_message(id, 0)));
            }
            return;
        }
        let request = if spec.pet_collar {
            cached::request_delete_pet(actor, char_id, db_id, 2)
        } else {
            let Some(consume_type) = spec.game_consume_type() else {
                return;
            };
            cached::DestroyItem {
                actor,
                char_id,
                object_id,
                db_id,
                consume_type,
                count,
            }
            .packet()
        };
        self.cached.send(request);
    }

    pub(crate) fn destroyed_item(&self, packet: &[u8]) {
        let (actor, reference, amount, collar) = match packet.first() {
            Some(0x1e) => {
                let Ok(r) = read_destroy_item_packet(packet) else {
                    return;
                };
                (r.field_1, r.field_2, r.field_3, false)
            }
            Some(0x76) => {
                let Ok(r) = read_reply_delete_pet(packet) else {
                    return;
                };
                if r.field_2 != 1 {
                    return;
                }
                (r.field_1, r.field_3, 0, true)
            }
            _ => return,
        };
        if amount < 0 {
            return;
        }
        let Some(socket) = self.world.socket_by_player_object_id(actor) else {
            return;
        };
        let db_id = if collar {
            reference
        } else {
            let Some(id) = self.world.item_db_id(socket, reference) else {
                return;
            };
            id
        };
        let Some(record) = self
            .world
            .items_of(socket)
            .into_iter()
            .find(|r| r.item_id == db_id)
        else {
            return;
        };
        let spec = self.creation.items.of_type(record.item_type);
        if collar && !spec.is_some_and(|s| s.pet_collar) {
            return;
        }
        let equipped = self
            .world
            .selected_block(socket)
            .and_then(|b| cached::read_loaded_character(&b).ok())
            .is_some_and(|c| c.equip.contains(&db_id));
        if equipped && amount == 0 {
            self.change_equipment(socket, crate::equipment::Request::UnequipItem(db_id));
        }
        let scope = if amount == 0 { 4 } else { 3 };
        let Some((_, updates)) = self.world.apply_item_results(
            actor,
            &[ItemResult {
                scope,
                object_id: db_id,
                item_type: record.item_type,
                amount,
                ..Default::default()
            }],
        ) else {
            return;
        };
        let Some(mail) = self.world.mailbox_of(socket) else {
            return;
        };
        for update in updates {
            let entry = crate::equipment::item_entry(
                &update.record,
                update.object_id,
                spec.as_ref(),
                equipped && amount > 0,
            );
            let status = if amount == 0 {
                game::INVENTORY_UPDATE_REMOVE
            } else {
                game::INVENTORY_UPDATE_MODIFY
            };
            let _ = mail.send(Outbound::Packet(game::inventory_update(&[(status, entry)])));
        }
        if collar {
            let _ = mail.send(Outbound::Packet(game::system_message_with(
                0x12e,
                &[game::SysParam::Item(record.item_type)],
            )));
        }
        self.send_user_info(socket);
    }
}

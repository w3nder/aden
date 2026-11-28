use crate::authlink::{Channel, Pickup};
use aden_game::world::{Npc, Outbound};
use aden_proto::game;
use std::collections::BTreeMap;

impl Channel {
    pub(crate) fn spoil_targets(
        &self,
        target: i32,
        skill: &aden_script::Skill,
        draw: u16,
    ) -> Vec<i32> {
        let mut result = Vec::new();
        if skill.affect_scope == "range"
            && let Some(center) = self.world.npc(target)
        {
            let [base, random] = skill.affect_limit;
            let limit = base + (f64::from(draw & 0x7fff) / 32767.0 * f64::from(random)) as i32;
            let range2 = f64::from(skill.affect_range).powi(2);
            let nearby = self
                .world
                .npcs_around(center.x, center.y, skill.affect_range);
            for candidate in nearby {
                if candidate.object_id != target
                    && candidate.alive()
                    && aden_game::drops::distance_squared(
                        [center.x, center.y, center.z],
                        [candidate.x, candidate.y, candidate.z],
                    ) <= range2
                    && self
                        .creation
                        .npcs
                        .get(&candidate.name)
                        .is_some_and(|n| n.can_be_attacked)
                    && (limit == 0 || (result.len() as i32) < limit - 1)
                {
                    result.push(candidate.object_id);
                }
            }
        }
        result.push(target);
        result
    }

    pub(crate) fn spoil_target(
        &self,
        socket: i32,
        actor: i32,
        caster_level: i32,
        id: i32,
        skill: &aden_script::Skill,
    ) {
        let Some(npc) = self.world.npc(id) else {
            return;
        };
        let Some(template) = self.creation.npcs.get(&npc.name) else {
            return;
        };
        let message = if template.kind == "boss" {
            Some(661)
        } else {
            self.world.spoil_npc(id, actor, || {
                let rows = aden_game::drops::roll_spoil(
                    template,
                    skill.magic_level,
                    caster_level,
                    self.spoil_rate,
                    rand::random,
                )?;
                let mut entries = BTreeMap::<i32, i32>::new();
                for rolled in rows {
                    if let Some(spec) = self.creation.items.get(&rolled.item_name) {
                        *entries.entry(spec.item_type).or_default() += rolled.amount;
                    }
                }
                Some(entries)
            })
        };
        if let Some(message) = message
            && let Some(mailbox) = self.world.mailbox_of(socket)
        {
            let _ = mailbox.send(Outbound::Packet(game::system_message_with(message, &[])));
        }
    }

    pub(crate) fn check_sweep(
        &self,
        socket: i32,
        actor: i32,
        npc: &Npc,
    ) -> Result<(), Option<i32>> {
        if npc.alive()
            || self
                .creation
                .npcs
                .get(&npc.name)
                .is_none_or(|t| t.kind == "boss")
        {
            return Err(None);
        }
        let spoil = self.world.spoil_of(npc.object_id).ok_or(Some(343))?;
        if spoil.consumed {
            return Err(None);
        }
        let group = self.world.party_of(socket);
        if let Some(party) = group.as_ref().filter(|p| matches!(p.routing, 2 | 4)) {
            let at = self.position_of(socket).ok_or(None)?;
            for (&id, &amount) in &spoil.items {
                if id == 57 {
                    continue;
                }
                let spec = self.creation.items.of_type(id).ok_or(None)?;
                let routable = if spec.castle_guard {
                    self.can_add_pickup(socket, &spec, 0)
                } else {
                    !self.eligible_for_loot(party, &spec, 0, at).is_empty()
                };
                if !routable && let Some(mailbox) = self.world.mailbox_of(socket) {
                    for _ in 0..if spec.stacks() { 1 } else { amount } {
                        let _ =
                            mailbox.send(Outbound::Packet(game::system_message_with(1139, &[])));
                    }
                }
            }
        } else if !spoil.items.is_empty() {
            let [used, limit, load, capacity] = self.inventory_info(socket);
            let existing = self.world.items_of(socket);
            let mut slots = i64::from(used);
            let mut weight = i64::from(load);
            for (&id, &amount) in &spoil.items {
                let spec = self.creation.items.of_type(id).ok_or(Some(1139))?;
                if !self.can_add_pickup(socket, &spec, amount) {
                    return Err(Some(1139));
                }
                slots += if spec.stacks() {
                    i64::from(!existing.iter().any(|r| r.item_type == id))
                } else {
                    i64::from(amount)
                };
                if spec.game_consume_type() != Some(3) {
                    weight += i64::from(amount) * i64::from(spec.weight);
                }
            }
            if slots > i64::from(limit) || weight > i64::from(capacity) {
                return Err(Some(1139));
            }
        }
        if actor == spoil.owner {
            return Ok(());
        }
        if self.world.socket_by_player_object_id(spoil.owner).is_none() {
            return Err(None);
        }
        if group.is_some_and(|p| p.members.contains(&spoil.owner)) {
            Ok(())
        } else {
            Err(Some(683))
        }
    }

    pub(crate) fn sweep_corpse(&self, socket: i32, picker: i32, id: i32) -> bool {
        let Some(npc) = self.world.npc(id) else {
            return false;
        };
        let Some(spoil) = self.world.spoil_of(id) else {
            return false;
        };
        let route = self
            .world
            .party_of(socket)
            .is_some_and(|p| matches!(p.routing, 2 | 4));
        let mut pending: Vec<(game::GroundItem, Vec<i32>)> = Vec::new();
        for (item_type, amount) in spoil.items {
            let Some(spec) = self.creation.items.of_type(item_type) else {
                continue;
            };
            if route && item_type == 57 {
                continue;
            }
            let units = if spec.stacks() { 1 } else { amount };
            let mut ids = Vec::new();
            for _ in 0..units {
                let Some(object_id) = self.world.next_item_object_id() else {
                    for id in ids
                        .into_iter()
                        .chain(pending.into_iter().flat_map(|(_, ids)| ids))
                    {
                        self.world.release_item_object_id(id);
                    }
                    return false;
                };
                ids.push(object_id);
            }
            pending.push((
                game::GroundItem {
                    object_id: 0,
                    item_type,
                    x: npc.x,
                    y: npc.y,
                    z: npc.z,
                    stackable: i32::from(spec.stacks()),
                    amount,
                },
                ids,
            ));
        }
        if self.world.consume_spoil(id).is_none() {
            for (_, ids) in pending {
                for id in ids {
                    self.world.release_item_object_id(id);
                }
            }
            return false;
        }
        for (mut item, ids) in pending {
            let recipient = if route {
                self.pickup_recipients(picker, socket, &item)
                    .first()
                    .map(|&(id, _)| id)
            } else {
                Some(picker)
            };
            if item.stackable == 0 {
                item.amount = 1
            }
            for id in ids {
                item.object_id = id;
                if let Some(recipient) = recipient {
                    self.queue_pickup(
                        recipient,
                        Pickup {
                            item,
                            obtained: true,
                        },
                    );
                } else {
                    self.world.release_item_object_id(id);
                }
            }
            if recipient.is_none()
                && let Some(mailbox) = self.world.mailbox_of(socket)
            {
                let _ = mailbox.send(Outbound::Packet(game::system_message_with(129, &[])));
            }
        }
        true
    }
}

use crate::authlink::Channel;
use aden_game::party::{Departure, Party};
use aden_game::world::Outbound;
use aden_proto::game::{self, SysParam};
use aden_proto::generated::client_to_server as request;
use aden_proto::generated::server_to_client as packet;
use aden_proto::wire::{Reader, Writer};
use std::sync::Arc;
use std::time::{Duration, Instant};

#[derive(Clone, Copy)]
pub(crate) enum WindowUpdate {
    Character,
    Health,
    Mana,
}

struct Member {
    actor: i32,
    name: String,
    stats: [i32; 10],
}

impl Member {
    fn write(&self, writer: &mut Writer, full: bool) {
        writer.write_d(self.actor);
        writer.write_s(&self.name);
        let count = if full { 10 } else { 8 };
        for value in &self.stats[..count] {
            writer.write_d(*value);
        }
    }
}

fn response(opcode: u8, success: bool) -> Vec<u8> {
    let mut w = Writer::new();
    w.write_c(opcode);
    w.write_d(i32::from(success));
    w.into_bytes()
}

impl Channel {
    pub(crate) fn party_request(self: &Arc<Self>, socket: i32, body: &[u8]) {
        let Some(actor) = self.world.player_object_id(socket) else {
            return;
        };
        match body.first().copied() {
            Some(0x29) => {
                if let Ok(invite) = request::read_join_party_packet(body) {
                    self.invite_party(actor, &invite.field_1, invite.field_2);
                }
            }
            Some(0x2a) => {
                if let Ok(answer) = request::read_answer_join_party_packet(body) {
                    self.answer_party(actor, answer.field_1 == 1);
                }
            }
            Some(0x2b) => {
                let change = self.world.parties().withdraw(actor);
                let leader_left = change.as_ref().is_some_and(|c| c.before.leader == actor);
                let success = change.is_some();
                if let Some(change) = change {
                    self.notify_departure(actor, false, change);
                }
                if !leader_left {
                    self.party_send(actor, response(0x3b, success));
                }
            }
            Some(0x2c) => {
                let Ok(kick) = request::read_dismiss_party_packet(body) else {
                    return;
                };
                let (target, change) = {
                    let mut parties = self.world.parties();
                    let target = parties.actor_named(&kick.field_1).unwrap_or(0);
                    (target, parties.oust(actor, target))
                };
                let success = change.is_some();
                if let Some(change) = change {
                    self.notify_departure(target, true, change);
                }
                self.party_send(actor, response(0x3c, success));
            }
            Some(0x2d) => {
                let change = self.world.parties().dismiss(actor);
                let success = change.is_some();
                if let Some(change) = change {
                    self.notify_departure(actor, false, change);
                }
                self.party_send(actor, response(0x3e, success));
            }
            Some(0xd0) => {
                let mut r = Reader::new(&body[1..]);
                if r.read_h().ok() != Some(4) {
                    return;
                }
                let Ok(name) = r.read_s() else { return };
                let result = self.world.parties().handover(actor, &name);
                match result {
                    Ok(group) => self.party_leader_changed(&group),
                    Err(id) => self.party_send(actor, game::system_message_with(id, &[])),
                }
            }
            _ => {}
        }
    }

    pub(crate) fn party_enter(&self, socket: i32) {
        let Some(actor) = self.world.player_object_id(socket) else {
            return;
        };
        if let Some(member) = self.party_member(actor) {
            self.world.parties().register(actor, member.name);
            self.room_enter(actor);
        }
    }

    pub(crate) fn party_logout(&self, socket: i32) {
        let Some(actor) = self.world.player_object_id(socket) else {
            return;
        };
        let (invite, replacement, change) = self.world.parties().unregister(actor);
        if let Some(party) = replacement {
            self.party_leader_changed(&party);
        }
        if let Some(change) = change {
            self.notify_departure(actor, false, change);
        }
        if let Some(invite) = invite
            && invite.from != actor
        {
            self.party_send(
                invite.from,
                response(
                    match invite.kind {
                        aden_game::party::InvitationKind::Party => 0x3a,
                        aden_game::party::InvitationKind::Friend => 0x77,
                        aden_game::party::InvitationKind::Pledge => 0x33,
                        aden_game::party::InvitationKind::CommandChannel => return,
                    },
                    false,
                ),
            );
        }
    }

    pub(crate) fn party_send(&self, actor: i32, packet: Vec<u8>) {
        if let Some(mailbox) = self
            .world
            .socket_by_player_object_id(actor)
            .and_then(|socket| self.world.mailbox_of(socket))
        {
            let _ = mailbox.send(Outbound::Packet(packet));
        }
    }

    fn party_member(&self, actor: i32) -> Option<Member> {
        let socket = self.world.socket_by_player_object_id(actor)?;
        let loaded =
            aden_proto::cached::read_loaded_character(&self.world.selected_block(socket)?).ok()?;
        let v = self.world.vitals_of(socket);
        Some(Member {
            actor,
            name: loaded.char_name,
            stats: [
                v.map_or(loaded.cp, |v| v.cp) as i32,
                v.map_or(loaded.max_cp, |v| v.max_cp) as i32,
                v.map_or(loaded.hp, |v| v.hp) as i32,
                v.map_or(loaded.max_hp, |v| v.max_hp) as i32,
                v.map_or(loaded.mp, |v| v.mp) as i32,
                v.map_or(loaded.max_mp, |v| v.max_mp) as i32,
                self.world.level_of(socket).unwrap_or(loaded.level),
                loaded.class_id,
                loaded.gender,
                loaded.race,
            ],
        })
    }

    fn invite_party(self: &Arc<Self>, actor: i32, name: &str, routing: i32) {
        if self.blocks_all(actor) {
            self.party_send(actor, game::system_message_with(961, &[]));
            self.party_send(actor, response(0x3a, false));
            return;
        }
        let target = {
            let parties = self.world.parties();
            parties
                .actor_named(name)
                .filter(|id| *id != actor && !parties.busy(actor))
                .map(|id| (id, parties.name(id).unwrap_or(name).to_owned()))
        };
        if let Some((to, invited)) = target
            && let Some(code) = self.invitation_block(actor, to)
        {
            self.party_send(
                actor,
                game::system_message_with(code, &[SysParam::Text(&invited)]),
            );
            self.party_send(actor, response(0x3a, false));
            return;
        }
        let mut parties = self.world.parties();
        let to = parties.actor_named(name).unwrap_or(0);
        let result = parties.invite(actor, to, routing);
        let inviter = parties.name(actor).unwrap_or_default().to_owned();
        let invited = parties.name(to).unwrap_or(name).to_owned();
        drop(parties);
        let invite = match result {
            Ok(invite) => invite,
            Err(id) => {
                self.party_send(actor, response(0x3a, false));
                let message = if matches!(id, 153 | 160) {
                    game::system_message_with(id, &[SysParam::Text(&invited)])
                } else {
                    game::system_message_with(id, &[])
                };
                self.party_send(actor, message);
                return;
            }
        };
        let mut w = Writer::new();
        w.write_c(0x39);
        w.write_s(&inviter);
        w.write_d(invite.routing);
        self.party_send(to, w.into_bytes());
        let channel = Arc::downgrade(self);
        let deadline = tokio::time::Instant::now() + Duration::from_secs(60);
        tokio::spawn(async move {
            tokio::time::sleep_until(deadline).await;
            let Some(channel) = channel.upgrade() else {
                return;
            };
            if channel.world.parties().cancel(invite) {
                channel.party_send(
                    actor,
                    game::system_message_with(135, &[SysParam::Text(&invited)]),
                );
                channel.party_send(
                    to,
                    game::system_message_with(136, &[SysParam::Text(&inviter)]),
                );
            }
        });
    }

    fn answer_party(self: &Arc<Self>, actor: i32, accept: bool) {
        let answer = self.world.parties().answer(actor, accept);
        let Some(answer) = answer else {
            self.party_send(actor, game::system_message_with(161, &[]));
            return;
        };
        let Some(group) = answer.party else {
            self.party_send(answer.invitation.from, response(0x3a, false));
            return;
        };
        if answer.created {
            self.party_open(&group, group.leader);
            self.party_open(&group, actor);
            self.start_party_positions(group.id);
        } else {
            if let Some(member) = self.party_member(actor) {
                let mut w = Writer::new();
                w.write_c(0x4f);
                w.write_d(group.leader);
                w.write_d(group.routing);
                member.write(&mut w, true);
                self.party_others(&group, actor, w.into_bytes());
            }
            self.party_open(&group, actor);
        }
        for &member in &group.join_order {
            if member != actor {
                self.party_send(actor, self.party_spells(member));
            }
        }
        self.party_others(&group, actor, self.party_spells(actor));
        self.room_joined_party(group.leader, actor);
        self.command_member_joined(&group, actor);
        self.party_send(answer.invitation.from, response(0x3a, true));
    }

    pub(crate) fn send_party_chat(&self, socket: i32, packet: Vec<u8>) {
        if let Some(group) = self.world.party_of(socket) {
            self.party_others(&group, 0, packet);
        }
    }

    fn party_others(&self, party: &Party, except: i32, packet: Vec<u8>) {
        for &id in &party.join_order {
            if id != except {
                self.party_send(id, packet.clone());
            }
        }
    }

    fn party_open(&self, group: &Party, actor: i32) {
        let mut records = Writer::new();
        let mut count = 0;
        for &id in &group.join_order {
            if id != actor
                && let Some(member) = self.party_member(id)
            {
                member.write(&mut records, true);
                count += 1;
            }
        }
        self.party_send(
            actor,
            packet::party_small_window_all_packet(&packet::PartySmallWindowAllPacket {
                unresolved_2: group.leader,
                at_78: group.routing,
                literal_0: count,
                computed: records.into_bytes(),
            }),
        );
    }

    fn party_spells(&self, actor: i32) -> Vec<u8> {
        let buffs = self
            .world
            .socket_by_player_object_id(actor)
            .map(|id| self.world.buffs_of(id))
            .unwrap_or_default();
        let buffs = &buffs[..buffs.len().min(20)];
        let mut entries = Writer::new();
        let now = Instant::now();
        for buff in buffs {
            entries.write_d(buff.skill_id);
            entries.write_h(buff.skill_level as u16);
            entries.write_d(buff.seconds_left(now));
        }
        packet::party_spelled_packet(&packet::PartySpelledPacket {
            unresolved_2: 0,
            at_24: actor,
            call_850e60: buffs.len() as i32,
            computed: entries.into_bytes(),
        })
    }

    pub(crate) fn party_spells_changed(&self, socket: i32) {
        if let Some(group) = self.world.party_of(socket)
            && let Some(actor) = self.world.player_object_id(socket)
        {
            self.party_others(&group, actor, self.party_spells(actor));
        }
    }

    pub(crate) fn party_window_changed(&self, socket: i32, update: WindowUpdate) {
        let Some(group) = self.world.party_of(socket) else {
            return;
        };
        let Some(member) = self
            .world
            .player_object_id(socket)
            .and_then(|actor| self.party_member(actor))
        else {
            return;
        };
        let mut w = Writer::new();
        w.write_c(0x52);
        member.write(&mut w, false);
        self.party_others(&group, member.actor, w.into_bytes());
        let stats = match update {
            WindowUpdate::Character => return,
            WindowUpdate::Health => vec![
                (game::STATUS_CUR_HP, member.stats[2]),
                (game::STATUS_MAX_HP, member.stats[3]),
                (game::STATUS_CUR_CP, member.stats[0]),
                (game::STATUS_MAX_CP, member.stats[1]),
            ],
            WindowUpdate::Mana => vec![
                (game::STATUS_CUR_MP, member.stats[4]),
                (game::STATUS_MAX_MP, member.stats[5]),
            ],
        };
        self.party_others(
            &group,
            member.actor,
            game::status_update(member.actor, &stats),
        );
    }

    fn party_leader_changed(&self, group: &Party) {
        self.room_party_master(group);
        self.command_master_changed(group);
        if let Some(leader) = self.party_member(group.leader) {
            self.party_others(
                group,
                0,
                game::system_message_with(1384, &[SysParam::Text(&leader.name)]),
            );
        }
        self.party_others(group, 0, vec![0x50]);
        for &id in &group.join_order {
            self.party_open(group, id);
        }
        for &id in &group.join_order {
            self.party_others(group, id, self.party_spells(id));
        }
    }

    fn notify_departure(&self, actor: i32, kicked: bool, change: Departure) {
        self.room_party_departure(actor, &change.before, change.after.as_ref());
        self.command_member_departed(actor, &change.before, change.after.is_some());
        let Some(after) = change.after else {
            for id in change.before.join_order {
                self.party_send(id, response(0x3f, true));
                self.party_send(id, vec![0x50]);
            }
            return;
        };
        self.party_send(actor, vec![0x50]);
        if kicked {
            self.party_send(actor, vec![0x3d]);
        }
        if let Some(member) = self.party_member(actor) {
            self.party_others(
                &after,
                0,
                packet::party_small_window_delete_packet(&packet::PartySmallWindowDeletePacket {
                    unresolved_2: actor,
                    computed: member.name.clone(),
                }),
            );
            self.party_others(
                &after,
                0,
                game::system_message_with(
                    if kicked { 201 } else { 108 },
                    &[SysParam::Text(&member.name)],
                ),
            );
        }
    }

    fn start_party_positions(self: &Arc<Self>, party: i32) {
        let channel = Arc::downgrade(self);
        tokio::spawn(async move {
            loop {
                tokio::time::sleep(Duration::from_millis(12500)).await;
                let Some(channel) = channel.upgrade() else {
                    break;
                };
                let Some(group) = channel.world.party_by_id(party) else {
                    break;
                };
                let mut records = Writer::new();
                let mut count = 0;
                for &actor in &group.join_order {
                    if let Some(at) = channel
                        .world
                        .socket_by_player_object_id(actor)
                        .and_then(|socket| channel.world.position_of(socket))
                    {
                        records.write_d(actor);
                        for v in at {
                            records.write_d(v);
                        }
                        count += 1;
                    }
                }
                channel.party_others(
                    &group,
                    0,
                    packet::party_member_position_packet(&packet::PartyMemberPositionPacket {
                        unresolved_2: count,
                        computed: records.into_bytes(),
                    }),
                );
            }
        });
    }
}

impl Channel {
    pub(crate) fn pickup_recipients(
        &self,
        picker: i32,
        socket: i32,
        item: &game::GroundItem,
    ) -> Vec<(i32, i32)> {
        use aden_game::drops::{random_index, split_adena};
        let Some(spec) = self.creation.items.of_type(item.item_type) else {
            return Vec::new();
        };
        let picker_share = || {
            if self.can_add_pickup(socket, &spec, item.amount) {
                vec![(picker, item.amount)]
            } else {
                Vec::new()
            }
        };
        let Some(group) = self.world.party_of(socket) else {
            return picker_share();
        };
        let adena = item.item_type == 57;
        if !adena && (spec.castle_guard || !(1..=4).contains(&group.routing)) {
            return picker_share();
        }
        let origin = if adena {
            [item.x, item.y, item.z]
        } else if let Some(at) = self.position_of(socket) {
            at
        } else {
            return Vec::new();
        };
        let eligible = self.eligible_for_loot(&group, &spec, item.amount, origin);
        if adena {
            return split_adena(&eligible, item.amount, random_index);
        }
        let winner = self
            .world
            .parties()
            .item_winner(picker, group.id, &eligible, random_index);
        winner.map_or_else(picker_share, |id| vec![(id, item.amount)])
    }

    pub(crate) fn eligible_for_loot(
        &self,
        group: &Party,
        spec: &aden_script::itemdata::Item,
        amount: i32,
        origin: [i32; 3],
    ) -> Vec<i32> {
        let adena = spec.item_type == 57;
        group
            .join_order
            .iter()
            .copied()
            .filter(|id| {
                let Some(member) = self.world.socket_by_player_object_id(*id) else {
                    return false;
                };
                let Some(at) = self.position_of(member) else {
                    return false;
                };
                let distance = aden_game::drops::distance_squared(at, origin);
                let in_range = if adena {
                    distance <= 1500.0_f64.powi(2)
                } else {
                    distance < 1500.0_f64.powi(2)
                        && self.world.vitals_of(member).is_some_and(|v| v.alive())
                };
                in_range && self.can_add_pickup(member, spec, amount)
            })
            .collect()
    }

    pub(crate) fn can_add_pickup(
        &self,
        socket: i32,
        item: &aden_script::itemdata::Item,
        amount: i32,
    ) -> bool {
        if amount < 0 {
            return false;
        }
        let Some(kind) = item.game_consume_type() else {
            return false;
        };
        let [used, limit, load, capacity] = self.inventory_info(socket);
        let slots = match kind {
            2 | 3 => {
                if let Some(stack) = self
                    .world
                    .items_of(socket)
                    .iter()
                    .find(|r| r.item_type == item.item_type)
                {
                    if stack.amount.checked_add(amount).is_none_or(|sum| sum <= 0) {
                        return false;
                    }
                    if item.item_type == 57 {
                        return true;
                    }
                    0
                } else {
                    1
                }
            }
            _ => amount,
        };
        let units = match kind {
            1 => 1,
            3 => 0,
            _ => amount,
        };
        let added_weight = i64::from(units) * i64::from(item.weight);
        used.checked_add(slots).is_some_and(|n| n <= limit)
            && added_weight <= i64::from(i32::MAX)
            && i64::from(load) + added_weight <= i64::from(capacity)
    }

    pub(crate) fn notify_pickup(&self, socket: i32, item: &game::GroundItem, obtained: bool) {
        let Some(actor) = self.world.player_object_id(socket) else {
            return;
        };
        if item.item_type == 57 {
            self.party_send(
                actor,
                game::system_message_with(
                    if obtained { 52 } else { 28 },
                    &[SysParam::Number(item.amount)],
                ),
            );
            return;
        }
        let mut own = vec![SysParam::Item(item.item_type)];
        if item.amount > 1 {
            own.push(SysParam::Number(item.amount));
        }
        self.party_send(
            actor,
            game::system_message_with(
                match (obtained, item.amount > 1) {
                    (false, true) => 29,
                    (false, false) => 30,
                    (true, true) => 53,
                    (true, false) => 54,
                },
                &own,
            ),
        );
        if let Some(group) = self.world.party_of(socket)
            && let Some(member) = self.party_member(actor)
        {
            let mut params = vec![SysParam::Text(&member.name), SysParam::Item(item.item_type)];
            if item.amount > 1 {
                params.push(SysParam::Number(item.amount));
            }
            self.party_others(
                &group,
                actor,
                game::system_message_with(
                    match (obtained, item.amount > 1) {
                        (false, true) => 299,
                        (false, false) => 300,
                        (true, true) => 608,
                        (true, false) => 609,
                    },
                    &params,
                ),
            );
        }
    }

    pub(crate) fn distribute_kill_experience(
        &self,
        victim: &aden_game::world::Npc,
        template: &aden_script::npcdata::Npc,
        contributions: &std::collections::BTreeMap<i32, f64>,
    ) {
        use aden_game::drops::{Participant, distance_squared, exp_penalty, party_rewards};
        use std::collections::BTreeMap;
        let total: f64 = contributions.values().sum();
        if total <= 0.0 {
            return;
        }
        let (exp, sp) = aden_game::drops::base_rewards(template);
        let at = [victim.x, victim.y, victim.z];
        let nearby = |actor| {
            let socket = self.world.socket_by_player_object_id(actor)?;
            if distance_squared(at, self.world.position_of(socket)?) >= 1500.0_f64.powi(2) {
                return None;
            }
            let level = self
                .world
                .level_of(socket)
                .or_else(|| self.party_member(actor).map(|p| p.stats[6]))?;
            Some(Participant {
                actor,
                level,
                alive: self.world.vitals_of(socket)?.alive(),
            })
        };
        let mut parties = BTreeMap::new();
        let mut awards = Vec::new();
        for (&actor, &damage) in contributions {
            let Some(socket) = self.world.socket_by_player_object_id(actor) else {
                continue;
            };
            if let Some(group) = self.world.party_of(socket) {
                let (_, amount) = parties.entry(group.id).or_insert((group, 0.0));
                *amount += damage;
            } else if let Some(p) = nearby(actor)
                && p.alive
                && exp > 0.0
            {
                let fraction = damage / total;
                let penalty = exp_penalty(p.level, template.level);
                awards.push((
                    actor,
                    (exp * fraction / penalty) as i64,
                    (sp * fraction / penalty) as i64,
                ));
            }
        }
        for (_, (group, damage)) in parties {
            let members: Vec<_> = group.join_order.into_iter().filter_map(nearby).collect();
            awards.extend(party_rewards(
                &members,
                template.level,
                exp * (damage / total),
                sp * (damage / total),
                self.party_exp_rate,
                aden_game::drops::random_index,
            ));
        }
        for (actor, exp, sp) in awards {
            let Some(socket) = self.world.socket_by_player_object_id(actor) else {
                continue;
            };
            let Some(character) = self
                .world
                .selected_block(socket)
                .and_then(|bytes| aden_proto::cached::read_loaded_character(&bytes).ok())
            else {
                continue;
            };
            let (total_exp, _) = self.world.add_experience(socket, exp, sp);
            let before = self.world.level_of(socket).unwrap_or(character.level);
            let after = aden_game::generated::experience::level_for(
                i64::from(character.exp).saturating_add(total_exp),
            );
            if after > before {
                self.world.set_level(socket, after);
                self.refresh_vital_limits(socket);
                self.request_newbie_check(socket);
                self.save_character(socket, "level up");
            }
            self.party_send(
                actor,
                game::system_message_with(
                    95,
                    &[SysParam::Number(exp as i32), SysParam::Number(sp as i32)],
                ),
            );
            self.send_user_info(socket);
        }
    }
}

use super::Pledges;
use crate::authlink::Channel;
use aden_proto::{cached, game, gs::Fields, pledge};
use std::sync::Arc;
use std::time::Duration;

impl Pledges {
    fn changing(&self, clan: i32) -> bool {
        self.removals.contains_key(&clan) || self.changes.values().any(|c| c.clan == clan)
    }
}

impl Channel {
    pub(crate) fn handle_pledge_invitation(self: &Arc<Self>, socket: i32, packet: &[u8]) {
        let Ok(value) = Fields::after_opcode(packet).d() else {
            return;
        };
        let Some(actor) = self.world.player_object_id(socket) else {
            return;
        };
        if packet[0] == 0x25 {
            self.answer_pledge_invitation(actor, value == 1);
        } else {
            self.invite_pledge_member(actor, value);
        }
    }

    fn pledge_character(&self, actor: i32) -> Option<cached::LoadedCharacter> {
        let socket = self.world.socket_by_player_object_id(actor)?;
        cached::read_loaded_character(&self.world.selected_block(socket)?).ok()
    }

    fn reject_pledge_invite(&self, actor: i32, id: i32, name: Option<&str>, response_first: bool) {
        let params = name.map(game::SysParam::Text);
        let msg = game::system_message_with(id, params.as_slice());
        if response_first {
            self.party_send(actor, pledge::answered(false));
            self.party_send(actor, msg);
        } else {
            self.party_send(actor, msg);
            self.party_send(actor, pledge::answered(false));
        }
    }

    fn invite_pledge_member(self: &Arc<Self>, actor: i32, target: i32) {
        let Some(from) = self.pledge_character(actor) else {
            return;
        };
        if self.blocks_all(actor) {
            self.reject_pledge_invite(actor, 961, None, false);
            return;
        }
        let mut state = self.pledges.lock().expect("pledges");
        let Some(clan) = state.clans.get(&from.pledge_id) else {
            self.reject_pledge_invite(actor, 794, None, false);
            return;
        };
        if clan.ruler != from.char_id && from.pledge_power[0] & 1 == 0 {
            self.reject_pledge_invite(actor, 794, None, false);
            return;
        }
        if clan.properties[9] == 3 {
            self.reject_pledge_invite(actor, 263, Some(&clan.name), false);
            return;
        }
        if state.changing(clan.id)
            || state
                .invited
                .get(&clan.id)
                .is_some_and(|i| self.world.parties().pending_pledge(i.to) == Some(*i))
        {
            self.reject_pledge_invite(actor, 8, None, false);
            return;
        }
        if clan.members.len() >= pledge::capacity(clan.properties[pledge::LEVEL]) as usize {
            self.reject_pledge_invite(actor, 233, None, true);
            return;
        }
        let now = jiff::Timestamp::now().as_second();
        if pledge::penalty_active(clan.properties[3], now) {
            self.reject_pledge_invite(actor, 231, None, true);
            return;
        }
        let Some(to) = self.pledge_character(target) else {
            self.reject_pledge_invite(actor, 145, None, false);
            return;
        };
        if let Some(message) = self.invitation_block(actor, target) {
            self.reject_pledge_invite(actor, message, Some(&to.char_name), false);
            return;
        }
        if to.pledge_id > 0 {
            self.reject_pledge_invite(actor, 268, None, false);
            return;
        }
        if pledge::penalty_active(to.pledge_ousted, now)
            || pledge::penalty_active(to.pledge_withdraw, now)
        {
            self.reject_pledge_invite(actor, 760, Some(&to.char_name), true);
            return;
        }
        let Some(invite) = self.world.parties().invite_pledge(actor, target) else {
            self.reject_pledge_invite(actor, 164, None, false);
            return;
        };
        let clan_id = clan.id;
        let request = pledge::invitation(actor, &clan.name);
        state.invited.insert(clan_id, invite);
        self.party_send(target, request);
        let channel = Arc::downgrade(self);
        let deadline = tokio::time::Instant::now() + Duration::from_secs(60);
        tokio::spawn(async move {
            tokio::time::sleep_until(deadline).await;
            if let Some(channel) = channel.upgrade() {
                let mut state = channel.pledges.lock().expect("pledges");
                if state.invited.get(&clan_id) == Some(&invite) {
                    state.invited.remove(&clan_id);
                    if channel.world.parties().cancel(invite) {
                        channel.party_send(actor, pledge::answered(false));
                    }
                }
            }
        });
    }

    fn answer_pledge_invitation(&self, actor: i32, yes: bool) {
        let mut state = self.pledges.lock().expect("pledges");
        let Some(invite) = self.world.parties().pending_pledge(actor) else {
            self.party_send(actor, game::system_message(145, 0));
            return;
        };
        if !self.world.parties().cancel(invite) {
            return;
        }
        let Some(clan) = state
            .invited
            .iter()
            .find_map(|(&id, &i)| (i == invite).then_some(id))
        else {
            return;
        };
        state.invited.remove(&clan);
        let Some(from) = self.pledge_character(invite.from) else {
            return;
        };
        if !yes || from.pledge_id != clan {
            self.party_send(invite.from, pledge::answered(false));
            return;
        }
        let Some(to) = self.pledge_character(actor) else {
            return;
        };
        let Some(&clan_actor) = state.objects.get(&clan) else {
            return;
        };
        if to.pledge_id > 0 || state.changing(clan) || state.changes.contains_key(&actor) {
            self.party_send(invite.from, pledge::answered(false));
            return;
        }
        let change = pledge::Membership {
            actor,
            clan_actor,
            operation: pledge::JOIN,
            character: to.char_id,
            clan,
        };
        if self.cached.send(change.packet()) {
            state.changes.insert(actor, change);
        } else {
            self.reject_pledge_invite(actor, 213, None, false);
        }
    }

    pub(crate) fn pledge_membership_reply(&self, p: &[u8]) {
        let mut fields = Fields::after_opcode(p);
        let (Ok(actor), Ok(clan_actor), Ok(op), Ok(ok)) =
            (fields.d(), fields.d(), fields.d(), fields.d())
        else {
            return;
        };
        let mut state = self.pledges.lock().expect("pledges");
        let Some(change) = state
            .changes
            .get(&actor)
            .copied()
            .filter(|c| c.clan_actor == clan_actor && c.operation == op)
        else {
            return;
        };
        state.changes.remove(&actor);
        if op == pledge::WITHDRAW {
            drop(state);
            if ok == 0 {
                self.pledge_denied(actor, 213, 0x34);
                return;
            }
            self.remove_pledge_member(change.clan, change.character, None, false);
            self.party_send(actor, pledge::values(0x34, &[1]));
            return;
        }
        if ok == 0 {
            self.reject_pledge_invite(actor, 213, None, false);
            return;
        }
        let Some(socket) = self.world.socket_by_player_object_id(actor) else {
            self.cached.send(pledge::request(change.clan));
            return;
        };
        if !self
            .world
            .change_player_pledge(socket, actor, 0, change.clan)
        {
            self.cached.send(pledge::request(change.clan));
            return;
        }
        state.save_context = state.save_context.checked_add(1).unwrap_or(1);
        self.cached.send(pledge::power_packet(
            pledge::SAVE_POWER,
            state.save_context,
            change.character,
            &[0; 32],
        ));
        drop(state);
        self.write_user_info(socket, false);
        self.enter_pledge_window(socket, true);
    }
}

#[derive(Clone)]
pub(super) struct Ousting {
    actor: i32,
    clan_actor: i32,
    name: String,
    expected: Option<i32>,
}

impl Channel {
    fn pledge_denied(&self, actor: i32, reason: i32, op: u8) {
        self.party_send(actor, game::system_message(reason, 0));
        self.party_send(actor, pledge::values(op, &[0]));
    }

    pub(crate) fn handle_pledge_departure(&self, socket: i32, packet: &[u8]) {
        let Some(actor) = self.world.player_object_id(socket) else {
            return;
        };
        let Some(c) = self.pledge_character(actor) else {
            return;
        };
        let ousting = packet[0] == 0x27;
        let op = if ousting { 0x35 } else { 0x34 };
        let mut state = self.pledges.lock().expect("pledges");
        let Some(clan) = state.clans.get(&c.pledge_id) else {
            self.pledge_denied(actor, if ousting { 236 } else { 238 }, op);
            return;
        };
        if ousting && c.char_id != clan.ruler {
            self.pledge_denied(actor, 236, op);
            return;
        }
        if !ousting && c.char_id == clan.ruler {
            self.pledge_denied(actor, 239, op);
            return;
        }
        let id = clan.id;
        let Some(&clan_actor) = state.objects.get(&id) else {
            return;
        };
        if state.changing(id) {
            self.pledge_denied(actor, 8, op);
            return;
        }
        if ousting {
            let Ok(name) = Fields::after_opcode(packet).wide() else {
                return;
            };
            if name.encode_utf16().count() > 24 {
                return;
            }
            if name.eq_ignore_ascii_case(&c.char_name) {
                self.pledge_denied(actor, 269, op);
                return;
            }
            let expected = clan
                .members
                .iter()
                .find(|m| m.name.eq_ignore_ascii_case(&name))
                .map(|m| m.id);
            if self.cached.send(pledge::oust_packet(
                pledge::OUST,
                actor,
                clan_actor,
                id,
                &name,
            )) {
                state.removals.insert(
                    id,
                    Ousting {
                        actor,
                        clan_actor,
                        name,
                        expected,
                    },
                );
            } else {
                self.pledge_denied(actor, 212, op);
            }
        } else {
            let request = pledge::Membership {
                actor,
                clan_actor,
                operation: pledge::WITHDRAW,
                character: c.char_id,
                clan: id,
            };
            if self.cached.send(request.packet()) {
                state.changes.insert(actor, request);
            } else {
                self.pledge_denied(actor, 213, op);
            }
        }
    }

    pub(crate) fn pledge_ousted(&self, packet: &[u8]) {
        let Ok((actor, clan_actor, member, name)) = pledge::read_oust(packet) else {
            return;
        };
        let mut state = self.pledges.lock().expect("pledges");
        let Some(clan) = state.removals.iter().find_map(|(&clan, r)| {
            (r.actor == actor
                && r.clan_actor == clan_actor
                && r.name == name
                && (member == 0 || r.expected.is_none_or(|db| db == member)))
            .then_some(clan)
        }) else {
            return;
        };
        state.removals.remove(&clan);
        drop(state);
        if member <= 0 {
            self.pledge_denied(actor, 212, 0x35);
            return;
        }
        self.remove_pledge_member(clan, member, Some(name), true);
        self.party_send(actor, pledge::values(0x35, &[1]));
    }

    fn remove_pledge_member(
        &self,
        clan_id: i32,
        member: i32,
        fallback: Option<String>,
        ousted: bool,
    ) {
        let now = jiff::Timestamp::now().as_second().min(i64::from(i32::MAX)) as i32;
        let mut state = self.pledges.lock().expect("pledges");
        let Some(clan) = state.clans.get_mut(&clan_id) else {
            return;
        };
        let name = clan
            .members
            .iter()
            .position(|m| m.id == member)
            .map(|i| clan.members.remove(i).name)
            .or(fallback);
        if ousted {
            clan.properties[3] = now;
        }
        let resident = state.online.remove(&member);
        let peers: Vec<_> = state
            .online
            .values()
            .filter(|p| p.clan == clan_id && p.announced)
            .map(|p| p.actor)
            .collect();
        drop(state);
        let target = resident
            .filter(|p| self.world.player_object_id(p.socket) == Some(p.actor))
            .or_else(|| {
                self.world
                    .selected_actor(member)
                    .map(|(socket, actor)| super::Resident {
                        socket,
                        actor,
                        clan: clan_id,
                        announced: false,
                        joining: false,
                    })
            });
        if let Some(target) = target {
            self.world
                .leave_player_pledge(target.socket, target.actor, clan_id, ousted, now);
            if !ousted {
                self.write_user_info(target.socket, false);
            }
        }
        if let Some(name) = name {
            let message = game::system_message_with(
                if ousted { 191 } else { 223 },
                &[game::SysParam::Text(&name)],
            );
            let row = pledge::remove_row(&name);
            for &actor in &peers {
                self.party_send(actor, message.clone());
            }
            if ousted && let Some(target) = target {
                self.party_send(target.actor, message);
            }
            for actor in peers {
                self.party_send(actor, row.clone());
            }
            if ousted && let Some(target) = target {
                self.party_send(target.actor, row);
            }
        }
        if let Some(target) = target {
            if ousted {
                self.party_send(target.actor, vec![0x36]);
                self.write_user_info(target.socket, false);
            }
            self.party_send(target.actor, vec![0x82]);
        }
        self.cached.send(pledge::values(
            pledge::SET_MEMBER_FIELD,
            &[member, if ousted { 1 } else { 2 }, now],
        ));
        self.cached
            .send(pledge::values(pledge::RESET_TITLE, &[member]));
        if ousted {
            self.cached
                .send(pledge::values(pledge::SET_CLAN_FIELD, &[clan_id, 4, now]));
        }
    }

    pub(super) fn reconcile_pledge_leavers(&self, clan: &pledge::Pledge) {
        let mut state = self.pledges.lock().expect("pledges");
        if !state.recovering.remove(&clan.id) {
            return;
        }
        let mut departed = None;
        let mut removed = None;
        for change in state
            .changes
            .values()
            .filter(|c| c.clan == clan.id && c.operation == pledge::WITHDRAW)
        {
            if clan.members.iter().any(|m| m.id == change.character) {
                self.cached.send(change.packet());
            } else {
                departed = Some(change.reply(true));
            }
        }
        if let Some(r) = state.removals.get(&clan.id) {
            if let Some(id) = r
                .expected
                .filter(|id| !clan.members.iter().any(|m| m.id == *id))
            {
                removed = Some(pledge::oust_packet(
                    pledge::OUSTED,
                    r.actor,
                    r.clan_actor,
                    id,
                    &r.name,
                ));
            } else {
                self.cached.send(pledge::oust_packet(
                    pledge::OUST,
                    r.actor,
                    r.clan_actor,
                    clan.id,
                    &r.name,
                ));
            }
        }
        drop(state);
        if let Some(p) = departed {
            self.pledge_membership_reply(&p);
        }
        if let Some(p) = removed {
            self.pledge_ousted(&p);
        }
    }
}

use crate::authlink::Channel;
use aden_proto::friends::{self, User};
use aden_proto::game::{self, SysParam};
use aden_proto::generated::{client_to_server as request, server_to_client as packet};
use aden_proto::gs::{Field, Fields, assemble};
use aden_proto::wire::Writer;
use std::collections::{BTreeMap, BTreeSet};
use std::sync::Arc;
use std::time::Duration;

#[derive(Default)]
pub(crate) struct Friends {
    lists: BTreeMap<i32, BTreeMap<i32, String>>,
    blocks: BTreeMap<i32, BTreeMap<i32, String>>,
    silence: BTreeSet<i32>,
    online: BTreeMap<i32, i32>,
    establishing: BTreeMap<(i32, i32), [User; 2]>,
}

fn result(accepted: bool) -> Vec<u8> {
    assemble(&[Field::C(0x77), Field::D(i32::from(accepted))])
}

fn changed(op: i32, dbid: i32, name: &str, actor: i32) -> Vec<u8> {
    assemble(&[
        Field::C(0xfb),
        Field::D(op),
        Field::D(dbid),
        Field::Wide(name),
        Field::D(i32::from(actor != 0)),
        Field::D(actor),
    ])
}

fn status(user: &User, online: bool) -> Vec<u8> {
    assemble(&[
        Field::C(0xfc),
        Field::D(i32::from(online)),
        Field::Wide(&user.name),
        Field::D(user.dbid),
    ])
}

impl Channel {
    fn friend_state(&self) -> std::sync::MutexGuard<'_, Friends> {
        self.friends
            .lock()
            .unwrap_or_else(std::sync::PoisonError::into_inner)
    }

    pub(crate) fn blocks_all(&self, actor: i32) -> bool {
        self.friend_state().silence.contains(&actor)
    }

    pub(crate) fn blocks_sender(&self, target: i32, sender: i32) -> bool {
        let dbid = self
            .world
            .socket_by_player_object_id(sender)
            .and_then(|s| self.world.selected_char_id(s));
        dbid.is_some_and(|dbid| {
            self.friend_state()
                .blocks
                .get(&target)
                .is_some_and(|b| b.contains_key(&dbid))
        })
    }

    pub(crate) fn invitation_block(&self, actor: i32, target: i32) -> Option<i32> {
        if self.blocks_all(target) {
            Some(940)
        } else {
            self.blocks_sender(target, actor).then_some(620)
        }
    }

    fn friend_user(&self, actor: i32) -> Option<User> {
        let socket = self.world.socket_by_player_object_id(actor)?;
        Some(User {
            actor,
            dbid: self.world.selected_char_id(socket)?,
            name: self.world.parties().name(actor)?.to_owned(),
        })
    }

    pub(crate) fn friends_enter(&self, socket: i32) {
        let Some(actor) = self.world.player_object_id(socket) else {
            return;
        };
        let Some(dbid) = self.world.selected_char_id(socket) else {
            return;
        };
        self.friend_state().online.insert(dbid, actor);
        self.cached.send(friends::load(dbid, actor));
    }

    pub(crate) fn friends_logout(&self, socket: i32) {
        let Some(user) = self
            .world
            .player_object_id(socket)
            .and_then(|id| self.friend_user(id))
        else {
            return;
        };
        let mut friends = self.friend_state();
        friends.blocks.remove(&user.actor);
        friends.silence.remove(&user.actor);
        if friends.online.get(&user.dbid) != Some(&user.actor) {
            friends.lists.remove(&user.actor);
            return;
        }
        friends.online.remove(&user.dbid);
        let rows = friends.lists.remove(&user.actor).unwrap_or_default();
        for dbid in rows.keys() {
            if let Some(&peer) = friends.online.get(dbid) {
                self.party_send(peer, status(&user, false));
            }
        }
    }

    pub(crate) fn friends_cached(&self, body: &[u8]) {
        match body.first().copied() {
            Some(friends::BLOCK_LIST) => {
                let Ok((actor, rows)) = friends::read_loaded(body) else {
                    return;
                };
                if self.world.socket_by_player_object_id(actor).is_some() {
                    self.friend_state()
                        .blocks
                        .entry(actor)
                        .or_default()
                        .extend(rows);
                }
            }
            Some(friends::BLOCKED | friends::UNBLOCKED) => self.block_updated(body),
            Some(friends::LOADED) => {
                let Ok((actor, rows)) = friends::read_loaded(body) else {
                    return;
                };
                let Some(user) = self.friend_user(actor) else {
                    return;
                };
                let mut friends = self.friend_state();
                if friends.online.get(&user.dbid) != Some(&actor) {
                    return;
                }
                for (id, _) in &rows {
                    if let Some(&peer) = friends.online.get(id) {
                        self.party_send(
                            peer,
                            game::system_message_with(503, &[SysParam::Text(&user.name)]),
                        );
                        self.party_send(peer, status(&user, true));
                    }
                }
                friends.lists.insert(actor, rows.into_iter().collect());
                drop(friends);
                self.send_friends(actor, false);
            }
            Some(friends::ESTABLISHED | friends::BROKEN) => {
                let mut f = Fields::after_opcode(body);
                let (Ok(success), Ok(actor), Ok(other)) = (f.d(), f.d(), f.d()) else {
                    return;
                };
                if body[0] == friends::ESTABLISHED {
                    self.friend_established(actor, other, success != 0);
                } else {
                    self.friend_broken(actor, other, success != 0);
                }
            }
            Some(aden_proto::cached::DB_FRIEND_REMOVE_INFO) => {
                let mut f = Fields::after_opcode(body);
                let (Ok(deleted), Ok(count)) = (f.d(), f.d()) else {
                    return;
                };
                if count < 0 || count as usize > f.remaining() / 4 {
                    return;
                }
                let mut state = self.friend_state();
                for _ in 0..count {
                    let Ok(dbid) = f.d() else { return };
                    if let Some(&actor) = state.online.get(&dbid)
                        && let Some(user) = self.friend_user(actor)
                        && let Some(list) = state.lists.get_mut(&actor)
                    {
                        list.remove(&deleted);
                        self.party_send(actor, changed(3, deleted, &user.name, 0));
                        if let Some(deleted_user) = state
                            .online
                            .get(&deleted)
                            .and_then(|&id| self.friend_user(id))
                        {
                            self.party_send(
                                deleted_user.actor,
                                changed(3, dbid, &deleted_user.name, 0),
                            );
                        }
                    }
                }
            }
            _ => (),
        }
    }

    pub(crate) fn friend_request(self: &Arc<Self>, socket: i32, body: &[u8]) {
        let Some(actor) = self.world.player_object_id(socket) else {
            return;
        };
        match body.first().copied() {
            Some(0xa0) => self.block_request(actor, body),
            Some(0x5e) => {
                if let Ok(p) = request::read_friend_add_request(body) {
                    self.invite_friend(actor, &p.field_1)
                }
            }
            Some(0x5f) => {
                if let Ok(p) = request::read_friend_add_reply(body) {
                    self.answer_friend(actor, p.field_1 == 1)
                }
            }
            Some(0x60 | 0xcb) => self.send_friends(actor, body[0] == 0x60),
            Some(0x61) => {
                if let Ok(p) = request::read_friend_remove_2(body) {
                    self.remove_friend(actor, &p.field_1)
                }
            }
            Some(0xcc) => {
                if let Ok(p) = request::read_l2_friend_say_packet(body) {
                    self.friend_chat(actor, &p.field_2, &p.field_1)
                }
            }
            _ => (),
        }
    }

    fn send_friends(&self, actor: i32, with_text: bool) {
        let friends = self.friend_state();
        let Some(rows) = friends.lists.get(&actor) else {
            self.party_send(actor, game::system_message_with(483, &[]));
            return;
        };
        let mut bytes = Writer::new();
        let mut count = 0;
        let mut remaining = 0xf00;
        for (&id, name) in rows {
            let size = 14 + 2 * name.encode_utf16().count();
            if size > remaining {
                break;
            }
            remaining -= size;
            let online = friends.online.get(&id).copied().unwrap_or(0);
            bytes.write_d(id);
            bytes.write_s(name);
            bytes.write_d(i32::from(online != 0));
            bytes.write_d(online);
            count += 1;
        }
        if with_text {
            self.party_send(actor, game::system_message_with(487, &[]));
            for (online, message) in [(true, 488), (false, 489)] {
                for (id, name) in rows {
                    if friends.online.contains_key(id) == online {
                        self.party_send(
                            actor,
                            game::system_message_with(message, &[SysParam::Text(name)]),
                        );
                    }
                }
            }
            self.party_send(actor, game::system_message_with(490, &[]));
        }
        self.party_send(
            actor,
            assemble(&[
                Field::C(if with_text { 0x7a } else { 0xfa }),
                Field::D(count),
                Field::Bytes(&bytes.into_bytes()),
            ]),
        );
    }

    fn invite_friend(self: &Arc<Self>, actor: i32, name: &str) {
        let from = self.friend_user(actor);
        let Some(from) = from else { return };
        let (busy, target) = {
            let parties = self.world.parties();
            (parties.busy(actor), parties.actor_named(name))
        };
        let target = target.and_then(|id| self.friend_user(id));
        let fail = |msg| {
            self.party_send(actor, game::system_message_with(msg, &[]));
            self.party_send(actor, result(false));
        };
        if busy {
            fail(164);
            return;
        }
        let Some(target) = target else {
            fail(145);
            return;
        };
        if actor == target.actor {
            fail(482);
            return;
        }
        if let Some(code) = self.invitation_block(actor, target.actor) {
            self.party_send(
                actor,
                game::system_message_with(code, &[SysParam::Text(&target.name)]),
            );
            return;
        }
        {
            let state = self.friend_state();
            let Some(list) = state.lists.get(&actor) else {
                fail(483);
                return;
            };
            if list.contains_key(&target.dbid) {
                fail(484);
                return;
            }
            if list.len() >= 64 {
                fail(605);
                return;
            }
            let Some(other) = state.lists.get(&target.actor) else {
                fail(483);
                return;
            };
            if other.len() >= 64 {
                fail(606);
                return;
            }
        }
        let Some(invite) = self.world.parties().invite_friend(actor, target.actor) else {
            fail(164);
            return;
        };
        self.party_send(
            target.actor,
            packet::friend_add_request(&packet::FriendAddRequest {
                unresolved_2: from.name,
            }),
        );
        let channel = Arc::downgrade(self);
        let expiry = tokio::time::Instant::now() + Duration::from_secs(60);
        tokio::spawn(async move {
            tokio::time::sleep_until(expiry).await;
            if let Some(channel) = channel.upgrade() {
                channel.world.parties().cancel(invite);
            }
        });
    }

    fn answer_friend(&self, actor: i32, accept: bool) {
        let invitation = self.world.parties().answer_friend(actor);
        let Some(invite) = invitation else {
            self.party_send(actor, game::system_message_with(485, &[]));
            return;
        };
        if !accept {
            self.party_send(invite.from, result(false));
            return;
        }
        let (Some(from), Some(to)) = (self.friend_user(invite.from), self.friend_user(actor))
        else {
            return;
        };
        let packet = friends::establish(&from, &to);
        let mut state = self.friend_state();
        if self.cached.send(packet) {
            state
                .establishing
                .insert((from.actor, to.actor), [from, to]);
        } else {
            self.party_send(invite.from, game::system_message_with(480, &[]));
            self.party_send(invite.from, result(false));
        }
    }

    fn friend_established(&self, actor: i32, other: i32, success: bool) {
        let mut state = self.friend_state();
        let Some([from, to]) = state.establishing.remove(&(actor, other)) else {
            return;
        };
        if !success {
            self.party_send(actor, game::system_message_with(480, &[]));
            self.party_send(actor, result(false));
            return;
        }
        for (person, peer) in [(&from, &to), (&to, &from)] {
            if state.online.get(&person.dbid) != Some(&person.actor) {
                continue;
            }
            if let Some(list) = state.lists.get_mut(&person.actor) {
                list.insert(peer.dbid, peer.name.clone());
            }
            if person.actor == actor {
                self.party_send(actor, result(true));
            }
            self.party_send(
                person.actor,
                game::system_message_with(479, &[SysParam::Text(&peer.name)]),
            );
            self.party_send(
                person.actor,
                changed(
                    1,
                    peer.dbid,
                    &peer.name,
                    state.online.get(&peer.dbid).copied().unwrap_or(0),
                ),
            );
        }
    }

    fn remove_friend(&self, actor: i32, name: &str) {
        let Some(from) = self.friend_user(actor) else {
            return;
        };
        let state = self.friend_state();
        let Some(list) = state.lists.get(&actor) else {
            self.party_send(actor, game::system_message_with(483, &[]));
            return;
        };
        let Some((&dbid, _)) = list
            .iter()
            .find(|(_, n)| n.to_lowercase() == name.to_lowercase())
        else {
            self.party_send(actor, game::system_message_with(486, &[]));
            return;
        };
        if !self.cached.send(friends::remove(from.dbid, actor, dbid)) {
            self.party_send(actor, game::system_message_with(480, &[]));
        }
    }

    pub(crate) fn friend_broken(&self, actor: i32, other: i32, success: bool) {
        let Some(from) = self.friend_user(actor) else {
            return;
        };
        if !success {
            self.party_send(actor, game::system_message_with(480, &[]));
            return;
        }
        let mut state = self.friend_state();
        let name = state
            .lists
            .get_mut(&actor)
            .and_then(|l| l.remove(&other))
            .unwrap_or_default();
        self.party_send(actor, changed(3, other, &name, 0));
        if let Some(&peer) = state.online.get(&other) {
            if let Some(list) = state.lists.get_mut(&peer) {
                list.remove(&from.dbid);
            }
            self.party_send(peer, changed(3, from.dbid, &from.name, 0));
        }
        self.party_send(
            actor,
            game::system_message_with(481, &[SysParam::Text(&name)]),
        );
    }

    pub(crate) fn board_friends(&self, actor: i32) -> BTreeMap<i32, (String, bool)> {
        let state = self.friend_state();
        state
            .lists
            .get(&actor)
            .into_iter()
            .flatten()
            .map(|(&id, name)| (id, (name.clone(), state.online.contains_key(&id))))
            .collect()
    }

    pub(crate) fn block_rows(&self, actor: i32) -> BTreeMap<i32, String> {
        self.friend_state()
            .blocks
            .get(&actor)
            .cloned()
            .unwrap_or_default()
    }

    pub(crate) fn remove_board_block(&self, actor: i32, dbid: i32) -> Option<String> {
        self.friend_state().blocks.get_mut(&actor)?.remove(&dbid)
    }

    pub(crate) fn block_request(&self, actor: i32, body: &[u8]) {
        let Some(from) = self.friend_user(actor) else {
            return;
        };
        let mut f = Fields::after_opcode(body);
        let Ok(kind) = f.d() else { return };
        match kind {
            0 | 1 | 100 => {
                let add = kind != 1;
                let Ok(name) = f.wide() else { return };
                if add {
                    if self
                        .friend_state()
                        .blocks
                        .get(&actor)
                        .is_some_and(|b| b.len() >= 64)
                    {
                        self.party_send(actor, game::system_message_with(706, &[]));
                        return;
                    }
                    let target = self.world.parties().actor_named(&name);
                    let builder = target
                        .and_then(|id| self.world.socket_by_player_object_id(id))
                        .and_then(|socket| self.world.selected_block(socket))
                        .and_then(|b| aden_proto::cached::read_loaded_character(&b).ok())
                        .map_or(0, |p| p.builder);
                    if (1..=5).contains(&builder) {
                        self.party_send(actor, game::system_message_with(827, &[]));
                        return;
                    }
                    if from.name.to_lowercase() == name.to_lowercase() {
                        self.party_send(actor, game::system_message_with(705, &[]));
                        return;
                    }
                } else if !self
                    .friend_state()
                    .blocks
                    .get(&actor)
                    .is_some_and(|b| b.values().any(|n| n.to_lowercase() == name.to_lowercase()))
                {
                    return;
                }
                let _ = self.cached.send(friends::edit_block(
                    from.dbid,
                    actor,
                    &name,
                    add,
                    kind == 100,
                ));
            }
            2 => {
                let state = self.friend_state();
                self.party_send(actor, game::system_message_with(613, &[]));
                if let Some(rows) = state.blocks.get(&actor) {
                    for (i, name) in rows.values().enumerate() {
                        self.party_send(
                            actor,
                            game::system_message_with(
                                614,
                                &[SysParam::Number(i as i32 + 1), SysParam::Text(name)],
                            ),
                        );
                    }
                }
                self.party_send(actor, game::system_message_with(490, &[]));
            }
            3 | 4 => {
                let enable = kind == 3;
                let mut state = self.friend_state();
                if enable {
                    state.silence.insert(actor);
                } else {
                    state.silence.remove(&actor);
                }
                self.party_send(
                    actor,
                    game::system_message_with(if enable { 961 } else { 962 }, &[]),
                );
            }
            _ => {}
        }
    }

    fn block_updated(&self, body: &[u8]) {
        let mut f = Fields::after_opcode(body);
        let (Ok(actor), Ok(other)) = (f.d(), f.d()) else {
            return;
        };
        let Some(from) = self.friend_user(actor) else {
            return;
        };
        let add = body[0] == friends::BLOCKED;
        if other == 0 {
            self.party_send(
                actor,
                game::system_message_with(if add { 615 } else { 616 }, &[]),
            );
            return;
        }
        let Ok(name) = f.wide() else { return };
        let mut state = self.friend_state();
        let rows = state.blocks.entry(actor).or_default();
        if add {
            rows.insert(other, name.clone());
        } else {
            rows.remove(&other);
        }
        self.party_send(
            actor,
            game::system_message_with(if add { 617 } else { 618 }, &[SysParam::Text(&name)]),
        );
        if add && let Some(&peer) = state.online.get(&other) {
            self.party_send(
                peer,
                game::system_message_with(619, &[SysParam::Text(&from.name)]),
            );
        }
        drop(state);
        if add && f.d().unwrap_or(0) != 0 {
            self.show_block_board(actor, false);
        }
    }

    fn friend_chat(&self, actor: i32, target: &str, message: &str) {
        let Some(from) = self.friend_user(actor) else {
            return;
        };
        let peer = self.world.parties().actor_named(target);
        let peer = peer.and_then(|id| self.friend_user(id));
        let (destination, code, name) = match peer {
            Some(to) if self.blocks_sender(to.actor, actor) => (actor, 620, to.name),
            Some(to) => (to.actor, 0, to.name),
            None => (actor, 145, target.to_owned()),
        };
        self.party_send(
            destination,
            assemble(&[
                Field::C(0xfd),
                Field::D(code),
                Field::Wide(&name),
                Field::Wide(&from.name),
                Field::Wide(message),
            ]),
        );
    }
}

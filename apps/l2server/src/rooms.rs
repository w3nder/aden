use crate::authlink::Channel;
use aden_proto::game;
use aden_proto::gs::{Field, Fields, assemble};
use aden_proto::wire::Writer;
use std::collections::{BTreeMap, BTreeSet};
use std::sync::MutexGuard;

#[derive(Clone)]
struct Room {
    id: i32,
    master: i32,
    members: Vec<i32>,
    title: String,
    capacity: i32,
    minimum: i32,
    maximum: i32,
    routing: i32,
}

#[derive(Default)]
pub(crate) struct Rooms {
    last_id: i32,
    rooms: BTreeMap<i32, Room>,
    open: BTreeSet<i32>,
    clocks: BTreeMap<i32, (u8, i32)>,
    indicators: BTreeSet<i32>,
    request_times: BTreeMap<i32, tokio::time::Instant>,
}

impl Rooms {
    fn accept_request(&mut self, actor: i32, delay_seconds: u64) -> bool {
        let now = tokio::time::Instant::now();
        if self.request_times.get(&actor).is_some_and(|last| {
            now.duration_since(*last) < std::time::Duration::from_secs(delay_seconds)
        }) {
            return false;
        }
        self.request_times.insert(actor, now);
        true
    }

    fn of(&self, actor: i32) -> Option<&Room> {
        self.rooms.values().find(|r| r.members.contains(&actor))
    }
}

struct Member {
    actor: i32,
    name: String,
    class: i32,
    level: i32,
    location: i32,
    role: i32,
}

impl Member {
    fn write(&self, w: &mut Writer) {
        w.write_d(self.actor);
        w.write_s(&self.name);
        for value in [self.class, self.level, self.location, self.role] {
            w.write_d(value);
        }
    }

    fn change(&self, op: i32) -> Vec<u8> {
        let mut w = Writer::new();
        w.write_c(0xfe);
        w.write_h(0x10);
        w.write_d(op);
        self.write(&mut w);
        w.into_bytes()
    }
}

impl Channel {
    fn room_state(&self) -> MutexGuard<'_, Rooms> {
        self.rooms
            .lock()
            .unwrap_or_else(std::sync::PoisonError::into_inner)
    }

    fn room_member(&self, actor: i32, master: i32) -> Option<Member> {
        let socket = self.world.socket_by_player_object_id(actor)?;
        let p =
            aden_proto::cached::read_loaded_character(&self.world.selected_block(socket)?).ok()?;
        let [x, y, z] = self.world.position_of(socket).unwrap_or([p.x, p.y, p.z]);
        let location = self
            .creation
            .setting
            .restart_group("human", aden_script::Point { x, y, z })
            .map_or(0, |g| g.bulletin_board);
        let role = if actor == master {
            1
        } else if self
            .world
            .parties()
            .of(master)
            .is_some_and(|p| p.members.contains(&actor))
        {
            2
        } else {
            0
        };
        Some(Member {
            actor,
            name: p.char_name,
            class: p.class_id,
            level: self.world.level_of(socket).unwrap_or(p.level),
            location,
            role,
        })
    }

    pub(crate) fn room_request(&self, socket: i32, packet: &[u8]) {
        let Some(actor) = self.world.player_object_id(socket) else {
            return;
        };
        let mut f = Fields::after_opcode(packet);
        match packet.first().copied() {
            Some(0x6f) => {
                if let (Ok(page), Ok(location), Ok(level)) = (f.d(), f.d(), f.d()) {
                    self.list_rooms(actor, page, location, level);
                }
            }
            Some(0x70) => {
                if let (Ok(id), Ok(capacity), Ok(minimum), Ok(maximum), Ok(routing), Ok(title)) =
                    (f.d(), f.d(), f.d(), f.d(), f.d(), f.wide())
                {
                    let room = Room {
                        id,
                        master: actor,
                        members: Vec::new(),
                        title: crate::chat::truncate_utf16(&title, 31).to_owned(),
                        capacity: capacity.min(12),
                        minimum: minimum.max(1),
                        maximum: maximum.min(78),
                        routing,
                    };
                    self.manage_room(room);
                }
            }
            Some(0x71) => {
                if let (Ok(id), Ok(location)) = (f.d(), f.d()) {
                    self.join_room(actor, id, location);
                }
            }
            Some(0xd0) => match f.h() {
                Ok(1) => {
                    let Ok(target) = f.d() else { return };
                    let room = self.room_state().of(actor).cloned();
                    if room.is_some_and(|r| {
                        r.master == actor && target != actor && r.members.contains(&target)
                    }) {
                        self.leave_room(target, true, true);
                    }
                }
                Ok(2) => self.dismiss_room(actor),
                Ok(3) if f.d().is_ok() => {
                    let master = self
                        .room_state()
                        .of(actor)
                        .is_some_and(|r| r.master == actor);
                    if !master {
                        if self.world.parties().of(actor).is_some()
                            && self.room_state().of(actor).is_some()
                        {
                            self.room_state().open.remove(&actor);
                        } else {
                            self.leave_room(actor, false, true);
                        }
                    }
                }
                _ => {}
            },
            _ => {}
        }
    }

    fn room_info(&self, room: &Room) -> Option<Vec<u8>> {
        let master = self.room_member(room.master, room.master)?;
        let routing = self
            .world
            .parties()
            .of(room.master)
            .map_or(room.routing, |p| p.routing);
        Some(assemble(&[
            Field::C(0x97),
            Field::D(room.id),
            Field::D(room.capacity),
            Field::D(room.minimum),
            Field::D(room.maximum),
            Field::D(routing),
            Field::D(master.location),
            Field::Wide(&room.title),
        ]))
    }

    fn show_room(&self, room: &Room, actor: i32) {
        let Some(info) = self.room_info(room) else {
            return;
        };
        self.party_send(actor, info);
        let mut members: Vec<_> = room
            .members
            .iter()
            .filter_map(|a| self.room_member(*a, room.master))
            .collect();
        let group = self.world.parties().of(room.master);
        members.sort_by_key(|member| {
            if member.actor == room.master {
                return 0;
            }
            group
                .as_ref()
                .and_then(|g| g.members.iter().position(|&id| id == member.actor))
                .map_or(usize::MAX, |slot| slot + 1)
        });
        let Some(me) = members.iter().find(|m| m.actor == actor) else {
            return;
        };
        let mut w = Writer::new();
        w.write_c(0xfe);
        w.write_h(0xe);
        w.write_d(me.role);
        w.write_d(members.len() as i32);
        for m in members {
            m.write(&mut w);
        }
        self.party_send(actor, w.into_bytes());
    }

    fn manage_room(&self, mut requested: Room) {
        if requested.minimum > requested.maximum {
            return;
        }
        let party = self.world.parties().of(requested.master);
        let mut state = self.room_state();
        let create = requested.id == 0;
        if create {
            if state.of(requested.master).is_some()
                || party.as_ref().is_some_and(|p| p.leader != requested.master)
            {
                return;
            }
            state.last_id = state.last_id.saturating_add(1);
            requested.id = state.last_id;
            requested.members = party
                .as_ref()
                .map_or_else(|| vec![requested.master], |p| p.members.clone());
        } else {
            let Some(old) = state.rooms.get(&requested.id) else {
                return;
            };
            if old.master != requested.master {
                return;
            }
            requested.members = old.members.clone();
        }
        if let Some(group) = party {
            requested.routing = group.routing;
        }
        if create {
            state.open.insert(requested.master);
        }
        state.rooms.insert(requested.id, requested.clone());
        drop(state);
        if create {
            self.show_room(&requested, requested.master);
            self.party_send(requested.master, game::system_message_with(1388, &[]));
        } else if let Some(info) = self.room_info(&requested) {
            for &actor in &requested.members {
                self.party_send(actor, info.clone());
                self.party_send(actor, game::system_message_with(1389, &[]));
            }
        }
    }

    fn room_filter(room: &Room, master: &Member, me: &Member, location: i32, level: i32) -> bool {
        let permitted_level = match level {
            0 => (room.minimum..=room.maximum).contains(&me.level),
            1 => true,
            _ => false,
        };
        let permitted_location = match location {
            -2 => me.location == master.location,
            -1 => true,
            1..=13 => location == master.location,
            _ => false,
        };
        permitted_level && permitted_location
    }

    fn list_rooms(&self, actor: i32, page: i32, location: i32, level: i32) {
        let Some(me) = self.room_member(actor, actor) else {
            return;
        };
        let mut state = self.room_state();
        if !state.accept_request(actor, 1) {
            return;
        }
        if let Some(room) = state.of(actor).cloned() {
            if room.master == actor || self.world.parties().of(actor).is_none() {
                return;
            }
            state.open.insert(actor);
            drop(state);
            self.show_room(&room, actor);
            return;
        }
        if self
            .world
            .parties()
            .of(actor)
            .is_some_and(|p| p.leader != actor)
        {
            drop(state);
            self.party_send(actor, game::system_message_with(1396, &[]));
            return;
        }
        let page = page.max(1);
        let rooms: Vec<_> = state.rooms.values().cloned().collect();
        drop(state);
        let list: Vec<_> = rooms
            .into_iter()
            .filter_map(|room| {
                let master = self.room_member(room.master, room.master)?;
                Self::room_filter(&room, &master, &me, location, level).then_some((room, master))
            })
            .skip((page as usize - 1) * 15)
            .take(15)
            .collect();
        let mut w = Writer::new();
        w.write_c(0x96);
        w.write_d(page);
        w.write_d(list.len() as i32);
        for (r, leader) in list {
            w.write_d(r.id);
            w.write_s(&r.title);
            for v in [
                leader.location,
                r.minimum,
                r.maximum,
                r.members.len() as i32,
                r.capacity,
            ] {
                w.write_d(v);
            }
            w.write_s(&leader.name);
        }
        self.party_send(actor, w.into_bytes());
    }

    fn join_room(&self, actor: i32, id: i32, location: i32) {
        let Some(me) = self.room_member(actor, actor) else {
            return;
        };
        let mut state = self.room_state();
        if !state.accept_request(actor, 3) {
            return;
        }
        if self.world.parties().of(actor).is_some() {
            drop(state);
            self.party_send(actor, game::system_message_with(1390, &[]));
            return;
        }
        if state.of(actor).is_some() {
            drop(state);
            self.party_send(actor, game::system_message_with(1413, &[]));
            return;
        }
        let chosen = if id == 0 {
            state
                .rooms
                .values()
                .find(|r| {
                    (r.members.len() as i32) < r.capacity
                        && self
                            .room_member(r.master, r.master)
                            .is_some_and(|master| Self::room_filter(r, &master, &me, location, 0))
                })
                .map(|r| r.id)
        } else {
            Some(id)
        };
        let room = chosen.and_then(|id| state.rooms.get_mut(&id));
        let Some(room) = room.filter(|r| {
            (r.members.len() as i32) < r.capacity && (r.minimum..=r.maximum).contains(&me.level)
        }) else {
            drop(state);
            self.party_send(actor, game::system_message_with(1413, &[]));
            return;
        };
        room.members.push(actor);
        let room = room.clone();
        state.open.insert(actor);
        drop(state);
        self.show_room(&room, actor);
        if let Some(member) = self.room_member(actor, room.master) {
            for id in room.members.iter().filter(|id| **id != actor) {
                self.party_send(*id, member.change(0));
            }
        }
    }

    fn dismiss_room(&self, actor: i32) {
        let mut state = self.room_state();
        let Some(id) = state.of(actor).filter(|r| r.master == actor).map(|r| r.id) else {
            return;
        };
        let Some(room) = state.rooms.remove(&id) else {
            return;
        };
        for actor in &room.members {
            state.open.remove(actor);
        }
        drop(state);
        for actor in room.members {
            self.party_send(actor, assemble(&[Field::C(0xfe), Field::H(0xf)]));
            self.party_send(actor, game::system_message_with(1395, &[]));
        }
    }

    fn leave_room(&self, actor: i32, ousted: bool, show_list: bool) {
        let mut state = self.room_state();
        state.open.remove(&actor);
        let Some(id) = state.of(actor).map(|r| r.id) else {
            return;
        };
        let Some(room) = state.rooms.get_mut(&id) else {
            return;
        };
        if room.master == actor {
            drop(state);
            self.dismiss_room(actor);
            return;
        }
        let member = self.room_member(actor, room.master);
        room.members.retain(|id| *id != actor);
        let remaining = room.members.clone();
        drop(state);
        self.party_send(actor, assemble(&[Field::C(0xfe), Field::H(0xf)]));
        if let Some(member) = member {
            for id in remaining {
                self.party_send(id, member.change(2));
            }
        }
        if show_list {
            self.party_send(
                actor,
                game::system_message_with(if ousted { 1393 } else { 1391 }, &[]),
            );
            self.list_rooms(actor, 1, -1, 1);
        }
    }

    pub(crate) fn room_joined_party(&self, master: i32, joined: i32) {
        let previous = self.room_state().of(joined).map(|r| r.master);
        if let Some(old_master) = previous
            && old_master != master
        {
            if old_master == joined {
                self.dismiss_room(joined);
            } else {
                self.leave_room(joined, false, false);
            }
        }
        let mut state = self.room_state();
        let Some(room) = state.rooms.values_mut().find(|r| r.master == master) else {
            return;
        };
        let existing = room.members.contains(&joined);
        if !existing {
            room.members.push(joined);
        }
        let room = room.clone();
        drop(state);
        if let Some(member) = self.room_member(joined, master) {
            let packet = member.change(i32::from(existing));
            for &actor in &room.members {
                if actor != joined || existing {
                    self.party_send(actor, packet.clone());
                }
            }
        }
    }

    pub(crate) fn room_party_master(&self, group: &aden_game::party::Party) {
        let mut state = self.room_state();
        let Some(room) = state
            .rooms
            .values_mut()
            .find(|r| group.members.contains(&r.master))
        else {
            return;
        };
        let old = room.master;
        if old == group.leader {
            return;
        }
        room.master = group.leader;
        let room = room.clone();
        drop(state);
        for member in [old, group.leader]
            .into_iter()
            .filter_map(|m| self.room_member(m, group.leader))
        {
            for &actor in &room.members {
                self.party_send(actor, member.change(1));
            }
        }
        for actor in room.members {
            self.party_send(actor, game::system_message_with(1397, &[]));
        }
    }

    pub(crate) fn room_party_departure(
        &self,
        actor: i32,
        before: &aden_game::party::Party,
        remaining: Option<&aden_game::party::Party>,
    ) {
        let old_master = before.leader;
        let room = self.room_state().of(old_master).cloned();
        let Some(room) = room
            .filter(|r| r.master == old_master || remaining.is_some_and(|p| r.master == p.leader))
        else {
            return;
        };
        if let Some(group) = remaining {
            if actor == room.master {
                self.room_party_master(group);
            }
            self.leave_room(actor, false, false);
        } else if actor == room.master {
            self.dismiss_room(actor);
        } else {
            let mut state = self.room_state();
            let Some(room) = state.rooms.get_mut(&room.id) else {
                return;
            };
            room.members
                .retain(|id| *id == old_master || !before.members.contains(id));
            room.members
                .extend(before.members.iter().filter(|&&id| id != old_master));
            let room = room.clone();
            state.open.extend(&room.members);
            drop(state);
            for &id in &room.members {
                self.party_send(id, assemble(&[Field::C(0xfe), Field::H(0xf)]));
                self.show_room(&room, id);
            }
        }
    }

    pub(crate) fn party_wanted(&self, actor: i32) -> bool {
        let state = self.room_state();
        state.open.contains(&actor)
            && state
                .of(actor)
                .is_some_and(|r| r.master == actor || self.world.parties().of(actor).is_some())
    }

    pub(crate) fn room_tick(&self, socket: i32) {
        let Some(actor) = self.world.player_object_id(socket) else {
            return;
        };
        let wanted = self.party_wanted(actor);
        let mut state = self.room_state();
        let changed = if wanted {
            state.indicators.insert(actor)
        } else {
            state.indicators.remove(&actor)
        };
        let room = state.of(actor).cloned();
        let member = if let Some(room) = room.as_ref() {
            let open = state.open.contains(&actor);
            let clock = state.clocks.entry(actor).or_insert((0, 0));
            let check = clock.0 == 0;
            clock.0 = (clock.0 + 1) % 10;
            if check && open {
                self.room_member(actor, room.master).filter(|m| {
                    let different = m.location != clock.1;
                    clock.1 = m.location;
                    different
                })
            } else {
                None
            }
        } else {
            None
        };
        drop(state);
        if let Some(room) = room
            && let Some(member) = member
        {
            for &id in &room.members {
                self.party_send(id, member.change(1));
            }
        }
        if changed {
            self.write_user_info(socket, false);
        }
    }

    pub(crate) fn send_room_chat(&self, actor: i32, packet: Vec<u8>) {
        if let Some(room) = self.room_state().of(actor) {
            for &id in &room.members {
                self.party_send(id, packet.clone());
            }
        }
    }

    pub(crate) fn room_enter(&self, actor: i32) {
        let location = self.room_member(actor, actor).map_or(0, |m| m.location);
        let mut state = self.room_state();
        state
            .request_times
            .insert(actor, tokio::time::Instant::now());
        state.clocks.insert(actor, (0, location));
    }

    pub(crate) fn room_logout(&self, socket: i32) {
        if let Some(actor) = self.world.player_object_id(socket) {
            let mut state = self.room_state();
            state.request_times.remove(&actor);
            state.indicators.remove(&actor);
            state.clocks.remove(&actor);
            drop(state);
            self.leave_room(actor, false, false);
        }
    }
}

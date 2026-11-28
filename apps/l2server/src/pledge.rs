mod create;
mod member;
use crate::authlink::Channel;
use aden_game::world::Outbound;
use aden_proto::gs::Fields;
use aden_proto::{cached, game, pledge};
use std::collections::{HashMap, HashSet};

#[derive(Default)]
pub(crate) struct Pledges {
    clans: HashMap<i32, pledge::Pledge>,
    objects: HashMap<i32, i32>,
    creating: HashMap<i32, pledge::Create>,
    legacy_requests: HashSet<i32>,
    invited: HashMap<i32, aden_game::party::Invitation>,
    changes: HashMap<i32, pledge::Membership>,
    removals: HashMap<i32, member::Ousting>,
    recovering: HashSet<i32>,
    wars: HashSet<(i32, i32)>,
    loading_wars: HashSet<(i32, i32)>,
    alliances: HashMap<i32, pledge::Alliance>,
    online: HashMap<i32, Resident>,

    loading: HashMap<i32, (i32, i32)>,
    save_context: i32,
}

#[derive(Clone, Copy)]
struct Resident {
    socket: i32,
    actor: i32,
    clan: i32,
    announced: bool,
    joining: bool,
}

impl Pledges {
    fn alliance(&self, clan: &pledge::Pledge) -> Option<&pledge::Alliance> {
        self.alliances.get(&clan.properties[4])
    }

    fn ruler(&self, clan: i32) -> Option<i32> {
        self.clans.get(&clan).map(|c| c.ruler)
    }
}

impl Channel {
    pub(crate) fn load_player_pledge(&self, socket: i32, actor: i32, pledge_id: i32) {
        let mut state = self.pledges.lock().expect("pledges");
        if self.cached.send(pledge::request(pledge_id)) {
            state.loading.insert(socket, (actor, pledge_id));
        }
    }

    pub(crate) fn forget_player_pledge(&self, socket: i32) {
        let mut state = self.pledges.lock().expect("pledges");
        state.loading.remove(&socket);
        if let Some(actor) = self.world.player_object_id(socket) {
            state.legacy_requests.remove(&actor);
        }
    }

    pub(crate) fn loaded_pledge(&self, packet: &[u8]) {
        let Ok(mut clan) = pledge::Pledge::read(packet) else {
            return;
        };
        self.reconcile_pledge_leavers(&clan);
        let pending = {
            let mut state = self.pledges.lock().expect("pledges");
            for member in &mut clan.members {
                if let Some(resident) = state
                    .online
                    .get(&member.id)
                    .filter(|p| p.clan == clan.id && p.announced)
                    && let Some(c) = self
                        .world
                        .selected_block(resident.socket)
                        .and_then(|b| cached::read_loaded_character(&b).ok())
                    && c.char_id == member.id
                {
                    member.name = c.char_name;
                    member.level = self.world.level_of(resident.socket).unwrap_or(c.level);
                    member.class = c.class_id;
                    member.gender = c.gender;
                    member.race = c.race;
                }
            }
            if let std::collections::hash_map::Entry::Vacant(entry) = state.objects.entry(clan.id) {
                let Some(id) = self.world.next_pledge_object_id() else {
                    return;
                };
                entry.insert(id);
            }
            clan.members.sort_unstable_by_key(|m| m.id);
            state.clans.insert(clan.id, clan.clone());
            state
                .loading
                .extract_if(|_, (_, id)| *id == clan.id)
                .collect::<Vec<_>>()
        };
        for (socket, (actor, _)) in pending {
            if self.world.selected_char_id(socket) == Some(clan.ruler)
                && self
                    .world
                    .update_pledge_power(socket, actor, &[0xff; 32], || true)
                && self
                    .character_visits
                    .lock()
                    .expect("visits")
                    .get(&clan.ruler)
                    .is_some_and(|v| v.socket_id == socket)
            {
                self.write_user_info(socket, false);
            }
        }
        self.announce_pledge_members(clan.id);
        self.warehouse_pledge_info(&clan);
    }

    pub(crate) fn reset_pledge_links(&self) {
        let mut state = self.pledges.lock().expect("pledges");
        state.alliances.clear();
        state.loading_wars.clear();
        for request in state.creating.values() {
            self.cached.send(request.packet());
        }
        let mut recover = HashSet::new();
        for change in state.changes.values() {
            if change.operation == pledge::JOIN {
                self.cached.send(change.packet());
            } else {
                recover.insert(change.clan);
            }
        }
        recover.extend(state.removals.keys().copied());
        for id in recover {
            state.recovering.insert(id);
            self.cached.send(pledge::request(id));
        }
    }

    pub(crate) fn loaded_wars(&self, packet: &[u8]) {
        let Ok(rows) = pledge::read_wars(packet) else {
            return;
        };
        let last = rows.len() < pledge::WAR_BATCH;
        let mut state = self.pledges.lock().expect("pledges");
        state.loading_wars.extend(rows);
        if last {
            state.wars = std::mem::take(&mut state.loading_wars);
        }
    }

    pub(crate) fn loaded_alliance(&self, packet: &[u8]) {
        if let Ok(alliance) = pledge::Alliance::read(packet) {
            self.pledges
                .lock()
                .expect("pledges")
                .alliances
                .insert(alliance.id, alliance);
        }
    }

    pub(crate) fn clan_level(&self, socket: i32) -> Option<i32> {
        let c = cached::read_loaded_character(&self.world.selected_block(socket)?).ok()?;
        let state = self.pledges.lock().ok()?;
        Some(state.clans.get(&c.pledge_id)?.properties[pledge::LEVEL])
    }

    pub(crate) fn is_clan_ruler(&self, socket: i32) -> bool {
        self.world
            .selected_block(socket)
            .and_then(|b| cached::read_loaded_character(&b).ok())
            .is_some_and(|c| {
                self.pledges.lock().expect("pledges").ruler(c.pledge_id) == Some(c.char_id)
            })
    }

    pub(crate) fn show_pledge_info(&self, socket: i32, packet: &[u8]) {
        let mut f = Fields::after_opcode(packet);
        let Ok(id) = f.d() else { return };
        if self.world.player_object_id(socket).is_none() {
            return;
        }
        let state = self.pledges.lock().expect("pledges");
        if let Some(clan) = state.clans.get(&id)
            && let Some(mail) = self.world.mailbox_of(socket)
        {
            let _ = mail.send(Outbound::Packet(clan.basic_info(state.alliance(clan))));
        }
    }

    pub(crate) fn pledge_enter(&self, socket: i32) {
        self.enter_pledge_window(socket, false);
    }

    pub(crate) fn enter_pledge_window(&self, socket: i32, joining: bool) {
        let Some(c) = self
            .world
            .selected_block(socket)
            .and_then(|b| cached::read_loaded_character(&b).ok())
        else {
            return;
        };
        if c.pledge_id <= 0 {
            return;
        }
        let Some(actor) = self.world.player_object_id(socket) else {
            return;
        };
        self.pledges.lock().expect("pledges").online.insert(
            c.char_id,
            Resident {
                socket,
                actor,
                clan: c.pledge_id,
                announced: false,
                joining,
            },
        );
        self.announce_pledge_members(c.pledge_id);
    }

    fn announce_pledge_members(&self, id: i32) {
        let mut state = self.pledges.lock().expect("pledges");
        if !state.clans.contains_key(&id) {
            return;
        }
        let mut pending: Vec<_> = state
            .online
            .iter()
            .filter_map(|(&db, p)| (p.clan == id && !p.announced).then_some((db, *p)))
            .collect();
        pending.sort_unstable_by_key(|(db, _)| *db);
        for (db, resident) in pending {
            if self.world.player_object_id(resident.socket) != Some(resident.actor) {
                continue;
            }
            let Some(c) = self
                .world
                .selected_block(resident.socket)
                .and_then(|b| cached::read_loaded_character(&b).ok())
            else {
                continue;
            };
            let row = pledge::Member {
                id: db,
                name: c.char_name,
                level: self.world.level_of(resident.socket).unwrap_or(c.level),
                class: c.class_id,
                gender: c.gender,
                race: c.race,
            };
            let clan = state.clans.get_mut(&id).expect("loaded pledge");
            match clan.members.binary_search_by_key(&db, |m| m.id) {
                Ok(index) => clan.members[index] = row.clone(),
                Err(index) => clan.members.insert(index, row.clone()),
            }
            let peers: Vec<_> = state
                .online
                .values()
                .filter(|p| p.clan == id && p.announced)
                .map(|p| p.actor)
                .collect();
            state.online.get_mut(&db).expect("resident").announced = true;
            let clan = &state.clans[&id];
            let packet = clan.window(
                db,
                state.alliance(clan),
                state.wars.iter().any(|&(challenger, _)| challenger == id),
                |other| {
                    state
                        .online
                        .get(&other)
                        .filter(|p| p.clan == id && p.announced)
                        .map_or(0, |p| p.actor)
                },
            );
            if resident.joining {
                let joined = game::system_message_with(222, &[game::SysParam::Text(&row.name)]);
                for &actor in &peers {
                    self.party_send(actor, joined.clone());
                }
                self.party_send(resident.actor, joined);
                for actor in peers {
                    self.party_send(actor, row.added(resident.actor));
                }
                self.party_send(resident.actor, packet);
                continue;
            }
            let update = row.update(resident.actor);
            let login = game::system_message_with(304, &[game::SysParam::Text(&row.name)]);
            for &actor in &peers {
                self.party_send(actor, update.clone());
            }
            self.party_send(resident.actor, packet);
            for actor in peers {
                self.party_send(actor, login.clone());
            }
        }
    }

    pub(crate) fn pledge_logout(&self, socket: i32, db: i32) {
        let mut state = self.pledges.lock().expect("pledges");
        let Some(member) = state
            .online
            .get(&db)
            .copied()
            .filter(|m| m.socket == socket)
        else {
            return;
        };
        state.online.remove(&db);
        if !member.announced {
            return;
        }
        let Some(row) = state
            .clans
            .get(&member.clan)
            .and_then(|clan| clan.members.iter().find(|m| m.id == db))
        else {
            return;
        };
        let update = row.update(0);
        for p in state
            .online
            .values()
            .filter(|p| p.clan == member.clan && p.announced)
        {
            self.party_send(p.actor, update.clone());
        }
    }

    pub(crate) fn send_pledge_chat(&self, character: i32, actor: i32, kind: i32, packet: Vec<u8>) {
        let state = self.pledges.lock().expect("pledges");
        let Some(member) = state
            .online
            .get(&character)
            .filter(|p| p.actor == actor && p.announced)
        else {
            return;
        };
        let allied = if kind == game::SAY_ALLIANCE {
            let Some(alliance) = state
                .clans
                .get(&member.clan)
                .and_then(|clan| state.alliance(clan))
            else {
                return;
            };
            Some(alliance)
        } else {
            None
        };
        for p in state.online.values().filter(|p| p.announced) {
            if p.clan == member.clan || allied.is_some_and(|a| a.members.contains(&p.clan)) {
                self.party_send(p.actor, packet.clone());
            }
        }
    }

    pub(crate) fn manage_pledge_power(&self, socket: i32, packet: &[u8]) {
        let mut fields = Fields::after_opcode(packet);
        let (Ok(object), Ok(mode)) = (fields.d(), fields.d()) else {
            return;
        };
        let Some(requester) = self
            .world
            .selected_block(socket)
            .and_then(|b| cached::read_loaded_character(&b).ok())
        else {
            return;
        };
        let target = if object == 0 {
            Some(socket)
        } else {
            self.world.socket_by_player_object_id(object)
        };
        let Some(target) = target else { return };
        let Some(ch) = self
            .world
            .selected_block(target)
            .and_then(|b| cached::read_loaded_character(&b).ok())
        else {
            return;
        };
        let Some(mail) = self.world.mailbox_of(socket) else {
            return;
        };
        let mut state = self.pledges.lock().expect("pledges");
        if object == 0 || mode != 3 {
            let power = if ch.pledge_id <= 0 {
                [0; 32]
            } else if state.ruler(ch.pledge_id) == Some(ch.char_id) {
                [0xff; 32]
            } else {
                ch.pledge_power
            };
            let _ = mail.send(Outbound::Packet(pledge::power_packet(
                pledge::POWER_INFO,
                object,
                mode,
                &power,
            )));
            return;
        }
        if requester.pledge_id <= 0
            || requester.pledge_id != ch.pledge_id
            || state.ruler(requester.pledge_id) != Some(requester.char_id)
        {
            let _ = mail.send(Outbound::Packet(game::system_message(795, 0)));
            return;
        }
        let Ok(flags) = fields.bytes(32) else { return };
        let mut power = [0; 32];
        power.copy_from_slice(flags);
        state.save_context = state.save_context.checked_add(1).unwrap_or(1);
        if self.world.update_pledge_power(target, object, &power, || {
            self.cached.send(pledge::power_packet(
                pledge::SAVE_POWER,
                state.save_context,
                ch.char_id,
                &power,
            ))
        }) {
            let _ = mail.send(Outbound::Packet(pledge::power_packet(
                pledge::POWER_INFO,
                object,
                mode,
                &power,
            )));
            drop(state);
            self.write_user_info(target, false);
        }
    }

    pub(crate) fn saved_pledge_power(&self, packet: &[u8]) {
        if let Ok((context, 0, _)) = pledge::read_power(packet) {
            log::warn!("CacheD failed to save pledge power for context {context}");
        }
    }
}

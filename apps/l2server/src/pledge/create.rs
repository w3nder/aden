use crate::authlink::Channel;
use aden_proto::{cached, game, gs::Fields, pledge};
use std::sync::Arc;

impl Channel {
    pub(crate) fn legacy_create_pledge(&self, socket: i32, p: &[u8]) {
        if Fields::after_opcode(p).wide().is_err() {
            return;
        }
        let Some(actor) = self.world.player_object_id(socket) else {
            return;
        };
        let Some(c) = self
            .world
            .selected_block(socket)
            .and_then(|b| cached::read_loaded_character(&b).ok())
        else {
            return;
        };
        let denied = pledge::values(0x31, &[0]);
        if self.world.level_of(socket).unwrap_or(c.level) < 10 {
            self.party_send(actor, denied);
            self.party_send(actor, game::system_message(229, 0));
        } else if c.pledge_id != 0 {
            self.party_send(actor, game::system_message(268, 0));
            self.party_send(actor, denied);
        } else if !self
            .pledges
            .lock()
            .expect("pledges")
            .legacy_requests
            .insert(actor)
        {
            self.party_send(actor, denied);
            self.party_send(actor, game::system_message(8, 0));
        }
    }

    fn pledge_create_event(self: &Arc<Self>, socket: i32, npc: i32, success: bool) {
        self.run_ai(
            socket,
            npc,
            "CREATE_PLEDGE",
            aden_script::nasc::Event::default().with("reply", i64::from(success)),
        );
    }

    pub(crate) fn create_pledge_by_npc(
        self: &Arc<Self>,
        socket: i32,
        npc: i32,
        name: &str,
    ) -> bool {
        if !self.near_target(socket, npc)
            || !self.world.html_allows(socket, npc, |a| a.create_pledge)
        {
            return false;
        }
        let Some(actor) = self.world.player_object_id(socket) else {
            return false;
        };
        let Some(c) = self
            .world
            .selected_block(socket)
            .and_then(|b| cached::read_loaded_character(&b).ok())
        else {
            return false;
        };
        let now = jiff::Timestamp::now().as_second();
        if c.pledge_id != 0 {
            self.pledge_create_event(socket, npc, false);
            return true;
        }
        let error =
            if c.pledge_dismiss > 0 && now - i64::from(c.pledge_dismiss) < pledge::CREATE_PENALTY {
                Some(230)
            } else if !game::check_character_name(name, self.name_charset_code) {
                Some(261)
            } else if name.encode_utf16().count() > 16 {
                Some(262)
            } else {
                None
            };
        if let Some(code) = error {
            self.pledge_create_event(socket, npc, false);
            self.party_send(actor, game::system_message(code, 0));
            return true;
        }
        let mut state = self.pledges.lock().expect("pledges");
        if state.creating.contains_key(&actor) {
            return false;
        }
        let request = pledge::Create {
            actor,
            npc,
            name: name.into(),
            character: c.char_id,
        };
        if !self.cached.send(request.packet()) {
            return false;
        }
        state.creating.insert(actor, request);
        true
    }

    pub(crate) fn created_pledge(self: &Arc<Self>, packet: &[u8]) {
        let Ok((actor, npc, id, name)) = pledge::read_oust(packet) else {
            return;
        };
        let mut state = self.pledges.lock().expect("pledges");
        let Some(entry) = state
            .creating
            .get(&actor)
            .filter(|r| r.npc == npc && r.name == name)
        else {
            return;
        };
        let db = entry.character;
        state.creating.remove(&actor);
        drop(state);
        let Some(socket) = self.world.socket_by_player_object_id(actor) else {
            if id > 0 {
                self.cached.send(pledge::request(id));
            }
            return;
        };
        if id <= 0 {
            self.party_send(actor, game::system_message(752, 0));
            self.pledge_create_event(socket, npc, false);
            return;
        }
        let Some(c) = self
            .world
            .selected_block(socket)
            .and_then(|b| cached::read_loaded_character(&b).ok())
            .filter(|c| c.char_id == db)
        else {
            return;
        };
        if !self.world.change_player_pledge(socket, actor, 0, id) {
            self.cached.send(pledge::request(id));
            return;
        }
        let clan = pledge::Pledge {
            id,
            name,
            ruler: db,
            ruler_name: c.char_name,
            ..Default::default()
        };
        self.loaded_pledge(&clan.packet());
        let mut state = self.pledges.lock().expect("pledges");
        state.save_context = state.save_context.checked_add(1).unwrap_or(1);
        self.cached.send(pledge::power_packet(
            pledge::SAVE_POWER,
            state.save_context,
            db,
            &[0; 32],
        ));
        drop(state);
        self.write_user_info(socket, false);
        self.pledge_enter(socket);
        self.pledge_create_event(socket, npc, true);
    }
}

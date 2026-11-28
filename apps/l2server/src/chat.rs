use crate::authlink::Channel;
use aden_game::world::Outbound;
use aden_proto::{cached, game};

impl Channel {
    pub fn say(&self, socket: i32, request: &game::SayRequest) {
        let Some(actor) = self.world.player_object_id(socket) else {
            return;
        };
        let Some(character) = self
            .world
            .selected_block(socket)
            .and_then(|block| cached::read_loaded_character(&block).ok())
        else {
            return;
        };
        let text = truncate_utf16(&request.text, 255);
        if request.kind == game::SAY_TELL {
            self.tell(actor, &character.char_name, &request.target, text);
            return;
        }
        let packet = game::say(actor, request.kind, &character.char_name, text);
        if matches!(request.kind, game::SAY_CLAN | game::SAY_ALLIANCE) {
            self.send_pledge_chat(character.char_id, actor, request.kind, packet);
            return;
        }
        if matches!(request.kind, game::SAY_COMMAND | game::SAY_COMMAND_LEADERS) {
            self.command_chat(actor, request.kind, &packet);
            return;
        }
        if request.kind == game::SAY_PARTY_ROOM {
            self.send_room_chat(actor, packet);
            return;
        }
        if request.kind == game::SAY_PARTY {
            self.send_party_chat(socket, packet);
            return;
        }
        let Some(at) = self.world.position_of(socket) else {
            return;
        };
        let recipients = match request.kind {
            game::SAY_ALL => self.world.sockets_in_broadcast_range(at, 1000),
            game::SAY_SHOUT | game::SAY_TRADE => self.world.regional_chat_sockets(at),
            _ => return,
        };
        for socket in recipients {
            if let Some(mailbox) = self.world.mailbox_of(socket) {
                let _ = mailbox.send(Outbound::Packet(packet.clone()));
            }
        }
    }

    fn tell(&self, actor: i32, name: &str, target_name: &str, text: &str) {
        if self.blocks_all(actor) {
            self.party_send(actor, game::system_message_with(961, &[]));
            return;
        }
        let target = {
            let users = self.world.parties();
            users
                .actor_named(target_name)
                .and_then(|actor| users.name(actor).map(|name| (actor, name.to_owned())))
        };
        let Some((target, target_name)) = target else {
            self.party_send(actor, game::system_message_with(145, &[]));
            return;
        };
        if let Some(code) = self.invitation_block(actor, target) {
            self.party_send(
                actor,
                game::system_message_with(code, &[game::SysParam::Text(&target_name)]),
            );
            return;
        }
        self.party_send(target, game::say(actor, game::SAY_TELL, name, text));
        self.party_send(
            actor,
            game::say(actor, game::SAY_TELL, &format!("->{target_name}"), text),
        );
    }
}

pub(crate) fn truncate_utf16(text: &str, max_units: usize) -> &str {
    let mut units = 0;
    for (pos, ch) in text.char_indices() {
        units += ch.len_utf16();
        if units > max_units {
            return &text[..pos];
        }
    }
    text
}

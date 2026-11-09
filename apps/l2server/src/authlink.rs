use crate::creation::Creation;
use crate::link::Link;
use aden_game::world::{Outbound, World};
use aden_proto::cached;
use aden_proto::game;
use aden_proto::gs::{self, AboutToPlay, Fields};
use std::sync::Arc;

pub const PLAY_FAIL_ALREADY_IN_GAME: u8 = 0x0e;

pub struct Channel {
    pub world: Arc<World>,
    pub auth: Arc<Link>,
    pub cached: Arc<Link>,
    pub max_players: u16,
    pub creation: Creation,
    pub name_charset_code: i32,
}

impl Channel {
    pub fn announce(&self) {
        self.auth.send(gs::connected());
        self.auth.send(gs::server_version(game::PROTOCOL_VERSION));
        self.report_user_num();
    }

    pub fn report_user_num(&self) {
        self.auth
            .send(gs::user_num(self.world.players(), self.max_players));
    }

    pub fn ping(&self, token: i32) {
        self.auth.send(gs::ping_request(token));
    }

    pub fn handle(&self, payload: Vec<u8>) {
        let opcode = match gs::opcode(&payload, gs::AUTH_OPCODE_MAX) {
            Ok(opcode) => opcode,
            Err(e) => {
                log::warn!("auth: {e}");
                return;
            }
        };
        let mut fields = Fields::after_opcode(&payload);
        match opcode {
            gs::AUTH_ABOUT_TO_PLAY => match AboutToPlay::read(&payload) {
                Ok(account) => self.about_to_play(account),
                Err(e) => log::warn!("auth about to play: {e}"),
            },
            gs::AUTH_KICK_ACCOUNT => match fields.d() {
                Ok(account_id) => self.kick(account_id),
                Err(e) => log::warn!("auth kick: {e}"),
            },
            gs::AUTH_PING => match fields.d() {
                Ok(token) => log::debug!("auth ping {token} acknowledged"),
                Err(e) => log::warn!("auth ping: {e}"),
            },
            gs::AUTH_USER_NUM => self.report_user_num(),
            gs::AUTH_SERVER_VERSION => {
                self.auth.send(gs::server_version(game::PROTOCOL_VERSION));
            }
            other => log::debug!("auth opcode {other:#04x} ignored"),
        }
    }

    fn about_to_play(&self, account: AboutToPlay) {
        let account_id = account.account_id;
        if let Some(session) = self.world.session_of(account_id) {
            log::info!(
                "account {account_id} is already in game, kicking socket {}",
                session.socket_id
            );
            let _ = session
                .mailbox
                .send(Outbound::Packet(game::kick_dual_login()));
            self.auth
                .send(gs::play_fail(PLAY_FAIL_ALREADY_IN_GAME, account_id));
            return;
        }
        let one_time_key = self.world.issue_one_time_key(account);
        log::info!("account {account_id} may play with key {one_time_key}");
        self.auth.send(gs::request_login(account_id, one_time_key));
    }

    fn kick(&self, account_id: i32) {
        self.world.forget_pending(account_id);
        if let Some(session) = self.world.session_of(account_id) {
            let _ = session
                .mailbox
                .send(Outbound::Packet(game::kick_dual_login()));
        }
        log::info!("auth asked to kick account {account_id}");
    }

    pub fn request_delete_char(&self, account_id: i32, char_id: i32, socket_id: i32) -> bool {
        self.cached
            .send(cached::request_delete_char(account_id, char_id, socket_id))
    }

    pub fn request_restore_char(&self, char_id: i32) -> bool {
        self.cached.send(cached::request_restore_char(char_id))
    }

    pub fn request_char_list(&self, account_id: i32, socket_id: i32) -> bool {
        self.cached
            .send(cached::request_load_char(account_id, socket_id))
    }

    pub fn play_game(&self, account_id: i32, session1: i32, session2: i32) {
        self.auth
            .send(gs::play_game(account_id, session1, session2));
        self.report_user_num();
    }

    pub fn quit_game(&self, account_id: i32, play_time: i32) {
        self.auth.send(gs::quit_game(account_id, 0, play_time, 0));
        self.report_user_num();
    }

    pub fn handle_cached(&self, payload: Vec<u8>) {
        match gs::opcode(&payload, cached::DB_OPCODE_MAX) {
            Ok(cached::DB_LOAD_CHARACTER) => self.character_list(&payload),
            Ok(cached::DB_CREATE_CHARACTER_OK) => self.create_answered(&payload),
            Ok(cached::DB_CREATE_CHARACTER_FAIL) => self.create_refused(&payload),
            Ok(cached::DB_CREATE_INIT_ITEMS) => self.init_items_done(&payload),
            Ok(cached::DB_DELETE_CHARACTER_OK) => self.delete_answered(&payload, true),
            Ok(cached::DB_DELETE_CHARACTER_FAIL) => self.delete_answered(&payload, false),
            Ok(other) => log::debug!("cached opcode {other:#04x} ignored"),
            Err(e) => log::warn!("cached: {e}"),
        }
    }

    pub fn request_create_char(&self, new: &cached::NewCharacter<'_>) -> bool {
        self.cached.send(cached::request_create_char(new))
    }

    fn create_answered(&self, payload: &[u8]) {
        let ok = match cached::read_create_char_ok(payload) {
            Ok(ok) => ok,
            Err(e) => return log::warn!("cached create reply: {e}"),
        };
        log::info!(
            "character {} created for socket {} as class {}",
            ok.char_id,
            ok.socket_id,
            ok.class_id
        );
        let Some(class) = self.creation.of_class(ok.class_id) else {
            return log::warn!("class {} has no initial equipment", ok.class_id);
        };
        self.cached.send(cached::request_create_init_items(
            ok.char_id,
            ok.socket_id,
            &class.item_types,
            &class.paperdoll,
        ));
    }

    fn create_refused(&self, payload: &[u8]) {
        let fail = match cached::read_create_char_fail(payload) {
            Ok(fail) => fail,
            Err(e) => return log::warn!("cached create failure: {e}"),
        };
        log::info!(
            "cached refused the new character on socket {}, reason {}",
            fail.socket_id,
            fail.reason
        );
        if let Some(mailbox) = self.world.mailbox_of(fail.socket_id) {
            let _ = mailbox.send(Outbound::Packet(game::char_create_fail(fail.reason)));
        }
    }

    fn init_items_done(&self, payload: &[u8]) {
        let socket_id = match cached::read_create_init_items_done(payload) {
            Ok(socket_id) => socket_id,
            Err(e) => return log::warn!("cached init items reply: {e}"),
        };
        let Some(mailbox) = self.world.mailbox_of(socket_id) else {
            return log::warn!("init items answered for socket {socket_id}, which is gone");
        };
        let _ = mailbox.send(Outbound::Packet(game::char_create_ok()));
        if let Some(account_id) = self.world.account_of(socket_id) {
            self.request_char_list(account_id, socket_id);
        }
    }

    fn delete_answered(&self, payload: &[u8], ok: bool) {
        let mut fields = Fields::after_opcode(payload);
        let Ok(socket_id) = fields.d() else {
            return log::warn!("delete reply without a socket");
        };
        let reason = if ok { 0 } else { fields.d().unwrap_or(0) };
        let Some(mailbox) = self.world.mailbox_of(socket_id) else {
            return log::warn!("delete answered for socket {socket_id}, which is gone");
        };
        let body = if ok {
            game::char_delete_ok()
        } else {
            game::char_delete_fail(reason)
        };
        let _ = mailbox.send(Outbound::Packet(body));
        if let Some(account_id) = self.world.account_of(socket_id) {
            self.request_char_list(account_id, socket_id);
        }
    }

    fn character_list(&self, payload: &[u8]) {
        let list = match cached::read_character_list(payload) {
            Ok(list) => list,
            Err(e) => return log::warn!("cached character list: {e}"),
        };
        let Some(mailbox) = self.world.mailbox_of(list.socket_id) else {
            return log::warn!(
                "cached answered for socket {} which is gone",
                list.socket_id
            );
        };
        let count = list.count.max(0) as usize;
        match game::char_ids(list.block, count) {
            Ok(ids) => {
                log::info!("socket {} has characters {ids:?}", list.socket_id);
                self.world.remember_char_ids(list.socket_id, ids);
            }
            Err(e) => return log::warn!("cached character block: {e}"),
        }
        let _ = mailbox.send(Outbound::Packet(game::char_select_info(
            list.count, list.block,
        )));
    }
}

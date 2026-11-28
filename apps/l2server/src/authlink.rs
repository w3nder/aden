use crate::creation::Creation;
use crate::link::Link;
use crate::party::WindowUpdate;
use aden_game::world::NpcAction;
use aden_game::world::{Outbound, World};
use aden_game::{combat, movement, path, reach, stats};
use aden_proto::cached;
use aden_proto::game;
use aden_proto::gs::{self, AboutToPlay, Fields};
use aden_script::itemdata::{WEAPON_BOW, WEAPON_DUAL, WEAPON_DUALFIST};
use std::collections::HashMap;
use std::net::IpAddr;
use std::sync::{Arc, Mutex};
use std::time::Duration;

pub const PLAY_FAIL_ALREADY_IN_GAME: u8 = 0x0e;
pub const MELEE_RANGE: i32 = 40;
pub const CHASE_STEP_LIMIT: u32 = 60;
pub const ATTACK_TIME_CONSTANT: f64 = 500.0;
/// A taxa de dano magico em PvP sai da configuracao ([config + 0xa70], lida em
/// 0x7a90ed). Neutra ela vale 1.0, que e o caso de alvo que nao e jogador.
pub const PVP_RATE_NEUTRAL: f64 = 1.0;
/// Raio de colisao do jogador, do PC_parameter do C4.
/// As taxas de cura do lancador ([caster + 0xbe0]) e do alvo ([alvo + 0x978]) vem de
/// atributos que eu ainda nao portei; neutras elas valem 1.0.
pub const HEAL_RATE_NEUTRAL: f64 = 1.0;

#[derive(Debug, Clone, Default)]
struct Outcome {
    damage: f64,
    hp: f64,
    mp: f64,
    skipped: Vec<String>,
}
pub const NO_SPEED_ATTACK_TIME: f64 = 1.8;
pub const NPC_VIEW_RANGE: i32 = 3072;

pub(crate) struct CharacterVisit {
    pub(crate) socket_id: i32,
    entered_at: tokio::time::Instant,
    ip: [u8; 4],
}

#[derive(Debug, PartialEq, Eq)]
pub(crate) enum RestartOutcome {
    InWorld,
    Selection,
    Close,
}

#[derive(Clone, Copy)]
enum NpcTimer {
    Idle,
    MoveFinished([i32; 3]),
    Extended(i32),
    Periodic(u64),
}

#[derive(Clone, Copy)]
pub(crate) struct Pickup {
    pub(crate) item: game::GroundItem,
    pub(crate) obtained: bool,
}

enum Delivery {
    Complete,
    Pending,
    Failed,
}

type NpcMemory = Arc<Mutex<aden_script::nasc::InstanceMemory>>;

pub struct Channel {
    pub world: Arc<World>,
    pub auth: Arc<Link>,
    pub cached: Arc<Link>,
    pub(crate) npc_database: crate::npcdb::Database,
    pub max_players: u16,
    pub spoil_rate: f64,
    pub party_exp_rate: f64,
    pub(crate) pickups: Mutex<HashMap<i32, std::collections::VecDeque<Pickup>>>,
    pub creation: Creation,
    pub name_charset_code: i32,
    pub(crate) initial_inventories:
        Mutex<HashMap<i32, tokio::sync::watch::Sender<crate::inventory::InventoryLoad>>>,
    pub(crate) trades: Mutex<crate::trade::Trades>,
    pub(crate) pledges: Mutex<crate::pledge::Pledges>,
    pub(crate) warehouses: Mutex<crate::warehouse::Warehouses>,
    pub(crate) trainers: Mutex<crate::trainer::Trainers>,
    pub(crate) shops: Mutex<crate::shop::Shops>,
    pub(crate) character_visits: Mutex<HashMap<i32, CharacterVisit>>,
    pub(crate) player_views: Mutex<crate::visibility::PlayerViews>,
    pub(crate) friends: Mutex<crate::friends::Friends>,
    pub(crate) rooms: Mutex<crate::rooms::Rooms>,
    pub(crate) command_channels: Mutex<crate::command_channel::CommandChannels>,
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

    pub fn handle_cached(self: &Arc<Self>, payload: Vec<u8>) {
        match gs::opcode(&payload, cached::DB_OPCODE_MAX) {
            Ok(
                aden_proto::friends::LOADED
                | aden_proto::friends::ESTABLISHED
                | aden_proto::friends::BLOCK_LIST
                | aden_proto::friends::BLOCKED
                | aden_proto::friends::UNBLOCKED
                | aden_proto::friends::BROKEN
                | cached::DB_FRIEND_REMOVE_INFO,
            ) => self.friends_cached(&payload),
            Ok(0xd6) if payload.get(1..3) == Some(&[0x11, 0]) => {
                self.board_friends_removed(&payload)
            }
            Ok(0xd6) if payload.get(1..3) == Some(&[0x12, 0]) => {
                self.board_blocks_removed(&payload)
            }
            Ok(cached::DB_REPLY_DX) => match cached::NewbieCheck::read_dx(&payload) {
                Ok(Some(job)) => self.world.remember_newbie(job),
                Ok(None) => (),
                Err(error) => log::warn!("invalid extended CacheD reply: {error}"),
            },
            Ok(cached::DB_LOAD_CHARACTER) => self.character_list(&payload),
            Ok(aden_proto::abnormal::LOADED) => self.abnormals_loaded(&payload),
            Ok(cached::DB_LOADED_QUESTS) => match cached::QuestData::read(&payload) {
                Ok((socket_id, quests)) => self.world.remember_quests(socket_id, quests),
                Err(error) => log::warn!("invalid loaded quests: {error}"),
            },
            Ok(cached::DB_ITEM_LIST) => self.items_loaded(&payload),
            Ok(cached::DB_SKILL_LIST) => self.skills_loaded(&payload),
            Ok(aden_proto::shop::REPLY_BUY | aden_proto::shop::REPLY_SELL) => {
                self.shop_result(&payload)
            }
            Ok(aden_proto::pledge::TITLE_RESET) => (),
            Ok(aden_proto::pledge::OUSTED) => self.pledge_ousted(&payload),
            Ok(aden_proto::pledge::CREATED) => self.created_pledge(&payload),
            Ok(aden_proto::pledge::UPDATED_MEMBER) => self.pledge_membership_reply(&payload),
            Ok(aden_proto::pledge::LOADED_WARS) => self.loaded_wars(&payload),
            Ok(aden_proto::pledge::LOADED_ALLIANCE) => self.loaded_alliance(&payload),
            Ok(aden_proto::pledge::LOAD) => self.loaded_pledge(&payload),
            Ok(aden_proto::pledge::SAVED_POWER) => self.saved_pledge_power(&payload),
            Ok(0x94..=0x96) => self.pledge_warehouse_result(&payload),
            Ok(0x2d) => self.trade_result(&payload),
            Ok(0x0c) => self.loaded_warehouse(&payload),
            Ok(0x0d | 0x0f) => self.warehouse_result(&payload),
            Ok(0x1e) => self.destroyed_item(&payload),
            Ok(0x76) => {
                self.destroyed_item(&payload);
                self.quest_collar_deleted(&payload);
            }
            Ok(cached::DB_MANIPULATED_ITEM) => self.quest_items_changed(&payload),
            Ok(cached::DB_MACRO_LIST) => match aden_proto::macros::forward_macro_list(&payload) {
                Ok((char_id, actor, packet)) => {
                    if let Some(socket_id) = self.world.socket_by_player_object_id(actor)
                        && self.world.selected_char_id(socket_id) == Some(char_id)
                        && let Some(mailbox) = self.world.mailbox_of(socket_id)
                    {
                        let _ = mailbox.send(Outbound::Packet(packet));
                    }
                }
                Err(error) => log::warn!("invalid macro list: {error}"),
            },
            Ok(cached::DB_SHORTCUT_INFO) => self.shortcuts_loaded(&payload),
            Ok(cached::DB_USE_ITEM) => self.item_used(&payload),
            Ok(cached::DB_CREATED_ITEM) => match cached::read_created_item(&payload) {
                Ok(created) => self.item_created(&created),
                Err(e) => log::warn!("resposta de item criado: {e}"),
            },
            Ok(cached::DB_SELECTED_CHARACTER) => self.selected_loaded(&payload),
            Ok(cached::DB_CREATE_CHARACTER_OK) => self.create_answered(&payload),
            Ok(cached::DB_CREATE_CHARACTER_FAIL) => self.create_refused(&payload),
            Ok(cached::DB_CREATE_INIT_ITEMS) => self.init_items_done(&payload),
            Ok(cached::DB_DELETE_CHARACTER_OK) => self.delete_answered(&payload, true),
            Ok(cached::DB_DELETE_CHARACTER_FAIL) => self.delete_answered(&payload, false),
            Ok(other) => log::debug!("cached opcode {other:#04x} ignored"),
            Err(e) => log::warn!("cached: {e}"),
        }
    }

    pub fn request_load_selected_char(
        &self,
        char_id: i32,
        socket_id: i32,
        request: &game::CharacterSelected,
    ) -> bool {
        let payload = if request.flag == 0 {
            cached::request_load_selected_char(char_id, socket_id)
        } else {
            cached::request_load_selected_char_at(
                char_id,
                socket_id,
                request.flag,
                request.x,
                request.y,
                request.z,
            )
        };
        self.cached.send(payload)
    }

    fn selected_loaded(&self, payload: &[u8]) {
        let loaded = match cached::read_selected_character(payload) {
            Ok(loaded) => loaded,
            Err(e) => return log::warn!("cached selected character: {e}"),
        };
        if loaded.block.is_empty() {
            return log::warn!(
                "cached could not load the selected character for socket {}",
                loaded.socket_id
            );
        }
        let character = match cached::read_loaded_character(loaded.block) {
            Ok(character) => character,
            Err(e) => return log::warn!("selected character block: {e}"),
        };
        let Some(mailbox) = self.world.mailbox_of(loaded.socket_id) else {
            return log::warn!(
                "selected character for socket {}, which is gone",
                loaded.socket_id
            );
        };
        let stats = self
            .creation
            .stats_of_class(character.class_id)
            .unwrap_or_default();
        let Some(object_id) = self.world.remember_selected(
            loaded.socket_id,
            character.char_id,
            loaded.block.to_vec(),
        ) else {
            return log::error!(
                "No creature slot available for character {}",
                character.char_id
            );
        };
        if character.pledge_id > 0 {
            self.load_player_pledge(loaded.socket_id, object_id, character.pledge_id);
        }
        let selected = game::SelectedChar {
            name: character.char_name.clone(),
            object_id,
            session_id: loaded.socket_id,
            clan_id: character.pledge_id,
            sex: character.gender,
            race: character.race,
            class_id: character.class_id,
            x: character.x,
            y: character.y,
            z: character.z,
            hp: character.hp,
            mp: character.mp,
            sp: character.sp,
            exp: character.exp,
            level: character.level,
            karma: character.align,
            stats,
            game_time: game_time_minutes(),
            extra: Vec::new(),
            tail: [0; 4],
        };
        log::info!(
            "socket {} enters as {:?} (char {}, class {}, level {}) at ({}, {}, {})",
            loaded.socket_id,
            selected.name,
            character.char_id,
            selected.class_id,
            selected.level,
            selected.x,
            selected.y,
            selected.z
        );
        let _ = mailbox.send(Outbound::Packet(game::char_selected(&selected)));
    }

    fn items_loaded(&self, payload: &[u8]) {
        let loaded = match cached::read_item_list(payload) {
            Ok(loaded) => loaded,
            Err(e) => return log::warn!("cached item list: {e}"),
        };
        if loaded.socket_id < 0 {
            if let Some(actor) = loaded.socket_id.checked_neg() {
                self.destroy_quest_items(actor, &loaded.items);
            }
            return;
        }
        log::info!(
            "socket {} has {} item(s)",
            loaded.socket_id,
            loaded.items.len()
        );
        if !self.world.remember_items(loaded.socket_id, loaded.items) {
            return log::error!("Item pool exhausted loading inventory");
        }
        if self.update_initial_inventory(loaded.socket_id, |load| load.items = true) {
            return;
        }
        let wanted = self.world.take_item_window(loaded.socket_id);
        self.send_item_list(loaded.socket_id, wanted);
        if let Some(char_id) = self.world.selected_char_id(loaded.socket_id) {
            self.request_macro(
                char_id,
                loaded.socket_id,
                &aden_proto::macros::MacroAction::List,
            );
            self.request_load_skill(char_id, loaded.socket_id);
        }
    }

    fn skills_loaded(&self, payload: &[u8]) {
        let loaded = match cached::read_skill_list(payload) {
            Ok(loaded) => loaded,
            Err(e) => return log::warn!("cached skill list: {e}"),
        };
        let Some(socket_id) = self.world.socket_by_player_object_id(loaded.socket_id) else {
            return;
        };
        log::info!("socket {} has {} skill(s)", socket_id, loaded.skills.len());
        if self.world.selected_char_id(socket_id) != Some(loaded.char_id) {
            return;
        }
        self.world.restore_skill_reuse(
            socket_id,
            &loaded.skills,
            std::time::Instant::now(),
            jiff::Timestamp::now().as_second(),
        );
        self.world.remember_skills(socket_id, loaded.skills);
        if !self.update_initial_inventory(socket_id, |load| load.skills = true) {
            self.refresh_vital_limits(socket_id);
            self.publish_loaded_skills(socket_id, loaded.char_id);
        }
    }

    fn publish_loaded_skills(&self, socket_id: i32, char_id: i32) {
        if self.world.take_skill_window(socket_id) || !self.world.skills_of(socket_id).is_empty() {
            self.send_skill_list(socket_id);
        }
        self.request_shortcut_info(char_id, socket_id);
    }

    pub fn publish_initial_inventory(&self, socket_id: i32, char_id: i32) {
        self.send_item_list(socket_id, self.world.take_item_window(socket_id));
        self.request_macro(char_id, socket_id, &aden_proto::macros::MacroAction::List);
        self.publish_loaded_skills(socket_id, char_id);
    }

    pub fn request_macro(
        &self,
        char_id: i32,
        socket_id: i32,
        action: &aden_proto::macros::MacroAction,
    ) {
        if let Some(actor) = self.world.player_object_id(socket_id) {
            self.cached.send(action.request(char_id, actor));
        }
    }

    fn shortcuts_loaded(self: &Arc<Self>, payload: &[u8]) {
        let loaded = match cached::read_shortcut_info(payload) {
            Ok(loaded) => loaded,
            Err(e) => return log::warn!("cached shortcut info: {e}"),
        };
        log::info!(
            "socket {} has {} shortcut(s)",
            loaded.socket_id,
            loaded.shortcuts.len()
        );
        self.world
            .remember_shortcuts(loaded.socket_id, loaded.shortcuts);
        self.send_short_cut_init(loaded.socket_id);
        if let Some(block) = self.world.selected_block(loaded.socket_id)
            && let Ok(c) = cached::read_loaded_character(&block)
        {
            self.send_npcs_around(loaded.socket_id, c.x, c.y, NPC_VIEW_RANGE);
        }
    }

    pub fn request_use_item(&self, socket_id: i32, object_id: i32) {
        if self.in_trade(socket_id) {
            return;
        }
        let Some(char_id) = self.world.selected_char_id(socket_id) else {
            return;
        };
        let items = self.world.items_of(socket_id);
        let Some(db_id) = self.world.item_db_id(socket_id, object_id) else {
            return;
        };
        let Some(item) = items.iter().find(|i| i.item_id == db_id) else {
            return log::info!("socket {socket_id} asked to use unknown object {object_id}");
        };
        let Some(definition) = self.creation.items.by_type.get(&item.item_type) else {
            return;
        };
        match definition.default_action {
            aden_script::itemdata::ItemAction::None => return,
            aden_script::itemdata::ItemAction::Equip => {
                return self.change_equipment(socket_id, crate::equipment::Request::Use(db_id));
            }
            aden_script::itemdata::ItemAction::Calculator => {
                if let Some(mailbox) = self.world.mailbox_of(socket_id) {
                    let _ = mailbox.send(Outbound::Packet(game::show_calculator(item.item_type)));
                }
                return;
            }
            aden_script::itemdata::ItemAction::ShowHtml => {
                if let Some(page) = self.creation.items.html_pages.get(&item.item_type) {
                    self.show_item_page(
                        socket_id,
                        self.world.talk_target(socket_id),
                        page,
                        item.item_type,
                    );
                }
                return;
            }
            aden_script::itemdata::ItemAction::Other => {}
        }
        let consume_type = definition.consume_type;
        log::info!(
            "socket {socket_id} uses object {object_id} (type {}, consume {consume_type})",
            item.item_type
        );
        self.cached.send(cached::request_use_item(&cached::UseItem {
            item_db_id: item.item_id,
            consume_type,
            count: 1,
            char_id,
            item_type: item.item_type,
            socket_id,
        }));
    }

    pub fn change_equipment(&self, socket_id: i32, request: crate::equipment::Request) {
        if self.in_trade(socket_id) {
            return;
        }
        let Some(mailbox) = self.world.mailbox_of(socket_id) else {
            return;
        };
        let Some(block) = self.world.selected_block(socket_id) else {
            return;
        };
        let Ok(character) = cached::read_loaded_character(&block) else {
            return;
        };
        let items = self.world.items_of(socket_id);
        let Some(change) =
            crate::equipment::change(&character, &items, &self.creation.items, request)
        else {
            return;
        };
        if !self
            .world
            .update_equipment(socket_id, &character, &change.objects, &change.types)
        {
            return;
        }
        let mut changed: Vec<_> = items
            .iter()
            .filter(|i| character.equip.contains(&i.item_id) != change.objects.contains(&i.item_id))
            .collect();
        changed.sort_unstable_by_key(|i| i.item_id);
        let entries: Vec<_> = changed
            .into_iter()
            .filter_map(|i| {
                Some((
                    game::INVENTORY_UPDATE_MODIFY,
                    crate::equipment::item_entry(
                        i,
                        self.world.item_object_id(socket_id, i.item_id)?,
                        self.creation.items.by_type.get(&i.item_type),
                        change.objects.contains(&i.item_id),
                    ),
                ))
            })
            .collect();
        let inventory = game::inventory_update(&entries);
        let message =
            game::equipment_message(change.item.item_type, change.item.enchant, change.equipped);
        if change.equipped {
            let _ = mailbox.send(Outbound::Packet(message));
            let _ = mailbox.send(Outbound::Packet(inventory));
        } else {
            let _ = mailbox.send(Outbound::Packet(inventory));
            let _ = mailbox.send(Outbound::Packet(message));
        }
        self.refresh_vital_limits(socket_id);
        self.send_user_info(socket_id);
    }

    fn item_used(&self, payload: &[u8]) {
        let used = match cached::read_used_item(payload) {
            Ok(used) => used,
            Err(e) => return log::warn!("cached used item: {e}"),
        };
        let Some(mailbox) = self.world.mailbox_of(used.socket_id) else {
            return;
        };
        if used.amount == cached::USE_ITEM_FAILED {
            log::info!(
                "socket {} could not use object {}",
                used.socket_id,
                used.item_db_id
            );
            let _ = mailbox.send(Outbound::Packet(game::action_failed()));
            return;
        }
        let mut items = self.world.items_of(used.socket_id);
        let mut changed = None;
        for item in items.iter_mut() {
            if item.item_id == used.item_db_id {
                item.amount = used.amount;
                changed = Some(*item);
            }
        }
        if used.amount == 0 {
            items.retain(|i| i.item_id != used.item_db_id);
        }
        let wire_id = self.world.item_object_id(used.socket_id, used.item_db_id);
        self.world.remember_items(used.socket_id, items);
        let Some(item) = changed else { return };
        let change = if used.amount == 0 {
            game::INVENTORY_UPDATE_REMOVE
        } else {
            game::INVENTORY_UPDATE_MODIFY
        };
        log::info!(
            "socket {}: object {} now {}",
            used.socket_id,
            used.item_db_id,
            used.amount
        );
        if let Some(object_id) = wire_id {
            self.send_item_change_with_id(used.socket_id, change, &item, object_id);
        }
    }

    pub fn send_npcs_around(self: &Arc<Self>, socket_id: i32, x: i32, y: i32, range: i32) {
        let Some(mailbox) = self.world.mailbox_of(socket_id) else {
            return;
        };
        let observer = self.position_of(socket_id).unwrap_or([x, y, 0]);
        let mut visible = std::collections::BTreeSet::new();
        let mut sent = 0usize;
        let mut wanted = Vec::new();
        for spawn in self.creation.spawns.near(x, y, range) {
            if self.start_maker(spawn.definition) {
                continue;
            }
            for index in 0..spawn.total {
                wanted.push((
                    (spawn.definition, index),
                    spawn.npc_name.clone(),
                    spawn.x,
                    spawn.y,
                    spawn.z,
                    spawn.heading,
                    spawn.respawn,
                ));
            }
        }
        for roaming in self.creation.spawns.roaming_near(x, y, range) {
            if self.start_maker(roaming.definition) {
                continue;
            }
            for n in 0..roaming.total {
                if self.world.has_npc_spawn((roaming.definition, n)) {
                    continue;
                }
                let Some([px, py, pz]) = self.pick_spawn_point(roaming.definition) else {
                    continue;
                };
                wanted.push((
                    (roaming.definition, n),
                    roaming.npc_name.clone(),
                    px,
                    py,
                    pz,
                    0,
                    roaming.respawn,
                ));
            }
        }
        for (spawn_key, npc_name, sx, sy, sz, heading, respawn) in wanted {
            self.create_npc(spawn_key, &npc_name, [sx, sy, sz, heading], respawn);
        }
        for living in self.world.npcs_around(x, y, range) {
            let Some(npc) = self.creation.npcs.get(&living.name) else {
                continue;
            };
            visible.insert(living.object_id);
            if !living.alive() {
                continue;
            }
            self.npc_lifecycle(living.object_id, None);
            sent += usize::from(self.show_npc(socket_id, &living, npc, observer));
        }
        for object_id in self.world.remove_invisible_npcs(socket_id, &visible) {
            let _ = mailbox.send(Outbound::Packet(game::delete_object(object_id)));
        }

        log::info!(
            "socket {socket_id}: {sent} npc(s) around ({x}, {y}) within {range}, {} vivo(s) no mundo",
            self.world.npc_count()
        );
    }

    pub(crate) fn create_npc(
        &self,
        spawn_key: (usize, i32),
        npc_name: &str,
        [sx, sy, sz, heading]: [i32; 4],
        respawn: i32,
    ) -> Option<aden_game::world::Npc> {
        self.create_npc_with_state(
            spawn_key,
            npc_name,
            [sx, sy, sz, heading],
            respawn,
            Default::default(),
        )
    }

    pub(crate) fn create_npc_with_state(
        &self,
        spawn_key: (usize, i32),
        npc_name: &str,
        [sx, sy, sz, heading]: [i32; 4],
        respawn: i32,
        state: crate::privates::SpawnState,
    ) -> Option<aden_game::world::Npc> {
        let npc = self.creation.npcs.get(npc_name)?;
        self.world.spawn_npc(aden_game::world::Npc {
            spawn_key,
            spawned_at: tokio::time::Instant::now(),
            desires: Default::default(),
            home: [0; 4],
            running: false,
            object_id: 0,
            class_id: npc.class_id,
            name: npc_name.to_owned(),
            x: sx,
            y: sy,
            z: sz,
            heading,
            hp: state.vitals.map_or(npc.org_hp, |v| f64::from(v[0])),
            max_hp: npc.org_hp,
            mp: state.vitals.map_or(npc.org_mp, |v| f64::from(v[1])),
            max_mp: npc.org_mp,
            private: state.private,
            weight: state.weight,
            created_reply: state.reply,
            db_value: state.vitals.map_or(0, |v| v[2]),
            corpse_time: npc.corpse_time,
            respawn,
        })
    }

    fn show_npc(
        self: &Arc<Self>,
        socket_id: i32,
        npc: &aden_game::world::Npc,
        template: &aden_script::npcdata::Npc,
        observer: [i32; 3],
    ) -> bool {
        let (show, see) = self.world.observe_npc(socket_id, npc, template, observer);
        if show {
            self.send_npc_info(socket_id, npc)
        }
        if see {
            let _ = self.run_ai(
                socket_id,
                npc.object_id,
                "SEE_CREATURE",
                aden_script::nasc::Event::default(),
            );
        }
        show
    }

    pub(crate) fn update_npc_view(
        self: &Arc<Self>,
        object_id: i32,
        template: &aden_script::npcdata::Npc,
    ) {
        let Some(npc) = self.world.npc(object_id).filter(|npc| npc.alive()) else {
            return;
        };
        for (socket, position) in self.world.npc_view_changes(&npc, NPC_VIEW_RANGE) {
            if let Some(position) = position {
                self.show_npc(socket, &npc, template, position);
            } else if let Some(mailbox) = self.world.mailbox_of(socket) {
                let _ = mailbox.send(Outbound::Packet(game::delete_object(object_id)));
            }
        }
    }

    fn send_dialogue(&self, socket_id: i32, object_id: i32, html: &str) -> bool {
        let Some(mailbox) = self.world.mailbox_of(socket_id) else {
            return false;
        };
        self.world.set_talk_target(socket_id, object_id);
        self.world.remember_html(socket_id, object_id, html);
        mailbox
            .send(Outbound::Packet(game::npc_html_message(object_id, html)))
            .is_ok()
    }

    pub fn follow_html_link(&self, socket: i32, link: &str) -> bool {
        let target = self.world.talk_target(socket);
        if !self.world.html_allows(socket, target, |actions| {
            actions.links.iter().any(|page| page == link)
        }) {
            return false;
        }
        let (file, item_type) = match link.split_once('#') {
            Some((file, suffix)) => (file, suffix.parse::<i32>().unwrap_or(0)),
            None => (link, 0),
        };
        self.show_item_page(socket, target, file, item_type)
    }

    fn show_item_page(&self, socket: i32, target: i32, page: &str, item_type: i32) -> bool {
        let Some(mailbox) = self.world.mailbox_of(socket) else {
            return false;
        };
        let Some(html) = self.creation.html(page) else {
            return false;
        };
        self.world.remember_html(socket, target, &html);
        mailbox
            .send(Outbound::Packet(game::item_html_message(
                target, &html, item_type,
            )))
            .is_ok()
    }

    pub fn show_page(&self, socket_id: i32, object_id: i32, page: &str) -> bool {
        let Some(mailbox) = self.world.mailbox_of(socket_id) else {
            return false;
        };
        let Some(html) = self.creation.html(page) else {
            let _ = mailbox.send(Outbound::Packet(game::action_failed()));
            return false;
        };
        self.send_dialogue(socket_id, object_id, &html)
    }

    /// Responde o pedido de lista do cliente. Se os dados ainda nao chegaram do CacheD,
    /// PEDE e deixa a resposta para quando chegarem, em vez de mandar uma lista vazia
    /// agora e a de verdade depois: era isso que abria a janela em branco na entrada.
    /// Experiencia, SP e drop pela morte do bicho. O drop sai do npcdata: a lista de
    /// cadaver e os grupos de `additional_make_multi_list`, que e de onde vem o adena.
    fn reward_kill(
        &self,
        socket_id: i32,
        npc: &aden_game::world::Npc,
        contributions: &std::collections::BTreeMap<i32, f64>,
    ) {
        let Some(template) = self.creation.npcs.get(&npc.name) else {
            return;
        };
        self.distribute_kill_experience(npc, template, contributions);

        let rolled = aden_game::drops::roll_groups(&template.multi_drops);
        if rolled.is_empty() {
            log::info!(
                "socket {socket_id}: {:?} nao dropou nada neste sorteio",
                npc.name
            );
            return;
        }
        for item in &rolled {
            let Some(data) = self.creation.items.get(&item.item_name) else {
                log::warn!("drop {:?} nao esta no Itemdata.txt", item.item_name);
                continue;
            };
            let Some(object_id) = self.world.next_item_object_id() else {
                return log::error!("Item pool exhausted");
            };
            let ground = game::GroundItem {
                object_id,
                item_type: data.item_type,
                x: npc.x,
                y: npc.y,
                z: npc.z,
                stackable: i32::from(data.consume_type != 0),
                amount: item.amount,
            };
            self.world.drop_on_ground(ground);
            self.broadcast_at(
                [ground.x, ground.y, ground.z],
                game::drop_item(npc.object_id, &ground),
            );
            log::info!(
                "socket {socket_id}: {:?} dropou {} x {:?} ({}) em ({}, {})",
                npc.name,
                item.amount,
                item.item_name,
                ground.object_id,
                ground.x,
                ground.y
            );
        }
    }

    /// Gatilhos oficiais de CDB::SendSaveCharacterInfo (chamadores diretos de
    /// L2Server.exe 0x53a250): CCreature::ValidateLevel, User::Die, User::Restart,
    /// User::LeaveWorld, User::TimerExpired, CCreature::ResurrectedBy,
    /// User::IncreaseKarma, User::IncreaseDuelCount, User::SendAcquiredSkillToDB,
    /// CSkillEffect_i_sp::Instant e os de olimpiada/subclasse. Ganhar experiencia sem
    /// trocar de nivel nao salva no servidor oficial: o nivel, a morte, o restart, o
    /// logout e o timer periodico salvam.
    pub fn save_character(&self, socket_id: i32, reason: &str) {
        let Some(c) = self
            .world
            .selected_block(socket_id)
            .and_then(|b| cached::read_loaded_character(&b).ok())
        else {
            return;
        };
        let position = self.position_of(socket_id).unwrap_or([c.x, c.y, c.z]);
        let exp = i64::from(c.exp)
            .saturating_add(self.world.experience_of(socket_id))
            .clamp(0, i64::from(i32::MAX)) as i32;
        let sp = i64::from(c.sp)
            .saturating_add(self.world.skill_points_of(socket_id))
            .clamp(0, i64::from(i32::MAX)) as i32;
        let level = self.world.level_of(socket_id).unwrap_or(c.level);
        let vitals = self.world.vitals_of(socket_id);
        log::info!(
            "socket {socket_id}: salvando {:?} ({reason}) nivel {level} exp {exp} sp {sp} em ({}, {}, {})",
            c.char_name,
            position[0],
            position[1],
            position[2]
        );
        self.cached
            .send(cached::request_save_character(&cached::SaveCharacter {
                char_id: c.char_id,
                unused: 0,
                builder: c.builder,
                class_id: c.class_id,
                world: c.world,
                x: position[0],
                y: position[1],
                z: position[2],
                hp: vitals.map_or(c.hp, |vitals| vitals.hp),
                mp: vitals.map_or(c.mp, |vitals| vitals.mp),
                max_hp: vitals.map_or(c.max_hp, |vitals| vitals.max_hp),
                max_mp: vitals.map_or(c.max_mp, |vitals| vitals.max_mp),
                cp: vitals.map_or(c.cp, |vitals| vitals.cp),
                max_cp: vitals.map_or(c.max_cp, |vitals| vitals.max_cp),
                sp,
                exp,
                level,
                align: c.align,
                pk: c.pk,
                duel: c.duel,
                pkpardon: c.pkpardon,
                equip: c.equip,
                face: c.face,
                hair_shape: c.hair_shape,
                hair_color: c.hair_color,
                is_in_vehicle: c.is_in_vehicle,
                subjob_id: c.subjob_id,
                subjob_classes: c.subjob_classes,
                ssq_dawn_round: 0,
            }));
    }

    pub fn pick_up(&self, socket_id: i32, object_id: i32) {
        let Some(mailbox) = self.world.mailbox_of(socket_id) else {
            return;
        };
        let Some(player_id) = self.world.player_object_id(socket_id) else {
            return;
        };
        let Some(item) = self.world.take_from_ground(object_id) else {
            let _ = mailbox.send(Outbound::Packet(game::action_failed()));
            return;
        };
        let recipients = self.pickup_recipients(player_id, socket_id, &item);
        if recipients.is_empty() {
            self.world.drop_on_ground(item);
            let _ = mailbox.send(Outbound::Packet(game::system_message_with(129, &[])));
            return;
        }
        let mut shares: Vec<(i32, game::GroundItem)> = Vec::with_capacity(recipients.len());
        for (index, (recipient, amount)) in recipients.into_iter().enumerate() {
            let id = if index == 0 {
                object_id
            } else if let Some(id) = self.world.next_item_object_id() {
                id
            } else {
                for (_, share) in shares.into_iter().skip(1) {
                    self.world.release_item_object_id(share.object_id);
                }
                self.world.drop_on_ground(item);
                let _ = mailbox.send(Outbound::Packet(game::action_failed()));
                return;
            };
            shares.push((
                recipient,
                game::GroundItem {
                    object_id: id,
                    amount,
                    ..item
                },
            ));
        }
        let origin = [item.x, item.y, item.z];
        let at = self.position_of(socket_id).unwrap_or(origin);
        self.broadcast_distance(origin, 2048, game::get_item(player_id, object_id, at));
        let obtained = item.item_type == 57 && self.world.party_of(socket_id).is_some();
        for (recipient, share) in shares {
            self.queue_pickup(
                recipient,
                Pickup {
                    item: share,
                    obtained,
                },
            );
        }
    }

    pub(crate) fn restore_pickup(&self, picker: i32, item: game::GroundItem) {
        self.world.drop_on_ground(item);
        self.broadcast_at([item.x, item.y, item.z], game::drop_item(picker, &item));
    }

    pub(crate) fn queue_pickup(&self, actor: i32, pickup: Pickup) {
        use std::collections::hash_map::Entry;
        let mut queues = self
            .pickups
            .lock()
            .unwrap_or_else(std::sync::PoisonError::into_inner);
        match queues.entry(actor) {
            Entry::Occupied(mut entry) => {
                entry.get_mut().push_back(pickup);
                return;
            }
            Entry::Vacant(entry) => {
                entry.insert(Default::default());
            }
        }
        drop(queues);
        self.process_pickups(actor, Some(pickup));
    }

    fn process_pickups(&self, actor: i32, mut first: Option<Pickup>) {
        loop {
            let next = first.take().or_else(|| {
                let mut queues = self
                    .pickups
                    .lock()
                    .unwrap_or_else(std::sync::PoisonError::into_inner);
                let next = queues.get_mut(&actor)?.pop_front();
                if next.is_none() {
                    queues.remove(&actor);
                }
                next
            });
            let Some(pickup) = next else { break };
            match self.deliver_pickup(actor, pickup.item, pickup.obtained) {
                Delivery::Pending => break,
                Delivery::Failed => self.restore_pickup(actor, pickup.item),
                Delivery::Complete => {}
            }
        }
    }

    fn deliver_pickup(&self, player_id: i32, item: game::GroundItem, obtained: bool) -> Delivery {
        let Some(socket_id) = self.world.socket_by_player_object_id(player_id) else {
            return Delivery::Failed;
        };
        let Some(char_id) = self.world.selected_char_id(socket_id) else {
            return Delivery::Failed;
        };
        let Some(spec) = self.creation.items.of_type(item.item_type) else {
            return Delivery::Failed;
        };
        if !self.can_add_pickup(socket_id, &spec, item.amount) {
            return Delivery::Failed;
        }
        if spec.stacks() {
            let result =
                self.world
                    .stack_onto_persisted(socket_id, item.item_type, item.amount, |record| {
                        self.cached.send(cached::request_change_item_data(
                            char_id,
                            &[cached::ItemChange {
                                flag: cached::ITEM_CHANGE_SET,
                                item_id: record.item_id,
                                item_type: record.item_type,
                                amount: record.amount,
                                enchant: record.enchant,
                                damaged: record.eroded,
                                bless: record.bless,
                                ident: record.ident,
                                wished: record.wished,
                            }],
                        ))
                    });
            match result {
                Ok(record) => {
                    self.world.release_item_object_id(item.object_id);
                    self.send_inventory_change(socket_id, game::INVENTORY_UPDATE_MODIFY, &record);
                    self.notify_pickup(socket_id, &item, obtained);
                    return Delivery::Complete;
                }
                Err(aden_game::world::StackError::NoStack) => {}
                Err(_) => return Delivery::Failed,
            }
        }
        self.world.expect_item(player_id, item, obtained);
        if self
            .cached
            .send(cached::request_create_item(&cached::NewItem {
                item_object_id: item.object_id,
                char_id,
                item_type: item.item_type,
                amount: item.amount,
                warehouse: cached::WAREHOUSE_INVENTORY,
                creature_object_id: player_id,
                enchant: 0,
                eroded: 0,
                bless: 0,
                ident: 0,
                wished: 0,
            }))
        {
            return Delivery::Pending;
        }
        self.world.take_expected_item(player_id, item.object_id);
        Delivery::Failed
    }

    fn send_inventory_change(&self, socket_id: i32, change: u16, record: &cached::ItemRecord) {
        if let Some(object_id) = self.world.item_object_id(socket_id, record.item_id) {
            self.send_item_change_with_id(socket_id, change, record, object_id);
        }
    }

    fn send_item_change_with_id(
        &self,
        socket_id: i32,
        change: u16,
        record: &cached::ItemRecord,
        object_id: i32,
    ) {
        let Some(mailbox) = self.world.mailbox_of(socket_id) else {
            return;
        };
        let equipped = self
            .world
            .selected_block(socket_id)
            .and_then(|block| cached::read_loaded_character(&block).ok())
            .is_some_and(|c| c.equip.contains(&record.item_id));
        let entry = crate::equipment::item_entry(
            record,
            object_id,
            self.creation.items.by_type.get(&record.item_type),
            equipped,
        );
        let _ = mailbox.send(Outbound::Packet(game::inventory_update(&[(change, entry)])));
    }

    /// Resposta do CacheD ao item pego do chao. Id zero quer dizer que o insert falhou:
    /// ai o item volta para o chao em vez de desaparecer do mundo.
    pub fn item_created(&self, created: &cached::CreatedItem) {
        let player_id = created.creature_object_id;
        let object_id = created.item_object_id;
        let socket = self.world.socket_by_player_object_id(player_id);
        let Some((item, obtained)) = self.world.take_expected_item(player_id, object_id) else {
            return;
        };
        if created.item_db_id == 0 {
            self.restore_pickup(player_id, item);
        } else if let Some(socket) = socket {
            let record = cached::ItemRecord {
                item_id: created.item_db_id,
                item_type: item.item_type,
                amount: item.amount,
                ..Default::default()
            };
            if self
                .world
                .accept_picked_item(socket, player_id, object_id, record)
            {
                self.send_inventory_change(socket, game::INVENTORY_UPDATE_ADD, &record);
                self.notify_pickup(socket, &item, obtained);
            }
        } else {
            self.world.release_item_object_id(object_id);
        }
        self.process_pickups(player_id, None);
    }

    pub fn answer_item_list(&self, socket_id: i32) {
        if self.world.items_of(socket_id).is_empty() {
            self.world.wants_window(socket_id, true, false);
            if let Some(char_id) = self.world.selected_char_id(socket_id) {
                log::info!("socket {socket_id}: inventario ainda nao carregou, pedindo ao cached");
                self.request_load_items(char_id, socket_id);
            }
            return;
        }
        self.send_item_list(socket_id, true);
    }

    pub fn answer_skill_list(&self, socket_id: i32) {
        if self.world.skills_of(socket_id).is_empty() && self.effective_skills(socket_id).is_empty()
        {
            self.world.wants_window(socket_id, false, true);
            if let Some(char_id) = self.world.selected_char_id(socket_id) {
                log::info!("socket {socket_id}: skills ainda nao carregaram, pedindo ao cached");
                self.request_load_skill(char_id, socket_id);
            }
            return;
        }
        self.send_skill_list(socket_id);
    }

    /// O laco de ataque do mob. Usa as mesmas funcoes portadas do lado do jogador:
    /// `reach::attackable` (CheckAttackable 0x6960d0) para saber se alcanca,
    /// `combat::strike` para o dano e o ritmo vem de `base_attack_speed` do npcdata com
    /// a mesma constante de 500.0 do ataque do jogador.
    pub fn npc_actions(self: Arc<Self>, object_id: i32) {
        tokio::spawn(async move {
            let mut chasing = None;
            let mut waypoint = None;
            loop {
                self.decay_npc_actions(object_id);
                let Some((npc, action)) = self.world.next_npc_action(object_id) else {
                    return;
                };
                let (target_id, moving) = match action {
                    NpcAction::Attack { target, moving } => (target, moving),
                    NpcAction::UseSkill {
                        target,
                        skill,
                        moving,
                        ..
                    } => {
                        self.npc_cast_heal(&npc, action, target, skill, moving)
                            .await;
                        chasing = None;
                        waypoint = None;
                        continue;
                    }
                    NpcAction::MoveAround => {
                        self.wander_npc(&npc).await;
                        chasing = None;
                        waypoint = None;
                        continue;
                    }
                    NpcAction::MoveTo(at) => {
                        self.walk_npc_to(object_id, at).await;
                        chasing = None;
                        waypoint = None;
                        continue;
                    }
                    NpcAction::DoNothing { native_deadline } => {
                        let seconds = if native_deadline.wrapping_sub(3) < 0 {
                            self.world.finish_npc_action(object_id, action);
                            1
                        } else {
                            3
                        };
                        chasing = None;
                        waypoint = None;
                        tokio::time::sleep(Duration::from_secs(seconds)).await;
                        continue;
                    }
                };
                let Some(socket_id) = self.world.socket_by_player_object_id(target_id) else {
                    self.world.forget_npc_action(object_id, action);
                    continue;
                };
                let Some(template) = self.creation.npcs.get(&npc.name).cloned() else {
                    return;
                };
                if self.world.mailbox_of(socket_id).is_none() {
                    self.world.forget_npc_action(object_id, action);
                    continue;
                }
                let Some((at, heading)) = self.world.location_of(socket_id) else {
                    self.world.forget_npc_action(object_id, action);
                    continue;
                };
                let Some(vitals) = self.world.vitals_of(socket_id) else {
                    self.world.forget_npc_action(object_id, action);
                    continue;
                };
                if !vitals.alive() {
                    self.world.forget_npc_action(object_id, action);
                    continue;
                }
                let from = [npc.x, npc.y, npc.z];
                let here = from.map(f64::from);
                let distance_xy =
                    (here[0] - f64::from(at[0])).powi(2) + (here[1] - f64::from(at[1])).powi(2);
                let height_difference = (here[2] - f64::from(at[2])).abs();
                let (target_radius, target_height) = self.body_of(socket_id);
                let radius = template.collision_radius + target_radius;
                let range = template.base_attack_range;
                if distance_xy > 4_000_000.0
                    || height_difference > 500.0
                    || (!moving
                        && distance_xy + height_difference.powi(2)
                            >= (radius + f64::from(range)).powi(2))
                {
                    self.world.forget_npc_action(object_id, action);
                    chasing = None;
                    waypoint = None;
                    continue;
                }
                self.set_npc_move_type(&npc, action, moving);
                if !reach::attackable(
                    f64::from(range),
                    template.collision_radius,
                    target_radius,
                    distance_xy,
                    template.collision_height,
                    target_height,
                    npc.z,
                    at[2],
                ) {
                    if !moving || template.run_speed <= 0 {
                        tokio::time::sleep(Duration::from_millis(1000)).await;
                        continue;
                    }
                    if chasing != Some(target_id) {
                        waypoint = None;
                    }
                    let distance = reach::approach(range, radius).distance;
                    let stop = movement::point_at(here, at.map(f64::from), f64::from(distance));
                    let previous = waypoint;
                    let destination = self.route(here, stop, &mut waypoint);
                    if chasing != Some(target_id) || previous != waypoint {
                        let packet = if waypoint.is_some() {
                            game::move_to_location(object_id, destination.map(|v| v as i32), from)
                        } else {
                            game::move_to_pawn(object_id, target_id, distance, from)
                        };
                        self.broadcast_at(from, packet);
                    }
                    chasing = Some(target_id);
                    let speed = self.creation.npc_speed(&template, true);
                    self.step_npc_action(&npc, action, destination, speed, &template)
                        .await;
                    continue;
                }
                chasing = None;
                waypoint = None;
                let npc_stats = self.creation.npc_combat(&template);
                let seconds = if npc_stats.attack_speed > 0.0 {
                    ATTACK_TIME_CONSTANT / npc_stats.attack_speed
                } else {
                    NO_SPEED_ATTACK_TIME
                };
                let Some(character) = self
                    .world
                    .selected_block(socket_id)
                    .and_then(|block| cached::read_loaded_character(&block).ok())
                else {
                    break;
                };
                let attack = combat::Attack {
                    p_attack: npc_stats.p_attack,
                    attribute_bonus: self
                        .creation
                        .npc_elements(&template)
                        .against(&self.player_elements(socket_id, &character), 0),
                    random_damage: template.base_rand_dam,
                    ..combat::Attack::default()
                };
                let defender = self.player_attributes(socket_id, &character);
                let defender_stats = defender.compute();
                let defence = combat::Defence {
                    p_defend: defender_stats.p_defend,
                    shield_defend: defender_stats.shield_defend,
                };
                let chances = combat::StrikeChances::for_combatants(
                    from,
                    at,
                    heading,
                    &npc_stats,
                    &defender_stats,
                );
                let hit = combat::strike(&attack, &defence, chances);
                let mut flags = 0u8;
                if hit.critical {
                    flags |= game::HIT_CRITICAL;
                }
                if hit.shield {
                    flags |= game::HIT_SHIELD;
                }
                if hit.miss {
                    flags |= game::HIT_MISS;
                }
                self.broadcast_at(
                    from,
                    game::attack(
                        object_id,
                        npc.x,
                        npc.y,
                        npc.z,
                        &[game::AttackHit {
                            target_id,
                            damage: hit.damage,
                            flags,
                        }],
                    ),
                );
                if hit.damage > 0 {
                    self.world.record_combat(socket_id);
                }
                if hit.damage > 0
                    && let Some(after) =
                        self.world
                            .change_vitals(socket_id, -f64::from(hit.damage), 0.0, 0.0)
                {
                    log::info!(
                        "npc {object_id} bate no socket {socket_id} por {}, restam {:.0}/{:.0} hp",
                        hit.damage,
                        after.hp,
                        after.max_hp
                    );
                    self.send_vitals(socket_id, true, false);
                    if !after.alive() {
                        log::info!("socket {socket_id} morreu para o npc {object_id}");
                        self.world.forget_npc_action(object_id, action);
                        self.stop_attack(socket_id);
                        self.broadcast_at(at, game::die(target_id, true, false));
                        self.apply_npc_death_penalty(socket_id);
                    }
                }
                tokio::time::sleep(std::time::Duration::from_millis((seconds * 1000.0) as u64))
                    .await;
            }
        });
    }

    fn decay_npc_actions(&self, object_id: i32) {
        let Some(npc) = self.world.npc(object_id) else {
            return;
        };
        let Some(template) = self.creation.npcs.get(&npc.name) else {
            return;
        };
        let (class, parameters) = self
            .npc_ai(&npc)
            .unwrap_or((&template.ai_class, &template.ai_values));
        self.world.decay_npc_actions(object_id, |action| {
            let name = match action {
                NpcAction::UseSkill { .. } => "UseSkill_DecayRatio",
                NpcAction::MoveAround => "MoveAround_DecayRatio",
                NpcAction::Attack { .. } => "Attack_DecayRatio",
                NpcAction::MoveTo(_) => "MoveTo_DecayRatio",
                NpcAction::DoNothing { .. } => "DoNothing_DecayRatio",
            };
            parameters
                .get(name)
                .cloned()
                .or_else(|| self.creation.ai_vm.parameter(class, name))
                .map_or(0.0, |value| value.as_real() as f32)
        });
    }

    pub(crate) async fn step_npc_action(
        self: &Arc<Self>,
        npc: &aden_game::world::Npc,
        action: NpcAction,
        destination: [f64; 3],
        speed: f64,
        template: &aden_script::npcdata::Npc,
    ) -> bool {
        let from = [npc.x, npc.y, npc.z];
        let here = from.map(f64::from);
        let step = if let Some(geo) = self.creation.geo.as_deref() {
            movement::step_on_ground(geo, here, destination, speed)
        } else {
            movement::step(here, destination, speed)
        };
        let next = step.at.map(|v| v.round() as i32);
        let delay = if next == from { 1000 } else { step.tick_ms };
        tokio::time::sleep(Duration::from_millis(delay as u64)).await;
        if next != from
            && self.world.advance_npc(
                npc.object_id,
                action,
                from,
                next,
                movement::heading_to(here, destination),
            )
        {
            self.update_npc_view(npc.object_id, template);
            true
        } else {
            false
        }
    }

    pub(crate) fn set_npc_move_type(
        &self,
        npc: &aden_game::world::Npc,
        action: NpcAction,
        running: bool,
    ) {
        if self.world.set_npc_running(npc.object_id, action, running) {
            use aden_proto::generated::server_to_client::{
                ChangeMoveTypePacket, change_move_type_packet,
            };
            self.broadcast_at(
                [npc.x, npc.y, npc.z],
                change_move_type_packet(&ChangeMoveTypePacket {
                    unresolved_2: npc.object_id,
                    at_1a4: i32::from(running),
                    edx: 0,
                }),
            );
        }
    }

    pub(crate) fn pick_spawn_point(&self, definition: usize) -> Option<[i32; 3]> {
        self.creation.spawn_points.pick(
            &self.creation.spawns,
            definition,
            self.creation.geo.as_deref()?,
            || npc_rand(32768) as u32,
        )
    }

    fn roaming_spawn_point(&self, definition: usize) -> Option<[i32; 3]> {
        self.creation
            .spawns
            .roaming
            .binary_search_by_key(&definition, |row| row.definition)
            .ok()?;
        self.pick_spawn_point(definition)
    }

    fn world_region_exists(&self, at: [i32; 3]) -> bool {
        use aden_game::geo::{zone_x_of, zone_y_of};
        let zx = zone_x_of(at[0]);
        let zy = zone_y_of(at[1]);
        (10..=29).contains(&zx)
            && (10..=25).contains(&zy)
            && self
                .creation
                .geo
                .as_deref()
                .is_none_or(|geo| geo.zone(zx, zy).is_some())
    }

    async fn wander_npc(self: &Arc<Self>, npc: &aden_game::world::Npc) {
        let action = NpcAction::MoveAround;
        let id = npc.object_id;
        self.set_npc_move_type(npc, action, false);
        let draw = || npc_rand(32768) as i32;
        if let Some(wait) = self.world.npc_wander_wait(id, draw) {
            tokio::time::sleep(Duration::from_millis(wait)).await;
            return;
        }
        let Some(template) = self.creation.npcs.get(&npc.name) else {
            self.world.forget_npc_action(id, action);
            return;
        };
        let from = [npc.x, npc.y, npc.z];
        let here = from.map(f64::from);
        let inside = |at| {
            self.creation
                .spawns
                .in_my_territory(npc.spawn_key.0, Some(at))
        };
        let seconds = 2 + draw() % 3;
        let speed = self.creation.npc_speed(template, false);
        let destination = if inside(from) {
            let (sin, cos) = f64::from(draw()).sin_cos();
            let length = f64::from(seconds) * speed;
            let point = |d: f64| [here[0] + cos * d, here[1] + sin * d, here[2]];
            let destination = point(length);
            let fits = |at: [f64; 3], distance| {
                inside(at.map(|v| v as i32))
                    && self
                        .creation
                        .geo
                        .as_deref()
                        .is_none_or(|geo| !geo.move_straight(here, at, distance).blocked)
            };
            let clearance = length + template.collision_radius;
            if !fits(destination, length) || !fits(point(clearance), clearance) {
                tokio::time::sleep(Duration::from_secs(2)).await;
                return;
            }
            destination.map(|v| v as i32)
        } else {
            self.world
                .npc_script_memory(id)
                .and_then(|memory| memory.lock().ok()?.lost_position)
                .or_else(|| self.roaming_spawn_point(npc.spawn_key.0))
                .unwrap_or([npc.home[0], npc.home[1], npc.home[2]])
        };
        let interval = Duration::from_secs(seconds as u64);
        let deadline = tokio::time::Instant::now() + interval;
        if self.world_region_exists(destination) && destination != from {
            self.broadcast_at(from, game::move_to_location(id, destination, from));
            while let Some(current) = self.world.npc(id) {
                if !current.alive() || current.desires.first().map(|pair| pair.0) != Some(action) {
                    return;
                }
                if [current.x, current.y, current.z][..2] == destination[..2]
                    || !self
                        .step_npc_action(
                            &current,
                            action,
                            destination.map(f64::from),
                            speed,
                            template,
                        )
                        .await
                {
                    break;
                }
            }
        }
        self.world.finish_npc_action(id, action);
        tokio::time::sleep_until(deadline).await;
    }

    async fn walk_npc_to(self: &Arc<Self>, object_id: i32, at: [i32; 3]) {
        let action = NpcAction::MoveTo(at);
        let mut waypoint = None;
        let mut announced = None;
        let mut failures = 0;
        loop {
            self.decay_npc_actions(object_id);
            let Some(npc) = self.world.npc(object_id) else {
                return;
            };
            if !npc.alive() || npc.desires.first().map(|entry| entry.0) != Some(action) {
                return;
            }
            let Some(template) = self.creation.npcs.get(&npc.name) else {
                self.world.forget_npc_action(object_id, action);
                return;
            };
            let from = [npc.x, npc.y, npc.z];
            let here = from.map(f64::from);
            let dest = at.map(f64::from);
            let xy = (here[0] - dest[0]).powi(2) + (here[1] - dest[1]).powi(2);
            if xy + (here[2] - dest[2]).powi(2) > 8192.0_f64.powi(2) || failures > 20 {
                use aden_proto::generated::server_to_client::{
                    TeleportToLocationPacket, teleport_to_location_packet,
                };
                if self.world_region_exists(at)
                    && self
                        .world
                        .advance_npc(object_id, action, from, at, npc.heading)
                {
                    self.broadcast_at(
                        from,
                        teleport_to_location_packet(&TeleportToLocationPacket {
                            unresolved_2: object_id,
                            edx: at[0],
                            r8d: at[1],
                            call_5cc860: at[2],
                            literal_1: 0,
                        }),
                    );
                    self.update_npc_view(object_id, template);
                }
                failures = 0;
                tokio::time::sleep(Duration::from_secs(3)).await;
                continue;
            }
            if xy < 400.0 {
                if self.world.finish_npc_action(object_id, action)
                    && let Some(memory) = self.world.npc_script_memory(object_id)
                {
                    self.npc_lifecycle(object_id, Some((NpcTimer::MoveFinished(at), &memory)));
                    tokio::time::sleep(Duration::from_millis(900)).await;
                }
                return;
            }
            let destination = self.route(here, dest, &mut waypoint);
            let packet_destination = destination.map(|v| v as i32);
            if announced != Some(packet_destination) {
                self.broadcast_at(
                    from,
                    game::move_to_location(object_id, packet_destination, from),
                );
                announced = Some(packet_destination);
            }
            let speed = self.creation.npc_speed(template, npc.running);
            if self
                .step_npc_action(&npc, action, destination, speed, template)
                .await
            {
                failures = 0;
            } else {
                failures += 1;
            }
        }
    }

    pub(crate) fn npc_creature_field(&self, id: i32, offset: i64) -> aden_script::nasc::Value {
        use aden_script::nasc::Value;
        let Some(living) = self.world.npc(id) else {
            return Value::Int(0);
        };
        self.npc_snapshot_field(&living, offset)
    }

    pub(crate) fn npc_snapshot_field(
        &self,
        living: &aden_game::world::Npc,
        offset: i64,
    ) -> aden_script::nasc::Value {
        use aden_script::nasc::{Host, Value};
        let Some(template) = self.creation.npcs.get(&living.name) else {
            return Value::Int(0);
        };
        let (_, parameters) = self
            .npc_ai(living)
            .unwrap_or((&template.ai_class, &template.ai_values));
        NpcHost {
            channel: self,
            spawns: &self.creation.spawns,
            categories: &self.creation.categories,
            living,
            level: template.level,
            race: &template.race,
            parameters,
        }
        .npc_shared_field(offset)
        .unwrap_or(Value::Int(0))
    }

    pub(crate) fn npc_created(self: &Arc<Self>, npc: &aden_game::world::Npc) {
        self.save_boss(npc);
        self.npc_lifecycle(npc.object_id, None);
        if let Some(template) = self.creation.npcs.get(&npc.name) {
            self.update_npc_view(npc.object_id, template);
        }
    }

    fn npc_lifecycle(self: &Arc<Self>, object_id: i32, timer: Option<(NpcTimer, &NpcMemory)>) {
        let Some(living) = self.world.npc(object_id).filter(|npc| npc.alive()) else {
            return;
        };
        let Some(npc) = self.creation.npcs.get(&living.name) else {
            return;
        };
        let Some(memory) = self.world.npc_script_memory(object_id) else {
            return;
        };
        if timer.is_some_and(|(_, expected)| !Arc::ptr_eq(expected, &memory)) {
            return;
        }
        let (class, parameters) = self
            .npc_ai(&living)
            .unwrap_or((&npc.ai_class, &npc.ai_values));
        let host = NpcHost {
            channel: self,
            spawns: &self.creation.spawns,
            categories: &self.creation.categories,
            living: &living,
            level: npc.level,
            race: &npc.race,
            parameters,
        };
        let Ok(mut state) = memory.lock() else { return };
        let (event, record) = match timer {
            Some((NpcTimer::Idle, _)) => {
                self.schedule_npc_timer(object_id, &memory, NpcTimer::Idle, 1000);
                if living.desires.first().is_some() {
                    return;
                }
                ("NO_DESIRE", aden_script::nasc::Event::default())
            }
            Some((NpcTimer::MoveFinished([x, y, z]), _)) => (
                "MOVE_TO_FINISHED",
                aden_script::nasc::Event::default()
                    .with("x", i64::from(x))
                    .with("y", i64::from(y))
                    .with("z", i64::from(z)),
            ),
            Some((NpcTimer::Periodic(generation), _)) => {
                if generation != state.periodic_generation {
                    return;
                }
                ("TIMER_FIRED", aden_script::nasc::Event::default())
            }
            Some((NpcTimer::Extended(id), _)) => (
                "TIMER_FIRED_EX",
                aden_script::nasc::Event::default().with("timer_id", i64::from(id)),
            ),
            None if !state.created => {
                state.created = true;
                if self
                    .creation
                    .ai_vm
                    .handler_of(class, "NO_DESIRE")
                    .is_some_and(|(_, h)| !h.ops.is_empty())
                {
                    self.schedule_npc_timer(object_id, &memory, NpcTimer::Idle, 1000);
                }
                (
                    "CREATED",
                    aden_script::nasc::Event::default()
                        .with("reply", i64::from(living.created_reply)),
                )
            }
            None => return,
        };
        let outcome = aden_script::nasc::run_with_memory(
            &self.creation.ai_vm,
            class,
            event,
            &record,
            &host,
            &mut state,
        )
        .unwrap_or_default();
        if let Some((periodic @ NpcTimer::Periodic(_), _)) = timer
            && outcome.timer_period.is_none()
        {
            self.schedule_npc_timer(object_id, &memory, periodic, state.periodic_milliseconds);
        }
        self.apply_npc_requests(object_id, &memory, &mut state, &outcome);
        if !outcome.unimplemented.is_empty() {
            log::debug!(
                "{class}.{event} uses unimplemented calls {:?}",
                outcome.unimplemented
            );
        }
    }

    fn apply_npc_requests(
        self: &Arc<Self>,
        object_id: i32,
        memory: &NpcMemory,
        state: &mut aden_script::nasc::InstanceMemory,
        outcome: &aden_script::nasc::Outcome,
    ) {
        use aden_script::nasc::Desire;
        if let Some(weight) = outcome.weight {
            self.world.set_npc_weight(object_id, weight);
        }
        self.queue_privates(object_id, &outcome.privates);
        self.queue_maker_events(&outcome.maker_events);
        if let Some(value) = outcome.db_value {
            self.set_boss_value(object_id, value);
        }
        self.queue_despawns(Some(object_id), None, &outcome.despawns);
        for desire in &outcome.desires {
            let (action, value) = match desire {
                Desire::RemoveAttack(target) => {
                    self.world.forget_npc_action(
                        object_id,
                        NpcAction::Attack {
                            target: *target,
                            moving: false,
                        },
                    );
                    continue;
                }
                Desire::ClearAttacks | Desire::ClearAll => {
                    self.world
                        .clear_npc_actions(object_id, matches!(desire, Desire::ClearAttacks));
                    continue;
                }
                Desire::Attack {
                    target,
                    value,
                    flag,
                } if let Ok(target) = i32::try_from(*target)
                    && self.world.socket_by_player_object_id(target).is_some() =>
                {
                    (
                        NpcAction::Attack {
                            target,
                            moving: *flag != 0,
                        },
                        value,
                    )
                }
                Desire::UseSkill {
                    target,
                    skill,
                    moving,
                    skill_type,
                    value,
                } if let Ok(target) = i32::try_from(*target)
                    && self.world.npc(target).is_some_and(|npc| npc.alive())
                    && self
                        .creation
                        .skills
                        .at(*skill >> 8, *skill & 255)
                        .is_some_and(|s| {
                            !s.effects.is_empty() && s.effects.iter().all(|e| e.name == "i_heal")
                        }) =>
                {
                    (
                        NpcAction::UseSkill {
                            target,
                            skill: *skill,
                            moving: *moving,
                            skill_type: *skill_type,
                        },
                        value,
                    )
                }
                Desire::MoveAround { value } => (NpcAction::MoveAround, value),
                Desire::DoNothing { seconds, value } => (
                    NpcAction::DoNothing {
                        native_deadline: (npc_current_milliseconds() as i32)
                            .wrapping_add(seconds.wrapping_mul(1000)),
                    },
                    value,
                ),
                Desire::MoveTo { at, value } => (NpcAction::MoveTo(*at), value),
                _ => continue,
            };
            if self.world.want_action(object_id, action, *value) {
                self.clone().npc_actions(object_id);
            }
        }
        if outcome.look_neighbor
            && let Some(npc) = self.world.npc(object_id).filter(|npc| npc.alive())
        {
            let elapsed = npc.spawned_at.elapsed().as_millis() as u32;
            if state
                .last_look_milliseconds
                .is_none_or(|last| elapsed.wrapping_sub(last) > 30_000)
            {
                state.last_look_milliseconds = Some(elapsed);
                let channel = Arc::downgrade(self);
                tokio::spawn(async move {
                    let Some(channel) = channel.upgrade() else {
                        return;
                    };
                    let Some(npc) = channel.world.npc(object_id).filter(|npc| npc.alive()) else {
                        return;
                    };
                    let Some(template) = channel.creation.npcs.get(&npc.name) else {
                        return;
                    };
                    for socket in channel.world.players_in_npc_sight(&npc, template) {
                        let _ = channel.run_ai(
                            socket,
                            object_id,
                            "SEE_CREATURE",
                            aden_script::nasc::Event::default(),
                        );
                    }
                });
            }
        }
        if let Some(period) = outcome.timer_period {
            state.periodic_generation = state.periodic_generation.wrapping_add(1);
            state.periodic_milliseconds = (period.max(0) as u32).wrapping_mul(1000);
            if state.periodic_milliseconds > 0 {
                self.schedule_npc_timer(
                    object_id,
                    memory,
                    NpcTimer::Periodic(state.periodic_generation),
                    state.periodic_milliseconds,
                );
            }
        }
        for &(id, milliseconds) in &outcome.timers {
            self.schedule_npc_timer(
                object_id,
                memory,
                NpcTimer::Extended(id),
                milliseconds as u32,
            );
        }
    }

    fn schedule_npc_timer(
        self: &Arc<Self>,
        object_id: i32,
        memory: &NpcMemory,
        timer: NpcTimer,
        milliseconds: u32,
    ) {
        let channel = Arc::downgrade(self);
        let life = Arc::downgrade(memory);
        let deadline = tokio::time::Instant::now() + Duration::from_millis(u64::from(milliseconds));
        tokio::spawn(async move {
            tokio::time::sleep_until(deadline).await;
            if let (Some(channel), Some(life)) = (channel.upgrade(), life.upgrade()) {
                channel.npc_lifecycle(object_id, Some((timer, &life)));
            }
        });
    }

    fn ai_player(&self, socket_id: i32) -> Option<AiPlayer> {
        let object_id = self.world.player_object_id(socket_id)?;
        let mut player =
            cached::read_loaded_character(&self.world.selected_block(socket_id)?).ok()?;
        player.level = self.world.level_of(socket_id).unwrap_or(player.level);
        player.sp = i64::from(player.sp)
            .saturating_add(self.world.skill_points_of(socket_id))
            .clamp(0, i64::from(i32::MAX)) as i32;
        if let Some(vitals) = self.world.vitals_of(socket_id) {
            player.hp = vitals.hp;
            player.max_hp = vitals.max_hp;
        }
        Some(AiPlayer {
            object_id,
            socket_id,
            at: self
                .position_of(socket_id)
                .unwrap_or([player.x, player.y, player.z]),
            player,
            inventory: self.inventory_info(socket_id),
            reward_tick: self.world.quest_reward_tick(socket_id),
            newbie: self.world.newbie_of(socket_id),
            quests: self.world.quests_of(socket_id).unwrap_or_default(),
            items: self.world.items_of(socket_id),
        })
    }

    pub fn run_ai(
        self: &Arc<Self>,
        socket_id: i32,
        object_id: i32,
        event: &str,
        mut record: aden_script::nasc::Event,
    ) -> Option<aden_script::nasc::Outcome> {
        self.npc_lifecycle(object_id, None);
        let living = self.world.npc(object_id)?;
        let npc = self.creation.npcs.get(&living.name)?;
        let (class, parameters) = self
            .npc_ai(&living)
            .unwrap_or((&npc.ai_class, &npc.ai_values));
        let primary = self.ai_player(socket_id)?;
        let field = match event {
            "ATTACKED" | "CLAN_ATTACKED" | "PARTY_ATTACKED" => "attacker",
            "MY_DYING" => "last_attacker",
            "SEE_CREATURE" => "creature",
            "SPELLED" | "CLAN_SPELLED" | "PARTY_SPELLED" => "speller",
            _ => "talker",
        };
        record.creatures.insert(field.to_owned(), primary.object_id);
        if event == "MY_DYING" {
            record.party = self.world.party_of(socket_id).map(|party| party.id);
        }
        let host = AiHost {
            channel: self,
            primary,
            others: Default::default(),
            npc: NpcHost {
                channel: self,
                spawns: &self.creation.spawns,
                categories: &self.creation.categories,
                living: &living,
                level: npc.level,
                race: &npc.race,
                parameters,
            },
        };
        let memory = self.world.npc_script_memory(object_id)?;
        let outcome = {
            let mut state = memory.lock().ok()?;
            let outcome = aden_script::nasc::run_with_memory(
                &self.creation.ai_vm,
                class,
                event,
                &record,
                &host,
                &mut state,
            )?;
            self.apply_npc_requests(object_id, &memory, &mut state, &outcome);
            outcome
        };
        for (actor, effect) in &outcome.player_effects {
            use aden_script::nasc::PlayerEffect;
            let Some((socket_id, character)) =
                host.with_player(*actor, |p| (p.socket_id, p.player.char_id))
            else {
                continue;
            };
            if self.world.player_object_id(socket_id).map(i64::from) != Some(*actor) {
                continue;
            }
            match effect {
                PlayerEffect::InstantTeleport(at) => {
                    self.teleport_player(socket_id, *at);
                }
                PlayerEffect::TrainerList(kind) => self.open_trainer(socket_id, object_id, *kind),
                PlayerEffect::TrainerSkill { code, kind } => {
                    self.show_trainer_skill(socket_id, object_id, *code, *kind)
                }
                PlayerEffect::Shop(page) => self.open_shop(socket_id, object_id, class, page),
                PlayerEffect::RewardTime(tick) => self
                    .world
                    .set_quest_reward_tick(socket_id, character, *tick),
                PlayerEffect::Memo { quest, change } => {
                    self.world.update_quest(
                        socket_id,
                        i64::from(character),
                        *quest,
                        *change,
                        |packet| self.cached.send(packet),
                    );
                    self.send_quest_list(socket_id);
                }
                PlayerEffect::Item {
                    quest,
                    class,
                    delta,
                } => {
                    if !self.request_quest_item(socket_id, *class, *delta) {
                        log::warn!(
                            "quest {quest}: failed to submit item {class} ({delta}) for character {character}"
                        );
                    }
                }
                PlayerEffect::Page(page) => {
                    self.show_page(socket_id, object_id, page);
                }
                PlayerEffect::ChoicePage(html) => {
                    self.send_dialogue(socket_id, object_id, html);
                }
                PlayerEffect::Log { kind, quest } => {
                    log::info!(
                        "NPC quest log {kind}, character {character}, quest {quest}, NPC {object_id}"
                    );
                }
                PlayerEffect::Message(id) => {
                    if let Some(mailbox) = self.world.mailbox_of(socket_id) {
                        let _ = mailbox.send(Outbound::Packet(game::system_message(*id, 0)));
                    }
                }
                PlayerEffect::Sound(name) | PlayerEffect::Voice { name, .. } => {
                    let (kind, delay) = match effect {
                        PlayerEffect::Voice { delay, .. } => (2, *delay),
                        _ => (0, 0),
                    };
                    use aden_proto::generated::server_to_client::{
                        PlaySoundPacket, play_sound_packet,
                    };
                    if let Some(mailbox) = self.world.mailbox_of(socket_id) {
                        let packet = play_sound_packet(&PlaySoundPacket {
                            rdx: name.clone(),
                            unresolved_2: kind,
                            unresolved_4: 0,
                            unresolved_5: 0,
                            unresolved_6: 0,
                            unresolved_7: 0,
                            unresolved_8: 0,
                            unresolved_9: delay,
                        });
                        let _ = mailbox.send(Outbound::Packet(packet));
                    }
                }
            }
        }
        Some(outcome)
    }

    pub fn bypass(self: &Arc<Self>, socket_id: i32, raw: &str) -> bool {
        let parsed = game::parse_bypass(raw);
        if self.board_bypass(socket_id, &parsed.command) {
            return true;
        }
        let object_id = self.world.target_of(socket_id);
        let name = self.world.npc(object_id).map(|n| n.name);
        log::info!(
            "socket {socket_id}: bypass {:?} args {:?} alvo {object_id} {:?}",
            parsed.command,
            parsed.arguments,
            name.as_deref().unwrap_or("?")
        );
        let Some(npc_name) = name else {
            return false;
        };
        let event = match parsed.command.as_str() {
            game::BYPASS_TALK_SELECT => "TALK_SELECTED",
            "create_pledge" => {
                let Some((_, name)) = parsed
                    .arguments
                    .iter()
                    .find(|(key, _)| key == "pledge_name")
                else {
                    return false;
                };
                return self.create_pledge_by_npc(socket_id, object_id, name);
            }
            "deposit_pledge" | "withdraw_pledge" => {
                return self.request_pledge_warehouse(
                    socket_id,
                    object_id,
                    parsed.command == "deposit_pledge",
                );
            }
            "deposit" | "withdraw" => {
                return self.open_warehouse(socket_id, object_id, parsed.command == "deposit");
            }
            "learn_skill" if self.near_target(socket_id, object_id) => "LEARN_SKILL_REQUESTED",
            game::BYPASS_MENU_SELECT => "MENU_SELECTED",
            game::BYPASS_QUEST_CHOICE => {
                let (Some(code), Some(option)) = (parsed.int32("choice"), parsed.int32("option"))
                else {
                    return false;
                };
                if !self.world.html_allows(socket_id, object_id, |actions| {
                    actions.choices.contains(&(code, option))
                }) {
                    return false;
                }
                if option == 0 {
                    "TALKED"
                } else {
                    "TALK_SELECTED"
                }
            }
            game::BYPASS_QUEST_ACCEPT => {
                let Some(id) = parsed.int("quest_id").and_then(|id| i32::try_from(id).ok()) else {
                    return false;
                };
                if !self
                    .world
                    .html_allows(socket_id, object_id, |actions| actions.quests.contains(&id))
                {
                    return false;
                }
                "QUEST_ACCEPTED"
            }
            other => {
                log::info!("socket {socket_id}: bypass {other:?} sem handler no ai.obj");
                if let Some(mailbox) = self.world.mailbox_of(socket_id) {
                    let _ = mailbox.send(Outbound::Packet(game::action_failed()));
                }
                return false;
            }
        };
        let ask = parsed.int("ask").unwrap_or(0);
        let reply = parsed.int("reply").unwrap_or(0);
        let Some(out) = self.run_ai(
            socket_id,
            object_id,
            event,
            aden_script::nasc::Event::default()
                .with("ask", ask)
                .with("reply", reply)
                .with("quest_id", parsed.int("quest_id").unwrap_or(0))
                .with(
                    "_from_choice",
                    i64::from(parsed.command == game::BYPASS_QUEST_CHOICE),
                )
                .with("_code", parsed.int("choice").unwrap_or(0)),
        ) else {
            log::info!("socket {socket_id}: {npc_name} nao tem {event} no ai.obj");
            if let Some(mailbox) = self.world.mailbox_of(socket_id) {
                let _ = mailbox.send(Outbound::Packet(game::action_failed()));
            }
            return false;
        };
        log::info!(
            "socket {socket_id}: {npc_name}.{event}(ask={ask}, reply={reply}) -> {} passo(s), paginas {:?}, {} opcao(oes), host faltando {:?}",
            out.steps,
            out.pages,
            out.choices.len(),
            out.unimplemented
        );
        if out
            .player_effects
            .iter()
            .any(|(actor, _)| Some(*actor as i32) == self.world.player_object_id(socket_id))
        {
            return true;
        }
        let page = out.pages.last().cloned();
        let Some(html) = page.and_then(|p| self.creation.html(&p)) else {
            if let Some(mailbox) = self.world.mailbox_of(socket_id) {
                let _ = mailbox.send(Outbound::Packet(game::action_failed()));
            }
            return false;
        };
        self.send_dialogue(socket_id, object_id, &html)
    }

    pub fn attacker_of(&self, socket_id: i32) -> Option<(i32, stats::Stats, i32, i32)> {
        let block = self.world.selected_block(socket_id)?;
        let c = cached::read_loaded_character(&block).ok()?;
        let attributes = self.player_attributes(socket_id, &c);
        let weapon = c
            .equip_type
            .iter()
            .filter(|t| **t > 0)
            .filter_map(|t| self.creation.items.of_type(*t))
            .find(|i| i.kind == aden_script::itemdata::IT_WEAPON);
        let random_damage = weapon.map(|w| w.random_damage).unwrap_or(0);
        let attack_range = weapon.map(|w| w.attack_range).unwrap_or(MELEE_RANGE);
        Some((
            self.world.player_object_id(socket_id)?,
            attributes.compute(),
            random_damage,
            attack_range,
        ))
    }

    pub fn cancel_target(&self, socket: i32, force: bool) {
        use aden_proto::generated::server_to_client as replies;
        let Some(actor) = self.world.player_object_id(socket) else {
            return;
        };
        let Some(at) = self.world.position_of(socket) else {
            return;
        };
        let (range, packet) = match self.world.cancel_target(socket, force) {
            aden_game::world::TargetCancellation::CanceledCast => (
                self.skill_broadcast_range(socket),
                replies::magic_skill_canceled(&replies::MagicSkillCanceled {
                    unresolved_2: actor,
                }),
            ),
            aden_game::world::TargetCancellation::Casting => return,
            aden_game::world::TargetCancellation::Clear => (
                2048,
                replies::target_unselected_packet(&replies::TargetUnselectedPacket {
                    unresolved_2: actor,
                    unresolved_3: at[0],
                    at_10: at[1],
                    at_18: at[2],
                    at_24: 0,
                }),
            ),
        };
        self.broadcast_distance(at, range, packet);
    }

    pub fn target(&self, socket_id: i32, object_id: i32) {
        let Some(mailbox) = self.world.mailbox_of(socket_id) else {
            return;
        };
        let Some(actor) = self.world.player_object_id(socket_id) else {
            return;
        };
        let Some([x, y, z]) = self.world.position_of(socket_id) else {
            return;
        };
        let (difference, vitals, location) = if let Some(npc) = self.world.npc(object_id) {
            if !self.world.knows_npc(socket_id, object_id) {
                return;
            }
            let level = self
                .world
                .level_of(socket_id)
                .or_else(|| {
                    self.world
                        .selected_block(socket_id)
                        .and_then(|b| cached::read_loaded_character(&b).ok())
                        .map(|c| c.level)
                })
                .unwrap_or(1);
            let target_level = self.creation.npcs.get(&npc.name).map_or(level, |t| t.level);
            (
                level.wrapping_sub(target_level) as u16,
                (npc.max_hp, npc.hp),
                ([npc.x, npc.y, npc.z], npc.heading),
            )
        } else if let Some(target) = self.world.socket_by_player_object_id(object_id) {
            if !self
                .player_views
                .lock()
                .is_ok_and(|v| v.can_see(socket_id, target))
            {
                return;
            }
            let Some(v) = self.world.vitals_of(target) else {
                return;
            };
            let Some(location) = self.world.location_of(target) else {
                return;
            };
            (0, (v.max_hp, v.hp), location)
        } else {
            return;
        };
        self.world.set_target(socket_id, object_id);
        let _ = mailbox.send(Outbound::Packet(game::my_target_selected(
            object_id, difference,
        )));
        if let Ok(views) = self.player_views.lock() {
            views.send_to_neighbors(socket_id, &game::target_selected(actor, object_id, x, y, z));
        }
        let _ = mailbox.send(Outbound::Packet(game::status_update(
            object_id,
            &[
                (game::STATUS_MAX_HP, vitals.0 as i32),
                (game::STATUS_CUR_HP, vitals.1 as i32),
            ],
        )));
        if actor != object_id {
            let ([tx, ty, tz], heading) = location;
            let _ = mailbox.send(Outbound::Packet(game::validate_location(
                object_id, tx, ty, tz, heading,
            )));
        }
    }

    pub fn talk(self: &Arc<Self>, socket_id: i32, object_id: i32) -> bool {
        let Some(mailbox) = self.world.mailbox_of(socket_id) else {
            return false;
        };
        let Some(npc) = self.world.npc(object_id) else {
            return false;
        };
        self.world.set_talk_target(socket_id, object_id);
        // Primeiro a maquina do NASC roda o TALKED do bicho. Se o bytecode chegar numa
        // pagina, e ela que vale. A leitura estatica fica como reserva, e o log diz qual
        // dos dois respondeu.
        if let Some(out) = self.run_ai(
            socket_id,
            object_id,
            "TALKED",
            aden_script::nasc::Event::default(),
        ) {
            log::info!(
                "socket {socket_id}: {}.TALKED -> {} passo(s), paginas {:?}, {} opcao(oes), host faltando {:?}",
                npc.name,
                out.steps,
                out.pages,
                out.choices.len(),
                out.unimplemented
            );
            if out.player_effects.iter().any(|(actor, effect)| {
                Some(*actor as i32) == self.world.player_object_id(socket_id)
                    && matches!(
                        effect,
                        aden_script::nasc::PlayerEffect::Page(_)
                            | aden_script::nasc::PlayerEffect::ChoicePage(_)
                    )
            }) {
                return true;
            }
            if let Some(page) = out.pages.last()
                && let Some(html) = self.creation.html(page)
            {
                self.send_dialogue(socket_id, object_id, &html);
                return true;
            }
        }
        let Some(html) = self.creation.greeting_of(&npc.name, npc.spawn_key.0) else {
            log::info!(
                "socket {socket_id}: {:?} ({object_id}) nao tem pagina de fala no ai.obj",
                npc.name
            );
            let _ = mailbox.send(Outbound::Packet(game::action_failed()));
            return false;
        };
        log::info!(
            "socket {socket_id}: fala com {:?} ({object_id}), {} byte(s) de html",
            npc.name,
            html.len()
        );
        self.send_dialogue(socket_id, object_id, &html)
    }

    /// `skill_hit_time` e `reuse_delay` estao em **segundos** no skilldata: os valores
    /// incluem 0.83, 1.08 e 2.5, e o maior e 300, o que descarta milissegundos e
    /// descarta contagem de ticks. Dai o fator 1000.
    ///
    /// A divisao pela Casting Spd e inferencia minha, nao li a instrucao que a faz. O
    /// que eu confirmei e que USE_SPEED_UNIT (333.0, em 0x9b2788) **nao** entra aqui:
    /// seus cinco usos sao CCreature::ValidatePUseSpeed e os pacotes de info
    /// (SendUserInfo, SendCharInfo, SendNPCInfo, SendSummonInfo), ou seja 333 e a
    /// unidade de fio da velocidade, nao um divisor de cast. `m_use_speed` e um fator em
    /// torno de 1.0, igual ao lado corpo a corpo que divide por velocidade.
    pub(crate) fn skill_reuse_ms(skill: &aden_script::Skill, computed: &stats::Stats) -> i32 {
        let (kind, speed) = match skill.is_magic {
            0 => (0, computed.p_use_speed),
            1 => (1, computed.m_use_speed),
            _ => (2, 1.0),
        };
        (skill.reuse_delay * 1000.0 * computed.reuse_delay[kind].per / speed.max(0.01)).max(0.0)
            as i32
    }

    pub fn send_cool_time(&self, socket_id: i32) {
        let Some(mailbox) = self.world.mailbox_of(socket_id) else {
            return;
        };
        let Some((_, computed, _, _)) = self.attacker_of(socket_id) else {
            return;
        };
        let entries: Vec<_> = self
            .world
            .active_skill_reuse(socket_id, std::time::Instant::now())
            .into_iter()
            .filter_map(|((id, level), remaining)| {
                let remaining_ms = remaining.as_millis() as i32;
                if remaining_ms <= 1000 {
                    return None;
                }
                let skill = self.creation.skills.at(id, level)?;
                let total_ms = Self::skill_reuse_ms(skill, &computed);
                let total_ms = if total_ms < remaining_ms {
                    remaining_ms.saturating_add(1000)
                } else {
                    total_ms
                };
                Some(game::SkillCoolTime {
                    id,
                    level,
                    total_seconds: total_ms / 1000,
                    remaining_seconds: remaining_ms / 1000,
                })
            })
            .take(512)
            .collect();
        if !entries.is_empty() {
            let _ = mailbox.send(Outbound::Packet(game::cool_time(&entries)));
        }
    }

    pub fn cast(self: &Arc<Self>, socket_id: i32, skill_id: i32) {
        let Some(mailbox) = self.world.mailbox_of(socket_id) else {
            return;
        };
        let Some(generation) = self.world.living_generation(socket_id) else {
            let _ = mailbox.send(Outbound::Packet(game::action_failed()));
            return;
        };
        let level = self
            .effective_skills(socket_id)
            .into_iter()
            .find(|(id, _)| *id == skill_id)
            .map(|(_, level)| level);
        let Some(skill_level) = level else {
            log::info!("socket {socket_id}: skill {skill_id} nao esta na lista do personagem");
            let _ = mailbox.send(Outbound::Packet(game::action_failed()));
            return;
        };
        let Some(skill) = self.creation.skills.at(skill_id, skill_level).cloned() else {
            log::info!("socket {socket_id}: skill {skill_id}/{skill_level} nao esta no skilldata");
            let _ = mailbox.send(Outbound::Packet(game::action_failed()));
            return;
        };
        if !skill.is_active() {
            log::info!(
                "socket {socket_id}: skill {:?} e operate_type {}, nao se usa",
                skill.name,
                skill.operate_type
            );
            let _ = mailbox.send(Outbound::Packet(game::action_failed()));
            return;
        }
        if self.world.posture_of(socket_id) == Some(movement::Posture::Sitting) {
            let _ = mailbox.send(Outbound::Packet(game::system_message(31, 0)));
            let _ = mailbox.send(Outbound::Packet(game::action_failed()));
            return;
        }
        let Some((char_id, computed, _, _)) = self.attacker_of(socket_id) else {
            return;
        };
        let on_self = matches!(skill.target_type.as_str(), "self" | "my_party" | "none");
        let on_body = skill.target_type == "npc_body" && skill.effect("i_sweeper").is_some();
        let object_id = if on_self {
            char_id
        } else {
            self.world.target_of(socket_id)
        };
        if !on_self && object_id == 0 {
            log::info!("socket {socket_id}: {:?} sem alvo", skill.name);
            let _ = mailbox.send(Outbound::Packet(game::action_failed()));
            return;
        }
        let from = self.position_of(socket_id).unwrap_or([0, 0, 0]);
        let mut target_npc = None;
        let distance;
        let recipient = if on_self {
            Some(socket_id)
        } else if skill.target_type == "target"
            && skill.affect_scope == "single"
            && skill.debuff == 0
            && skill.effects.iter().all(|e| {
                e.name.starts_with("p_")
                    || matches!(
                        e.name.as_str(),
                        "i_heal" | "i_hp" | "i_mp" | "i_hp_per_max" | "i_mp_per_max"
                    )
            })
        {
            self.world.socket_by_player_object_id(object_id)
        } else {
            None
        };
        let recipient_generation =
            recipient.and_then(|socket| self.world.living_generation(socket));
        if let Some(socket) = recipient {
            let Some(at) = self.world.position_of(socket) else {
                return;
            };
            distance = aden_game::drops::distance_squared(from, at).sqrt();
            if recipient_generation.is_none()
                || (!on_self && distance > f64::from(skill.cast_range))
            {
                let _ = mailbox.send(Outbound::Packet(game::action_failed()));
                return;
            }
        } else {
            let Some(npc) = self.world.npc(object_id) else {
                let _ = mailbox.send(Outbound::Packet(game::action_failed()));
                return;
            };
            let Some(template) = self.creation.npcs.get(&npc.name).cloned() else {
                return;
            };
            if !template.can_be_attacked || npc.alive() == on_body {
                let _ = mailbox.send(Outbound::Packet(game::action_failed()));
                return;
            }
            if on_body && let Err(message) = self.check_sweep(socket_id, char_id, &npc) {
                if let Some(id) = message {
                    let _ = mailbox.send(Outbound::Packet(game::system_message_with(id, &[])));
                }
                let _ = mailbox.send(Outbound::Packet(game::action_failed()));
                return;
            }
            distance = (f64::from(from[0]) - f64::from(npc.x))
                .hypot(f64::from(from[1]) - f64::from(npc.y));
            if distance > f64::from(skill.cast_range) {
                log::info!(
                    "socket {socket_id}: {:?} alcanca {} e o alvo esta a {distance:.0}",
                    skill.name,
                    skill.cast_range
                );
                let _ = mailbox.send(Outbound::Packet(game::action_failed()));
                return;
            }
            target_npc = Some(template);
        }
        let caster_level = self.world.level_of(socket_id).unwrap_or(1);
        let timing = aden_game::magic::CastTiming::of(&skill, &computed);
        let hit_time = timing.advertised_ms;
        let reuse_delay = Self::skill_reuse_ms(&skill, &computed);
        let cost = aden_game::magic::CastCost::of(&skill, &computed);
        if on_body && let Err(message) = self.world.reserve_corpse(object_id) {
            if let Some(id) = message {
                let _ = mailbox.send(Outbound::Packet(game::system_message_with(id, &[])));
            }
            let _ = mailbox.send(Outbound::Packet(game::action_failed()));
            return;
        }
        let cast = self.world.begin_cast(
            socket_id,
            (skill_id, skill_level),
            timing,
            cost,
            Duration::from_millis(reuse_delay as u64),
        );
        if on_body && cast.is_err() {
            self.world.release_corpse(object_id);
        }
        let canceled = match cast {
            Ok(canceled) => canceled,
            Err(
                why @ (aden_game::world::CastRefusal::Health | aden_game::world::CastRefusal::Mana),
            ) => {
                let message = if matches!(why, aden_game::world::CastRefusal::Health) {
                    23
                } else {
                    24
                };
                let _ = mailbox.send(Outbound::Packet(game::system_message(message, 0)));
                return;
            }
            Err(aden_game::world::CastRefusal::Busy) => {
                let _ = mailbox.send(Outbound::Packet(game::action_failed()));
                return;
            }
            Err(aden_game::world::CastRefusal::Reuse) => {
                let _ = mailbox.send(Outbound::Packet(game::system_message_with(
                    0x30,
                    &[game::SysParam::Skill(skill_id, skill_level)],
                )));
                return;
            }
        };
        log::info!(
            "socket {socket_id}: lanca {:?} ({skill_id}/{skill_level}) em {object_id} a {distance:.0}, cast {hit_time}ms reuso {reuse_delay}ms, mp_consume2 {}",
            skill.name,
            skill.mp_consume2
        );
        self.broadcast_distance(
            from,
            self.skill_broadcast_range(socket_id),
            game::magic_skill_use(&game::MagicSkillUse {
                caster: char_id,
                target: object_id,
                skill_id,
                skill_level,
                hit_time,
                reuse_delay,
                x: from[0],
                y: from[1],
                z: from[2],
            }),
        );
        let _ = mailbox.send(Outbound::Packet(game::setup_gauge(
            char_id,
            game::GAUGE_BLUE,
            hit_time,
        )));
        if cost.initial_mp != 0 {
            self.send_vitals(socket_id, false, true);
        }

        let outcome_socket = recipient.unwrap_or(socket_id);
        let vitals = self.world.vitals_of(outcome_socket).unwrap_or_default();
        let recipient_heal_rate = self
            .world
            .selected_block(outcome_socket)
            .and_then(|block| cached::read_loaded_character(&block).ok())
            .map_or(1.0, |c| {
                self.player_attributes(outcome_socket, &c)
                    .modifiers
                    .heal_effect
                    .per
            });

        let mut outcome = Outcome::default();
        let mut body_recovery = [0.0, 0.0];
        for effect in &skill.effects {
            let power = effect.number(0).unwrap_or(0.0);
            match effect.name.as_str() {
                "i_m_attack" => {}
                "i_heal" => {
                    outcome.hp += aden_game::magic::heal(
                        computed.m_attack,
                        0.0,
                        power,
                        HEAL_RATE_NEUTRAL,
                        recipient_heal_rate,
                    );
                }
                "i_spoil" | "i_sweeper" | "i_consume_body"
                    if on_body || effect.name == "i_spoil" => {}
                "i_hp_by_level_self" | "i_mp_by_level_self" => {
                    if let Some(victim) = target_npc.as_ref() {
                        let gain = f64::from(aden_game::drops::corpse_recovery(
                            caster_level,
                            victim.level,
                            power as i32,
                        ));
                        if effect.name == "i_hp_by_level_self" {
                            body_recovery[0] += gain;
                        } else {
                            body_recovery[1] += gain;
                        }
                    }
                }
                "i_hp" | "i_hp_self" => outcome.hp += aden_game::magic::flat(power),
                "i_mp" | "i_mp_self" => outcome.mp += aden_game::magic::flat(power),
                "i_hp_per_max" => outcome.hp += aden_game::magic::per_max(power, vitals.max_hp),
                "i_mp_per_max" => outcome.mp += aden_game::magic::per_max(power, vitals.max_mp),
                other => outcome.skipped.push(other.to_owned()),
            }
        }
        if !outcome.skipped.is_empty() {
            log::info!(
                "socket {socket_id}: {:?} tem efeito(s) {:?} que eu ainda nao apliquei",
                skill.name,
                outcome.skipped
            );
        }

        let channel = Arc::clone(self);
        let launched_at = tokio::time::Instant::now() + Duration::from_millis(timing.windup_ms);
        let impact_at = launched_at + Duration::from_millis(timing.hit_delay_ms);
        let channel_target_valid = move |server: &Channel| {
            if let Some(socket) = recipient {
                server.world.player_object_id(socket) == Some(object_id)
                    && server.world.living_generation(socket) == recipient_generation
                    && (on_self
                        || skill.effective_range <= 0
                        || server
                            .position_of(socket_id)
                            .zip(server.position_of(socket))
                            .is_some_and(|(a, b)| {
                                aden_game::drops::distance_squared(a, b)
                                    <= f64::from(skill.effective_range).powi(2)
                            }))
            } else {
                server
                    .world
                    .npc(object_id)
                    .is_some_and(|npc| npc.alive() != on_body)
            }
        };
        tokio::spawn(async move {
            tokio::time::sleep_until(launched_at).await;
            if canceled.load(std::sync::atomic::Ordering::Acquire)
                || channel.world.living_generation(socket_id) != Some(generation)
                || !channel_target_valid(&channel)
            {
                return;
            }
            let target_ids = if skill.effect("i_spoil").is_some() {
                channel.spoil_targets(object_id, &skill, rand::random())
            } else {
                vec![if on_self { char_id } else { object_id }]
            };
            channel.broadcast_distance(
                channel.position_of(socket_id).unwrap_or(from),
                channel.skill_broadcast_range(socket_id),
                game::magic_skill_launched_at(char_id, skill_id, skill_level, &target_ids),
            );
            tokio::time::sleep_until(impact_at).await;
            if channel.world.living_generation(socket_id) != Some(generation)
                || !channel_target_valid(&channel)
            {
                return;
            }
            let mana_at_impact = if skill.mp_consume2 == 0 {
                cost.impact_mp
            } else {
                channel
                    .attacker_of(socket_id)
                    .map_or(cost.impact_mp, |(_, stats, _, _)| {
                        aden_game::magic::CastCost::of(&skill, &stats).impact_mp
                    })
            };
            if skill.hp_consume != 0 || mana_at_impact != 0 {
                if !channel
                    .world
                    .pay_cast_cost(socket_id, skill.hp_consume, mana_at_impact)
                {
                    if let Some(mailbox) = channel.world.mailbox_of(socket_id) {
                        let _ = mailbox.send(Outbound::Packet(game::system_message(24, 0)));
                    }
                    return;
                }
                channel.send_vitals(socket_id, skill.hp_consume != 0, mana_at_impact != 0);
            }
            if on_body && !channel.sweep_corpse(socket_id, char_id, object_id) {
                return;
            }
            if body_recovery != [0.0, 0.0] {
                channel
                    .world
                    .change_vitals(socket_id, body_recovery[0], body_recovery[1], 0.0);
                channel.send_vitals(socket_id, body_recovery[0] != 0.0, body_recovery[1] != 0.0);
            }
            if skill.effect("i_spoil").is_some() {
                for &target in &target_ids {
                    channel.spoil_target(socket_id, char_id, caster_level, target, &skill);
                    if target != object_id
                        && let Some(npc) = channel.world.npc(target)
                    {
                        channel.hit_reactions(socket_id, &npc, 0, Some(&skill));
                    }
                }
            }
            if let Some(target) = recipient {
                channel.apply_cast_buff(target, &skill, target == socket_id);
            }
            if (outcome.hp != 0.0 || outcome.mp != 0.0)
                && channel
                    .world
                    .change_vitals(outcome_socket, outcome.hp, outcome.mp, 0.0)
                    .is_some()
            {
                let caster_name = channel
                    .world
                    .selected_block(socket_id)
                    .and_then(|block| cached::read_loaded_character(&block).ok())
                    .map(|c| c.char_name);
                if let Some(mailbox) = channel.world.mailbox_of(outcome_socket) {
                    for (amount, id) in [
                        (outcome.hp, game::SYSMSG_HP_RECOVERED),
                        (outcome.mp, game::SYSMSG_MP_RECOVERED),
                    ] {
                        if amount <= 0.0 {
                            continue;
                        }
                        let value = game::SysParam::Number(amount as i32);
                        let message = if outcome_socket != socket_id
                            && let Some(name) = caster_name.as_deref()
                        {
                            game::system_message_with(id + 1, &[game::SysParam::Text(name), value])
                        } else {
                            game::system_message_with(id, &[value])
                        };
                        let _ = mailbox.send(Outbound::Packet(message));
                    }
                }
                channel.send_vitals(outcome_socket, outcome.hp != 0.0, outcome.mp != 0.0);
            }
            if let Some(npc) = target_npc.as_ref()
                && let Some(power) = skill
                    .effect("i_m_attack")
                    .and_then(|effect| effect.number(0))
                && let Some(c) = channel
                    .world
                    .selected_block(socket_id)
                    .and_then(|block| cached::read_loaded_character(&block).ok())
            {
                use aden_game::magic;
                let caster = channel.player_attributes(socket_id, &c);
                let current = caster.compute();
                let factor = channel.player_elements(socket_id, &c).against(
                    &channel.creation.npc_elements(npc),
                    channel.creation.attribute_id(&skill.attribute),
                );
                let m_defend = channel.creation.npc_combat(npc).m_defend;
                let base = magic::damage(current.m_attack, m_defend, power, factor);
                let chance = magic::critical_chance(
                    caster.bonus.wit,
                    current.m_critical_rate.per,
                    current.m_critical_rate.diff,
                );
                let critical = magic::rolls_critical(chance, magic::critical_roll());
                let resist = magic::magic_resistance(
                    npc.level,
                    skill.magic_level,
                    channel.creation.npc_bonus(npc).wit,
                    caster.bonus.wit,
                    channel
                        .weapon_of(socket_id)
                        .is_some_and(|weapon| weapon.crystal_type > caster.max_grade),
                    magic::critical_roll,
                );
                if let Some(mailbox) = channel.world.mailbox_of(socket_id) {
                    if critical {
                        let _ =
                            mailbox.send(Outbound::Packet(game::system_message_with(1280, &[])));
                    }
                    if resist != magic::Resist::None {
                        let _ = mailbox.send(Outbound::Packet(game::system_message_with(158, &[])));
                    }
                }
                outcome.damage = magic::apply(base, resist, critical, PVP_RATE_NEUTRAL);
            }
            if outcome.damage > 0.0 && !on_self {
                channel.land(
                    socket_id,
                    object_id,
                    char_id,
                    combat::Hit {
                        damage: outcome.damage.round() as i32,
                        critical: false,
                        shield: false,
                        miss: false,
                    },
                    Some(&skill),
                );
            } else if !on_self
                && !on_body
                && let Some(npc) = channel.world.npc(object_id)
            {
                channel.hit_reactions(socket_id, &npc, 0, Some(&skill));
            }
        });
    }

    fn apply_cast_buff(
        self: &Arc<Self>,
        socket_id: i32,
        skill: &aden_script::Skill,
        self_cast: bool,
    ) {
        let Some(active) = aden_game::buff::Active::from_skill(
            skill,
            skill.abnormal_time,
            self_cast,
            std::time::Instant::now(),
        ) else {
            return;
        };
        if active.effects.is_empty()
            && !active.preserves_buffs_on_death
            && skill.effect("p_attack_attribute").is_none()
            && skill.effect("p_defence_attribute").is_none()
        {
            return;
        }
        let expires = active.expires_at;
        if self.world.apply_buff(socket_id, active) {
            self.refresh_vital_limits(socket_id);
            self.send_abnormal_status(socket_id);
            self.write_user_info(socket_id, false);
            if let Some(actor) = self.world.player_object_id(socket_id) {
                self.expire_buffs_at(socket_id, actor, expires);
            }
        }
    }

    fn expire_buffs_at(self: &Arc<Self>, socket: i32, actor: i32, expires: std::time::Instant) {
        let weak = Arc::downgrade(self);
        tokio::spawn(async move {
            tokio::time::sleep_until(expires.into()).await;
            if let Some(server) = weak.upgrade()
                && server
                    .world
                    .expire_buffs(socket, actor, expires.max(std::time::Instant::now()))
            {
                server.refresh_vital_limits(socket);
                server.send_abnormal_status(socket);
                server.write_user_info(socket, false);
            }
        });
    }

    fn abnormals_loaded(self: &Arc<Self>, payload: &[u8]) {
        let Ok((actor, saved)) = aden_proto::abnormal::read_list(payload) else {
            return;
        };
        let now = std::time::Instant::now();
        let buffs: Vec<_> = saved
            .into_iter()
            .filter_map(|row| {
                let skill = self.creation.skills.at(row.skill, row.level)?;
                aden_game::buff::Active::from_skill(skill, row.remaining, row.self_cast, now)
            })
            .collect();
        let deadlines: std::collections::BTreeSet<_> = buffs.iter().map(|b| b.expires_at).collect();
        if let Some(socket) = self.world.restore_buffs(actor, buffs) {
            self.update_initial_inventory(socket, |load| load.abnormal = true);
            for expires in deadlines {
                self.expire_buffs_at(socket, actor, expires);
            }
        }
    }

    pub fn save_abnormals(&self, socket: i32) {
        if let Some((char_id, effects)) = self.world.saved_buffs(socket) {
            self.cached.send(aden_proto::abnormal::list(
                aden_proto::abnormal::SAVE,
                char_id,
                &effects,
            ));
        }
    }

    pub fn swing(&self, socket_id: i32, object_id: i32) -> Option<(i32, combat::Hit)> {
        let mailbox = self.world.mailbox_of(socket_id)?;
        let npc = self.world.npc(object_id)?;
        let template = self.creation.npcs.get(&npc.name)?;
        if !template.can_be_attacked || !npc.alive() {
            let _ = mailbox.send(Outbound::Packet(game::action_failed()));
            return None;
        }
        let (char_id, computed, random_damage, _range) = self.attacker_of(socket_id)?;
        let from = self.position_of(socket_id).unwrap_or([npc.x, npc.y, npc.z]);
        let character =
            cached::read_loaded_character(&self.world.selected_block(socket_id)?).ok()?;
        let attack = combat::Attack {
            attribute_bonus: self
                .player_elements(socket_id, &character)
                .against(&self.creation.npc_elements(template), 0),
            p_attack: computed.p_attack,
            random_damage,
            ..combat::Attack::default()
        };
        let npc_stats = self.creation.npc_combat(template);
        let defence = combat::Defence {
            p_defend: npc_stats.p_defend,
            shield_defend: npc_stats.shield_defend,
        };
        let chances = combat::StrikeChances::for_combatants(
            from,
            [npc.x, npc.y, npc.z],
            npc.heading,
            &computed,
            &npc_stats,
        );
        let hit = combat::strike(&attack, &defence, chances);
        let mut flags = 0u8;
        if hit.critical {
            flags |= game::HIT_CRITICAL;
        }
        if hit.shield {
            flags |= game::HIT_SHIELD;
        }
        if hit.miss {
            flags |= game::HIT_MISS;
        }
        self.send_player_action(
            socket_id,
            game::attack(
                char_id,
                from[0],
                from[1],
                from[2],
                &[game::AttackHit {
                    target_id: object_id,
                    damage: hit.damage,
                    flags,
                }],
            ),
        );
        Some((char_id, hit))
    }

    fn hit_reactions(
        self: &Arc<Self>,
        socket_id: i32,
        victim: &aden_game::world::Npc,
        damage: i32,
        spell: Option<&aden_script::Skill>,
    ) {
        let (direct, clan, mut record) = match spell {
            Some(skill) => {
                let record = aden_script::nasc::Event::default().with(
                    "skill_name_id",
                    i64::from((skill.skill_id << 8) | skill.level),
                );
                if skill.effect_point < 0 {
                    (
                        "ATTACKED",
                        "CLAN_ATTACKED",
                        record.with("damage", -i64::from(skill.effect_point)),
                    )
                } else {
                    ("SPELLED", "CLAN_SPELLED", record)
                }
            }
            None => {
                let weapon = self
                    .world
                    .selected_block(socket_id)
                    .and_then(|block| cached::read_loaded_character(&block).ok())
                    .map(|c| c.equip_type[aden_script::itemdata::SLOT_RIGHT_HAND])
                    .unwrap_or_default();
                (
                    "ATTACKED",
                    "CLAN_ATTACKED",
                    aden_script::nasc::Event::default()
                        .with("damage", i64::from(damage))
                        .with("weapon_used", i64::from(weapon)),
                )
            }
        };
        if victim.alive() {
            let _ = self.run_ai(socket_id, victim.object_id, direct, record.clone());
        }
        let party_event = if clan == "CLAN_SPELLED" {
            "PARTY_SPELLED"
        } else {
            "PARTY_ATTACKED"
        };
        self.private_event(socket_id, victim, party_event, record.clone());
        if !victim.alive() {
            self.private_event(socket_id, victim, "PARTY_DIED", Default::default());
        }
        record.creatures.insert("victim".into(), victim.object_id);
        if let Some(template) = self.creation.npcs.get(&victim.name) {
            for ally in self
                .world
                .clan_observers(victim, template, &self.creation.npcs)
            {
                let _ = self.run_ai(socket_id, ally, clan, record.clone());
            }
        }
    }

    fn land(
        self: &Arc<Self>,
        socket_id: i32,
        object_id: i32,
        char_id: i32,
        hit: combat::Hit,
        spell: Option<&aden_script::Skill>,
    ) -> bool {
        if self
            .world
            .vitals_of(socket_id)
            .is_some_and(|vitals| !vitals.alive())
        {
            return false;
        }
        let Some(mailbox) = self.world.mailbox_of(socket_id) else {
            return false;
        };
        if hit.miss {
            return self.world.npc(object_id).is_some_and(|npc| npc.alive());
        }
        let Some((after, contributions)) =
            self.world
                .damage_npc_from(object_id, f64::from(hit.damage), char_id)
        else {
            return false;
        };
        if hit.damage > 0 {
            self.world.record_combat(socket_id);
        }
        self.hit_reactions(socket_id, &after, hit.damage, spell);
        let _ = mailbox.send(Outbound::Packet(game::status_update(
            object_id,
            &[
                (game::STATUS_CUR_HP, after.hp as i32),
                (game::STATUS_MAX_HP, after.max_hp as i32),
            ],
        )));
        log::info!(
            "socket {socket_id}: golpe em {object_id} {:?} dano {} {}hp {:.0}/{:.0}",
            after.name,
            hit.damage,
            if hit.critical { "critico " } else { "" },
            after.hp,
            after.max_hp
        );
        if after.alive() {
            return true;
        }
        self.send_player_action(socket_id, game::auto_attack_stop(char_id));
        let sweepable = self
            .world
            .spoil_of(object_id)
            .is_some_and(|s| !s.items.is_empty());
        self.broadcast_at(
            [after.x, after.y, after.z],
            game::die(object_id, false, sweepable),
        );
        self.set_attacking(socket_id, false);
        self.run_ai(
            socket_id,
            object_id,
            "MY_DYING",
            aden_script::nasc::Event::default(),
        );
        self.reward_kill(socket_id, &after, &contributions);
        log::info!(
            "socket {socket_id}: {:?} morreu, cadaver por {}s, volta em {}s",
            after.name,
            after.corpse_time,
            after.respawn
        );
        if let Some(npc) = self.world.npc(object_id) {
            self.save_boss(&npc);
        }
        self.schedule_corpse(object_id);
        false
    }

    fn schedule_corpse(self: &Arc<Self>, object_id: i32) {
        let Some(npc) = self.world.npc(object_id) else {
            return;
        };
        let Some(mut decay) = self.world.corpse_decay(object_id) else {
            return;
        };
        let channel = Arc::clone(self);
        tokio::spawn(async move {
            loop {
                let due = *decay.borrow_and_update();
                tokio::select! {
                    _ = tokio::time::sleep_until(due) => break,
                    changed = decay.changed() => if changed.is_err() { return; },
                }
            }
            channel.world.expire_spoil(object_id);
            let viewers = channel.world.remove_npc_from_view(object_id);
            for socket in &viewers {
                if let Some(mailbox) = channel.world.mailbox_of(*socket) {
                    let _ = mailbox.send(Outbound::Packet(game::delete_object(object_id)));
                }
            }
            if channel.owns_spawn(npc.spawn_key.0) {
                if channel.world.forget_npc(object_id).is_some() {
                    channel.maker_npc_event(&npc, "ON_NPC_DELETED");
                }
                return;
            }
            if npc.respawn <= 0 {
                channel.world.forget_npc(object_id);
                return;
            }
            tokio::time::sleep(Duration::from_secs(npc.respawn as u64)).await;
            let position = channel.roaming_spawn_point(npc.spawn_key.0);
            let Some(back) = channel.world.revive_npc_at(object_id, position) else {
                return;
            };
            log::info!("{:?} ({object_id}) voltou", back.name);
            channel.npc_lifecycle(back.object_id, None);
            for socket in viewers {
                if let Some([x, y, _]) = channel.position_of(socket) {
                    channel.send_npcs_around(socket, x, y, NPC_VIEW_RANGE);
                }
            }
        });
    }

    pub fn send_npc_info(&self, socket_id: i32, npc: &aden_game::world::Npc) {
        let Some(mailbox) = self.world.mailbox_of(socket_id) else {
            return;
        };
        let Some(template) = self.creation.npcs.get(&npc.name) else {
            return;
        };
        let _ = mailbox.send(Outbound::Packet(game::npc_info(&game::NpcInfoData {
            object_id: npc.object_id,
            npc_id: npc.class_id,
            attackable: i32::from(template.can_be_attacked),
            x: npc.x,
            y: npc.y,
            z: npc.z,
            heading: npc.heading,
            m_atk_speed: template.attack_speed,
            p_atk_speed: template.attack_speed,
            run_speed: template.run_speed,
            walk_speed: template.walk_speed,
            move_multiplier: 1.0,
            attack_multiplier: 1.0,
            collision_radius: template.collision_radius,
            collision_height: template.collision_height,
            rhand: 0,
            chest: 0,
            lhand: 0,
            name_above: 1,
            running: u8::from(npc.running),
            in_combat: u8::from(npc.desires.first_attack().is_some()),
            alike_dead: u8::from(!npc.alive()),
            spawn_animation: 0,
            name: String::new(),
            title: String::new(),
        })));
    }

    pub fn start_attack(self: &Arc<Self>, socket_id: i32, object_id: i32) {
        let Some(mailbox) = self.world.mailbox_of(socket_id) else {
            return;
        };
        if self.world.posture_of(socket_id) == Some(movement::Posture::Sitting)
            || self
                .world
                .vitals_of(socket_id)
                .is_some_and(|vitals| !vitals.alive())
        {
            let _ = mailbox.send(Outbound::Packet(game::action_failed()));
            return;
        }
        let Some(npc) = self.world.npc(object_id) else {
            let _ = mailbox.send(Outbound::Packet(game::action_failed()));
            return;
        };
        let attackable = self
            .creation
            .npcs
            .get(&npc.name)
            .map(|t| t.can_be_attacked)
            .unwrap_or(false);
        if !attackable || !npc.alive() {
            let _ = mailbox.send(Outbound::Packet(game::action_failed()));
            return;
        }
        self.world.set_target(socket_id, object_id);
        if self.set_attacking(socket_id, true) {
            return;
        }
        let Some((char_id, _, _, _)) = self.attacker_of(socket_id) else {
            self.set_attacking(socket_id, false);
            return;
        };
        self.send_player_action(socket_id, game::auto_attack_start(char_id));
        let channel = Arc::clone(self);
        let timing = self.swing_timing(socket_id);
        let approach = self.approach_of(socket_id, &npc);
        log::info!(
            "socket {socket_id}: ataque em {object_id}, distancia {:.0}, anda ate {} aceita {}, golpe a cada {}ms + {}ms de recuperacao",
            self.distance_to(socket_id, &npc),
            approach.distance,
            approach.acceptable,
            timing.hit,
            timing.cool
        );
        tokio::spawn(async move {
            let mut chasing = false;
            let mut steps = 0u32;
            let mut waypoint: Option<[f64; 3]> = None;
            loop {
                if !channel.world.attacking(socket_id) {
                    break;
                }
                if channel.world.target_of(socket_id) != object_id {
                    break;
                }
                let Some(npc) = channel.world.npc(object_id) else {
                    break;
                };
                if !channel.can_attack(socket_id, &npc) {
                    let approach = channel.approach_of(socket_id, &npc);
                    let distance = channel.distance_to(socket_id, &npc);
                    if reach::too_far_to_chase(distance * distance) {
                        log::info!(
                            "socket {socket_id}: {object_id} a {distance:.0}, longe demais para perseguir"
                        );
                        break;
                    }
                    if !chasing {
                        channel.send_player_action(
                            socket_id,
                            game::move_to_pawn(
                                char_id,
                                object_id,
                                approach.distance,
                                channel.position_of(socket_id).unwrap_or_default(),
                            ),
                        );
                        chasing = true;
                    }
                    steps += 1;
                    if steps % 10 == 1 {
                        log::info!(
                            "socket {socket_id}: perseguindo {object_id}, distancia {distance:.0}, anda ate {} aceita {}, eu em {:?} ele em {:?}",
                            approach.distance,
                            approach.acceptable,
                            channel.position_of(socket_id),
                            [npc.x, npc.y, npc.z]
                        );
                    }
                    if steps > CHASE_STEP_LIMIT {
                        let vertical = channel
                            .position_of(socket_id)
                            .map(|at| (at[2] - npc.z).abs())
                            .unwrap_or(0);
                        log::info!(
                            "socket {socket_id}: {object_id} nao alcancado em {CHASE_STEP_LIMIT} passos, desisto (distancia {distance:.0}, desnivel {vertical})"
                        );
                        break;
                    }
                    let Some(taken) = channel.walk_one_tick(
                        socket_id,
                        [npc.x, npc.y, npc.z],
                        f64::from(approach.distance),
                        &mut waypoint,
                    ) else {
                        break;
                    };
                    tokio::time::sleep(Duration::from_millis(taken.tick_ms as u64)).await;
                    continue;
                }
                chasing = false;
                steps = 0;
                let Some((_, hit)) = channel.swing(socket_id, object_id) else {
                    break;
                };
                tokio::time::sleep(Duration::from_millis(timing.hit)).await;
                if !channel.land(socket_id, object_id, char_id, hit, None) {
                    break;
                }
                tokio::time::sleep(Duration::from_millis(timing.cool)).await;
            }
            if channel.set_attacking(socket_id, false) {
                channel.send_player_action(socket_id, game::auto_attack_stop(char_id));
            }
        });
    }

    pub fn stop_attack(&self, socket_id: i32) {
        if !self.set_attacking(socket_id, false) {
            return;
        }
        let Some((char_id, _, _, _)) = self.attacker_of(socket_id) else {
            return;
        };
        self.send_player_action(socket_id, game::auto_attack_stop(char_id));
    }

    pub fn swing_timing(&self, socket_id: i32) -> combat::Timing {
        let speed = self
            .attacker_of(socket_id)
            .map(|(_, s, _, _)| s.attack_speed)
            .unwrap_or(0.0);
        let seconds = if speed == 0.0 {
            NO_SPEED_ATTACK_TIME
        } else {
            ATTACK_TIME_CONSTANT / speed
        };
        let weapon = self.weapon_of(socket_id);
        let factor = combat::hit_time_factor(
            weapon
                .map(|w| w.slot_bits & (1 << aden_script::itemdata::SLOT_BOTH_HAND) != 0)
                .unwrap_or(false),
            weapon.map(|w| w.weapon_type == WEAPON_BOW).unwrap_or(false),
            weapon
                .map(|w| w.weapon_type == WEAPON_DUAL || w.weapon_type == WEAPON_DUALFIST)
                .unwrap_or(false),
        );
        combat::timing(seconds.clamp(0.1, 10.0), factor)
    }

    pub fn set_position(&self, socket: i32, at: [i32; 3], heading: i32) {
        if let Ok(mut views) = self.player_views.lock() {
            self.world.set_position(socket, at, heading);
            views.relocate(socket, at);
        }
    }

    pub fn send_player_action(&self, socket: i32, packet: Vec<u8>) {
        if let Ok(views) = self.player_views.lock() {
            views.send_to_neighbors(socket, &packet);
        }
        if let Some(mailbox) = self.world.mailbox_of(socket) {
            let _ = mailbox.send(Outbound::Packet(packet));
        }
    }

    fn set_attacking(&self, socket: i32, attacking: bool) -> bool {
        if let Ok(mut views) = self.player_views.lock() {
            views.attacking(socket, attacking);
        }
        self.world.set_attacking(socket, attacking)
    }

    pub fn position_of(&self, socket_id: i32) -> Option<[i32; 3]> {
        if let Some(at) = self.world.position_of(socket_id) {
            return Some(at);
        }
        let block = self.world.selected_block(socket_id)?;
        let c = cached::read_loaded_character(&block).ok()?;
        self.set_position(socket_id, [c.x, c.y, c.z], 0);
        Some([c.x, c.y, c.z])
    }

    pub fn route(
        &self,
        from: [f64; 3],
        destination: [f64; 3],
        waypoint: &mut Option<[f64; 3]>,
    ) -> [f64; 3] {
        let (Some(geo), Some(paths)) =
            (self.creation.geo.as_deref(), self.creation.paths.as_deref())
        else {
            return destination;
        };
        if let Some(at) = *waypoint {
            let dx = from[0] - at[0];
            let dy = from[1] - at[1];
            if dx * dx + dy * dy > 1.0 {
                return at;
            }
            *waypoint = None;
        }
        match paths.find(geo, from, destination, path::DEFAULT_VISIT_LIMIT) {
            path::Outcome::CanGo(_) => {
                *waypoint = None;
                destination
            }
            path::Outcome::PathFound(at) => {
                *waypoint = Some(at);
                at
            }
            path::Outcome::Failed => {
                *waypoint = None;
                destination
            }
        }
    }

    pub fn walk_one_tick(
        &self,
        socket_id: i32,
        target: [i32; 3],
        stop_at: f64,
        waypoint: &mut Option<[f64; 3]>,
    ) -> Option<movement::Step> {
        let from = self.position_of(socket_id)?;
        let speed = self.speed_of(socket_id);
        let here = [f64::from(from[0]), f64::from(from[1]), f64::from(from[2])];
        let there = [
            f64::from(target[0]),
            f64::from(target[1]),
            f64::from(target[2]),
        ];
        let final_destination = movement::point_at(here, there, stop_at);
        let destination = self.route(here, final_destination, waypoint);
        // A geodata so pode andar a partir de uma celula que tenha chao na altura em
        // que estamos. Quando a posicao relatada nao assenta (settle devolve None), o
        // passo cai para a linha reta neste tick: isso e meu, nao do binario, e esta
        // registrado no log para nao passar calado.
        let settled = self
            .creation
            .geo
            .as_deref()
            .map(|geo| geo.settle(from[0], from[1], from[2]).is_some())
            .unwrap_or(false);
        let taken = match self.creation.geo.as_deref() {
            Some(geo) if settled => movement::step_on_ground(geo, here, destination, speed),
            Some(_) => {
                log::warn!(
                    "socket {socket_id}: posicao {from:?} nao assenta na geodata, passo em linha reta"
                );
                movement::step(here, destination, speed)
            }
            None => movement::step(here, destination, speed),
        };
        self.set_position(
            socket_id,
            [
                taken.at[0].round() as i32,
                taken.at[1].round() as i32,
                taken.at[2].round() as i32,
            ],
            0,
        );
        if taken.at != here {
            self.world.set_motion(
                socket_id,
                target,
                std::time::Duration::from_millis(taken.tick_ms as u64),
            );
        }
        Some(taken)
    }

    pub fn body_of(&self, socket_id: i32) -> (f64, f64) {
        self.world
            .selected_block(socket_id)
            .and_then(|b| cached::read_loaded_character(&b).ok())
            .and_then(|c| {
                self.creation
                    .player_template(c.class_id)
                    .map(|k| k.body[usize::from(c.gender != 0)])
            })
            .map(|box_| (box_.radius, box_.height))
            .unwrap_or((0.0, 0.0))
    }

    pub fn approach_of(&self, socket_id: i32, npc: &aden_game::world::Npc) -> reach::Approach {
        let attack_range = self
            .weapon_of(socket_id)
            .map(|w| w.attack_range)
            .unwrap_or(MELEE_RANGE);
        let (own_radius, _) = self.body_of(socket_id);
        let target_radius = self
            .creation
            .npcs
            .get(&npc.name)
            .map(|t| t.collision_radius)
            .unwrap_or(0.0);
        reach::approach(attack_range, own_radius + target_radius)
    }

    pub fn can_attack(&self, socket_id: i32, npc: &aden_game::world::Npc) -> bool {
        let Some(from) = self.position_of(socket_id) else {
            return false;
        };
        let attack_range = self
            .weapon_of(socket_id)
            .map(|w| w.attack_range)
            .unwrap_or(MELEE_RANGE);
        let (own_radius, own_height) = self.body_of(socket_id);
        let template = self.creation.npcs.get(&npc.name);
        let target_radius = template.map(|t| t.collision_radius).unwrap_or(0.0);
        let target_height = template.map(|t| t.collision_height).unwrap_or(0.0);
        let dx = f64::from(from[0] - npc.x);
        let dy = f64::from(from[1] - npc.y);
        reach::attackable(
            f64::from(attack_range),
            own_radius,
            target_radius,
            dx * dx + dy * dy,
            own_height,
            target_height,
            from[2],
            npc.z,
        )
    }

    pub fn distance_to(&self, socket_id: i32, npc: &aden_game::world::Npc) -> f64 {
        let Some(from) = self.position_of(socket_id) else {
            return f64::MAX;
        };
        let dx = f64::from(npc.x - from[0]);
        let dy = f64::from(npc.y - from[1]);
        (dx * dx + dy * dy).sqrt()
    }

    pub fn change_posture(self: &Arc<Self>, socket_id: i32, posture: movement::Posture) {
        use movement::PostureRequest;
        let Some((result, char_id, generation)) = self.world.request_posture(socket_id, posture)
        else {
            return;
        };
        match result {
            PostureRequest::Ignored => return,
            PostureRequest::ActionFailed => {
                if let Some(mailbox) = self.world.mailbox_of(socket_id) {
                    let _ = mailbox.send(Outbound::Packet(game::action_failed()));
                }
                return;
            }
            PostureRequest::Started => {}
        }
        self.broadcast_posture(socket_id, char_id, posture);
        let channel = Arc::clone(self);
        let duration = Duration::from_millis(movement::POSTURE_ACTION_MS);
        let mut deadline = tokio::time::Instant::now() + duration;
        tokio::spawn(async move {
            loop {
                tokio::time::sleep_until(deadline).await;
                let Some(posture) = channel.world.finish_posture(socket_id, char_id, generation)
                else {
                    break;
                };
                channel.broadcast_posture(socket_id, char_id, posture);
                deadline = tokio::time::Instant::now() + duration;
            }
        });
    }

    fn broadcast_posture(&self, socket_id: i32, char_id: i32, posture: movement::Posture) {
        use aden_proto::generated::server_to_client::{
            ChangeWaitTypePacket, change_wait_type_packet,
        };
        if let Ok(mut views) = self.player_views.lock() {
            views.posture(socket_id, posture == movement::Posture::Standing);
        }
        let Some(at) = self.position_of(socket_id) else {
            return;
        };
        self.broadcast_at(
            at,
            change_wait_type_packet(&ChangeWaitTypePacket {
                unresolved_2: char_id,
                literal_2: posture as i32,
                frame_68: at[0],
                frame_70: at[1],
                frame_78: at[2],
            }),
        );
    }

    pub fn character_animation(&self, socket: i32, body: &[u8]) {
        use aden_proto::generated::{client_to_server as request, server_to_client as reply};
        let Some(actor) = self.world.player_object_id(socket) else {
            return;
        };
        let Some(at) = self.world.position_of(socket) else {
            return;
        };
        let packet = match body.first() {
            Some(&game::C_SOCIAL_ACTION) => {
                let Ok(action) = request::read_social_action_packet(body) else {
                    return;
                };
                if !(0..=1000).contains(&action.field_1)
                    || self.world.posture_of(socket) != Some(movement::Posture::Standing)
                    || !self.world.vitals_of(socket).is_some_and(|v| v.alive())
                {
                    return;
                }
                reply::social_action_packet(&reply::SocialActionPacket {
                    unresolved_2: actor,
                    literal_3e8: action.field_1,
                })
            }
            Some(&game::C_START_ROTATING) => {
                let Ok(turn) = request::read_start_rotating_packet_2(body) else {
                    return;
                };
                reply::start_rotating_packet(&reply::StartRotatingPacket {
                    unresolved_2: actor,
                    frame_64: turn.field_1,
                    frame_60: turn.field_2,
                    literal_0: 0,
                })
            }
            Some(&game::C_FINISH_ROTATING) => {
                let Ok(turn) = request::read_finish_rotating_packet(body) else {
                    return;
                };
                self.world.set_heading(socket, turn.field_1);
                reply::finish_rotating_packet(&reply::FinishRotatingPacket {
                    unresolved_2: actor,
                    frame_50: turn.field_1,
                    literal_0: 0,
                    unresolved_5: 0,
                })
            }
            _ => return,
        };
        for recipient in self.world.neighbor_sockets(at) {
            if self
                .world
                .position_of(recipient)
                .is_some_and(|p| movement::within_animation_range(at, p))
                && let Some(mailbox) = self.world.mailbox_of(recipient)
            {
                let _ = mailbox.send(Outbound::Packet(packet.clone()));
            }
        }
    }

    pub fn change_move_type(&self, socket_id: i32, mode: movement::MoveType) {
        use aden_proto::generated::server_to_client::{
            ChangeMoveTypePacket, change_move_type_packet,
        };
        let Some(char_id) = self.world.set_move_type(socket_id, mode) else {
            return;
        };
        self.write_user_info(socket_id, false);
        let Some(origin) = self.position_of(socket_id) else {
            return;
        };
        let packet = change_move_type_packet(&ChangeMoveTypePacket {
            unresolved_2: char_id,
            at_1a4: mode as i32,
            edx: 0,
        });
        self.broadcast_at(origin, packet);
    }

    fn skill_broadcast_range(&self, socket: i32) -> i32 {
        if self
            .player_views
            .lock()
            .is_ok_and(|v| v.visible_count(socket) > 300)
        {
            1024
        } else {
            3072
        }
    }

    fn broadcast_distance(&self, origin: [i32; 3], range: i32, packet: Vec<u8>) {
        for recipient in self.world.sockets_in_broadcast_range(origin, range) {
            if let Some(mailbox) = self.world.mailbox_of(recipient) {
                let _ = mailbox.send(Outbound::Packet(packet.clone()));
            }
        }
    }

    pub(crate) fn broadcast_at(&self, origin: [i32; 3], packet: Vec<u8>) {
        for socket in self.world.neighbor_sockets(origin) {
            if let Some(mailbox) = self.world.mailbox_of(socket) {
                let _ = mailbox.send(Outbound::Packet(packet.clone()));
            }
        }
    }

    pub fn speed_of(&self, socket_id: i32) -> f64 {
        let Some(c) = self
            .world
            .selected_block(socket_id)
            .and_then(|b| cached::read_loaded_character(&b).ok())
        else {
            return 0.0;
        };
        let Some(class) = self.creation.player_template(c.class_id) else {
            return 0.0;
        };
        let mode = self.world.move_type_of(socket_id).unwrap_or_default();
        let org = class.speeds[usize::from(c.gender != 0)][mode as usize];
        self.player_ground_speed(&self.player_attributes(socket_id, &c), org)
    }

    fn player_ground_speed(&self, attributes: &stats::Attributes, base: i32) -> f64 {
        let modifier = attributes.modifiers.speed;
        let grade_penalty =
            stats::cast_grade_penalty(&attributes.equipment, attributes.max_grade).min(2.0);
        movement::speed(
            attributes.bonus.dexterity,
            f64::from(base),
            0,
            &movement::SpeedMod {
                per: modifier.per,
                diff: modifier.diff,
                grade_penalty,
                ..Default::default()
            },
        )
    }

    pub fn weapon_of(&self, socket_id: i32) -> Option<aden_script::itemdata::Item> {
        let block = self.world.selected_block(socket_id)?;
        let c = cached::read_loaded_character(&block).ok()?;
        c.equip_type
            .iter()
            .filter(|t| **t > 0)
            .filter_map(|t| self.creation.items.of_type(*t))
            .find(|i| i.kind == aden_script::itemdata::IT_WEAPON)
    }

    fn shortcut_entry(
        &self,
        socket_id: i32,
        record: &cached::ShortcutRecord,
        skills: &[(i32, i32)],
        items: &[cached::ItemRecord],
    ) -> Option<game::ShortcutEntry> {
        if !(0..120).contains(&record.slot) || !(1..=5).contains(&record.kind) {
            return None;
        }
        if record.kind == game::SHORTCUT_ITEM && !items.iter().any(|item| item.item_id == record.id)
        {
            return None;
        }
        let level = if record.kind == game::SHORTCUT_SKILL {
            let (_, level) = skills.iter().find(|(id, _)| *id == record.id)?;
            let skill = self.creation.skills.at(record.id, *level)?;
            if skill.operate_type == "P" {
                return None;
            }
            *level
        } else {
            0
        };
        Some(game::ShortcutEntry {
            kind: record.kind,
            slot: record.slot,
            id: if record.kind == game::SHORTCUT_ITEM {
                self.world.item_object_id(socket_id, record.id)?
            } else {
                record.id
            },
            level,
            character_type: record.category.wrapping_add(1),
        })
    }

    pub fn edit_shortcut(&self, socket_id: i32, mut record: cached::ShortcutRecord) {
        if !(0..120).contains(&record.slot) || !(0..=5).contains(&record.kind) {
            return;
        }
        let Some(character) = self
            .world
            .selected_block(socket_id)
            .and_then(|block| cached::read_loaded_character(&block).ok())
        else {
            return;
        };
        let skills = self.effective_skills(socket_id);
        let entry =
            self.shortcut_entry(socket_id, &record, &skills, &self.world.items_of(socket_id));
        if record.kind != 0 && entry.is_none() {
            if record.kind == game::SHORTCUT_SKILL && skills.iter().any(|(id, _)| *id == record.id)
            {
                record = cached::ShortcutRecord {
                    slot: record.slot,
                    ..Default::default()
                };
            } else {
                return;
            }
        }
        self.world.set_shortcut(socket_id, record);
        self.cached.send(cached::request_set_shortcut(
            character.char_id,
            character.subjob_id,
            record,
        ));
        if let Some(entry) = entry
            && let Some(mailbox) = self.world.mailbox_of(socket_id)
        {
            let _ = mailbox.send(Outbound::Packet(game::short_cut_register(&entry)));
        }
    }

    pub fn send_short_cut_init(&self, socket_id: i32) {
        let Some(mailbox) = self.world.mailbox_of(socket_id) else {
            return;
        };
        let skills = self.effective_skills(socket_id);
        let items = self.world.items_of(socket_id);
        let mut entries = Vec::new();
        for shortcut in self.world.shortcuts_of(socket_id) {
            if let Some(entry) = self.shortcut_entry(socket_id, &shortcut, &skills, &items) {
                entries.push(entry);
            } else if shortcut.kind == game::SHORTCUT_SKILL
                && skills.iter().any(|(id, _)| *id == shortcut.id)
            {
                self.edit_shortcut(
                    socket_id,
                    cached::ShortcutRecord {
                        slot: shortcut.slot,
                        ..Default::default()
                    },
                );
            }
        }
        let _ = mailbox.send(Outbound::Packet(game::short_cut_init(&entries)));
    }

    pub fn request_shortcut_info(&self, char_id: i32, socket_id: i32) -> bool {
        let subjob = self
            .world
            .selected_block(socket_id)
            .and_then(|block| cached::read_loaded_character(&block).ok())
            .map_or(0, |character| character.subjob_id);
        self.cached
            .send(cached::request_shortcut_info(char_id, socket_id, subjob))
    }

    /// A lista efetiva e a do banco mais as concedidas por auto_get. O servidor oficial
    /// faz isso em CCreature::EnterWorld (0x518e4e) e CCreature::LevelUp: percorre a
    /// lista da classe e chama o setter de skill em memoria quando auto_get esta ligado
    /// e get_lv nao passa do nivel, sem gravar no banco. Por isso user_skill vazio e
    /// legitimo: auto_get e estado derivado, recalculado a cada entrada no mundo.
    pub fn effective_skills(&self, socket_id: i32) -> Vec<(i32, i32)> {
        let mut levels: std::collections::BTreeMap<i32, i32> = self
            .world
            .skills_of(socket_id)
            .into_iter()
            .map(|s| (s.skill_id, s.skill_lev))
            .collect();
        if let Some(c) = self
            .world
            .selected_block(socket_id)
            .and_then(|b| cached::read_loaded_character(&b).ok())
        {
            let level = self.world.level_of(socket_id).unwrap_or(c.level);
            for (skill_id, skill_level) in self.creation.acquire.auto_granted(c.class_id, level) {
                let slot = levels.entry(skill_id).or_insert(skill_level);
                if skill_level > *slot {
                    *slot = skill_level;
                }
            }
        }
        levels.into_iter().collect()
    }

    pub fn send_skill_list(&self, socket_id: i32) {
        let Some(mailbox) = self.world.mailbox_of(socket_id) else {
            return;
        };
        let skills = self.effective_skills(socket_id);
        let mut block = Vec::with_capacity(skills.len() * game::SKILL_ENTRY_BYTES);
        let mut passives = 0usize;
        for (id, level) in &skills {
            let passive = self
                .creation
                .skills
                .at(*id, *level)
                .map(|s| i32::from(s.operate_type.starts_with('P')))
                .unwrap_or(0);
            passives += usize::from(passive == 1);
            game::write_skill_entry(
                &mut block,
                &game::SkillEntry {
                    passive,
                    level: *level,
                    id: *id,
                },
            );
        }
        log::info!(
            "socket {socket_id}: SkillList com {} skill(s), {passives} passiva(s)",
            skills.len()
        );
        let _ = mailbox.send(Outbound::Packet(game::skill_list(
            skills.len() as i32,
            &block,
        )));
    }

    pub fn request_load_skill(&self, char_id: i32, socket_id: i32) -> bool {
        self.world
            .player_object_id(socket_id)
            .is_some_and(|actor| self.cached.send(cached::request_load_skill(char_id, actor)))
    }

    pub fn send_item_list(&self, socket_id: i32, show_window: bool) {
        let Some(mailbox) = self.world.mailbox_of(socket_id) else {
            return;
        };
        let items = self.world.items_of(socket_id);
        let equipped = self
            .world
            .selected_block(socket_id)
            .and_then(|b| cached::read_loaded_character(&b).ok())
            .map(|c| c.equip)
            .unwrap_or([0; game::PAPERDOLL]);
        let mut block = Vec::new();
        let mut count = 0;
        for item in &items {
            let Some(object_id) = self.world.item_object_id(socket_id, item.item_id) else {
                continue;
            };
            count += 1;
            let entry = crate::equipment::item_entry(
                item,
                object_id,
                self.creation.items.by_type.get(&item.item_type),
                equipped.contains(&item.item_id),
            );
            game::write_item_entry(&mut block, &entry);
        }
        log::info!(
            "socket {socket_id}: ItemList with {} item(s), show_window {show_window}",
            items.len()
        );
        let _ = mailbox.send(Outbound::Packet(game::item_list(
            u16::from(show_window),
            &block,
            count,
        )));
    }

    pub fn send_user_info(&self, socket_id: i32) {
        self.write_user_info(socket_id, true);
    }

    fn player_view(&self, socket_id: i32) -> Option<crate::visibility::PlayerView> {
        let block = self.world.selected_block(socket_id)?;
        let c = cached::read_loaded_character(&block).ok()?;
        let mailbox = self.world.mailbox_of(socket_id)?;
        let class = self.creation.player_template(c.class_id);
        let sexed = usize::from(c.gender != 0);
        let body = class.map(|k| k.body[sexed]).unwrap_or_default();
        let base_speeds = class.map(|k| k.speeds[sexed]).unwrap_or_default();
        let speeds = movement::user_info_speeds(base_speeds);
        let mode = self.world.move_type_of(socket_id).unwrap_or_default();
        let base = base_speeds[mode as usize];
        let stats = class.map(|k| k.wire_stats).unwrap_or_default();
        let level = self.world.level_of(socket_id).unwrap_or(c.level);
        let attributes = self.player_attributes(socket_id, &c);
        let computed = attributes.compute();
        let ([x, y, z], heading) = self
            .world
            .location_of(socket_id)
            .unwrap_or(([c.x, c.y, c.z], 0));
        let vitals = self.world.vitals_of(socket_id);
        let [_, inventory_limit, load, max_load] = self.inventory_info(socket_id);
        let attack_range = self
            .weapon_of(socket_id)
            .map_or(MELEE_RANGE, |weapon| weapon.attack_range);
        let object_id = self.world.player_object_id(socket_id)?;
        let info = game::UserInfoData {
            x,
            y,
            z,
            heading,
            object_id,
            name: c.char_name.clone(),
            race: c.race,
            sex: c.gender,
            class_id: c.class_id,
            level,
            exp: c
                .exp
                .saturating_add(self.world.experience_of(socket_id) as i32),
            stats,
            max_hp: vitals.map_or(c.max_hp, |v| v.max_hp) as i32,
            hp: vitals.map_or(c.hp, |v| v.hp) as i32,
            max_mp: vitals.map_or(c.max_mp, |v| v.max_mp) as i32,
            mp: vitals.map_or(c.mp, |v| v.mp) as i32,
            max_cp: vitals.map_or(c.max_cp, |v| v.max_cp) as i32,
            cp: vitals.map_or(c.cp, |v| v.cp) as i32,
            sp: (i64::from(c.sp) + self.world.skill_points_of(socket_id))
                .clamp(0, i64::from(i32::MAX)) as i32,
            load,
            max_load,
            attack_range,
            equip: c
                .equip
                .map(|db_id| self.world.item_object_id(socket_id, db_id).unwrap_or(0)),
            equip_type: c.equip_type,
            combat: computed.wire(),
            pvp_flag: 0,
            karma: c.align,
            speeds,
            move_multiplier: self.player_ground_speed(&attributes, base) / f64::from(base.max(1)),
            attack_multiplier: if attributes.org.attack_speed <= 0 || computed.attack_speed == 0.0 {
                1.0
            } else {
                NO_SPEED_ATTACK_TIME / (ATTACK_TIME_CONSTANT / computed.attack_speed)
            },
            collision_radius: body.radius,
            collision_height: body.height,
            hair_shape: c.hair_shape,
            hair_color: c.hair_color,
            face: c.face,
            title: c.nickname,
            clan_id: c.pledge_id,
            pledge_power: if c.pledge_id > 0 {
                c.pledge_power
            } else {
                [0; 32]
            },
            inventory_limit,
            cubics: Vec::new(),
            party_wanted: self.party_wanted(self.world.player_object_id(socket_id)?),
        };
        log::info!(
            "socket {socket_id}: atributos pAtk {:.2} pDef {:.2} mAtk {:.2} mDef {:.2} \
             velocidade {:.2} precisao {:.2} evasao {:.2} critico {:.2} (org {:?})",
            computed.p_attack,
            computed.p_defend,
            computed.m_attack,
            computed.m_defend,
            computed.attack_speed,
            computed.p_hit,
            computed.p_avoid,
            computed.p_critical,
            attributes.org,
        );
        let right_hand = c.equip[aden_script::itemdata::SLOT_RIGHT_HAND];
        let weapon_enchant = self
            .world
            .items_of(socket_id)
            .iter()
            .find(|item| item.item_id == right_hand)
            .map_or(0, |item| item.enchant);
        let appearance = game::CharAppearance {
            base_class: if c.subjob_classes[0] == cached::NO_SUBJOB_CLASS {
                c.class_id
            } else {
                c.subjob_classes[0]
            },
            standing: self.world.posture_of(socket_id).unwrap_or_default()
                == movement::Posture::Standing,
            running: mode == movement::MoveType::Run,
            in_combat: self.world.attacking(socket_id),
            dead: vitals.map_or(c.hp <= 0.0, |v| !v.alive()),
            sociality: c.sociality,
            weapon_enchant,
            name_color: c.name_color,
        };
        Some(crate::visibility::PlayerView {
            info,
            appearance,
            mailbox,
        })
    }

    pub(crate) fn write_user_info(&self, socket_id: i32, include_status: bool) {
        let Some(crate::visibility::PlayerView {
            info,
            appearance,
            mailbox,
        }) = self.player_view(socket_id)
        else {
            return;
        };
        let object_id = info.object_id;
        let packet = game::user_info(&info);
        log::info!(
            "socket {socket_id}: UserInfo {:?} lv {} hp {}/{} mp {}/{} stats {:?} collision {:.1}/{:.1}, {} byte(s)",
            info.name,
            info.level,
            info.hp,
            info.max_hp,
            info.mp,
            info.max_mp,
            info.stats,
            info.collision_radius,
            info.collision_height,
            packet.len()
        );
        if let Ok(mut views) = self.player_views.lock() {
            views.update(socket_id, info.clone(), appearance);
        }
        let _ = mailbox.send(Outbound::Packet(packet));
        self.party_window_changed(socket_id, WindowUpdate::Character);
        if !include_status {
            return;
        }
        let _ = mailbox.send(Outbound::Packet(game::status_update(
            object_id,
            &[
                (game::STATUS_CUR_HP, info.hp),
                (game::STATUS_MAX_HP, info.max_hp),
                (game::STATUS_CUR_MP, info.mp),
                (game::STATUS_MAX_MP, info.max_mp),
                (game::STATUS_CUR_CP, info.cp),
                (game::STATUS_MAX_CP, info.max_cp),
            ],
        )));
    }

    /// O rabo da sequencia de entrada no mundo: mensagem de boas vindas, GameGuard e os
    /// pacotes de estado. Isto era parte do send_user_info, e por isso subir de nivel
    /// reenviava a boas vindas e duas listas VAZIAS. Agora e chamado uma vez, na entrada.
    /// O maximo de HP, MP e CP nao e formula: o binario nao tem ValidateMaxHP porque o
    /// valor sai da tabela de PC_parameter por classe e nivel. O corrente vem do banco,
    /// e o HP zero preserva a morte na entrada seguinte.
    pub fn seed_vitals(&self, socket_id: i32) {
        let Some(c) = self
            .world
            .selected_block(socket_id)
            .and_then(|b| cached::read_loaded_character(&b).ok())
        else {
            return;
        };
        let level = self.world.level_of(socket_id).unwrap_or(c.level);
        let computed = self.player_vital_limits(socket_id, &c);
        let max_hp = computed[0].unwrap_or(c.max_hp).max(0.0);
        let max_mp = computed[1].unwrap_or(c.max_mp).max(0.0);
        let max_cp = computed[2].unwrap_or(c.max_cp).max(0.0);
        let cp = if c.max_cp > 0.0 {
            c.cp.clamp(0.0, max_cp)
        } else {
            max_cp
        };
        let vitals = aden_game::world::Vitals {
            hp: c.hp,
            max_hp,
            mp: c.mp,
            max_mp,
            cp,
            max_cp,
        };
        log::info!(
            "socket {socket_id}: vitais {:.0}/{:.0} hp, {:.0}/{:.0} mp, {:.0}/{:.0} cp (classe {} nivel {level})",
            vitals.hp,
            vitals.max_hp,
            vitals.mp,
            vitals.max_mp,
            vitals.cp,
            vitals.max_cp,
            c.class_id
        );
        self.set_position(socket_id, [c.x, c.y, c.z], 0);
        self.world.seed_vitals(socket_id, vitals);
    }

    fn apply_level_loss_to_skills(
        &self,
        socket_id: i32,
        character: &cached::LoadedCharacter,
        level: i32,
    ) {
        if character.builder != 0 {
            return;
        }
        let mut skills = self.world.skills_of(socket_id);
        let changes = self.creation.acquire.level_loss_changes(
            character.class_id,
            level,
            skills.iter().map(|skill| (skill.skill_id, skill.skill_lev)),
        );
        for (id, rank) in changes {
            if let Some(rank) = rank {
                if let Some(skill) = skills.iter_mut().find(|skill| skill.skill_id == id) {
                    skill.skill_lev = rank;
                }
                self.cached.send(cached::request_acquire_skill(
                    character.char_id,
                    id,
                    rank,
                    true,
                ));
            } else {
                skills.retain(|skill| skill.skill_id != id);
                self.cached
                    .send(cached::request_delete_skill(character.char_id, id));
            }
        }
        self.world.remember_skills(socket_id, skills);
    }

    fn apply_npc_death_penalty(&self, socket_id: i32) {
        let Some(character) = self
            .world
            .selected_block(socket_id)
            .and_then(|block| cached::read_loaded_character(&block).ok())
        else {
            return;
        };
        let level = self.world.level_of(socket_id).unwrap_or(character.level);
        let delta = aden_game::drops::death_experience_delta(level);
        if delta == 0 {
            self.cached
                .send(cached::request_save_death_exp(character.char_id, 1));
            return;
        }
        let base = i64::from(character.exp);
        let old = base.saturating_add(self.world.experience_of(socket_id));
        let next = old.saturating_add(i64::from(delta)).clamp(0, 2_099_275_833);
        self.world.add_experience(socket_id, next - old, 0);
        let new_level = aden_game::generated::experience::level_for(next);
        if new_level < level {
            self.world.set_level(socket_id, new_level);
            self.apply_level_loss_to_skills(socket_id, &character, new_level);
            self.refresh_vital_limits(socket_id);
            self.send_skill_list(socket_id);
        }
        self.send_user_info(socket_id);
        self.cached
            .send(cached::request_save_death_exp(character.char_id, delta));
        self.save_character(socket_id, "player death");
    }

    fn teleport_player(&self, socket: i32, mut at: [i32; 3]) -> Option<i32> {
        use aden_proto::generated::server_to_client as packets;
        if !self.world_region_exists(at) {
            return None;
        }
        if let Some(geo) = &self.creation.geo {
            at[2] = geo.ground(at[0], at[1], at[2]).unwrap_or(0);
        }
        let mailbox = self.world.mailbox_of(socket)?;
        let mut views = self.player_views.lock().ok()?;
        let actor = self.world.begin_teleport(socket, at)?;
        let _ = mailbox.send(Outbound::Packet(packets::teleport_to_location_packet(
            &packets::TeleportToLocationPacket {
                unresolved_2: actor,
                edx: at[0],
                r8d: at[1],
                call_5cc860: at[2],
                literal_1: 0,
            },
        )));
        views.leave(socket);
        drop(views);
        self.stop_attack(socket);
        self.cancel_trade(socket);
        Some(actor)
    }

    pub fn appear_after_teleport(self: &Arc<Self>, socket: i32) {
        let Ok(mut views) = self.player_views.lock() else {
            return;
        };
        let Some([x, y, _]) = self.world.finish_teleport(socket) else {
            return;
        };
        if let Some(view) = self.player_view(socket) {
            views.enter(socket, view);
        }
        drop(views);
        self.send_npcs_around(socket, x, y, NPC_VIEW_RANGE);
    }

    pub fn restart_in_village(self: &Arc<Self>, socket_id: i32) {
        use aden_proto::generated::server_to_client as packets;

        let Some(vitals) = self.world.vitals_of(socket_id) else {
            return;
        };
        if vitals.alive() || vitals.max_hp <= 0.0 {
            return;
        }
        let Some(mailbox) = self.world.mailbox_of(socket_id) else {
            return;
        };
        let Some(character) = self
            .world
            .selected_block(socket_id)
            .and_then(|block| cached::read_loaded_character(&block).ok())
        else {
            return;
        };
        let Some(race) = ["human", "elf", "darkelf", "orc", "dwarf"].get(character.race as usize)
        else {
            return;
        };
        let [x, y, z] =
            self.position_of(socket_id)
                .unwrap_or([character.x, character.y, character.z]);
        let points = self.creation.setting.restart_points(
            race,
            aden_script::Point { x, y, z },
            character.align > 0,
            character.pk,
        );
        if points.is_empty() {
            return;
        }
        let point = points[rand::random_range(0..points.len())];
        let Some(object_id) = self.teleport_player(socket_id, [point.x, point.y, point.z]) else {
            return;
        };
        self.save_character(socket_id, "village restart");
        if self.world.revive_at_restart(socket_id) {
            self.cached
                .send(cached::request_save_death_exp(character.char_id, 0));
            let _ = mailbox.send(Outbound::Packet(packets::revive_packet(
                &packets::RevivePacket {
                    unresolved_2: object_id,
                },
            )));
            let _ = mailbox.send(Outbound::Packet(packets::confirm_dlg_packet(
                &packets::ConfirmDlgPacket {
                    unresolved_2: 0,
                    literal_3f: 0,
                },
            )));
            if let Some(view) = self.player_view(socket_id)
                && let Ok(mut views) = self.player_views.lock()
            {
                views.update(socket_id, view.info, view.appearance);
            }
            self.send_vitals(socket_id, true, true);
        }
    }

    pub fn send_quest_list(&self, socket_id: i32) {
        use aden_proto::generated::server_to_client::{QuestListPacket, quest_list_packet};
        let Some(mailbox) = self.world.mailbox_of(socket_id) else {
            return;
        };
        let Some(data) = self.world.quests_of(socket_id) else {
            return;
        };
        let items = self.world.items_of(socket_id);
        if items.len() > 200 {
            return;
        }
        let mut quests = Vec::new();
        for quest in data.slots.iter().filter(|slot| slot.id > 0) {
            quests.extend_from_slice(&quest.id.to_le_bytes());
            quests.extend_from_slice(&quest.journal.to_le_bytes());
        }
        let mut extras = Vec::new();
        for item in items {
            if let Some(template) = self.creation.items.by_type.get(&item.item_type)
                && template.kind == aden_script::itemdata::IT_QUESTITEM
                && let Some(object_id) = self.world.item_object_id(socket_id, item.item_id)
            {
                for value in [
                    object_id,
                    item.item_type,
                    item.amount,
                    template.slot_bits as i32,
                ] {
                    extras.extend_from_slice(&value.to_le_bytes());
                }
            }
        }
        let packet = quest_list_packet(&QuestListPacket {
            unresolved_2: (quests.len() / 8) as u16,
            computed: quests,
            r15w: (extras.len() / 16) as u16,
            computed_2: extras,
        });
        let _ = mailbox.send(Outbound::Packet(packet));
    }

    pub fn send_abnormal_status(&self, socket_id: i32) {
        let Some(mailbox) = self.world.mailbox_of(socket_id) else {
            return;
        };
        let now = std::time::Instant::now();
        let entries: Vec<game::AbnormalEntry> = self
            .world
            .buffs_of(socket_id)
            .into_iter()
            .map(|b| game::AbnormalEntry {
                skill_id: b.skill_id,
                level: b.skill_level as u16,
                seconds_left: b.seconds_left(now),
            })
            .collect();
        let _ = mailbox.send(Outbound::Packet(game::abnormal_status_update(&entries)));
        self.party_spells_changed(socket_id);
    }

    pub fn regenerate_player(&self, socket: i32) {
        let Some(previous) = self.world.vitals_of(socket) else {
            return;
        };
        if !previous.alive()
            || (previous.hp >= previous.max_hp
                && previous.mp >= previous.max_mp
                && previous.cp >= previous.max_cp)
        {
            return;
        }
        let Some(c) = self
            .world
            .selected_block(socket)
            .and_then(|block| cached::read_loaded_character(&block).ok())
        else {
            return;
        };
        let Some(template) = self.creation.player_template(c.class_id) else {
            return;
        };
        let level = self.world.level_of(socket).unwrap_or(c.level);
        let params = &self.creation.params;
        let Some((org_hp, org_mp)) = params.regen_of(template.kind, c.gender, level) else {
            return;
        };
        let attrs = self.player_attributes(socket, &c);
        let Some(mode) = self.world.regen_mode(socket) else {
            return;
        };
        let motion = params.regen_move_mode_bonus[mode];
        let mods = &attrs.modifiers;
        let hp_mode = mods.hp_regen_by_mode[mode];
        let mp_mode = mods.mp_regen_by_mode[mode];
        let hp = stats::hp_regen(&attrs.bonus, org_hp, mods.hp_regen, motion) * hp_mode.per
            + hp_mode.diff;
        let mp = stats::mp_regen(&attrs.bonus, org_mp, mods.mp_regen, motion) * mp_mode.per
            + mp_mode.diff;
        let cp = stats::cp_regen(&attrs.bonus, org_hp) * motion;
        if let Some((before, after)) = self.world.regenerate_vitals(socket, hp, mp, cp) {
            self.send_vitals(
                socket,
                after.hp != before.hp || after.cp != before.cp,
                after.mp != before.mp,
            );
        }
    }

    fn send_vitals(&self, socket_id: i32, health: bool, mana: bool) {
        let Some(mailbox) = self.world.mailbox_of(socket_id) else {
            return;
        };
        let Some(char_id) = self.world.player_object_id(socket_id) else {
            return;
        };
        let Some(v) = self.world.vitals_of(socket_id) else {
            return;
        };
        let _ = mailbox.send(Outbound::Packet(game::status_update(
            char_id,
            &[
                (game::STATUS_CUR_HP, v.hp as i32),
                (game::STATUS_MAX_HP, v.max_hp as i32),
                (game::STATUS_CUR_MP, v.mp as i32),
                (game::STATUS_MAX_MP, v.max_mp as i32),
                (game::STATUS_CUR_CP, v.cp as i32),
                (game::STATUS_MAX_CP, v.max_cp as i32),
            ],
        )));
        if health {
            self.party_window_changed(socket_id, WindowUpdate::Health);
        }
        if mana {
            self.party_window_changed(socket_id, WindowUpdate::Mana);
        }
    }

    pub fn send_enter_world_tail(&self, socket_id: i32) {
        let Some(object_id) = self.world.player_object_id(socket_id) else {
            return;
        };
        let Some(mailbox) = self.world.mailbox_of(socket_id) else {
            return;
        };
        let _ = mailbox.send(Outbound::Packet(game::system_message(
            game::SYSMSG_WELCOME,
            0,
        )));
        let _ = mailbox.send(Outbound::Packet(game::enter_world_echo([0; 4])));
        let _ = mailbox.send(Outbound::Packet(game::enter_world_state(
            object_id, socket_id,
        )));
        let _ = mailbox.send(Outbound::Packet(game::ex_enter_world([
            0,
            0,
            game::EX_ENTER_WORLD_CONSTANT,
            0,
            0,
            0,
            0,
        ])));
        if !self.world.buffs_of(socket_id).is_empty() {
            self.send_abnormal_status(socket_id);
        }
        if self
            .world
            .vitals_of(socket_id)
            .is_some_and(|vitals| !vitals.alive())
        {
            let _ = mailbox.send(Outbound::Packet(game::die(object_id, true, false)));
        }
        log::info!("socket {socket_id}: enter world sequence sent");
    }

    pub(crate) fn request_newbie_check(&self, socket: i32) {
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
        self.cached.send(
            cached::NewbieCheck {
                actor,
                character: c.char_id,
                account: c.account_id,
                level: self.world.level_of(socket).unwrap_or(c.level),
                newbie: 0,
            }
            .packet(cached::DB_REQUEST_DX),
        );
    }

    pub fn begin_character_visit(&self, socket_id: i32, char_id: i32, peer_ip: IpAddr) {
        let Ok(mut visits) = self.character_visits.lock() else {
            return;
        };
        if let Some(previous) = visits.get(&char_id) {
            if previous.socket_id == socket_id {
                return;
            }
            self.finish_character_visit(char_id, previous);
        }
        if let Ok(mut views) = self.player_views.lock()
            && let Some(player) = self.player_view(socket_id)
        {
            views.enter(socket_id, player);
        }
        self.party_enter(socket_id);
        self.pledge_enter(socket_id);
        self.friends_enter(socket_id);
        let ip = match peer_ip.to_canonical() {
            IpAddr::V4(ip) => ip.octets(),
            IpAddr::V6(_) => [0; 4],
        };
        self.cached
            .send(cached::request_character_login(char_id, ip));
        self.request_newbie_check(socket_id);
        visits.insert(
            char_id,
            CharacterVisit {
                socket_id,
                entered_at: tokio::time::Instant::now(),
                ip,
            },
        );
    }

    pub(crate) fn return_to_character_selection(
        &self,
        socket: i32,
        account: i32,
        character: i32,
    ) -> RestartOutcome {
        let Some(mailbox) = self.world.mailbox_of(socket) else {
            return RestartOutcome::Close;
        };
        if self.world.in_recent_combat(socket) {
            let _ = mailbox.send(Outbound::Packet(game::system_message_with(102, &[])));
            return RestartOutcome::InWorld;
        }
        self.end_character_visit(socket, character);
        self.forget_shop(socket);
        self.forget_trainer(socket);
        self.forget_warehouse(socket);
        self.forget_player_pledge(socket);
        if !self.world.return_to_selection(socket, character) {
            return RestartOutcome::Close;
        }
        let _ = mailbox.send(Outbound::Packet(game::restart_response()));
        if self.request_char_list(account, socket) {
            RestartOutcome::Selection
        } else {
            RestartOutcome::Close
        }
    }

    pub fn end_character_visit(&self, socket_id: i32, char_id: i32) {
        let Ok(mut visits) = self.character_visits.lock() else {
            return;
        };
        if visits
            .get(&char_id)
            .is_some_and(|visit| visit.socket_id == socket_id)
            && let Some(visit) = visits.remove(&char_id)
        {
            self.finish_character_visit(char_id, &visit);
        }
    }

    pub fn save_skill_reuse(&self, socket_id: i32) {
        let Some(char_id) = self.world.selected_char_id(socket_id) else {
            return;
        };
        let seconds = jiff::Timestamp::now().as_second();
        let entries: Vec<_> = self
            .world
            .active_skill_reuse(socket_id, std::time::Instant::now())
            .into_iter()
            .take(cached::MAX_SAVED_SKILL_REUSE)
            .map(|((id, _), left)| {
                (
                    id,
                    (seconds + left.as_secs() as i64).min(i64::from(i32::MAX)) as i32,
                )
            })
            .collect();
        if !entries.is_empty() {
            self.cached
                .send(cached::request_save_skill_reuse(char_id, &entries));
        }
    }

    fn finish_character_visit(&self, char_id: i32, visit: &CharacterVisit) {
        if let Ok(mut views) = self.player_views.lock() {
            views.leave(visit.socket_id);
        }
        self.room_logout(visit.socket_id);
        self.friends_logout(visit.socket_id);
        self.pledge_logout(visit.socket_id, char_id);
        self.cancel_trade(visit.socket_id);
        self.party_logout(visit.socket_id);
        self.save_character(visit.socket_id, "leaving world");
        self.save_skill_reuse(visit.socket_id);
        self.save_abnormals(visit.socket_id);
        let seconds = visit.entered_at.elapsed().as_secs().min(i32::MAX as u64) as i32;
        let now = jiff::Zoned::now();
        let stamp = [
            now.year() as u16,
            now.month() as u16,
            now.weekday().to_sunday_zero_offset() as u16,
            now.day() as u16,
            now.hour() as u16,
            now.minute() as u16,
            now.second() as u16,
            now.millisecond() as u16,
        ];
        self.cached.send(cached::request_character_logout(
            char_id, seconds, seconds, stamp, visit.ip,
        ));
    }

    pub fn request_load_items(&self, char_id: i32, socket_id: i32) -> bool {
        self.cached
            .send(cached::request_load_items(char_id, socket_id))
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

pub const GAME_DAY_MINUTES: i64 = 24 * 60;
pub const GAME_TICKS_PER_MINUTE: i64 = 10;

pub(crate) fn game_time_minutes() -> i32 {
    let seconds = std::time::SystemTime::now()
        .duration_since(std::time::UNIX_EPOCH)
        .map(|d| d.as_secs() as i64)
        .unwrap_or(0);
    ((seconds * GAME_TICKS_PER_MINUTE / 60) % GAME_DAY_MINUTES) as i32
}

struct NpcHost<'a> {
    channel: &'a Channel,
    spawns: &'a aden_script::npcpos::NpcPos,
    categories: &'a HashMap<i64, std::collections::HashSet<i64>>,
    living: &'a aden_game::world::Npc,
    level: i32,
    race: &'a str,
    parameters: &'a HashMap<String, aden_script::nasc::Value>,
}

impl aden_script::nasc::Host for NpcHost<'_> {
    fn private_key(&self) -> i32 {
        self.channel.next_private_key(self.living.spawn_key.0)
    }
    fn boss(&self) -> Option<i32> {
        self.living.private.as_ref().map(|p| p.leader)
    }
    fn creature_field(&self, id: i32, off: i64) -> aden_script::nasc::Value {
        self.channel.npc_creature_field(id, off)
    }
    fn current_maker(&self) -> Option<usize> {
        let i = self.spawns.maker_for(self.living.spawn_key.0)?;
        self.spawns
            .maker(i)
            .filter(|m| !m.class.is_empty())
            .map(|_| i)
    }
    fn named_maker(&self, name: &str) -> Option<usize> {
        self.spawns.named_maker(name)
    }
    fn maker_name(&self, index: usize) -> Option<&str> {
        Some(&self.spawns.maker(index)?.name)
    }
    fn in_category(&self, category: i64, class_id: i64) -> bool {
        self.categories
            .get(&category)
            .is_some_and(|members| members.contains(&class_id))
    }

    fn in_my_territory(&self, actor: &aden_script::nasc::Value) -> bool {
        use aden_script::nasc::Value;
        let position = match actor {
            Value::NpcSharedField(0) => Some([self.living.x, self.living.y, self.living.z]),
            Value::CreatureField(id, 0) if *id == self.living.object_id => {
                Some([self.living.x, self.living.y, self.living.z])
            }
            _ => None,
        };
        self.spawns
            .in_my_territory(self.living.spawn_key.0, position)
    }

    fn current_tick(&self) -> i64 {
        npc_current_tick()
    }

    fn parameter(&self, name: &str) -> Option<&aden_script::nasc::Value> {
        self.parameters.get(name)
    }

    fn npc_home(&self) -> Option<[i32; 3]> {
        let [x, y, z, _] = self.living.home;
        Some([x, y, z])
    }

    fn npc_target(&self) -> Option<i32> {
        self.living.desires.first_attack().map(|(target, _)| target)
    }

    fn npc_shared_field(&self, offset: i64) -> Option<aden_script::nasc::Value> {
        use aden_script::nasc::Value;
        let npc = self.living;
        Some(match offset {
            1932 => Value::Int(i64::from(npc.weight)),
            1644 => Value::Text(
                self.channel
                    .npc_ai(npc)
                    .map_or("", |(name, _)| name)
                    .to_owned(),
            ),
            2252 => Value::Int(i64::from(self.living.db_value)),
            8 => Value::Real(f64::from(npc.x as f32)),
            16 => Value::Real(f64::from(npc.y as f32)),
            24 => Value::Real(f64::from(npc.z as f32)),
            36 => Value::Int(i64::from(npc.object_id)),
            104 => Value::Int(i64::from(npc.alive())),
            188 => Value::Int(
                ["human", "elf", "darkelf", "orc", "dwarf"]
                    .iter()
                    .position(|name| *name == self.race)
                    .map_or(-1, |n| n as i64),
            ),
            392 => Value::Real(f64::from(npc.hp as f32)),
            1092 => Value::Int(i64::from(self.level)),
            1216 => Value::Real(f64::from(npc.max_hp as f32)),
            1928 => Value::Int(i64::from(npc.class_id) + i64::from(game::NPC_TYPE_OFFSET)),
            _ => Value::Int(0),
        })
    }

    fn life_time(&self) -> i64 {
        i64::from(self.living.spawned_at.elapsed().as_millis() as u32 / 1000)
    }

    fn rand(&self, bound: i64) -> i64 {
        npc_rand(bound)
    }
}

#[cfg(unix)]
fn npc_current_milliseconds() -> u32 {
    let mut time = libc::timespec {
        tv_sec: 0,
        tv_nsec: 0,
    };
    #[cfg(target_os = "linux")]
    let clock = libc::CLOCK_BOOTTIME;
    #[cfg(not(target_os = "linux"))]
    let clock = libc::CLOCK_MONOTONIC;
    if unsafe { libc::clock_gettime(clock, &mut time) } != 0 {
        return 0;
    }
    (time.tv_sec as u32)
        .wrapping_mul(1000)
        .wrapping_add((time.tv_nsec / 1_000_000) as u32)
}

#[cfg(windows)]
fn npc_current_milliseconds() -> u32 {
    #[link(name = "kernel32")]
    unsafe extern "system" {
        fn GetTickCount() -> u32;
    }
    unsafe { GetTickCount() }
}

fn npc_current_tick() -> i64 {
    i64::from(npc_current_milliseconds() / 1000)
}

pub(crate) fn npc_rand(bound: i64) -> i64 {
    thread_local! {
        static NPC_RANDOM_STATE: std::cell::Cell<u32> = std::cell::Cell::new(
            std::time::SystemTime::now().duration_since(std::time::UNIX_EPOCH).unwrap_or_default().as_secs() as u32
        );
    }
    NPC_RANDOM_STATE.with(|cell| {
        let mut state = cell.get();
        let value = aden_script::nasc::npc_random(&mut state, bound as i32);
        cell.set(state);
        i64::from(value)
    })
}

struct AiPlayer {
    object_id: i32,
    socket_id: i32,
    inventory: [i32; 4],
    reward_tick: i32,
    newbie: i32,
    player: cached::LoadedCharacter,
    at: [i32; 3],
    quests: cached::QuestData,
    items: Vec<cached::ItemRecord>,
}

struct AiHost<'a> {
    channel: &'a Channel,
    primary: AiPlayer,
    others: std::cell::RefCell<HashMap<i32, Option<AiPlayer>>>,
    npc: NpcHost<'a>,
}

impl AiHost<'_> {
    fn with_player<T>(&self, actor: i64, read: impl FnOnce(&AiPlayer) -> T) -> Option<T> {
        let id = i32::try_from(actor).ok()?;
        if id == self.primary.object_id {
            return Some(read(&self.primary));
        }
        self.others
            .borrow_mut()
            .entry(id)
            .or_insert_with(|| {
                self.channel
                    .world
                    .socket_by_player_object_id(id)
                    .and_then(|socket| self.channel.ai_player(socket))
            })
            .as_ref()
            .map(read)
    }
}

impl aden_script::nasc::Host for AiHost<'_> {
    fn private_key(&self) -> i32 {
        self.npc.private_key()
    }
    fn boss(&self) -> Option<i32> {
        self.npc.boss()
    }
    fn current_maker(&self) -> Option<usize> {
        self.npc.current_maker()
    }
    fn named_maker(&self, name: &str) -> Option<usize> {
        self.npc.named_maker(name)
    }
    fn maker_name(&self, index: usize) -> Option<&str> {
        self.npc.maker_name(index)
    }
    fn in_category(&self, category: i64, class_id: i64) -> bool {
        self.npc.in_category(category, class_id)
    }

    fn in_my_territory(&self, actor: &aden_script::nasc::Value) -> bool {
        let aden_script::nasc::Value::CreatureField(id, 0) = actor else {
            return self.npc.in_my_territory(actor);
        };
        let at = self
            .with_player(i64::from(*id), |p| p.at)
            .or_else(|| self.channel.world.npc(*id).map(|n| [n.x, n.y, n.z]));
        self.npc
            .spawns
            .in_my_territory(self.npc.living.spawn_key.0, at)
    }

    fn current_tick(&self) -> i64 {
        npc_current_tick()
    }

    fn parameter(&self, name: &str) -> Option<&aden_script::nasc::Value> {
        self.npc.parameter(name)
    }

    fn npc_home(&self) -> Option<[i32; 3]> {
        self.npc.npc_home()
    }

    fn npc_target(&self) -> Option<i32> {
        self.npc.npc_target()
    }

    fn npc_shared_field(&self, offset: i64) -> Option<aden_script::nasc::Value> {
        self.npc.npc_shared_field(offset)
    }

    fn life_time(&self) -> i64 {
        self.npc.life_time()
    }

    fn party_for(&self, actor: i64) -> Option<i32> {
        let socket = self
            .channel
            .world
            .socket_by_player_object_id(i32::try_from(actor).ok()?)?;
        Some(self.channel.world.party_of(socket)?.id)
    }

    fn party_size(&self, id: i32) -> Option<usize> {
        Some(self.channel.world.party_by_id(id)?.members.len())
    }
    fn party_member(&self, id: i32, index: i64) -> Option<i32> {
        self.channel
            .world
            .party_by_id(id)?
            .members
            .get(usize::try_from(index).ok()?)
            .copied()
    }
    fn party_leader(&self, id: i32) -> Option<i32> {
        Some(self.channel.world.party_by_id(id)?.leader)
    }

    fn distance_to_target(&self, actor: i64) -> f32 {
        let npc = self.npc.living;
        let Some(at) = self.with_player(actor, |p| p.at).or_else(|| {
            self.channel
                .world
                .npc(i32::try_from(actor).ok()?)
                .map(|n| [n.x, n.y, n.z])
        }) else {
            return 1_000_000.0;
        };
        let [dx, dy, dz] = std::array::from_fn(|axis| {
            f64::from(at[axis]) - f64::from([npc.x, npc.y, npc.z][axis])
        });
        (dx * dx + dy * dy + dz * dz).sqrt() as f32
    }

    fn creature_field(&self, id: i32, offset: i64) -> aden_script::nasc::Value {
        use aden_script::nasc::Value;
        if let Some(value) = self.with_player(i64::from(id), |snapshot| {
            let player = &snapshot.player;
            let value = match offset {
                8 | 16 | 24 => {
                    return Value::Real(f64::from(snapshot.at[(offset / 8 - 1) as usize] as f32));
                }
                36 => snapshot.object_id,
                984 => snapshot.newbie,
                988 => player.char_id,
                100 => 1,
                104 => i32::from(player.hp > 0.0),
                152 => player.subjob_id,
                172 | 176 | 180 | 184 => player.subjob_classes[((offset - 172) / 4) as usize],
                188 => player.race,
                192 => player.class_id,
                200 => return Value::Text(player.char_name.clone()),
                288 => player.sp,
                392 => return Value::Real(f64::from(player.hp as f32)),
                460 => player.pk,
                468 => player.align,
                772 => snapshot.reward_tick,
                792 => player.pledge_id,
                800 => i32::from(self.channel.is_clan_ruler(snapshot.socket_id)),
                1092 => player.level,
                1216 => return Value::Real(f64::from(player.max_hp as f32)),
                1560 => player.builder,
                _ => 0,
            };
            Value::Int(i64::from(value))
        }) {
            return value;
        }
        self.channel.npc_creature_field(id, offset)
    }

    fn have_memo(&self, actor: i64, quest: i64) -> bool {
        self.with_player(actor, |p| {
            p.quests
                .slots
                .iter()
                .any(|slot| i64::from(slot.id) == quest)
        })
        .unwrap_or(false)
    }
    fn quest_flag(&self, actor: i64, quest: i64) -> i64 {
        i64::from(
            self.with_player(actor, |p| p.quests.flag(quest))
                .unwrap_or(false),
        )
    }
    fn memo_state(&self, actor: i64, quest: i64, index: i64) -> i64 {
        self.with_player(actor, |p| {
            p.quests
                .slots
                .iter()
                .find(|slot| i64::from(slot.id) == quest)
                .map_or(-1, |slot| match index {
                    0 => i64::from(slot.state),
                    1 => i64::from(slot.extended_state),
                    _ => -1,
                })
        })
        .unwrap_or(-1)
    }

    fn rand(&self, bound: i64) -> i64 {
        npc_rand(bound)
    }

    fn inventory_info(&self, actor: i64, selector: i64) -> i64 {
        self.with_player(actor, |p| {
            p.inventory
                .get(selector as usize)
                .map_or(-1, |n| i64::from(*n))
        })
        .unwrap_or_default()
    }

    fn memo_count(&self, actor: i64) -> i64 {
        self.with_player(actor, |p| {
            p.quests.slots.iter().filter(|s| s.id > 0).count() as i64
        })
        .unwrap_or_default()
    }

    fn own_item_count(&self, actor: i64, item: i64, enchant: Option<i64>) -> i64 {
        let stacked = self
            .channel
            .creation
            .items
            .of_type(item as i32)
            .is_some_and(|row| row.stacks());
        self.with_player(actor, |p| {
            p.items
                .iter()
                .filter(|record| {
                    i64::from(record.item_type) == item
                        && enchant.is_none_or(|n| n < 0 || n == i64::from(record.enchant))
                })
                .map(|record| if stacked { i64::from(record.amount) } else { 1 })
                .sum()
        })
        .unwrap_or_default()
    }

    fn class_id(&self) -> i64 {
        i64::from(self.primary.player.class_id)
    }

    fn level(&self) -> i64 {
        i64::from(self.primary.player.level)
    }
}

#[cfg(test)]
mod movement_tests {
    use super::*;
    use aden_proto::wire::Writer;
    use tokio::sync::mpsc;

    type Receiver = mpsc::UnboundedReceiver<Outbound>;

    fn neighbors() -> (Arc<Channel>, Receiver, Receiver, Receiver) {
        let world = Arc::new(World::new());
        let channel = Arc::new(Channel {
            world: world.clone(),
            auth: Link::test_link(false).0,
            cached: Link::test_link(false).0,
            npc_database: Default::default(),
            max_players: 3,
            party_exp_rate: 1.0,
            spoil_rate: 1.0,
            pickups: Mutex::default(),
            creation: Creation::default(),
            name_charset_code: 0,
            initial_inventories: Mutex::default(),
            shops: Default::default(),
            trainers: Default::default(),
            pledges: Default::default(),
            warehouses: Default::default(),
            trades: Default::default(),
            character_visits: Mutex::default(),
            player_views: Mutex::default(),
            friends: Mutex::default(),
            rooms: Mutex::default(),
            command_channels: Mutex::default(),
        });
        let mut block = Writer::new();
        block.write_s("actor");
        block.write_d(42);
        block.write_s("account");
        for _ in 0..11 {
            block.write_d(0);
        }
        for _ in 0..2 {
            block.write_f(0.0);
        }
        for _ in 0..42 {
            block.write_d(0);
        }
        for _ in 0..2 {
            block.write_f(0.0);
        }
        let actor_block = block.into_bytes();
        let (a, actor) = mpsc::unbounded_channel();
        let (b, nearby) = mpsc::unbounded_channel();
        let (c, distant) = mpsc::unbounded_channel();
        for (socket, id, mailbox, x) in [(1, 42, a, 0), (2, 43, b, 100), (3, 44, c, 8192)] {
            world.open_socket(socket, mailbox);
            world.remember_selected(socket, id, actor_block.clone());
            world.seed_vitals(
                socket,
                aden_game::world::Vitals {
                    hp: 100.,
                    max_hp: 100.,
                    ..Default::default()
                },
            );
            world.set_position(socket, [x, 100, 0], 0);
        }
        (channel, actor, nearby, distant)
    }

    fn take(receiver: &mut Receiver) -> Vec<u8> {
        match receiver.try_recv().unwrap() {
            Outbound::Packet(body) => body,
            other => panic!("{other:?}"),
        }
    }
    fn drain(receiver: &mut Receiver) -> Vec<u8> {
        let mut ops = Vec::new();
        while let Ok(Outbound::Packet(body)) = receiver.try_recv() {
            ops.push(body[0]);
        }
        ops
    }

    fn group_for_test(channel: &Channel, sockets: &[i32], mode: i32) -> Vec<i32> {
        let actors: Vec<_> = sockets
            .iter()
            .map(|socket| channel.world.player_object_id(*socket).unwrap())
            .collect();
        let mut groups = channel.world.parties();
        for &actor in &actors {
            groups.register(actor, format!("Actor{actor}"));
        }
        for &actor in &actors[1..] {
            groups.invite(actors[0], actor, mode).unwrap();
            groups.answer(actor, true).unwrap().party.unwrap();
        }
        actors
    }

    fn reward_npc() -> aden_game::world::Npc {
        aden_game::world::Npc {
            spawn_key: (0, 0),
            spawned_at: tokio::time::Instant::now(),
            object_id: 444,
            class_id: 1,
            name: "monster".into(),
            x: 0,
            y: 100,
            z: 0,
            heading: 0,
            hp: 0.,
            max_hp: 100.,
            mp: 0.,
            max_mp: 0.,
            private: None,
            weight: 0,
            created_reply: 0,
            db_value: 0,
            corpse_time: 5,
            respawn: 30,
            desires: Default::default(),
            home: [0; 4],
            running: false,
        }
    }

    #[test]
    fn character_restart_waits_for_a_new_list_and_keeps_the_socket_for_reselection() {
        let (mut channel, mut first, mut second, _) = neighbors();
        let (link, mut cache) = Link::test_link(true);
        Arc::get_mut(&mut channel).unwrap().cached = link;
        let world = &channel.world;
        world.record_combat(2);
        assert_eq!(
            channel.return_to_character_selection(2, 7, 43),
            RestartOutcome::InWorld
        );
        assert_eq!(take(&mut second), game::system_message_with(102, &[]));
        assert_eq!(world.selected_char_id(2), Some(43));
        assert!(cache.try_recv().is_err());
        let old = world.player_object_id(1).unwrap();
        let generation = world.living_generation(1).unwrap();
        let block = world.selected_block(1).unwrap();
        world.remember_char_ids(1, vec![42]);
        world.set_target(1, 123);
        assert_eq!(
            channel.return_to_character_selection(1, 7, 42),
            RestartOutcome::Selection
        );
        let mut reply = Writer::new();
        reply.write_c(0x5f);
        reply.write_d(1);
        reply.write_s("ok merong~ khaha");
        assert_eq!(take(&mut first), reply.into_bytes());
        assert_eq!(cache.try_recv().unwrap(), cached::request_load_char(7, 1));
        assert_eq!(world.char_id_at(1, 0), None);
        assert!(!world.take_char_list_delivery(1));
        assert_eq!(world.socket_by_player_object_id(old), None);
        assert_eq!(world.vitals_of(1), None);
        world.remember_char_ids(1, vec![42, 43]);
        assert!(world.take_char_list_delivery(1));
        assert!(!world.take_char_list_delivery(1));
        assert_eq!(world.char_id_at(1, 0), Some(42));
        assert_ne!(world.remember_selected(1, 42, block).unwrap(), old);
        world.seed_vitals(
            1,
            aden_game::world::Vitals {
                hp: 1.,
                max_hp: 1.,
                ..Default::default()
            },
        );
        assert_ne!(world.living_generation(1).unwrap(), generation);
        assert_eq!(world.target_of(1), 0);
    }

    #[test]
    fn chat_routes_local_region_and_tell_to_the_c4_recipients() {
        let (channel, mut own, mut near, mut far) = neighbors();
        let source = channel.world.player_object_id(1).unwrap();
        let target = channel.world.player_object_id(2).unwrap();
        channel.world.parties().register(source, "actor".into());
        channel.world.parties().register(target, "Maria".into());
        let say = |kind, text: &str, target: &str| {
            channel.say(
                1,
                &game::SayRequest {
                    text: text.into(),
                    kind,
                    target: target.into(),
                },
            )
        };
        let text = "á".repeat(254) + "🐉";
        say(game::SAY_ALL, &text, "");
        let local = game::say(source, game::SAY_ALL, "actor", &"á".repeat(254));
        assert_eq!(take(&mut own), local);
        assert_eq!(take(&mut near), local);
        assert!(drain(&mut far).is_empty());
        for kind in [game::SAY_TRADE, game::SAY_SHOUT] {
            say(kind, "Aden", "");
            let packet = game::say(source, kind, "actor", "Aden");
            assert_eq!(take(&mut own), packet);
            assert_eq!(take(&mut near), packet);
            assert_eq!(take(&mut far), packet);
        }
        say(game::SAY_TELL, "Oi", "maria");
        assert_eq!(
            take(&mut near),
            game::say(source, game::SAY_TELL, "actor", "Oi")
        );
        assert_eq!(
            take(&mut own),
            game::say(source, game::SAY_TELL, "->Maria", "Oi")
        );
        assert!(drain(&mut far).is_empty());
        say(game::SAY_TELL, "Oi", "Offline");
        assert_eq!(take(&mut own), game::system_message_with(145, &[]));
    }

    #[tokio::test(start_paused = true)]
    #[ignore = "requires ADEN_SCRIPT_DIR"]
    async fn enchanted_equipment_replaces_unarmored_slots_and_applies_c4_combat_passives() {
        use aden_script::itemdata::*;
        let script = std::path::PathBuf::from(std::env::var_os("ADEN_SCRIPT_DIR").unwrap());
        let (mut channel, _, _, _) = neighbors();
        Arc::get_mut(&mut channel).unwrap().creation = Creation::load(&script).unwrap();
        let mut c =
            cached::read_loaded_character(&channel.world.selected_block(1).unwrap()).unwrap();
        c.class_id = 0;
        c.equip = [0; 16];
        c.equip_type = [0; 16];
        let bare = channel.player_attributes(1, &c);
        assert_eq!(bare.org.p_defend, 80);
        assert_eq!(bare.org.m_defend, 41);
        let mut records = Vec::new();
        for (slot, name, enchant) in [
            (SLOT_CHEST, "full_plate_armor", 4),
            (SLOT_RIGHT_FINGER, "elven_ring", 4),
            (SLOT_RIGHT_HAND, "crystallized_ice_bow", 4),
        ] {
            let item = channel.creation.items.get(name).unwrap();
            c.equip[slot] = 1000 + slot as i32;
            c.equip_type[slot] = item.item_type;
            records.push(cached::ItemRecord {
                item_id: c.equip[slot],
                item_type: item.item_type,
                amount: 1,
                enchant,
                ..Default::default()
            });
        }
        c.equip[SLOT_BOTH_HAND] = c.equip[SLOT_RIGHT_HAND];
        c.equip_type[SLOT_BOTH_HAND] = c.equip_type[SLOT_RIGHT_HAND];
        channel.world.remember_items(1, records.clone());
        let gear = channel.player_attributes(1, &c);
        assert_eq!(gear.org.p_defend, 80 - 31 - 18 + 239 + 6);
        assert_eq!(gear.org.m_defend, 41 - 5 + 22 + 6);
        assert_eq!(gear.org.p_attack, 220 + 30);
        assert_eq!(gear.org.m_attack, 61 + 15);
        for slot in [SLOT_BOTH_HAND, SLOT_RIGHT_HAND] {
            c.equip[slot] = 0;
            c.equip_type[slot] = 0;
        }
        let shield = channel.creation.items.get("kite_shield").unwrap();
        c.equip[SLOT_LEFT_HAND] = 2400;
        c.equip_type[SLOT_LEFT_HAND] = shield.item_type;
        records.push(cached::ItemRecord {
            item_id: 2400,
            item_type: shield.item_type,
            enchant: 4,
            amount: 1,
            ..Default::default()
        });
        channel.world.remember_items(1, records);
        channel.world.remember_skills(
            1,
            [153, 193, 316]
                .map(|skill_id| cached::SkillRecord {
                    skill_id,
                    skill_lev: 1,
                    to_end_time: 0,
                })
                .to_vec(),
        );
        let stats = channel.player_attributes(1, &c).compute();
        assert_eq!(stats.shield_defend, 148.0);
        assert_eq!(stats.shield_rate, 20.0 * stats.dexterity_bonus * 1.5);
        assert!(stats.melee.shield_all_angles);
        assert_eq!(stats.melee.critical_damage.diff, 32.0);
        let from_behind =
            combat::StrikeChances::for_combatants([0, 0, 0], [100, 0, 0], 0, &stats, &stats);
        assert_eq!(from_behind.shield, stats.shield_rate);
    }

    #[tokio::test(start_paused = true)]
    #[ignore = "requires ADEN_SCRIPT_DIR"]
    async fn regeneration_uses_the_c4_body_level_motion_and_live_vitals() {
        use aden_game::movement::{MoveType, Posture};
        use aden_game::world::Vitals;
        let script = std::path::PathBuf::from(std::env::var_os("ADEN_SCRIPT_DIR").unwrap());
        let (mut channel, mut client, _, _) = neighbors();
        Arc::get_mut(&mut channel).unwrap().creation = Creation::load(&script).unwrap();
        let salamander = channel.creation.npcs.get("salamander").unwrap();
        let salamander_stats = channel.creation.npc_combat(salamander);
        assert!((salamander_stats.p_defend - 78.0 * 1.06).abs() < 1e-9);
        assert!((salamander_stats.m_defend - 57.0 * 1.11 * 1.06).abs() < 1e-9);
        let lienrik = channel.creation.npcs.get("lienrik_lad_a").unwrap();
        assert!(
            (channel.creation.npc_combat(lienrik).m_defend - 114.0 * 1.11 * 1.29 * 1.25).abs()
                < 1e-9
        );
        let defence = channel.creation.npc_elements(salamander).defence;
        let fire = channel.creation.attribute_id("attr_fire");
        let water = channel.creation.attribute_id("attr_water");
        assert_eq!(aden_game::magic::attribute_factor(&defence, &[], fire), 0.5);
        assert_eq!(
            aden_game::magic::attribute_factor(&defence, &[], water),
            1.15
        );
        assert_eq!(
            aden_game::magic::attribute_factor(&defence, &[fire], water),
            0.575
        );
        let world = &channel.world;
        let mut character =
            cached::read_loaded_character(&world.selected_block(1).unwrap()).unwrap();
        let mastery = channel.creation.skills.at(217, 1).unwrap();
        assert_eq!(mastery.effects[0].args, ["sword;blunt", "1.5", "diff"]);
        world.set_level(1, 1);
        assert_eq!(
            channel.player_weapon_type(&character),
            aden_script::itemdata::WEAPON_FIST
        );
        let mut cases = Vec::new();
        for (name, gain) in [("small_sword", 1.5), ("club", 1.5), ("dagger", 0.)] {
            character.equip_type[aden_script::itemdata::SLOT_RIGHT_HAND] =
                channel.creation.items.get(name).unwrap().item_type;
            let atk = channel
                .player_attributes(1, &character)
                .modifiers
                .p_attack
                .diff;
            cases.push((character.clone(), atk + gain));
        }
        world.remember_skills(
            1,
            vec![cached::SkillRecord {
                skill_id: 217,
                skill_lev: 1,
                to_end_time: 0,
            }],
        );
        for (character, expected) in cases {
            assert_eq!(
                channel
                    .player_attributes(1, &character)
                    .modifiers
                    .p_attack
                    .diff,
                expected
            );
        }
        world.set_level(1, 20);
        let character = cached::read_loaded_character(&world.selected_block(1).unwrap()).unwrap();
        let mut equipped = character.equip_type;
        use aden_script::itemdata::{SLOT_CHEST, SLOT_LEGS};
        equipped[SLOT_CHEST] = channel
            .creation
            .items
            .get("leather_shirt")
            .unwrap()
            .item_type;
        assert_eq!(channel.creation.armor_type_of(&equipped), 0);
        equipped[SLOT_LEGS] = channel
            .creation
            .items
            .get("leather_pants")
            .unwrap()
            .item_type;
        assert_eq!(channel.creation.armor_type_of(&equipped), 1);
        equipped[SLOT_CHEST] = 396;
        equipped[SLOT_LEGS] = 0;
        assert_eq!(channel.creation.armor_type_of(&equipped), 1);
        assert_eq!(channel.player_attributes(1, &character).max_grade, 1);
        let base_speed = channel.speed_of(1);
        let wind_walk = channel.creation.skills.at(1204, 1).unwrap();
        let buff =
            aden_game::buff::Active::from_skill(wind_walk, 60, true, std::time::Instant::now())
                .unwrap();
        assert!(world.apply_buff(1, buff));
        assert_eq!(channel.speed_of(1), base_speed + 20.0);
        let hp_skill = channel.creation.skills.at(1045, 1).unwrap();
        let hp_buff =
            aden_game::buff::Active::from_skill(hp_skill, 60, true, std::time::Instant::now())
                .unwrap();
        let [base_hp, base_mp, _] = channel.player_vital_limits(1, &character);
        let base_hp = base_hp.unwrap();
        world.seed_vitals(
            1,
            Vitals {
                hp: base_hp,
                max_hp: base_hp,
                mp: 0.,
                max_mp: base_mp.unwrap(),
                ..Default::default()
            },
        );
        assert!(world.apply_buff(1, hp_buff));
        channel.refresh_vital_limits(1);
        let blessed = world.vitals_of(1).unwrap();
        assert!((blessed.max_hp - base_hp * 1.1).abs() < 1e-9);
        assert_eq!(blessed.hp, base_hp);
        assert_eq!(blessed.mp, 0.);
        world.change_vitals(1, base_hp, 0., 0.);
        world.expire_buffs(
            1,
            world.player_object_id(1).unwrap(),
            std::time::Instant::now() + Duration::from_secs(61),
        );
        channel.refresh_vital_limits(1);
        assert_eq!(world.vitals_of(1).unwrap().hp, base_hp);
        let params = &channel.creation.params;
        assert_eq!(params.regen_move_mode_bonus, [1.5, 1.1, 1.0, 0.7]);
        assert_eq!(params.regen_of("Fighter", 0, 10), Some((2.0, 0.9)));
        assert_eq!(params.regen_of("Fighter", 1, 11), Some((2.5, 1.2)));
        let world = &channel.world;
        world.set_level(1, 11);
        let c = cached::read_loaded_character(&world.selected_block(1).unwrap()).unwrap();
        let bonus = channel.player_attributes(1, &c).bonus;
        let start = Vitals {
            hp: 5.0,
            mp: 5.0,
            cp: 5.0,
            max_hp: 100.0,
            max_mp: 100.0,
            max_cp: 100.0,
        };
        for (mode, factor) in [(1, 1.1), (3, 0.7), (2, 1.0), (0, 1.5)] {
            world.seed_vitals(1, start);
            if mode == 3 {
                world.set_motion(1, [250, 100, 0], Duration::from_secs(3));
            } else if mode == 2 {
                world.set_move_type(1, MoveType::Walk);
            } else if mode == 0 {
                world.request_posture(1, Posture::Sitting);
            }
            assert_eq!(world.regen_mode(1), Some(mode));
            channel.regenerate_player(1);
            let v = world.vitals_of(1).unwrap();
            let want_hp = 5.0 + (bonus.level * bonus.constitution * 2.5 * factor).max(1.);
            let want_mp = 5.0 + (bonus.level * bonus.mentality * 1.2 * factor).max(1.);
            assert!((v.hp - want_hp).abs() < 1e-9);
            assert!((v.mp - want_mp).abs() < 1e-9);
            assert!((v.cp - want_hp).abs() < 1e-9);
            assert_eq!(take(&mut client)[0], game::S_STATUS_UPDATE);
        }
        world.seed_vitals(1, Vitals { hp: 0., ..start });
        channel.regenerate_player(1);
        assert_eq!(world.vitals_of(1).unwrap().hp, 0.);
        world.seed_vitals(
            1,
            Vitals {
                hp: 99.9,
                mp: 99.9,
                cp: 99.9,
                ..start
            },
        );
        channel.regenerate_player(1);
        let v = world.vitals_of(1).unwrap();
        assert_eq!([v.hp, v.mp, v.cp], [100.; 3]);
        channel.regenerate_player(1);
        assert_eq!(drain(&mut client), [game::S_STATUS_UPDATE]);
    }

    #[test]
    fn spoil_festival_reserves_the_last_target_and_checks_the_full_radius() {
        let (mut channel, _, _, _) = neighbors();
        Arc::get_mut(&mut channel)
            .unwrap()
            .creation
            .npcs
            .by_name
            .insert(
                "monster".into(),
                aden_script::npcdata::Npc {
                    can_be_attacked: true,
                    ..Default::default()
                },
            );
        let spawn = |key, x, z, hp, name: &str| {
            let mut npc = reward_npc();
            npc.spawn_key = (key, 0);
            npc.name = name.into();
            npc.x = x;
            npc.z = z;
            npc.hp = hp;
            channel.world.spawn_npc(npc).unwrap().object_id
        };
        let selected = spawn(0, 0, 0, 10., "monster");
        let a = spawn(1, 0, 200, 10., "monster");
        let b = spawn(2, 120, 160, 10., "monster");
        spawn(3, 121, 160, 10., "monster");
        spawn(4, 0, 0, 0., "monster");
        spawn(5, 0, 0, 10., "civilian");
        let mut skill = aden_script::Skill {
            affect_scope: "range".into(),
            affect_range: 200,
            affect_limit: [2, 1],
            ..Default::default()
        };
        let limited = channel.spoil_targets(selected, &skill, 0);
        assert_eq!(limited.len(), 2);
        assert_eq!(limited[1], selected);
        assert!([a, b].contains(&limited[0]));
        let mut all = channel.spoil_targets(selected, &skill, 32767);
        assert_eq!(all.pop(), Some(selected));
        all.sort_unstable();
        let mut expected = vec![a, b];
        expected.sort_unstable();
        assert_eq!(all, expected);
        skill.affect_limit = [0, 0];
        assert_eq!(channel.spoil_targets(selected, &skill, 0).len(), 3);
    }

    #[tokio::test(start_paused = true)]
    async fn consuming_a_late_corpse_returns_the_native_deadline_message() {
        let (channel, _, _, _) = neighbors();
        let mut npc = reward_npc();
        npc.hp = 1.;
        let id = channel.world.spawn_npc(npc).unwrap().object_id;
        channel.world.damage_npc(id, 1.).unwrap();
        let decay = *channel.world.corpse_decay(id).unwrap().borrow();
        let tick = Duration::from_millis(aden_game::world::CREATURE_TICK_MS);
        tokio::time::advance((decay - tick * 4).duration_since(tokio::time::Instant::now())).await;
        assert_eq!(channel.world.reserve_corpse(id), Ok(()));
        channel.world.release_corpse(id);
        tokio::time::advance(tick).await;
        assert_eq!(channel.world.reserve_corpse(id), Err(Some(1247)));
    }

    #[tokio::test(start_paused = true)]
    async fn command_channel_invites_a_party_and_routes_commands_and_its_roster() {
        use aden_proto::gs::{Field, assemble};
        use aden_proto::pledge::{self, Pledge};
        let (ch, mut a, mut b, mut c) = neighbors();
        let (tx, mut d) = mpsc::unbounded_channel();
        ch.world.open_socket(4, tx);
        ch.world
            .remember_selected(4, 45, ch.world.selected_block(3).unwrap());
        let names = ["Alice", "Borin", "Cerin", "Daril"];
        let ids: Vec<_> = (1..=4)
            .map(|socket| ch.world.player_object_id(socket).unwrap())
            .collect();
        let mut clan = Pledge {
            name: "Aden".into(),
            id: 501,
            ruler: 42,
            ruler_name: "Alice".into(),
            ..Pledge::default()
        };
        for (socket, name) in names.iter().enumerate() {
            let socket = socket as i32 + 1;
            select_clan_player(
                &ch,
                socket,
                41 + socket,
                if socket == 1 { 501 } else { 0 },
                0,
            );
            let mut block = ch.world.selected_block(socket).unwrap();
            let mut w = Writer::new();
            w.write_s(name);
            block[..12].copy_from_slice(&w.into_bytes());
            ch.world.remember_selected(socket, 41 + socket, block);
            ch.party_enter(socket);
        }
        {
            let mut known = ch.world.parties();
            for (from, to) in [(ids[0], ids[1]), (ids[2], ids[3])] {
                known.invite(from, to, 0).unwrap();
                known.answer(to, true).unwrap();
            }
        }
        ch.loaded_pledge(&clan.packet());
        let invite = assemble(&[Field::C(0xd0), Field::H(13), Field::Wide("Daril")]);
        let answer = |i| assemble(&[Field::C(0xd0), Field::H(14), Field::D(i)]);
        let action = |i| assemble(&[Field::C(0xaa), Field::D(i)]);
        ch.command_request(1, &invite);
        assert_eq!(take(&mut a), game::system_message_with(0x639, &[]));
        clan.properties[pledge::LEVEL] = 5;
        ch.loaded_pledge(&clan.packet());
        let ask = assemble(&[Field::C(0xfe), Field::H(0x27), Field::Wide("Alice")]);
        ch.command_request(1, &invite);
        assert_eq!(take(&mut c), ask);
        assert!(d.try_recv().is_err());
        ch.command_request(1, &invite);
        assert_eq!(take(&mut a), game::system_message_with(164, &[]));
        ch.command_request(3, &answer(0));
        assert_eq!(
            take(&mut a),
            game::system_message_with(0x690, &[game::SysParam::Text("Cerin")])
        );
        ch.command_request(3, &answer(1));
        assert_eq!(take(&mut c), game::system_message_with(0x637, &[]));
        ch.command_request(1, &invite);
        assert_eq!(take(&mut c), ask);
        ch.command_request(3, &answer(1));
        for rx in [&mut a, &mut b, &mut c, &mut d] {
            assert_eq!(take(rx), [0xfe, 0x25, 0]);
        }
        assert_eq!(take(&mut a), game::system_message_with(0x62c, &[]));
        for rx in [&mut c, &mut d] {
            assert_eq!(take(rx), game::system_message_with(0x62e, &[]));
        }
        ch.command_request(4, &action(97));
        assert_eq!(
            take(&mut d),
            assemble(&[
                Field::C(0xfe),
                Field::H(0x30),
                Field::Wide("Alice"),
                Field::D(4),
                Field::D(2),
                Field::Wide("Alice"),
                Field::D(2),
                Field::Wide("Cerin"),
                Field::D(2)
            ])
        );
        for (socket, kind) in [(1, 15), (3, 16)] {
            ch.say(
                socket,
                &game::SayRequest {
                    text: "Aden".into(),
                    kind,
                    target: String::new(),
                },
            );
            let expected = game::say(
                ids[socket as usize - 1],
                kind,
                names[socket as usize - 1],
                "Aden",
            );
            assert_eq!(take(&mut a), expected);
            assert_eq!(take(&mut c), expected);
            if kind == 15 {
                assert_eq!(take(&mut b), expected);
                assert_eq!(take(&mut d), expected);
            } else {
                assert!(b.try_recv().is_err());
                assert!(d.try_recv().is_err());
            }
        }
        ch.command_request(3, &action(96));
        for rx in [&mut c, &mut d] {
            assert_eq!(take(rx), [0xfe, 0x26, 0]);
            assert_eq!(take(rx), game::system_message_with(0x632, &[]));
        }
        assert_eq!(
            take(&mut a),
            game::system_message_with(0x633, &[game::SysParam::Text("Cerin")])
        );
        for rx in [&mut a, &mut b] {
            assert_eq!(take(rx), [0xfe, 0x26, 0]);
            assert_eq!(take(rx), game::system_message_with(0x62d, &[]));
        }
        ch.command_request(1, &action(97));
        assert!(a.try_recv().is_err());
        ch.command_request(1, &invite);
        assert_eq!(take(&mut c), ask);
        tokio::task::yield_now().await;
        tokio::time::advance(Duration::from_secs(60)).await;
        tokio::task::yield_now().await;
        ch.command_request(3, &answer(1));
        assert_eq!(take(&mut c), game::system_message_with(0x637, &[]));
        ch.command_request(1, &invite);
        assert_eq!(take(&mut c), ask);
        ch.command_request(3, &answer(1));
        for rx in [&mut a, &mut b, &mut c, &mut d] {
            drain(rx);
        }
        ch.party_request(
            1,
            &assemble(&[Field::C(0xd0), Field::H(4), Field::Wide("Borin")]),
        );
        let transfer = game::system_message_with(0x635, &[game::SysParam::Text("Borin")]);
        assert_eq!(take(&mut c), transfer);
        assert_eq!(take(&mut d), transfer);
        drain(&mut a);
        drain(&mut b);
        let oust = assemble(&[Field::C(0xd0), Field::H(15), Field::Wide("Daril")]);
        ch.command_request(1, &oust);
        assert_eq!(take(&mut a), game::system_message_with(0x692, &[]));
        assert!(c.try_recv().is_err());
        ch.command_request(2, &oust);
        for rx in [&mut c, &mut d] {
            assert_eq!(take(rx), [0xfe, 0x26, 0]);
            assert_eq!(take(rx), game::system_message_with(0x62f, &[]));
        }
        assert_eq!(
            take(&mut b),
            game::system_message_with(0x630, &[game::SysParam::Text("Cerin")])
        );
        for rx in [&mut a, &mut b] {
            assert_eq!(take(rx), [0xfe, 0x26, 0]);
            assert_eq!(take(rx), game::system_message_with(0x62d, &[]));
        }
        ch.party_request(
            2,
            &assemble(&[Field::C(0xd0), Field::H(4), Field::Wide("Alice")]),
        );
        drain(&mut a);
        drain(&mut b);
        ch.command_request(1, &invite);
        assert_eq!(take(&mut c), ask);
        ch.command_request(3, &answer(1));
        for rx in [&mut a, &mut b, &mut c, &mut d] {
            drain(rx);
        }
        ch.party_logout(4);
        assert_eq!(take(&mut c), [0xfe, 0x26, 0]);
        assert_eq!(take(&mut c), game::system_message_with(0x632, &[]));
        assert_eq!(
            take(&mut a),
            game::system_message_with(0x633, &[game::SysParam::Text("Cerin")])
        );
        for rx in [&mut a, &mut b] {
            assert_eq!(take(rx), [0xfe, 0x26, 0]);
            assert_eq!(take(rx), game::system_message_with(0x62d, &[]));
        }
    }

    #[tokio::test(start_paused = true)]
    async fn party_matching_creates_filters_joins_talks_ousts_and_dismisses_rooms() {
        use aden_proto::gs::{Field, Fields, assemble};
        let (ch, mut alice, mut borin, _) = neighbors();
        let a = ch.world.player_object_id(1).unwrap();
        let b = ch.world.player_object_id(2).unwrap();
        for (socket, name) in [(1, "Alice"), (2, "Borin")] {
            let mut block = ch.world.selected_block(socket).unwrap();
            for (pair, unit) in block[..10].chunks_exact_mut(2).zip(name.encode_utf16()) {
                pair.copy_from_slice(&unit.to_le_bytes());
            }
            ch.world.remember_selected(socket, 41 + socket, block);
            ch.world.set_level(socket, 10);
            ch.party_enter(socket);
        }
        let room = |id, max, min, upper, title: &str| {
            assemble(&[
                Field::C(0x70),
                Field::D(id),
                Field::D(max),
                Field::D(min),
                Field::D(upper),
                Field::D(2),
                Field::Wide(title),
            ])
        };
        let list = |page, loc, level| {
            assemble(&[
                Field::C(0x6f),
                Field::D(page),
                Field::D(loc),
                Field::D(level),
            ])
        };
        let enter = |id| assemble(&[Field::C(0x71), Field::D(id), Field::D(-1)]);
        let ex = |op, id| assemble(&[Field::C(0xd0), Field::H(op), Field::D(id)]);
        ch.room_request(1, &room(0, 20, 0, 90, "Aden"));
        assert_eq!(
            take(&mut alice),
            assemble(&[
                Field::C(0x97),
                Field::D(1),
                Field::D(12),
                Field::D(1),
                Field::D(78),
                Field::D(2),
                Field::D(0),
                Field::Wide("Aden")
            ])
        );
        let roster = take(&mut alice);
        assert_eq!(&roster[..3], &[0xfe, 0xe, 0]);
        let mut f = Fields::after_opcode(&roster[2..]);
        assert_eq!((f.d().unwrap(), f.d().unwrap(), f.d().unwrap()), (1, 1, a));
        assert_eq!(take(&mut alice), game::system_message_with(1388, &[]));
        ch.room_request(2, &list(1, 13, 1));
        assert!(borin.try_recv().is_err());
        tokio::time::advance(Duration::from_secs(1)).await;
        ch.room_request(2, &list(1, 13, 1));
        assert_eq!(
            take(&mut borin),
            assemble(&[Field::C(0x96), Field::D(1), Field::D(0)])
        );
        tokio::time::advance(Duration::from_secs(1)).await;
        ch.room_request(2, &list(1, -1, 1));
        assert_eq!(
            take(&mut borin),
            assemble(&[
                Field::C(0x96),
                Field::D(1),
                Field::D(1),
                Field::D(1),
                Field::Wide("Aden"),
                Field::D(0),
                Field::D(1),
                Field::D(78),
                Field::D(1),
                Field::D(12),
                Field::Wide("Alice")
            ])
        );
        ch.room_request(2, &enter(1));
        assert!(borin.try_recv().is_err());
        tokio::time::advance(Duration::from_secs(3)).await;
        ch.room_request(2, &enter(1));
        assert_eq!(drain(&mut borin), [0x97, 0xfe]);
        assert_eq!(&take(&mut alice)[..7], &[0xfe, 0x10, 0, 0, 0, 0, 0]);
        ch.send_room_chat(b, game::say(b, 14, "Borin", "Hello"));
        assert_eq!(take(&mut alice), game::say(b, 14, "Borin", "Hello"));
        assert_eq!(take(&mut borin), game::say(b, 14, "Borin", "Hello"));
        ch.room_request(2, &ex(2, 0));
        assert!(alice.try_recv().is_err());
        ch.room_request(1, &room(1, 4, 1, 20, "Revised"));
        assert_eq!(drain(&mut borin), [0x97, 0x64]);
        assert_eq!(drain(&mut alice), [0x97, 0x64]);
        tokio::time::advance(Duration::from_secs(1)).await;
        ch.room_request(1, &ex(1, b));
        assert_eq!(&take(&mut alice)[..7], &[0xfe, 0x10, 0, 2, 0, 0, 0]);
        assert_eq!(take(&mut borin), [0xfe, 0xf, 0]);
        assert_eq!(take(&mut borin), game::system_message_with(1393, &[]));
        assert_eq!(take(&mut borin)[0], 0x96);
        ch.room_request(2, &enter(1));
        assert!(borin.try_recv().is_err());
        tokio::time::advance(Duration::from_secs(3)).await;
        ch.room_request(2, &enter(0));
        assert_eq!(drain(&mut borin), [0x97, 0xfe]);
        drain(&mut alice);
        tokio::time::advance(Duration::from_secs(1)).await;
        ch.room_request(2, &ex(3, 0));
        assert_eq!(take(&mut borin), [0xfe, 0xf, 0]);
        assert_eq!(take(&mut borin), game::system_message_with(1391, &[]));
        assert_eq!(take(&mut borin)[0], 0x96);
        drain(&mut alice);
        ch.room_logout(1);
        assert_eq!(take(&mut alice), [0xfe, 0xf, 0]);
        assert_eq!(take(&mut alice), game::system_message_with(1395, &[]));
        tokio::time::advance(Duration::from_secs(1)).await;
        ch.room_request(2, &list(1, -1, 1));
        assert_eq!(
            take(&mut borin),
            assemble(&[Field::C(0x96), Field::D(1), Field::D(0)])
        );
    }

    #[tokio::test(start_paused = true)]
    async fn party_matching_displays_party_roles_and_restores_waiters_when_the_pair_breaks_up() {
        use aden_proto::gs::{Field, Fields, assemble};
        let (ch, mut alice, mut borin, mut cerin) = neighbors();
        for (socket, name) in [(1, "Alice"), (2, "Borin"), (3, "Cerin")] {
            let mut block = ch.world.selected_block(socket).unwrap();
            for (pair, unit) in block[..10].chunks_exact_mut(2).zip(name.encode_utf16()) {
                pair.copy_from_slice(&unit.to_le_bytes());
            }
            ch.world.remember_selected(socket, 41 + socket, block);
            ch.world.set_level(socket, 10);
            ch.party_enter(socket);
        }
        let a = ch.world.player_object_id(1).unwrap();
        let b = ch.world.player_object_id(2).unwrap();
        let c = ch.world.player_object_id(3).unwrap();
        let invite = assemble(&[Field::C(0x29), Field::Wide("Borin"), Field::D(1)]);
        ch.party_request(1, &invite);
        ch.party_request(2, &[0x2a, 1, 0, 0, 0]);
        drain(&mut alice);
        drain(&mut borin);
        let title = "A".repeat(32);
        ch.room_request(
            1,
            &assemble(&[
                Field::C(0x70),
                Field::D(0),
                Field::D(6),
                Field::D(1),
                Field::D(78),
                Field::D(4),
                Field::Wide(&title),
            ]),
        );
        let info = take(&mut alice);
        let mut f = Fields::after_opcode(&info);
        assert_eq!(
            (0..6).map(|_| f.d().unwrap()).collect::<Vec<_>>(),
            [1, 6, 1, 78, 1, 0]
        );
        assert_eq!(f.wide().unwrap(), "A".repeat(31));
        let roles = |packet: Vec<u8>| {
            assert_eq!(&packet[..3], &[0xfe, 0xe, 0]);
            let mut f = Fields::whole(&packet[3..]);
            let own = f.d().unwrap();
            let n = f.d().unwrap();
            let mut roles = Vec::new();
            for _ in 0..n {
                let actor = f.d().unwrap();
                f.wide().unwrap();
                for _ in 0..3 {
                    f.d().unwrap();
                }
                roles.push((actor, f.d().unwrap()));
            }
            assert_eq!(f.remaining(), 0);
            (own, roles)
        };
        assert_eq!(roles(take(&mut alice)), (1, vec![(a, 1), (b, 2)]));
        assert_eq!(take(&mut alice), game::system_message_with(1388, &[]));
        assert!(borin.try_recv().is_err());
        assert!(ch.party_wanted(a));
        assert!(!ch.party_wanted(b));
        tokio::time::advance(Duration::from_secs(3)).await;
        let list = assemble(&[Field::C(0x6f), Field::D(1), Field::D(-1), Field::D(1)]);
        ch.room_request(2, &list);
        assert_eq!(take(&mut borin), info);
        assert_eq!(roles(take(&mut borin)), (2, vec![(a, 1), (b, 2)]));
        assert!(ch.party_wanted(b));
        ch.room_request(3, &assemble(&[Field::C(0x71), Field::D(1), Field::D(-1)]));
        assert_eq!(take(&mut cerin), info);
        assert_eq!(roles(take(&mut cerin)), (0, vec![(a, 1), (b, 2), (c, 0)]));
        drain(&mut alice);
        drain(&mut borin);
        assert!(!ch.party_wanted(c));
        ch.party_request(2, &[0x2b]);
        for (rx, own) in [(&mut alice, 1), (&mut borin, 0), (&mut cerin, 0)] {
            assert_eq!(take(rx), [0xfe, 0xf, 0]);
            let updated = take(rx);
            assert_eq!(updated[0], 0x97);
            assert_eq!(roles(take(rx)), (own, vec![(a, 1), (c, 0), (b, 0)]));
            drain(rx);
        }
        assert!(!ch.party_wanted(b));
        ch.party_request(1, &invite);
        ch.party_request(2, &[0x2a, 1, 0, 0, 0]);
        drain(&mut alice);
        drain(&mut borin);
        drain(&mut cerin);
        ch.party_request(1, &[0x2d]);
        for rx in [&mut alice, &mut borin, &mut cerin] {
            assert_eq!(take(rx), [0xfe, 0xf, 0]);
            assert_eq!(take(rx), game::system_message_with(1395, &[]));
        }
    }

    #[tokio::test]
    #[ignore = "requires ADEN_SCRIPT_DIR and C4 community HTML"]
    async fn friends_and_blocks_use_the_c4_community_pages_and_cached_batch_replies() {
        use aden_proto::friends;
        use aden_proto::gs::{Field, Fields, assemble};
        let (mut ch, mut alice, mut borin, _) = neighbors();
        let (link, mut db) = Link::test_link(true);
        let conf = Arc::get_mut(&mut ch).unwrap();
        conf.cached = link;
        let script = std::path::PathBuf::from(std::env::var_os("ADEN_SCRIPT_DIR").unwrap());
        conf.creation.html_dir = script.parent().unwrap().join("html");
        let a = ch.world.player_object_id(1).unwrap();
        let b = ch.world.player_object_id(2).unwrap();
        for (socket, actor, name) in [(1, a, "Alice"), (2, b, "Borin")] {
            ch.world.parties().register(actor, name.into());
            ch.friends_enter(socket);
            db.try_recv().unwrap();
        }
        ch.handle_cached(friends::loaded(a, &[(43, "Borin".into())]));
        ch.handle_cached(friends::loaded(b, &[(42, "Alice".into())]));
        drain(&mut alice);
        drain(&mut borin);
        let board = |rx: &mut Receiver| {
            let mut html = String::new();
            for n in ["101", "102", "103"] {
                let packet = take(rx);
                assert_eq!(&packet[..2], &[0x6e, 1]);
                let mut f = Fields::after_opcode(&packet[1..]);
                for tab in [
                    "bypass _bbshome",
                    "bypass _bbsgetfav",
                    "bypass _bbsloc",
                    "bypass _bbsclan",
                    "bypass _bbsmemo",
                    "bypass _maillist_0_1_0_",
                    "bypass _friendlist_0_",
                    "",
                ] {
                    assert_eq!(f.wide().unwrap(), tab);
                }
                html.push_str(
                    f.wide()
                        .unwrap()
                        .strip_prefix(&format!("{n}\u{8}"))
                        .unwrap(),
                );
                assert_eq!(f.remaining(), 0);
            }
            assert!(!html.contains("<?"));
            assert!(!html.contains("TEMPLET"));
            html
        };
        assert!(ch.bypass(1, "_friendlist_0_"));
        let html = board(&mut alice);
        assert!(html.contains("bypass _friendlist_1_43_"));
        assert!(html.contains(">Borin</a> (on)"));
        ch.bypass(1, "_friendlist_1_43_");
        assert!(board(&mut alice).contains("bypass _frienddelete_1_43_"));
        ch.bypass(1, "_frienddelete_1_43_");
        assert_eq!(
            db.try_recv().unwrap(),
            friends::remove_friends(42, a, &[43])
        );
        ch.handle_cached(friends::friends_removed(a, &[43], &[]));
        assert_eq!(take(&mut alice)[0], 0xfb);
        assert_eq!(
            take(&mut alice),
            game::system_message_with(481, &[game::SysParam::Text("Borin")])
        );
        assert!(!board(&mut alice).contains(">Borin</a>"));
        drain(&mut borin);
        let add = assemble(&[
            Field::C(0x22),
            Field::Wide("_friendblockadd_"),
            Field::Wide("0"),
            Field::Wide("0"),
            Field::Wide("Borin"),
            Field::Wide("unused"),
            Field::Wide("unused"),
        ]);
        ch.board_write(1, &add);
        assert_eq!(
            db.try_recv().unwrap(),
            friends::edit_block(42, a, "Borin", true, true)
        );
        ch.handle_cached(friends::block_outcome(a, 43, "Borin", true, true));
        assert_eq!(take(&mut alice)[0], 0x64);
        let html = board(&mut alice);
        assert!(html.contains("Borin&nbsp;"));
        assert!(html.contains("_friendblockdelete_43"));
        assert!(!html.contains("Do you want to delete all"));
        ch.bypass(1, "_friendblockdeleteallconfirm_");
        assert!(board(&mut alice).contains("Do you want to delete all"));
        ch.bypass(1, "_friendblockdeleteall_");
        assert_eq!(
            db.try_recv().unwrap(),
            friends::remove_blocks(42, a, &[(43, "Borin".into())])
        );
        ch.handle_cached(friends::blocks_removed(
            a,
            &[(43, "Borin".into()), (0, "Gone".into())],
        ));
        assert_eq!(
            take(&mut alice),
            game::system_message_with(618, &[game::SysParam::Text("Borin")])
        );
        assert_eq!(take(&mut alice), game::system_message_with(616, &[]));
        assert!(board(&mut alice).contains("[FRIEND LIST]"));
    }

    #[tokio::test]
    async fn block_list_routes_friends_and_party_invitations_and_reloads_from_cached() {
        use aden_proto::friends;
        use aden_proto::gs::{Field, assemble};
        let (mut ch, mut alice, mut borin, _) = neighbors();
        let (link, mut db) = Link::test_link(true);
        Arc::get_mut(&mut ch).unwrap().cached = link;
        let a = ch.world.player_object_id(1).unwrap();
        let b = ch.world.player_object_id(2).unwrap();
        for (socket, actor, name) in [(1, a, "Alice"), (2, b, "Borin")] {
            ch.world.parties().register(actor, name.into());
            ch.friends_enter(socket);
            db.try_recv().unwrap();
            ch.handle_cached(friends::loaded(actor, &[]));
        }
        drain(&mut alice);
        drain(&mut borin);
        let block =
            |op: i32, name: &str| assemble(&[Field::C(0xa0), Field::D(op), Field::Wide(name)]);
        let invite = assemble(&[Field::C(0x5e), Field::Wide("Borin")]);
        let party = assemble(&[Field::C(0x29), Field::Wide("Borin"), Field::D(0)]);
        ch.friend_request(2, &block(0, "Borin"));
        assert_eq!(take(&mut borin), game::system_message_with(705, &[]));
        ch.friend_request(2, &block(0, "Alice"));
        assert_eq!(
            db.try_recv().unwrap(),
            friends::edit_block(43, b, "Alice", true, false)
        );
        ch.handle_cached(friends::block_outcome(b, 42, "Alice", true, false));
        assert_eq!(
            take(&mut borin),
            game::system_message_with(617, &[game::SysParam::Text("Alice")])
        );
        assert_eq!(
            take(&mut alice),
            game::system_message_with(619, &[game::SysParam::Text("Borin")])
        );
        ch.friend_request(2, &block(2, ""));
        assert_eq!(take(&mut borin), game::system_message_with(613, &[]));
        assert_eq!(
            take(&mut borin),
            game::system_message_with(
                614,
                &[game::SysParam::Number(1), game::SysParam::Text("Alice")]
            )
        );
        assert_eq!(take(&mut borin), game::system_message_with(490, &[]));
        ch.friend_request(1, &invite);
        assert_eq!(
            take(&mut alice),
            game::system_message_with(620, &[game::SysParam::Text("Borin")])
        );
        ch.party_request(1, &party);
        assert_eq!(
            take(&mut alice),
            game::system_message_with(620, &[game::SysParam::Text("Borin")])
        );
        assert_eq!(take(&mut alice), [0x3a, 0, 0, 0, 0]);
        ch.friend_request(
            1,
            &assemble(&[Field::C(0xcc), Field::Wide("msg"), Field::Wide("Borin")]),
        );
        assert_eq!(
            take(&mut alice),
            assemble(&[
                Field::C(0xfd),
                Field::D(620),
                Field::Wide("Borin"),
                Field::Wide("Alice"),
                Field::Wide("msg")
            ])
        );
        assert!(borin.try_recv().is_err());
        ch.friend_request(2, &block(3, ""));
        assert_eq!(take(&mut borin), game::system_message_with(961, &[]));
        ch.friend_request(1, &invite);
        assert_eq!(
            take(&mut alice),
            game::system_message_with(940, &[game::SysParam::Text("Borin")])
        );
        ch.friend_request(2, &block(4, ""));
        assert_eq!(take(&mut borin), game::system_message_with(962, &[]));
        ch.friends_logout(2);
        assert!(!ch.blocks_sender(b, a));
        ch.friends_enter(2);
        db.try_recv().unwrap();
        ch.handle_cached(friends::block_list(b, &[(42, "Alice".into())]));
        assert!(ch.blocks_sender(b, a));
        ch.friend_request(2, &block(1, "Alice"));
        assert_eq!(
            db.try_recv().unwrap(),
            friends::edit_block(43, b, "Alice", false, false)
        );
        ch.handle_cached(friends::block_outcome(b, 42, "Alice", false, false));
        assert_eq!(
            take(&mut borin),
            game::system_message_with(618, &[game::SysParam::Text("Alice")])
        );
        assert!(!ch.blocks_sender(b, a));
    }

    #[tokio::test(start_paused = true)]
    async fn friends_round_trip_through_cached_and_report_online_status() {
        use aden_proto::friends::{self, User};
        use aden_proto::gs::{Field, assemble};
        let (mut channel, mut left, mut right, _) = neighbors();
        let (link, mut database) = Link::test_link(true);
        Arc::get_mut(&mut channel).unwrap().cached = link;
        let actor = |s| channel.world.player_object_id(s).unwrap();
        let from = User {
            dbid: 42,
            actor: actor(1),
            name: "Alice".into(),
        };
        let to = User {
            dbid: 43,
            actor: actor(2),
            name: "Borin".into(),
        };
        for (s, user) in [(1, &from), (2, &to)] {
            channel
                .world
                .parties()
                .register(user.actor, user.name.clone());
            channel.friends_enter(s);
            assert_eq!(
                database.try_recv().unwrap(),
                friends::load(user.dbid, user.actor)
            );
            channel.handle_cached(friends::loaded(user.actor, &[]));
        }
        assert_eq!(take(&mut left), [0xfa, 0, 0, 0, 0]);
        assert_eq!(take(&mut right), [0xfa, 0, 0, 0, 0]);
        let invite = assemble(&[Field::C(0x5e), Field::Wide("borin")]);
        channel.friend_request(1, &invite);
        assert_eq!(
            take(&mut right),
            assemble(&[Field::C(0x7d), Field::Wide("Alice")])
        );
        channel.friend_request(2, &[0x5f, 1, 0, 0, 0]);
        assert_eq!(database.try_recv().unwrap(), friends::establish(&from, &to));
        assert!(left.try_recv().is_err());
        channel.handle_cached(friends::outcome(
            friends::ESTABLISHED,
            true,
            from.actor,
            to.actor,
        ));
        assert_eq!(take(&mut left), [0x77, 1, 0, 0, 0]);
        assert_eq!(
            take(&mut left),
            game::system_message_with(479, &[game::SysParam::Text("Borin")])
        );
        assert_eq!(
            take(&mut left),
            assemble(&[
                Field::C(0xfb),
                Field::D(1),
                Field::D(43),
                Field::Wide("Borin"),
                Field::D(1),
                Field::D(to.actor)
            ])
        );
        assert_eq!(drain(&mut right), [0x64, 0xfb]);
        channel.friend_request(1, &invite);
        assert_eq!(take(&mut left), game::system_message_with(484, &[]));
        assert_eq!(take(&mut left), [0x77, 0, 0, 0, 0]);
        channel.friend_request(
            1,
            &assemble(&[Field::C(0xcc), Field::Wide("Hello"), Field::Wide("Borin")]),
        );
        assert_eq!(
            take(&mut right),
            assemble(&[
                Field::C(0xfd),
                Field::D(0),
                Field::Wide("Borin"),
                Field::Wide("Alice"),
                Field::Wide("Hello")
            ])
        );
        channel.friends_logout(2);
        assert_eq!(
            take(&mut left),
            assemble(&[
                Field::C(0xfc),
                Field::D(0),
                Field::Wide("Borin"),
                Field::D(43)
            ])
        );
        channel.friend_request(1, &[0x60]);
        for (msg, text) in [(487, None), (489, Some("Borin")), (490, None)] {
            assert_eq!(
                take(&mut left),
                game::system_message_with(
                    msg,
                    &text
                        .map(game::SysParam::Text)
                        .into_iter()
                        .collect::<Vec<_>>()
                )
            );
        }
        assert_eq!(
            take(&mut left),
            assemble(&[
                Field::C(0x7a),
                Field::D(1),
                Field::D(43),
                Field::Wide("Borin"),
                Field::D(0),
                Field::D(0)
            ])
        );
        channel.friends_enter(2);
        assert_eq!(
            database.try_recv().unwrap(),
            friends::load(to.dbid, to.actor)
        );
        channel.handle_cached(friends::loaded(to.actor, &[(42, "Alice".into())]));
        assert_eq!(
            take(&mut left),
            game::system_message_with(503, &[game::SysParam::Text("Borin")])
        );
        assert_eq!(
            take(&mut left),
            assemble(&[
                Field::C(0xfc),
                Field::D(1),
                Field::Wide("Borin"),
                Field::D(43)
            ])
        );
        assert_eq!(
            take(&mut right),
            assemble(&[
                Field::C(0xfa),
                Field::D(1),
                Field::D(42),
                Field::Wide("Alice"),
                Field::D(1),
                Field::D(from.actor)
            ])
        );
        channel.friend_request(1, &assemble(&[Field::C(0x61), Field::Wide("Borin")]));
        assert_eq!(
            database.try_recv().unwrap(),
            friends::remove(42, from.actor, 43)
        );
        channel.handle_cached(friends::outcome(friends::BROKEN, true, from.actor, 43));
        assert_eq!(drain(&mut left), [0xfb, 0x64]);
        assert_eq!(drain(&mut right), [0xfb]);
        channel.friend_request(1, &[0xcb]);
        assert_eq!(take(&mut left), [0xfa, 0, 0, 0, 0]);
        channel.friend_request(1, &invite);
        assert_eq!(drain(&mut right), [0x7d]);
        tokio::time::advance(Duration::from_secs(60)).await;
        tokio::task::yield_now().await;
        channel.friend_request(2, &[0x5f, 1, 0, 0, 0]);
        assert_eq!(take(&mut right), game::system_message_with(485, &[]));
        assert!(database.try_recv().is_err());
    }

    #[tokio::test(start_paused = true)]
    async fn sweeper_cast_requires_the_spoiler_or_party_and_consumes_one_corpse() {
        use aden_script::itemdata::{CONSUME_TYPE_STACKABLE, Item};
        let (mut channel, mut leader_rx, mut member_rx, _) = neighbors();
        let (link, mut database) = Link::test_link(true);
        let instance = Arc::get_mut(&mut channel).unwrap();
        instance.cached = link;
        instance.creation.npcs.by_name.insert(
            "monster".into(),
            aden_script::npcdata::Npc {
                can_be_attacked: true,
                level: 10,
                ..Default::default()
            },
        );
        instance.creation.items.by_type.insert(
            200,
            Item {
                item_type: 200,
                consume_type: CONSUME_TYPE_STACKABLE,
                ..Default::default()
            },
        );
        instance.creation.skills = aden_script::skilldata::SkillData::parse(
            "skill_begin	skill_name=[s_sweeper1]	skill_id=42	level=1	operate_type=A1	magic_level=10	is_magic=2	mp_consume2=3	skill_hit_time=0.5	skill_hit_cancel_time=0.5	reuse_delay=0.5	target_type=npc_body	cast_range=20	effect={{i_consume_body};{i_sweeper}}	skill_end",
        );
        let actors = group_for_test(&channel, &[1, 2], 4);
        for socket in [1, 2, 3] {
            channel.world.remember_skills(
                socket,
                vec![cached::SkillRecord {
                    skill_id: 42,
                    skill_lev: 1,
                    to_end_time: 0,
                }],
            );
        }
        let mut npc = reward_npc();
        npc.hp = 10.;
        let id = channel.world.spawn_npc(npc).unwrap().object_id;
        assert_eq!(
            channel
                .world
                .spoil_npc(id, actors[1], || Some(std::collections::BTreeMap::from([
                    (200, 4)
                ]))),
            Some(612)
        );
        assert_eq!(
            channel.world.spoil_npc(id, actors[0], || panic!()),
            Some(357)
        );
        let dead = channel.world.damage_npc(id, 10.).unwrap();
        assert_eq!(
            channel.check_sweep(3, channel.world.player_object_id(3).unwrap(), &dead),
            Err(Some(683))
        );
        channel.world.set_position(2, [0, 100, 0], 0);
        channel.world.seed_vitals(
            2,
            aden_game::world::Vitals {
                hp: 100.,
                max_hp: 100.,
                mp: 10.,
                max_mp: 10.,
                ..Default::default()
            },
        );
        let before = *channel.world.corpse_decay(id).unwrap().borrow();
        assert!(before > tokio::time::Instant::now() + Duration::from_secs(14));
        channel.world.set_target(2, id);
        channel.cast(2, 42);
        tokio::task::yield_now().await;
        assert_eq!(channel.world.reserve_corpse(id), Err(None));
        tokio::time::advance(Duration::from_millis(499)).await;
        tokio::task::yield_now().await;
        assert!(database.try_recv().is_err());
        tokio::time::advance(Duration::from_millis(1)).await;
        tokio::task::yield_now().await;
        assert_eq!(channel.world.vitals_of(2).unwrap().mp, 7.);
        let after = *channel.world.corpse_decay(id).unwrap().borrow();
        assert!(after < before);
        let created = cached::read_create_item(&database.try_recv().unwrap()).unwrap();
        assert_eq!(
            (
                created.item_type,
                created.amount,
                created.creature_object_id
            ),
            (200, 4, actors[0])
        );
        assert!(channel.world.spoil_of(id).unwrap().consumed);
        assert!(!channel.sweep_corpse(1, actors[0], id));
        assert!(database.try_recv().is_err());
        channel.item_created(&cached::CreatedItem {
            creature_object_id: actors[0],
            item_object_id: created.item_object_id,
            item_db_id: 1003,
        });
        fn received(receiver: &mut Receiver, wanted: Vec<u8>) -> bool {
            while let Ok(Outbound::Packet(body)) = receiver.try_recv() {
                if body == wanted {
                    return true;
                }
            }
            false
        }
        assert!(received(
            &mut leader_rx,
            game::system_message_with(53, &[game::SysParam::Item(200), game::SysParam::Number(4)])
        ));
        assert!(received(
            &mut member_rx,
            game::system_message_with(
                608,
                &[
                    game::SysParam::Text("actor"),
                    game::SysParam::Item(200),
                    game::SysParam::Number(4)
                ]
            )
        ));
        assert!(channel.world.revive_npc_at(id, None).is_some());
        assert!(channel.world.spoil_of(id).is_none());
    }

    #[test]
    fn kill_rewards_use_each_attackers_party_and_three_dimensional_range() {
        let (channel, mut a, mut b, mut c) = neighbors();
        let actors = group_for_test(&channel, &[1, 2], 4);
        let solo = channel.world.player_object_id(3).unwrap();
        for socket in [1, 2, 3] {
            channel.world.set_level(socket, 10);
        }
        channel.world.set_position(3, [0, 100, 100], 0);
        let victim = reward_npc();
        let spec = aden_script::npcdata::Npc {
            level: 10,
            acquire_exp_rate: 4.,
            acquire_sp: 80,
            ..Default::default()
        };
        let contributors = std::collections::BTreeMap::from([(actors[0], 75.), (solo, 25.)]);
        channel.distribute_kill_experience(&victim, &spec, &contributors);
        for (socket, receiver, xp, sp) in [
            (1, &mut a, 195, 39),
            (2, &mut b, 195, 39),
            (3, &mut c, 100, 20),
        ] {
            assert_eq!(channel.world.experience_of(socket), xp);
            assert_eq!(channel.world.skill_points_of(socket), sp);
            let expected = game::system_message_with(
                95,
                &[
                    game::SysParam::Number(xp as i32),
                    game::SysParam::Number(sp as i32),
                ],
            );
            let mut packets = Vec::new();
            while let Ok(Outbound::Packet(body)) = receiver.try_recv() {
                packets.push(body);
            }
            assert!(packets.contains(&expected));
        }
        channel.world.set_position(2, [0, 100, 1500], 0);
        channel.distribute_kill_experience(&victim, &spec, &contributors);
        assert_eq!(channel.world.experience_of(2), 195);
        assert_eq!(channel.world.experience_of(1), 495);
    }

    #[test]
    fn party_pickups_split_adena_and_serialize_new_stacks_through_cached() {
        use aden_script::itemdata::{CONSUME_TYPE_ASSET, CONSUME_TYPE_NORMAL, Item};
        let (mut channel, mut a, mut b, mut c) = neighbors();
        let (link, mut cache) = Link::test_link(true);
        let game = Arc::get_mut(&mut channel).unwrap();
        game.cached = link;
        for (class, kind, guard) in [
            (57, CONSUME_TYPE_ASSET, false),
            (100, CONSUME_TYPE_NORMAL, false),
            (3960, CONSUME_TYPE_NORMAL, true),
        ] {
            game.creation.items.by_type.insert(
                class,
                Item {
                    item_type: class,
                    consume_type: kind,
                    castle_guard: guard,
                    ..Default::default()
                },
            );
        }
        let actors = group_for_test(&channel, &[1, 2, 3], 4);
        channel.world.set_position(2, [0, 100, 1500], 0);
        let ground = |item_type, amount| game::GroundItem {
            object_id: channel.world.next_item_object_id().unwrap(),
            item_type,
            amount,
            x: 0,
            y: 100,
            z: 0,
            stackable: i32::from(item_type == 57),
        };
        let gold = ground(57, 6);
        assert_eq!(
            channel.pickup_recipients(actors[0], 1, &gold),
            [(actors[0], 3), (actors[1], 3)]
        );
        let ordinary = ground(100, 1);
        assert_eq!(
            channel.pickup_recipients(actors[0], 1, &ordinary),
            [(actors[0], 1)]
        );
        channel.world.set_position(2, [0, 100, 1499], 0);
        assert_eq!(
            channel.pickup_recipients(actors[0], 1, &ordinary),
            [(actors[1], 1)]
        );
        assert_eq!(
            channel.pickup_recipients(actors[1], 2, &ground(3960, 1)),
            [(actors[1], 1)]
        );
        channel.world.drop_on_ground(gold);
        channel.pick_up(1, gold.object_id);
        let expected: Vec<_> = (0..2)
            .map(|_| cached::read_create_item(&cache.try_recv().unwrap()).unwrap())
            .collect();
        assert_eq!(
            (
                expected[0].creature_object_id,
                expected[0].char_id,
                expected[0].amount
            ),
            (actors[0], 42, 3)
        );
        assert_eq!(
            (
                expected[1].creature_object_id,
                expected[1].char_id,
                expected[1].amount
            ),
            (actors[1], 43, 3)
        );
        assert_ne!(expected[0].item_object_id, expected[1].item_object_id);
        let second = ground(57, 2);
        channel.world.drop_on_ground(second);
        channel.pick_up(1, second.object_id);
        assert!(cache.try_recv().is_err());
        for (i, req) in expected.iter().enumerate() {
            channel.item_created(&cached::CreatedItem {
                creature_object_id: req.creature_object_id,
                item_object_id: req.item_object_id,
                item_db_id: 220 + i as i32,
            });
            let (character, changes) =
                cached::read_change_item_data(&cache.try_recv().unwrap()).unwrap();
            assert_eq!(
                (character, changes[0].item_id, changes[0].amount),
                (req.char_id, 220 + i as i32, 4)
            );
            assert_eq!(channel.world.items_of(i as i32 + 1).len(), 1);
            assert_eq!(channel.world.items_of(i as i32 + 1)[0].amount, 4);
        }
        for receiver in [&mut a, &mut b] {
            let mut messages = Vec::new();
            while let Ok(Outbound::Packet(body)) = receiver.try_recv() {
                if body[0] == 0x64 {
                    messages.push(body);
                }
            }
            assert_eq!(
                messages,
                [
                    game::system_message_with(52, &[game::SysParam::Number(3)]),
                    game::system_message_with(52, &[game::SysParam::Number(1)])
                ]
            );
        }
        assert!(c.try_recv().is_err());
        drop(cache);
        let failed = ground(57, 2);
        channel.world.drop_on_ground(failed);
        channel.pick_up(1, failed.object_id);
        for socket in [1, 2] {
            assert_eq!(channel.world.items_of(socket)[0].amount, 4);
        }
        let dropped = channel.world.ground_near(0, 100, 1500);
        assert_eq!(dropped.iter().map(|i| i.amount).sum::<i32>(), 2);
    }

    #[tokio::test(start_paused = true)]
    async fn party_packets_connect_clients_to_membership_notifications_and_timers() {
        use aden_proto::wire::Reader;
        fn named(op: u8, name: &str, extra: Option<i32>) -> Vec<u8> {
            let mut w = Writer::new();
            w.write_c(op);
            w.write_s(name);
            if let Some(value) = extra {
                w.write_d(value);
            }
            w.into_bytes()
        }

        let (channel, mut a, mut b, mut c) = neighbors();
        for (socket, name) in [(1, "Alice"), (2, "Borin"), (3, "Cerin")] {
            let mut block = channel.world.selected_block(socket).unwrap();
            for (pair, unit) in block[..10].chunks_exact_mut(2).zip(name.encode_utf16()) {
                pair.copy_from_slice(&unit.to_le_bytes());
            }
            channel.world.remember_selected(socket, socket + 41, block);
            channel.party_enter(socket);
        }
        let leader = channel.world.player_object_id(1).unwrap();
        let second = channel.world.player_object_id(2).unwrap();
        let third = channel.world.player_object_id(3).unwrap();
        let text = game::SayRequest {
            text: "North gate".into(),
            kind: game::SAY_PARTY,
            target: String::new(),
        };
        channel.say(1, &text);
        assert!(a.try_recv().is_err());
        channel.party_request(1, &named(0x29, "borin", Some(3)));
        assert_eq!(take(&mut b), named(0x39, "Alice", Some(3)));
        channel.party_request(2, &[0x2a, 1, 0, 0, 0]);
        let roster = take(&mut a);
        assert_eq!(roster[0], 0x4e);
        let mut r = Reader::new(&roster[1..]);
        assert_eq!(r.read_d().unwrap(), leader);
        assert_eq!(r.read_d().unwrap(), 3);
        assert_eq!(r.read_d().unwrap(), 1);
        assert_eq!(r.read_d().unwrap(), second);
        assert_eq!(r.read_s().unwrap(), "Borin");
        assert_eq!(
            (0..6).map(|_| r.read_d().unwrap()).collect::<Vec<_>>(),
            [0, 0, 100, 100, 0, 0]
        );
        assert_eq!(drain(&mut a), [0xee, 0x3a]);
        assert_eq!(drain(&mut b), [0x4e, 0xee]);
        channel.say(1, &text);
        let chat = game::say(leader, game::SAY_PARTY, "Alice", &text.text);
        assert_eq!(take(&mut a), chat);
        assert_eq!(take(&mut b), chat);
        assert!(c.try_recv().is_err());
        channel.party_request(1, &named(0x29, "Cerin", Some(0)));
        assert_eq!(take(&mut c), named(0x39, "Alice", Some(3)));
        channel.party_request(3, &[0x2a, 1, 0, 0, 0]);
        let group = channel.world.party_of(3).unwrap();
        assert_eq!(group.members, [leader, second, third]);
        assert_eq!(drain(&mut a), [0x4f, 0xee, 0x3a]);
        assert_eq!(drain(&mut b), [0x4f, 0xee]);
        assert_eq!(drain(&mut c), [0x4e, 0xee, 0xee]);
        channel.send_vitals(2, true, false);
        assert_eq!(drain(&mut a), [0x52, 0x0e]);
        assert_eq!(drain(&mut c), [0x52, 0x0e]);
        assert_eq!(drain(&mut b), [0x0e]);
        tokio::task::yield_now().await;
        tokio::time::advance(std::time::Duration::from_millis(12500)).await;
        tokio::task::yield_now().await;
        let pos = take(&mut a);
        assert_eq!((pos[0], pos.len()), (0xa7, 53));
        assert_eq!(i32::from_le_bytes(pos[5..9].try_into().unwrap()), leader);
        assert_eq!(drain(&mut b), [0xa7]);
        assert_eq!(drain(&mut c), [0xa7]);
        channel.party_request(2, &named(0x2c, "Alice", None));
        assert_eq!(take(&mut b), [0x3c, 0, 0, 0, 0]);
        channel.party_logout(1);
        assert_eq!(channel.world.party_by_id(group.id).unwrap().leader, second);
        assert_eq!(drain(&mut b), [0x64, 0x50, 0x4e, 0xee, 0xee, 0x51, 0x64]);
        channel.party_request(2, &named(0x2c, "Cerin", None));
        assert_eq!(drain(&mut b), [0x3f, 0x50, 0x3c]);
        assert!(channel.world.party_of(3).is_none());
        drain(&mut c);
        channel.party_request(2, &named(0x29, "Cerin", Some(2)));
        assert_eq!(take(&mut c), named(0x39, "Borin", Some(2)));
        tokio::time::advance(std::time::Duration::from_secs(60)).await;
        tokio::task::yield_now().await;
        assert_eq!(
            take(&mut b),
            game::system_message_with(135, &[game::SysParam::Text("Cerin")])
        );
        assert_eq!(
            take(&mut c),
            game::system_message_with(136, &[game::SysParam::Text("Borin")])
        );
        channel.party_request(3, &[0x2a, 1, 0, 0, 0]);
        assert_eq!(take(&mut c), game::system_message_with(161, &[]));
        channel.party_request(2, &named(0x29, "Cerin", Some(2)));
        channel.party_request(3, &[0x2a, 1, 0, 0, 0]);
        drain(&mut b);
        drain(&mut c);
        let mut handover = Writer::new();
        handover.write_c(0xd0);
        handover.write_h(4);
        handover.write_s("Cerin");
        channel.party_request(2, &handover.into_bytes());
        assert_eq!(channel.world.party_of(2).unwrap().leader, third);
        assert_eq!(drain(&mut c), [0x64, 0x50, 0x4e, 0xee]);
        drain(&mut b);
        channel.party_request(2, &[0x2d]);
        assert_eq!(take(&mut b), [0x3e, 0, 0, 0, 0]);
        channel.party_request(3, &[0x2d]);
        assert_eq!(drain(&mut c), [0x3f, 0x50, 0x3e]);
        assert!(channel.world.party_of(2).is_none());
    }

    #[tokio::test]
    #[ignore = "requires ADEN_SCRIPT_DIR"]
    async fn sabrin_trades_through_her_inherited_menu_with_the_official_shop_lists() {
        use aden_proto::shop::{Trade, TradeGoods, TradeItems, TradeResult};
        use aden_proto::wire::Reader;
        let script = std::path::PathBuf::from(std::env::var_os("ADEN_SCRIPT_DIR").unwrap());
        let (mut channel, mut client, _, _) = neighbors();
        let (link, mut cache) = Link::test_link(true);
        let init = Arc::get_mut(&mut channel).unwrap();
        init.cached = link;
        init.creation = Creation::load(&script).unwrap();
        let definition = channel
            .creation
            .spawns
            .spawns
            .iter()
            .find(|s| s.npc_name == "sabrin")
            .unwrap()
            .definition;
        let npc = channel
            .world
            .spawn_npc(aden_game::world::Npc {
                spawn_key: (definition, 0),
                spawned_at: tokio::time::Instant::now(),
                object_id: 0,
                name: "sabrin".into(),
                class_id: channel.creation.npcs.get("sabrin").unwrap().class_id,
                x: 0,
                y: 100,
                z: 0,
                heading: 0,
                hp: 100.0,
                max_hp: 100.0,
                mp: 10.0,
                max_mp: 10.0,
                private: None,
                weight: 0,
                created_reply: 0,
                db_value: 0,
                corpse_time: 0,
                respawn: 0,
                desires: Default::default(),
                home: [0; 4],
                running: false,
            })
            .unwrap();
        channel.world.set_target(1, npc.object_id);
        let actor = channel.world.player_object_id(1).unwrap();
        assert!(channel.world.remember_items(
            1,
            vec![cached::ItemRecord {
                item_id: 20,
                item_type: 57,
                amount: 200_000,
                ..Default::default()
            }]
        ));
        assert!(channel.bypass(1, "menu_select?ask=-1&reply=0"));
        let Outbound::Packet(menu) = client.try_recv().unwrap() else {
            panic!()
        };
        let mut f = Reader::new(&menu);
        assert_eq!(f.read_c().unwrap(), 0x11);
        assert_eq!(f.read_d().unwrap(), 200_000);
        let token = f.read_d().unwrap();
        assert!(f.read_h().unwrap() > 1);
        assert_eq!(f.read_h().unwrap(), 0);
        assert_eq!((f.read_d().unwrap(), f.read_d().unwrap()), (0, 2));
        assert_eq!(
            i32::from_le_bytes(menu[39..43].try_into().unwrap()),
            163_200
        );
        let request = |op: u8, values: &[i32]| {
            let mut w = Writer::new();
            w.write_c(op);
            for n in values {
                w.write_d(*n);
            }
            w.into_bytes()
        };
        assert_eq!(
            channel.shop_order(1, &request(0x1f, &[token, 1, 57, 1])),
            Err(crate::shop::OrderError::Invalid)
        );
        assert_eq!(
            channel.shop_order(1, &request(0x1f, &[token, 1, 2, 2])),
            Err(crate::shop::OrderError::Message(0x117))
        );
        assert!(cache.try_recv().is_err());
        channel
            .shop_order(1, &request(0x1f, &[token, 1, 2, 1]))
            .unwrap();
        let tx = Trade::read(&cache.try_recv().unwrap()).unwrap();
        assert_eq!((tx.char_id, tx.actor, tx.price), (42, actor, 163_200));
        assert!(
            matches!(tx.goods, TradeGoods::Buy{items,..} if items.len()==1 && items[0].item_type==2)
        );
        channel.handle_cached(
            TradeResult {
                actor,
                adena_id: 20,
                balance: 36_800,
                status: 1,
                items: TradeItems::Bought {
                    tax: 0,
                    items: vec![cached::ItemRecord {
                        item_id: 21,
                        item_type: 2,
                        amount: 1,
                        ..Default::default()
                    }],
                },
            }
            .packet(),
        );
        assert!(
            matches!(client.try_recv(),Ok(Outbound::Packet(p)) if p[0]==game::S_INVENTORY_UPDATE)
        );
        while client.try_recv().is_ok() {}
        assert!(channel.bypass(1, "menu_select?ask=-1&reply=8"));
        let Outbound::Packet(menu) = client.try_recv().unwrap() else {
            panic!()
        };
        let mut f = Reader::new(&menu);
        assert_eq!(f.read_c().unwrap(), 0x10);
        assert_eq!(f.read_d().unwrap(), 36_800);
        let token = f.read_d().unwrap();
        assert_eq!(f.read_h().unwrap(), 1);
        assert_eq!(f.read_h().unwrap(), 0);
        let object = f.read_d().unwrap();
        assert_eq!(channel.world.item_db_id(1, object), Some(21));
        assert_eq!(i32::from_le_bytes(menu[39..43].try_into().unwrap()), 68_000);
        channel
            .shop_order(1, &request(0x1e, &[token, 1, object, 2, 1]))
            .unwrap();
        let tx = Trade::read(&cache.try_recv().unwrap()).unwrap();
        assert_eq!(tx.price, 68_000);
        assert_eq!(tx.goods, TradeGoods::Sell(vec![(21, 1)]));
        channel.handle_cached(
            TradeResult {
                actor,
                adena_id: 20,
                balance: 104_800,
                status: 1,
                items: TradeItems::Sold(vec![(21, 0)]),
            }
            .packet(),
        );
        assert_eq!(channel.world.item_db_id(1, object), None);
        assert_eq!(channel.world.items_of(1)[0].amount, 104_800);
    }

    #[tokio::test]
    async fn trades_respect_both_block_lists_and_both_silence_modes() {
        use aden_proto::{friends, trade};
        let (ch, mut sender, mut target, _) = neighbors();
        let a = ch.world.player_object_id(1).unwrap();
        let b = ch.world.player_object_id(2).unwrap();
        for (socket, actor, name) in [(1, a, "Alice"), (2, b, "Borin")] {
            ch.world.parties().register(actor, name.into());
            ch.friends_enter(socket);
        }
        let invite = trade::signal(0x15, b);
        let block = |kind| {
            let mut w = Writer::new();
            w.write_c(0xa0);
            w.write_d(kind);
            w.write_s("");
            w.into_bytes()
        };
        let named = |code| game::system_message_with(code, &[game::SysParam::Text("actor")]);
        ch.handle_cached(friends::block_list(b, &[(42, "Alice".into())]));
        ch.handle_trade(1, &invite);
        assert_eq!(take(&mut sender), named(620));
        ch.friend_request(2, &block(3));
        drain(&mut target);
        ch.handle_trade(1, &invite);
        assert_eq!(take(&mut sender), named(940));
        ch.friend_request(2, &block(4));
        ch.handle_cached(friends::block_outcome(b, 42, "Alice", false, false));
        drain(&mut target);
        ch.handle_cached(friends::block_list(a, &[(43, "Borin".into())]));
        ch.handle_trade(1, &invite);
        assert_eq!(take(&mut sender), named(617));
        ch.friend_request(1, &block(3));
        drain(&mut sender);
        ch.handle_trade(1, &invite);
        assert_eq!(take(&mut sender), game::system_message(939, 0));
        ch.friend_request(1, &block(4));
        drain(&mut sender);
        ch.handle_trade(1, &trade::signal(0x15, 123456));
        assert_eq!(take(&mut sender), game::system_message(109, 0));
        drain(&mut target);
        ch.handle_cached(friends::block_outcome(a, 43, "Borin", false, false));
        drain(&mut sender);
        ch.handle_trade(1, &invite);
        assert_eq!(take(&mut target), trade::signal(0x5e, a));
    }

    #[tokio::test(start_paused = true)]
    async fn a_trade_invitation_expires_and_only_the_nearby_recipient_can_accept() {
        use aden_proto::trade;
        let (c, mut a, mut b, mut far) = neighbors();
        let target = c.world.player_object_id(2).unwrap();
        c.handle_trade(
            1,
            &trade::signal(0x15, c.world.player_object_id(3).unwrap()),
        );
        assert!(a.try_recv().is_err());
        assert!(far.try_recv().is_err());
        c.handle_trade(1, &trade::signal(0x15, target));
        c.handle_trade(3, &trade::signal(0x44, 1));
        assert!(!c.in_trade(1));
        tokio::time::advance(std::time::Duration::from_secs(300)).await;
        c.handle_trade(2, &trade::signal(0x44, 1));
        assert!(!c.in_trade(2));
        drain(&mut a);
        drain(&mut b);
        c.handle_trade(1, &trade::signal(0x15, target));
        c.handle_trade(2, &trade::signal(0x44, 1));
        assert!(c.in_trade(1));
        c.world.set_position(2, [251, 100, 0], 0);
        c.handle_trade(1, &trade::signal(0x17, 1));
        assert!(!c.in_trade(1));
        assert!(drain(&mut a).contains(&0x22));
        assert!(drain(&mut b).contains(&0x22));
        assert!(far.try_recv().is_err());
    }

    #[tokio::test]
    async fn two_players_offer_items_confirm_once_and_receive_cached_balances() {
        use aden_proto::trade::{self, Balance, Exchange};
        use aden_script::itemdata::{CONSUME_TYPE_ASSET, CONSUME_TYPE_NORMAL, Item};
        let (mut channel, mut a, mut b, mut far) = neighbors();
        let (link, mut cache) = Link::test_link(true);
        let init = Arc::get_mut(&mut channel).unwrap();
        init.cached = link;
        for (item_type, consume_type) in [(57, CONSUME_TYPE_ASSET), (2, CONSUME_TYPE_NORMAL)] {
            init.creation.items.by_type.insert(
                item_type,
                Item {
                    item_type,
                    consume_type,
                    tradable: true,
                    ..Default::default()
                },
            );
        }
        let cash = cached::ItemRecord {
            item_id: 71,
            item_type: 57,
            amount: 100,
            ..Default::default()
        };
        let theirs = cached::ItemRecord {
            item_id: 72,
            amount: 4,
            ..cash
        };
        let sword = cached::ItemRecord {
            item_id: 73,
            item_type: 2,
            amount: 1,
            enchant: 7,
            eroded: 3,
            bless: 1,
            ident: 9,
            ..Default::default()
        };
        channel.world.remember_items(1, vec![cash]);
        channel.world.remember_items(2, vec![theirs, sword]);
        let a_id = channel.world.player_object_id(1).unwrap();
        let b_id = channel.world.player_object_id(2).unwrap();
        let cash_obj = channel.world.item_object_id(1, 71).unwrap();
        let cash_other = channel.world.item_object_id(2, 72).unwrap();
        let sword_obj = channel.world.item_object_id(2, 73).unwrap();
        let offer = |object, qty| {
            let mut w = Writer::new();
            w.write_c(0x16);
            w.write_d(1);
            w.write_d(object);
            w.write_d(qty);
            w.into_bytes()
        };
        channel.handle_trade(1, &trade::signal(0x15, b_id));
        assert_eq!(take(&mut b), trade::signal(0x5e, a_id));
        assert_eq!(drain(&mut a), [0x64]);
        channel.handle_trade(1, &trade::signal(0x44, 1));
        assert!(a.try_recv().is_err());
        channel.handle_trade(2, &trade::signal(0x44, 1));
        assert_eq!(
            take(&mut a)[..7],
            [
                0x1e,
                b_id as u8,
                (b_id >> 8) as u8,
                (b_id >> 16) as u8,
                (b_id >> 24) as u8,
                1,
                0
            ]
        );
        assert_eq!(drain(&mut a), [0x64]);
        assert_eq!(drain(&mut b), [0x1e, 0x64]);
        channel.handle_trade(1, &offer(sword_obj, 1));
        assert!(a.try_recv().is_err());
        channel.handle_trade(1, &offer(cash_obj, 30));
        let shown = take(&mut a);
        assert_eq!(shown[0], 0x20);
        let split = i32::from_le_bytes(shown[5..9].try_into().unwrap());
        assert_ne!(split, cash_obj);
        let update = take(&mut a);
        assert_eq!(update[0], 0x74);
        assert_eq!(u16::from_le_bytes(update[3..5].try_into().unwrap()), 3);
        assert_eq!(drain(&mut b), [0x21]);
        channel.handle_trade(2, &offer(sword_obj, 1));
        assert_eq!(drain(&mut b), [0x20, 0x74]);
        assert_eq!(drain(&mut a), [0x21]);
        channel.destroy_item(1, cash_obj, 100);
        channel.handle_trade(1, &trade::signal(0x17, 1));
        assert_eq!(drain(&mut a), [0x75]);
        assert_eq!(drain(&mut b), [0x7c, 0x64]);
        channel.handle_trade(2, &offer(cash_other, 1));
        assert!(cache.try_recv().is_err());
        channel.handle_trade(2, &trade::signal(0x17, 1));
        let request = Exchange::read_request(&cache.try_recv().unwrap()).unwrap();
        assert_eq!(request.owners, [42, 43]);
        assert_eq!(
            (
                request.rows[0][0].source_mode,
                request.rows[0][0].target_mode
            ),
            (1, 1)
        );
        assert_eq!(
            (
                request.rows[1][0].source_mode,
                request.rows[1][0].target_mode
            ),
            (3, 4)
        );
        assert_eq!(channel.world.items_of(1), [cash]);
        channel.handle_trade(2, &trade::signal(0x17, 1));
        assert!(cache.try_recv().is_err());
        let reply = Exchange {
            owners: [42, 43],
            rows: [
                vec![Balance {
                    source_mode: 1,
                    source_id: 71,
                    source_object: split,
                    left: 70,
                    target_mode: 1,
                    target_id: 72,
                    target_object: cash_other,
                    received: 34,
                }],
                vec![Balance {
                    source_mode: 3,
                    source_id: 0,
                    source_object: sword_obj,
                    left: 0,
                    target_mode: 4,
                    target_id: 73,
                    target_object: 0,
                    received: 1,
                }],
            ],
        }
        .reply();
        channel.handle_cached(reply.clone());
        assert_eq!(
            channel.world.items_of(2),
            [cached::ItemRecord {
                amount: 34,
                ..theirs
            }]
        );
        assert_eq!(
            channel.world.items_of(1),
            [cached::ItemRecord { amount: 70, ..cash }, sword]
        );
        assert_eq!(channel.world.item_object_id(2, 73), None);
        assert!(channel.world.item_object_id(1, 73).is_some());
        assert!(!channel.in_trade(2));
        drain(&mut a);
        drain(&mut b);
        channel.handle_cached(reply);
        assert!(a.try_recv().is_err());
        assert!(b.try_recv().is_err());
        assert!(far.try_recv().is_err());
        channel.handle_trade(2, &trade::signal(0x15, a_id));
        channel.handle_trade(1, &trade::signal(0x44, 1));
        channel.cancel_trade(1);
        assert!(!channel.in_trade(1));
        assert!(cache.try_recv().is_err());
    }

    fn select_clan_player(channel: &Channel, socket: i32, owner: i32, clan: i32, power: u8) {
        let mut block = channel.world.selected_block(socket).unwrap();
        let id_offset = 2 * ("actor".len() + 1);
        block[id_offset..id_offset + 4].copy_from_slice(&owner.to_le_bytes());
        let pledge_offset = id_offset + 4 + 2 * ("account".len() + 1) + 4;
        block[pledge_offset..pledge_offset + 4].copy_from_slice(&clan.to_le_bytes());
        let mut tail = Writer::new();
        tail.write_s("");
        for _ in 0..9 {
            tail.write_d(0)
        }
        tail.write_b(&[0; 16]);
        for _ in 0..8 {
            tail.write_d(0)
        }
        tail.write_f(0.0);
        tail.write_f(0.0);
        tail.write_d(0);
        let mut flags = [0; 32];
        flags[0] = power;
        tail.write_b(&flags);
        for _ in 0..4 {
            tail.write_d(-1);
        }
        block.extend(tail.into_bytes());
        channel.world.remember_selected(socket, owner, block);
    }

    #[test]
    fn direct_create_pledge_enforces_level_and_keeps_the_native_pending_request() {
        use aden_proto::pledge;
        let (mut channel, mut client, _, _) = neighbors();
        let (link, mut cache) = Link::test_link(true);
        Arc::get_mut(&mut channel).unwrap().cached = link;
        select_clan_player(&channel, 1, 42, 0, 0);
        let mut w = Writer::new();
        w.write_c(0x23);
        w.write_s("Aden");
        let p = w.into_bytes();
        channel.legacy_create_pledge(1, &p);
        assert_eq!(take(&mut client), pledge::values(0x31, &[0]));
        assert_eq!(take(&mut client), game::system_message(229, 0));
        channel.world.set_level(1, 10);
        channel.legacy_create_pledge(1, &p);
        assert!(client.try_recv().is_err());
        assert!(cache.try_recv().is_err());
        channel.legacy_create_pledge(1, &p);
        assert_eq!(take(&mut client), pledge::values(0x31, &[0]));
        assert_eq!(take(&mut client), game::system_message(8, 0));
        let actor = channel.world.player_object_id(1).unwrap();
        assert!(channel.world.change_player_pledge(1, actor, 0, 501));
        channel.legacy_create_pledge(1, &p);
        assert_eq!(take(&mut client), game::system_message(268, 0));
        assert_eq!(take(&mut client), pledge::values(0x31, &[0]));
        assert!(cache.try_recv().is_err());
    }

    #[tokio::test]
    #[ignore = "requer ADEN_SCRIPT_DIR com o ai.obj e os HTMLs C4"]
    async fn hannavalt_creates_a_clan_after_cached_confirms_the_real_guild_master_dialogue() {
        use aden_proto::pledge;
        let script = std::path::PathBuf::from(std::env::var_os("ADEN_SCRIPT_DIR").unwrap());
        let (mut channel, mut client, _, _) = neighbors();
        let (link, mut cache) = Link::test_link(true);
        let init = Arc::get_mut(&mut channel).unwrap();
        init.creation = Creation::load(&script).unwrap();
        init.cached = link;
        select_clan_player(&channel, 1, 42, 0, 0);
        let definition = channel
            .creation
            .spawns
            .spawns
            .iter()
            .find(|s| s.npc_name == "hannavalt")
            .unwrap()
            .definition;
        let npc = channel
            .world
            .spawn_npc(aden_game::world::Npc {
                name: "hannavalt".into(),
                class_id: channel.creation.npcs.get("hannavalt").unwrap().class_id,
                spawn_key: (definition, 0),
                object_id: 0,
                hp: 100.0,
                ..reward_npc()
            })
            .unwrap()
            .object_id;
        channel.world.set_target(1, npc);
        let actor = channel.world.player_object_id(1).unwrap();
        let page = |name| game::npc_html_message(npc, &channel.creation.html(name).unwrap());
        let menu = "menu_select?ask=-3&reply=0";
        let create = "create_pledge?pledge_name= Aden";
        assert!(!channel.bypass(1, create));
        assert!(channel.show_page(1, npc, "pl001.htm"));
        assert_eq!(take(&mut client), page("pl001.htm"));
        assert!(channel.bypass(1, menu));
        assert_eq!(take(&mut client), page("pl002.htm"));
        channel.world.set_level(1, 10);
        assert!(channel.show_page(1, npc, "pl001.htm"));
        assert_eq!(take(&mut client), page("pl001.htm"));
        assert!(channel.bypass(1, menu));
        assert_eq!(take(&mut client), page("pl005.htm"));
        assert!(channel.bypass(1, create));
        let req = pledge::Create {
            actor,
            npc,
            name: "Aden".into(),
            character: 42,
        };
        assert_eq!(cache.try_recv().unwrap(), req.packet());
        assert!(client.try_recv().is_err());
        channel.created_pledge(&req.reply(-1));
        assert_eq!(take(&mut client), game::system_message(752, 0));
        assert!(client.try_recv().is_err());
        assert!(channel.bypass(1, create));
        assert_eq!(cache.try_recv().unwrap(), req.packet());
        channel.created_pledge(&req.reply(501));
        assert_eq!(cache.try_recv().unwrap()[0], pledge::SAVE_POWER);
        assert_eq!(take(&mut client)[0], game::S_USER_INFO);
        assert_eq!(take(&mut client)[0], 0x53);
        assert_eq!(take(&mut client), page("pl006.htm"));
        assert!(client.try_recv().is_err());
        assert!(channel.is_clan_ruler(1));
        let c = cached::read_loaded_character(&channel.world.selected_block(1).unwrap()).unwrap();
        assert_eq!(c.pledge_id, 501);
        assert_eq!(c.pledge_power, [0; 32]);
        assert!(channel.show_page(1, npc, "pl001.htm"));
        assert_eq!(take(&mut client), page("pl001.htm"));
        assert!(channel.bypass(1, menu));
        assert_eq!(take(&mut client), page("pl003.htm"));
    }

    #[tokio::test]
    async fn withdrawing_and_ousting_clear_titles_and_update_only_after_cached_confirmation() {
        use aden_proto::pledge::{self, Member, Membership, Pledge};
        let (mut channel, mut leader, mut leaver, mut removed) = neighbors();
        let (link, mut cache) = Link::test_link(true);
        Arc::get_mut(&mut channel).unwrap().cached = link;
        let base = channel.world.selected_block(2).unwrap().len();
        for (socket, db, name) in [(1, 42, "Ruler"), (2, 43, "Adept"), (3, 44, "Other")] {
            select_clan_player(&channel, socket, db, 501, 29);
            let mut block = channel.world.selected_block(socket).unwrap();
            let mut w = Writer::new();
            w.write_s(name);
            block[..12].copy_from_slice(&w.into_bytes());
            let mut w = Writer::new();
            w.write_s("Mérito");
            block.splice(base..base + 2, w.into_bytes());
            channel.world.remember_selected(socket, db, block);
        }
        let clan = Pledge {
            id: 501,
            ruler: 42,
            name: "Guild".into(),
            ruler_name: "Ruler".into(),
            members: [(42, "Ruler"), (43, "Adept"), (44, "Other")]
                .into_iter()
                .map(|(id, n)| Member {
                    id,
                    name: n.into(),
                    ..Default::default()
                })
                .collect(),
            ..Default::default()
        };
        channel.handle_cached(clan.packet());
        for socket in 1..=3 {
            channel.pledge_enter(socket);
        }
        for rx in [&mut leader, &mut leaver, &mut removed] {
            while rx.try_recv().is_ok() {}
        }
        let make_oust = |name: &str| {
            let mut w = Writer::new();
            w.write_c(0x27);
            w.write_s(name);
            w.into_bytes()
        };
        channel.handle_pledge_departure(1, &[0x26]);
        assert_eq!(take(&mut leader), game::system_message(239, 0));
        assert_eq!(take(&mut leader), pledge::values(0x34, &[0]));
        channel.handle_pledge_departure(2, &make_oust("Other"));
        assert_eq!(take(&mut leaver), game::system_message(236, 0));
        assert_eq!(take(&mut leaver), pledge::values(0x35, &[0]));
        channel.handle_pledge_departure(2, &[0x26]);
        let withdraw = Membership::read(&cache.try_recv().unwrap()).unwrap();
        assert_eq!(
            (withdraw.operation, withdraw.character),
            (pledge::WITHDRAW, 43)
        );
        assert!(leader.try_recv().is_err());
        channel.handle_cached(withdraw.reply(true));
        assert_eq!(take(&mut leaver)[0], game::S_USER_INFO);
        assert_eq!(take(&mut leaver), [0x82]);
        assert_eq!(take(&mut leaver), pledge::values(0x34, &[1]));
        for rx in [&mut leader, &mut removed] {
            assert_eq!(
                take(rx),
                game::system_message_with(223, &[game::SysParam::Text("Adept")])
            );
            assert_eq!(take(rx), pledge::remove_row("Adept"));
        }
        assert_eq!(cache.try_recv().unwrap()[0], pledge::SET_MEMBER_FIELD);
        assert_eq!(
            cache.try_recv().unwrap(),
            pledge::values(pledge::RESET_TITLE, &[43])
        );
        let leaver_c =
            cached::read_loaded_character(&channel.world.selected_block(2).unwrap()).unwrap();
        assert_eq!(
            (
                leaver_c.pledge_id,
                leaver_c.nickname.as_str(),
                leaver_c.pledge_power
            ),
            (0, "", [0; 32])
        );
        assert!(leaver_c.pledge_withdraw > 0);
        channel.handle_pledge_departure(1, &make_oust("Other"));
        let request = cache.try_recv().unwrap();
        let (owner, clan_actor, id, name) = pledge::read_oust(&request).unwrap();
        assert_eq!(
            (request[0], id, name.as_str()),
            (pledge::OUST, 501, "Other")
        );
        assert!(removed.try_recv().is_err());
        channel.reset_pledge_links();
        assert_eq!(cache.try_recv().unwrap(), pledge::request(501));
        let mut reloaded = clan;
        reloaded.members.retain(|m| m.id == 42);
        channel.handle_cached(reloaded.packet());
        let message = game::system_message_with(191, &[game::SysParam::Text("Other")]);
        assert_eq!(take(&mut leader), message);
        assert_eq!(take(&mut leader), pledge::remove_row("Other"));
        assert_eq!(take(&mut leader), pledge::values(0x35, &[1]));
        assert_eq!(take(&mut removed), message);
        assert_eq!(take(&mut removed), pledge::remove_row("Other"));
        assert_eq!(take(&mut removed), [0x36]);
        assert_eq!(take(&mut removed)[0], game::S_USER_INFO);
        assert_eq!(take(&mut removed), [0x82]);
        let removed_c =
            cached::read_loaded_character(&channel.world.selected_block(3).unwrap()).unwrap();
        assert!(removed_c.pledge_ousted > 0);
        assert_eq!(removed_c.pledge_id, 0);
        channel.handle_cached(pledge::oust_packet(
            pledge::OUSTED,
            owner,
            clan_actor,
            44,
            "Other",
        ));
        assert!(leader.try_recv().is_err());
        assert!(removed.try_recv().is_err());
    }

    #[tokio::test(start_paused = true)]
    async fn pledge_invites_expire_share_the_dialog_and_commit_membership_before_announcing() {
        use aden_proto::pledge::{self, Member, Membership, Pledge};
        let (mut channel, mut leader, mut recruit, mut outside) = neighbors();
        let (link, mut cache) = Link::test_link(true);
        Arc::get_mut(&mut channel).unwrap().cached = link;
        select_clan_player(&channel, 1, 42, 501, 0);
        select_clan_player(&channel, 2, 43, 0, 255);
        select_clan_player(&channel, 3, 44, 501, 0);
        channel.handle_cached(
            Pledge {
                id: 501,
                name: "Guild".into(),
                ruler: 42,
                ruler_name: "actor".into(),
                ..Default::default()
            }
            .packet(),
        );
        channel.pledge_enter(1);
        assert_eq!(take(&mut leader)[0], 0x53);
        let leader_id = channel.world.player_object_id(1).unwrap();
        let target = channel.world.player_object_id(2).unwrap();
        let req = |op: u8, d: i32| {
            let mut w = Writer::new();
            w.write_c(op);
            w.write_d(d);
            w.into_bytes()
        };
        let invite = req(0x24, target);
        let accept = req(0x25, 1);
        channel.handle_pledge_invitation(3, &invite);
        assert_eq!(take(&mut outside), game::system_message(794, 0));
        assert_eq!(take(&mut outside), pledge::answered(false));
        channel.handle_pledge_invitation(1, &invite);
        assert_eq!(take(&mut recruit), pledge::invitation(leader_id, "Guild"));
        assert!(channel.world.parties().answer_friend(target).is_none());
        tokio::time::advance(std::time::Duration::from_secs(60)).await;
        tokio::task::yield_now().await;
        assert_eq!(take(&mut leader), pledge::answered(false));
        channel.handle_pledge_invitation(1, &invite);
        assert_eq!(take(&mut recruit)[0], 0x32);
        channel.handle_pledge_invitation(2, &req(0x25, 0));
        assert_eq!(take(&mut leader), pledge::answered(false));
        channel.handle_pledge_invitation(1, &invite);
        assert_eq!(take(&mut recruit)[0], 0x32);
        channel.handle_pledge_invitation(2, &accept);
        let packet = cache.try_recv().unwrap();
        let change = Membership::read(&packet).unwrap();
        assert_eq!(
            (
                change.actor,
                change.character,
                change.clan,
                change.operation
            ),
            (target, 43, 501, pledge::JOIN)
        );
        assert_eq!(change.clan_actor >> 27, 12);
        assert!(recruit.try_recv().is_err());
        channel.handle_cached(
            Membership {
                clan_actor: change.clan_actor + 1,
                ..change
            }
            .reply(true),
        );
        assert!(recruit.try_recv().is_err());
        channel.handle_cached(change.reply(false));
        assert_eq!(take(&mut recruit), game::system_message(213, 0));
        assert_eq!(take(&mut recruit), pledge::answered(false));
        channel.handle_pledge_invitation(1, &invite);
        assert_eq!(take(&mut recruit)[0], 0x32);
        channel.handle_pledge_invitation(2, &accept);
        assert_eq!(cache.try_recv().unwrap(), packet);
        channel.handle_cached(change.reply(true));
        let row = Member {
            id: 43,
            name: "actor".into(),
            ..Default::default()
        };
        assert_eq!(
            take(&mut leader),
            game::system_message_with(222, &[game::SysParam::Text("actor")])
        );
        assert_eq!(take(&mut leader), row.added(target));
        assert_eq!(take(&mut recruit)[0], game::S_USER_INFO);
        assert_eq!(
            take(&mut recruit),
            game::system_message_with(222, &[game::SysParam::Text("actor")])
        );
        assert_eq!(take(&mut recruit)[0], 0x53);
        assert_eq!(
            cache.try_recv().unwrap(),
            pledge::power_packet(pledge::SAVE_POWER, 1, 43, &[0; 32])
        );
        let joined =
            cached::read_loaded_character(&channel.world.selected_block(2).unwrap()).unwrap();
        assert_eq!((joined.pledge_id, joined.pledge_power), (501, [0; 32]));
        channel.handle_cached(change.reply(true));
        assert!(leader.try_recv().is_err());
        assert!(recruit.try_recv().is_err());
    }

    #[tokio::test]
    async fn clan_window_tracks_online_objects_and_chat_reaches_only_current_members() {
        use aden_proto::{
            gs::Fields,
            pledge::{self, Alliance, Member, Pledge},
        };
        let (channel, mut first, mut second, mut outside) = neighbors();
        select_clan_player(&channel, 1, 42, 501, 0);
        select_clan_player(&channel, 2, 43, 501, 0);
        select_clan_player(&channel, 3, 44, 502, 0);
        let object = channel.world.player_object_id(1).unwrap();
        let other = channel.world.player_object_id(2).unwrap();
        let alliance = Alliance {
            id: 91,
            name: "Alliance".into(),
            ruler_pledge: 501,
            crest: 134,
            members: vec![501, 502],
            ..Default::default()
        };
        channel.handle_cached(alliance.packet());
        channel.handle_cached(pledge::war_packet(&[(501, 502)]));
        let mut clan = Pledge {
            id: 501,
            name: "Guild".into(),
            ruler: 42,
            ruler_name: "actor".into(),
            members: vec![
                Member {
                    id: 42,
                    name: "actor".into(),
                    ..Default::default()
                },
                Member {
                    id: 43,
                    name: "Offline".into(),
                    level: 8,
                    class: 10,
                    gender: 1,
                    race: 2,
                },
            ],
            ..Default::default()
        };
        clan.properties[4] = 91;
        clan.properties[11] = 120;
        clan.properties[14] = 3;
        channel.pledge_enter(1);
        assert!(first.try_recv().is_err());
        channel.handle_cached(clan.packet());
        let menu = take(&mut first);
        assert_eq!(menu[0], 0x53);
        let mut f = Fields::after_opcode(&menu);
        assert_eq!(
            (f.d().unwrap(), f.wide().unwrap(), f.wide().unwrap()),
            (501, "Guild".into(), "actor".into())
        );
        assert_eq!(
            std::array::from_fn::<_, 9, _>(|_| f.d().unwrap()),
            [120, 3, 0, 0, 0, 8, 0, 0, 91]
        );
        assert_eq!(f.wide().unwrap(), "Alliance");
        assert_eq!(
            (f.d().unwrap(), f.d().unwrap(), f.d().unwrap()),
            (134, 1, 1)
        );
        assert_eq!(f.wide().unwrap(), "Offline");
        assert_eq!(
            std::array::from_fn::<_, 5, _>(|_| f.d().unwrap()),
            [8, 10, 1, 2, 0]
        );
        assert_eq!(f.remaining(), 0);
        channel.pledge_enter(2);
        let second_row = Member {
            id: 43,
            name: "actor".into(),
            ..Default::default()
        };
        assert_eq!(take(&mut first), second_row.update(other));
        assert_eq!(
            take(&mut first),
            game::system_message_with(304, &[game::SysParam::Text("actor")])
        );
        let menu = take(&mut second);
        assert_eq!(menu[0], 0x53);
        assert_eq!(&menu[menu.len() - 4..], &object.to_le_bytes());
        channel.pledge_enter(3);
        channel.show_pledge_info(3, &[0x66, 0xf5, 1, 0, 0]);
        assert_eq!(take(&mut outside), clan.basic_info(Some(&alliance)));
        let request = game::SayRequest {
            text: "guild".into(),
            kind: game::SAY_CLAN,
            target: String::new(),
        };
        channel.world.set_position(2, [999999, 999999, 0], 0);
        channel.say(1, &request);
        let chat = game::say(object, game::SAY_CLAN, "actor", "guild");
        assert_eq!(take(&mut first), chat);
        assert_eq!(take(&mut second), chat);
        assert!(outside.try_recv().is_err());
        channel.pledge_logout(2, 43);
        assert_eq!(take(&mut first), second_row.update(0));
        channel.say(1, &request);
        assert_eq!(take(&mut first), chat);
        assert!(second.try_recv().is_err());
        channel.say(3, &request);
        assert!(first.try_recv().is_err());
        assert!(outside.try_recv().is_err());
        let mut allied = pledge::Pledge {
            id: 502,
            name: "Second".into(),
            ruler: 44,
            ..Default::default()
        };
        allied.properties[4] = 91;
        channel.handle_cached(allied.packet());
        assert_eq!(take(&mut outside)[0], 0x53);
        channel.say(3, &request);
        let third = channel.world.player_object_id(3).unwrap();
        assert_eq!(
            take(&mut outside),
            game::say(third, game::SAY_CLAN, "actor", "guild")
        );
        assert!(first.try_recv().is_err());
        let ally_chat = game::SayRequest {
            kind: game::SAY_ALLIANCE,
            ..request
        };
        channel.say(1, &ally_chat);
        let chat = game::say(object, game::SAY_ALLIANCE, "actor", "guild");
        assert_eq!(take(&mut first), chat);
        assert_eq!(take(&mut outside), chat);
        assert!(second.try_recv().is_err());
    }

    #[tokio::test]
    async fn a_ruler_changes_online_member_power_and_refreshes_their_user_info() {
        use aden_proto::pledge::{self, Pledge};
        let (mut channel, mut ruler, mut member, _foreign) = neighbors();
        let (link, mut cache) = Link::test_link(true);
        Arc::get_mut(&mut channel).unwrap().cached = link;
        select_clan_player(&channel, 1, 42, 501, 0);
        select_clan_player(&channel, 2, 43, 501, 2);
        select_clan_player(&channel, 3, 44, 777, 0);
        let first = channel.world.player_object_id(1).unwrap();
        let second = channel.world.player_object_id(2).unwrap();
        let third = channel.world.player_object_id(3).unwrap();
        channel.load_player_pledge(1, first, 501);
        assert_eq!(cache.try_recv().unwrap(), pledge::request(501));
        channel.handle_cached(
            Pledge {
                id: 501,
                ruler: 42,
                ..Default::default()
            }
            .packet(),
        );
        let mut original = [0; 32];
        original[0] = 2;
        let query = |object, mode| {
            pledge::power_packet(pledge::MANAGE_POWER, object, mode, &[0; 32])[..9].to_vec()
        };
        channel.manage_pledge_power(1, &query(0, 3));
        assert_eq!(
            take(&mut ruler),
            pledge::power_packet(pledge::POWER_INFO, 0, 3, &[255; 32])
        );
        channel.manage_pledge_power(2, &query(second, 1));
        assert_eq!(
            take(&mut member),
            pledge::power_packet(pledge::POWER_INFO, second, 1, &original)
        );
        let power = std::array::from_fn(|i| 0x80 + i as u8);
        let update = pledge::power_packet(pledge::MANAGE_POWER, second, 3, &power);
        channel.manage_pledge_power(2, &update);
        assert_eq!(take(&mut member), game::system_message(795, 0));
        channel.manage_pledge_power(
            1,
            &pledge::power_packet(pledge::MANAGE_POWER, third, 3, &power),
        );
        assert_eq!(take(&mut ruler), game::system_message(795, 0));
        channel.manage_pledge_power(1, &update[..40]);
        assert!(ruler.try_recv().is_err());
        assert!(cache.try_recv().is_err());
        channel.manage_pledge_power(1, &update);
        let saved = cache.try_recv().unwrap();
        assert_eq!(
            saved,
            pledge::power_packet(pledge::SAVE_POWER, 1, 43, &power)
        );
        assert_eq!(
            take(&mut ruler),
            pledge::power_packet(pledge::POWER_INFO, second, 3, &power)
        );
        let user_info = take(&mut member);
        assert_eq!(user_info[0], game::S_USER_INFO);
        assert_eq!(
            &user_info[user_info.len() - 83..user_info.len() - 51],
            &power
        );
        channel.handle_cached(pledge::power_packet(pledge::SAVED_POWER, 1, 1, &power));
        assert!(member.try_recv().is_err());
        channel.manage_pledge_power(2, &query(0, 0));
        assert_eq!(
            take(&mut member),
            pledge::power_packet(pledge::POWER_INFO, 0, 0, &power)
        );
    }

    #[tokio::test]
    async fn pledge_members_deposit_but_only_the_ruler_withdraws_from_the_shared_warehouse() {
        use aden_proto::{
            pledge::{self, Member, Pledge},
            pledge_warehouse::{Order, Owner},
            warehouse::FEE,
        };
        use aden_script::itemdata::{CONSUME_TYPE_ASSET, CONSUME_TYPE_NORMAL, Item};
        let (mut channel, mut a, mut b, _) = neighbors();
        let (link, mut cache) = Link::test_link(true);
        let init = Arc::get_mut(&mut channel).unwrap();
        init.cached = link;
        for (id, consume) in [(57, CONSUME_TYPE_ASSET), (2, CONSUME_TYPE_NORMAL)] {
            init.creation.items.by_type.insert(
                id,
                Item {
                    item_type: id,
                    consume_type: consume,
                    tradable: true,
                    ..Default::default()
                },
            );
        }
        let npc = channel
            .world
            .spawn_npc(aden_game::world::Npc {
                hp: 100.0,
                class_id: 30000,
                ..reward_npc()
            })
            .unwrap();
        let html = r#"<a action="bypass -h deposit_pledge">Deposit</a><a action="bypass -h withdraw_pledge">Withdraw</a>"#;
        let select = |socket, owner: i32, power: u8| {
            select_clan_player(&channel, socket, owner, 501, power);
            channel.world.set_target(socket, npc.object_id);
            channel.world.remember_html(socket, npc.object_id, html);
        };
        select(1, 42, 0);
        select(2, 43, 4);
        let mut info = Pledge {
            id: 501,
            ruler: 42,
            name: "Clan".into(),
            ruler_name: "actor".into(),
            members: [42, 43]
                .into_iter()
                .map(|id| Member {
                    id,
                    ..Default::default()
                })
                .collect(),
            ..Default::default()
        };
        let sword = cached::ItemRecord {
            item_id: 888,
            item_type: 2,
            amount: 1,
            enchant: 8,
            ..Default::default()
        };
        let cash = cached::ItemRecord {
            item_id: 889,
            item_type: 57,
            amount: 100,
            ..Default::default()
        };
        channel.world.remember_items(2, vec![cash, sword]);
        let order = |op, id, qty| {
            let mut w = Writer::new();
            w.write_c(op);
            for d in [1, id, qty] {
                w.write_d(d);
            }
            w.into_bytes()
        };
        assert!(channel.bypass(2, "deposit_pledge"));
        assert_eq!(cache.try_recv().unwrap(), pledge::request(501));
        channel.handle_cached(info.packet());
        assert_eq!(take(&mut b), game::system_message(0x2c6, 0));
        info.properties[pledge::LEVEL] = 1;
        assert!(channel.bypass(2, "deposit_pledge"));
        cache.try_recv().unwrap();
        channel.handle_cached(info.packet());
        assert_eq!(&take(&mut b)[..3], &[0x41, 2, 0]);
        channel.warehouse_order(2, &order(0x31, 888, 1));
        let req = Order::read(&cache.try_recv().unwrap()).unwrap();
        assert!(req.deposit());
        assert_eq!(req.owner.character, 43);
        assert_eq!(req.limit, 200);
        assert_eq!((req.rows[1].id, req.rows[1].amount), (889, FEE));
        channel.handle_cached(
            req.owner
                .reply(
                    0x96,
                    0,
                    vec![
                        sword,
                        cached::ItemRecord {
                            amount: FEE,
                            ..cash
                        },
                    ],
                )
                .packet(),
        );
        assert_eq!(
            channel.world.items_of(2),
            [cached::ItemRecord { amount: 70, ..cash }]
        );
        drain(&mut b);
        assert!(channel.bypass(2, "withdraw_pledge"));
        cache.try_recv().unwrap();
        channel.handle_cached(info.packet());
        let (owner, context) = Owner::read_load(&cache.try_recv().unwrap()).unwrap();
        channel.handle_cached(owner.reply(0x94, context, vec![sword]).packet());
        assert_eq!(&take(&mut b)[..3], &[0x42, 0, 3]);
        channel.warehouse_order(2, &order(0x32, 888, 1));
        assert_eq!(take(&mut b), game::system_message(0xec, 0));
        assert!(cache.try_recv().is_err());
        assert!(channel.bypass(1, "withdraw_pledge"));
        cache.try_recv().unwrap();
        channel.handle_cached(info.packet());
        let (owner, context) = Owner::read_load(&cache.try_recv().unwrap()).unwrap();
        channel.handle_cached(owner.reply(0x94, context, vec![sword]).packet());
        take(&mut a);
        channel.warehouse_order(1, &order(0x32, 888, 1));
        let req = Order::read(&cache.try_recv().unwrap()).unwrap();
        assert_eq!(req.npc, Some(npc.class_id));
        channel.handle_cached(req.owner.reply(0x95, 0, vec![sword]).packet());
        assert_eq!(channel.world.items_of(1), [sword]);
        assert!(channel.world.item_object_id(1, 888).is_some());
    }

    #[tokio::test]
    #[ignore = "requires ADEN_SCRIPT_DIR with C4 scripts"]
    async fn norman_deposits_and_withdraws_at_the_same_warehouse_after_reopening() {
        use aden_proto::warehouse::{Balances, Load, ResultPacket, Transfer};
        let script = std::path::PathBuf::from(std::env::var_os("ADEN_SCRIPT_DIR").unwrap());
        let (mut channel, mut client, _, _) = neighbors();
        let (link, mut cache) = Link::test_link(true);
        let init = Arc::get_mut(&mut channel).unwrap();
        init.cached = link;
        init.creation = Creation::load(&script).unwrap();
        let definition = channel
            .creation
            .spawns
            .spawns
            .iter()
            .find(|s| s.npc_name == "warehouse_keeper_norman")
            .unwrap()
            .definition;
        let npc = channel
            .world
            .spawn_npc(aden_game::world::Npc {
                spawn_key: (definition, 0),
                spawned_at: tokio::time::Instant::now(),
                object_id: 0,
                name: "warehouse_keeper_norman".into(),
                class_id: channel
                    .creation
                    .npcs
                    .get("warehouse_keeper_norman")
                    .unwrap()
                    .class_id,
                x: 0,
                y: 100,
                z: 0,
                heading: 0,
                hp: 100.0,
                max_hp: 100.0,
                mp: 10.0,
                max_mp: 10.0,
                private: None,
                weight: 0,
                created_reply: 0,
                db_value: 0,
                corpse_time: 0,
                respawn: 0,
                desires: Default::default(),
                home: [0; 4],
                running: false,
            })
            .unwrap();
        channel.world.set_target(1, npc.object_id);
        let actor = channel.world.player_object_id(1).unwrap();
        let sword = cached::ItemRecord {
            item_id: 71,
            item_type: 2,
            amount: 1,
            enchant: 9,
            eroded: 4,
            bless: 2,
            wished: 1,
            ..Default::default()
        };
        let adena = cached::ItemRecord {
            item_id: 72,
            item_type: 57,
            amount: 100,
            ..Default::default()
        };
        assert!(channel.world.remember_items(1, vec![sword, adena]));
        let sid = channel.world.item_object_id(1, 71).unwrap();
        assert!(!channel.bypass(1, "deposit"));
        assert!(channel.show_page(1, npc.object_id, "warehouse_keeper_norman001.htm"));
        while client.try_recv().is_ok() {}
        let take = |rx: &mut Receiver| match rx.try_recv().unwrap() {
            Outbound::Packet(p) => p,
            _ => panic!(),
        };
        let order = |op, id, count| {
            let mut w = Writer::new();
            w.write_c(op);
            for v in [1, id, count] {
                w.write_d(v)
            }
            w.into_bytes()
        };
        assert!(channel.bypass(1, "deposit"));
        let menu = take(&mut client);
        assert_eq!(&menu[..9], &[0x41, 1, 0, 100, 0, 0, 0, 2, 0]);
        assert!(
            menu[9..]
                .chunks_exact(32)
                .any(|row| row[2..6] == sid.to_le_bytes() && row[28..32] == 71i32.to_le_bytes())
        );
        channel.warehouse_order(1, &order(0x31, sid, 1));
        assert!(cache.try_recv().is_err());
        channel.warehouse_order(1, &order(0x31, 71, 1));
        let tx = Transfer::read(&cache.try_recv().unwrap()).unwrap();
        assert_eq!((tx.actor, tx.char_id, tx.warehouse), (actor, 42, 1));
        assert_eq!(tx.rows, [(71, 1, 0)]);
        let cost = tx.deposit.unwrap();
        assert_eq!((cost.adena_id, cost.price, cost.limit), (72, -30, 100));
        channel.handle_cached(
            ResultPacket {
                actor,
                balances: Balances::Deposited(vec![(71, 0), (72, 70)]),
            }
            .packet(),
        );
        assert_eq!(take(&mut client), [0x43, 1, 0, 0, 0]);
        assert_eq!(take(&mut client)[0], game::S_INVENTORY_UPDATE);
        while client.try_recv().is_ok() {}
        assert_eq!(channel.world.item_db_id(1, sid), None);
        assert!(channel.bypass(1, "withdraw"));
        let load = Load::read(&cache.try_recv().unwrap()).unwrap();
        channel.handle_cached(load.reply(&[sword]));
        let menu = take(&mut client);
        assert_eq!(&menu[..9], &[0x42, 1, 0, 70, 0, 0, 0, 1, 0]);
        assert_eq!(&menu[11..15], &0i32.to_le_bytes());
        assert_eq!(&menu[37..41], &71i32.to_le_bytes());
        channel.warehouse_order(1, &order(0x32, 71, 1));
        let tx = Transfer::read(&cache.try_recv().unwrap()).unwrap();
        assert_eq!(tx.rows, [(71, 1, 0)]);
        assert!(tx.deposit.is_none());
        channel.handle_cached(
            ResultPacket {
                actor,
                balances: Balances::Withdrawn(vec![sword]),
            }
            .packet(),
        );
        assert_eq!(take(&mut client), [0x43, 1, 0, 0, 0]);
        assert_eq!(take(&mut client)[0], game::S_INVENTORY_UPDATE);
        assert!(channel.world.items_of(1).contains(&sword));
        assert_ne!(channel.world.item_object_id(1, 71), Some(sid));
        while client.try_recv().is_ok() {}
        assert!(channel.bypass(1, "withdraw"));
        let latest = Load::read(&cache.try_recv().unwrap()).unwrap();
        channel.handle_cached(load.reply(&[sword]));
        assert!(client.try_recv().is_err());
        channel.handle_cached(latest.reply(&[]));
        assert_eq!(take(&mut client), game::system_message(0x11a, 0));
    }

    #[tokio::test]
    #[ignore = "requires ADEN_SCRIPT_DIR with C4 scripts"]
    async fn terry_and_klufe_offer_class_and_fishing_skills_at_the_official_prices() {
        let script = std::path::PathBuf::from(std::env::var_os("ADEN_SCRIPT_DIR").unwrap());
        let (mut channel, mut client, _, _) = neighbors();
        let (link, mut cache) = Link::test_link(true);
        let init = Arc::get_mut(&mut channel).unwrap();
        init.cached = link;
        init.creation = Creation::load(&script).unwrap();
        let definition = channel
            .creation
            .spawns
            .spawns
            .iter()
            .find(|s| s.npc_name == "terry")
            .unwrap()
            .definition;
        let npc = channel
            .world
            .spawn_npc(aden_game::world::Npc {
                spawn_key: (definition, 0),
                spawned_at: tokio::time::Instant::now(),
                object_id: 0,
                name: "terry".into(),
                class_id: channel.creation.npcs.get("terry").unwrap().class_id,
                x: 0,
                y: 100,
                z: 0,
                heading: 0,
                hp: 100.0,
                max_hp: 100.0,
                mp: 10.0,
                max_mp: 10.0,
                private: None,
                weight: 0,
                created_reply: 0,
                db_value: 0,
                corpse_time: 0,
                respawn: 0,
                desires: Default::default(),
                home: [0; 4],
                running: false,
            })
            .unwrap();
        channel.world.set_target(1, npc.object_id);
        channel.world.set_level(1, 5);
        let packet = |rx: &mut Receiver| match rx.try_recv().unwrap() {
            Outbound::Packet(p) => p,
            _ => panic!(),
        };
        assert!(channel.bypass(1, "learn_skill"));
        assert_eq!(packet(&mut client), [0x8e]);
        assert_eq!(packet(&mut client), game::system_message(0x2ee, 0));
        let class = "fisher_klufe";
        let definition = channel
            .creation
            .spawns
            .spawns
            .iter()
            .find(|s| s.npc_name == class)
            .unwrap()
            .definition;
        let fisher = channel
            .world
            .spawn_npc(aden_game::world::Npc {
                object_id: 0,
                spawn_key: (definition, 0),
                name: class.into(),
                class_id: channel.creation.npcs.get(class).unwrap().class_id,
                ..npc
            })
            .unwrap();
        channel.world.set_target(1, fisher.object_id);
        let actor = channel.world.player_object_id(1).unwrap();
        let chosen = 1315;
        assert!(channel.bypass(1, "learn_skill"));
        let menu = packet(&mut client);
        let fields = |p: &[u8]| {
            p[1..]
                .chunks_exact(4)
                .map(|b| i32::from_le_bytes(b.try_into().unwrap()))
                .collect::<Vec<_>>()
        };
        let list = fields(&menu);
        assert_eq!((menu[0], list[0]), (0x8a, 1));
        assert_eq!(list[1] as usize, (menu.len() - 9) / 20);
        assert!(list[2..].chunks_exact(5).any(|s| s == [chosen, 1, 2, 0, 1]));
        channel.select_trainer_skill(1, chosen, 1, 0);
        assert!(client.try_recv().is_err());
        channel.select_trainer_skill(1, chosen, 1, 1);
        let detail = packet(&mut client);
        assert_eq!(detail[0], 0x8b);
        assert_eq!(fields(&detail), [chosen, 1, 0, 1, 1, 4, 57, 10, 0]);
        channel.learn_trainer_skill(1, chosen, 1, 1).await;
        assert_eq!(packet(&mut client), game::system_message(0x114, 0));
        assert_eq!(packet(&mut client)[0], 0x8a);
        assert!(channel.world.remember_items(
            1,
            vec![cached::ItemRecord {
                item_id: 442,
                item_type: 57,
                amount: 10,
                ..Default::default()
            }]
        ));
        channel.select_trainer_skill(1, chosen, 1, 1);
        assert_eq!(packet(&mut client)[0], 0x8b);
        let learning = channel.learn_trainer_skill(1, chosen, 1, 1);
        let settle = async {
            let debit =
                aden_proto::item_transaction::ItemTransaction::read(&cache.recv().await.unwrap())
                    .unwrap();
            assert_eq!((debit.actor, debit.char_id), (actor, 42));
            assert!(debit.job > 0);
            assert_eq!(
                (debit.operations[0].item_type, debit.operations[0].delta),
                (57, -10)
            );
            channel.handle_cached(
                aden_proto::item_transaction::ItemTransactionResult {
                    actor,
                    job: debit.job,
                    changes: vec![aden_proto::item_transaction::ItemResult {
                        scope: 4,
                        object_id: 442,
                        item_type: 57,
                        delta: -10,
                        amount: 0,
                        ..Default::default()
                    }],
                }
                .packet(),
            );
        };
        tokio::join!(learning, settle);
        assert_eq!(
            cache.try_recv().unwrap(),
            cached::request_acquire_skill(42, chosen, 1, false)
        );
        assert_eq!(cache.try_recv().unwrap()[0], cached::DB_SAVE_CHARACTER);
        assert!(channel.world.items_of(1).is_empty());
        assert_eq!(channel.world.skill_points_of(1), 0);
        assert!(channel.effective_skills(1).contains(&(chosen, 1)));
        channel.learn_trainer_skill(1, chosen, 1, 1).await;
        assert!(cache.try_recv().is_err());
    }

    #[test]
    fn destroying_items_uses_the_two_c4_replies_and_updates_only_the_owner() {
        use aden_proto::generated::cached_to_server::*;
        use aden_script::itemdata::{
            CONSUME_TYPE_NORMAL, CONSUME_TYPE_STACKABLE, IT_QUESTITEM, Item,
        };
        let (mut channel, mut client, _, _) = neighbors();
        let (link, mut cache) = Link::test_link(true);
        let init = Arc::get_mut(&mut channel).unwrap();
        init.cached = link;
        let stack = Item {
            item_type: 101,
            consume_type: CONSUME_TYPE_STACKABLE,
            destructible: true,
            ..Default::default()
        };
        let quest = Item {
            item_type: 102,
            consume_type: CONSUME_TYPE_NORMAL,
            destructible: false,
            kind: IT_QUESTITEM,
            ..Default::default()
        };
        let collar = Item {
            item_type: 103,
            consume_type: CONSUME_TYPE_NORMAL,
            destructible: true,
            pet_collar: true,
            ..Default::default()
        };
        for spec in [stack, quest, collar] {
            init.creation.items.by_type.insert(spec.item_type, spec);
        }
        let actor = channel.world.player_object_id(1).unwrap();
        channel.world.remember_items(
            1,
            [(101, 8), (102, 1), (103, 1)]
                .map(|(item_type, amount)| cached::ItemRecord {
                    item_id: item_type + 10,
                    item_type,
                    amount,
                    ..Default::default()
                })
                .into(),
        );
        let object = channel.world.item_object_id(1, 111).unwrap();
        let locked = channel.world.item_object_id(1, 112).unwrap();
        let pet = channel.world.item_object_id(1, 113).unwrap();
        channel.destroy_item(1, locked, 1);
        assert_eq!(
            client.try_recv().unwrap(),
            Outbound::Packet(game::system_message(98, 0))
        );
        channel.destroy_item(1, object, 9);
        assert_eq!(
            client.try_recv().unwrap(),
            Outbound::Packet(game::system_message(163, 0))
        );
        channel.destroy_item(2, object, 2);
        assert!(cache.try_recv().is_err());
        channel.destroy_item(1, object, 2);
        assert_eq!(
            cached::DestroyItem::read(&cache.try_recv().unwrap()).unwrap(),
            cached::DestroyItem {
                actor,
                char_id: 42,
                object_id: object,
                db_id: 111,
                consume_type: 2,
                count: 2
            }
        );
        let result = |n| {
            request_destroy_item_reply1e(&RequestDestroyItemReply1e {
                field_2: actor,
                field_3: object,
                field_4: n,
            })
        };
        channel.handle_cached(result(-1));
        assert_eq!(channel.world.items_of(1)[0].amount, 8);
        channel.handle_cached(result(6));
        assert_eq!(channel.world.items_of(1)[0].amount, 6);
        assert!(
            matches!(client.try_recv(),Ok(Outbound::Packet(p)) if p[0]==game::S_INVENTORY_UPDATE)
        );
        channel.handle_cached(result(0));
        assert_eq!(channel.world.item_db_id(1, object), None);
        channel.destroy_item(1, pet, 1);
        assert_eq!(
            cache.try_recv().unwrap(),
            cached::request_delete_pet(actor, 42, 113, 2)
        );
        channel.handle_cached(request_delete_pet_reply76(&RequestDeletePetReply76 {
            field_2: actor,
            field_3: 1,
            field_4: 113,
        }));
        assert_eq!(channel.world.item_db_id(1, pet), None);
        assert_eq!(
            channel
                .world
                .items_of(1)
                .iter()
                .map(|i| i.item_type)
                .collect::<Vec<_>>(),
            [102]
        );
    }

    #[test]
    fn paid_skill_charges_sp_once_after_cache_accepts() {
        let (channel, _, _, _) = neighbors();
        let actor = channel.world.player_object_id(1).unwrap();
        let world = &channel.world;
        assert!(!world.learn_skill(1, actor, (3, 1), 50, |_| panic!()));
        world.add_experience(1, 0, 75);
        assert!(!world.learn_skill(1, actor, (3, 1), 50, |_| false));
        assert_eq!(world.skill_points_of(1), 75);
        assert!(world.learn_skill(1, actor, (3, 1), 50, |db| db == 42));
        assert_eq!(world.skill_points_of(1), 25);
        assert!(!world.learn_skill(1, actor, (3, 1), 0, |_| panic!()));
        assert!(!world.learn_skill(1, actor + 1, (3, 2), 0, |_| panic!()));
    }

    #[tokio::test]
    #[ignore = "requires ADEN_SCRIPT_DIR"]
    async fn roien_acceptance_reaches_the_client_and_cached_transactions() {
        use aden_proto::item_transaction::{ItemResult, ItemTransaction, ItemTransactionResult};
        let script_dir = std::path::PathBuf::from(std::env::var_os("ADEN_SCRIPT_DIR").unwrap());
        let (mut channel, mut client, _, _) = neighbors();
        let (link, mut database) = Link::test_link(true);
        let channel_init = Arc::get_mut(&mut channel).unwrap();
        channel_init.cached = link;
        channel_init.creation = Creation::load(&script_dir).unwrap();
        let definition = channel
            .creation
            .spawns
            .spawns
            .iter()
            .find(|s| s.npc_name == "roien")
            .unwrap()
            .definition;
        let npc = channel
            .world
            .spawn_npc(aden_game::world::Npc {
                spawn_key: (definition, 0),
                spawned_at: tokio::time::Instant::now(),
                object_id: 0,
                name: "roien".into(),
                class_id: channel.creation.npcs.get("roien").unwrap().class_id,
                x: 0,
                y: 100,
                z: 0,
                heading: 0,
                hp: 100.0,
                max_hp: 100.0,
                mp: 10.0,
                max_mp: 10.0,
                private: None,
                weight: 0,
                created_reply: 0,
                db_value: 0,
                corpse_time: 0,
                respawn: 0,
                desires: Default::default(),
                home: [0; 4],
                running: false,
            })
            .unwrap();
        channel.world.set_target(1, npc.object_id);
        channel
            .world
            .remember_quests(1, cached::QuestData::default());
        assert!(!channel.bypass(1, "quest_accept?quest_id=101"));
        assert!(channel.show_page(1, npc.object_id, "roien_q0101_03.htm"));
        assert!(channel.world.html_allows(1, npc.object_id, |a| {
            a.links.iter().any(|p| p == "roien_q0101_09.htm")
        }));
        assert!(channel.show_page(1, npc.object_id, "roien_q0101_09.htm"));
        assert!(channel.bypass(1, "quest_accept?quest_id=101"));
        let mut packets = Vec::new();
        while let Ok(Outbound::Packet(packet)) = client.try_recv() {
            packets.push(packet[0]);
        }
        assert_eq!(packets, [0x0f, 0x0f, 0x0f, 0x98, 0x80, 0x80]);
        let request = ItemTransaction::read(&database.try_recv().unwrap()).unwrap();
        assert_eq!((request.char_id, request.operations.len()), (42, 1));
        assert_eq!(
            (request.operations[0].item_type, request.operations[0].delta),
            (796, 1)
        );
        for journal in [1, i32::MIN | 1] {
            let save = database.try_recv().unwrap();
            assert_eq!(save[0], cached::DB_SAVE_QUESTS);
            let (id, data) = cached::QuestData::read(&save).unwrap();
            assert_eq!(
                (id, data.slots[0].id, data.slots[0].journal),
                (42, 101, journal)
            );
        }
        assert!(database.try_recv().is_err());
        let reply = ItemTransactionResult {
            actor: request.actor,
            job: request.job,
            changes: vec![ItemResult {
                scope: 1,
                item_type: 796,
                object_id: 9051,
                delta: 1,
                amount: 1,
                ..Default::default()
            }],
        };
        channel.quest_items_changed(&reply.packet());
        assert_eq!(
            client.try_recv().unwrap(),
            Outbound::Packet(game::system_message_with(
                0x36,
                &[game::SysParam::Item(796)]
            ))
        );
        assert!(
            matches!(client.try_recv(),Ok(Outbound::Packet(p)) if p[0] == game::S_INVENTORY_UPDATE)
        );
        assert_eq!(channel.world.items_of(1)[0].item_type, 796);
        assert!(!channel.bypass(1, "quest_accept?quest_id=101"));
        assert_eq!(channel.creation.categories.len(), 48);
        assert_eq!(channel.creation.categories[&0].len(), 52);
        assert!(channel.creation.categories[&0].contains(&118));
        assert!(channel.creation.categories[&22].contains(&1_012_526));
        assert_eq!(
            channel.creation.quest_items[&101],
            [796, 937, 739, 740, 741, 742]
        );
        while client.try_recv().is_ok() {}
        channel.send_quest_list(1);
        let list = take(&mut client);
        assert_eq!(list[0], 0x80);
        assert_eq!(
            i32::from_le_bytes(list[13..17].try_into().unwrap()),
            channel.world.item_object_id(1, 9051).unwrap()
        );

        let actor = request.actor;
        let items = channel.world.items_of(1);
        for success in [false, true] {
            channel.destroy_quest(1, 101);
            channel.destroy_quest(1, 101);
            assert_eq!(
                database.try_recv().unwrap(),
                cached::request_load_items(42, -actor)
            );
            assert!(database.try_recv().is_err());
            channel.handle_cached(cached::item_list(-actor, &items));
            let delete = ItemTransaction::read(&database.try_recv().unwrap()).unwrap();
            assert_eq!(
                (delete.char_id, delete.actor, delete.job),
                (42, actor, -actor)
            );
            assert_eq!(
                (delete.operations[0].item_type, delete.operations[0].delta),
                (796, -1)
            );
            let changes = if success {
                vec![ItemResult {
                    scope: 4,
                    delta: -1,
                    amount: 0,
                    ..reply.changes[0]
                }]
            } else {
                Vec::new()
            };
            channel.handle_cached(
                ItemTransactionResult {
                    actor,
                    job: delete.job,
                    changes,
                }
                .packet(),
            );
            if !success {
                assert_eq!(channel.world.quests_of(1).unwrap().slots[0].id, 101);
                assert!(database.try_recv().is_err());
            }
        }
        let save = database.try_recv().unwrap();
        assert_eq!(save[0], cached::DB_SAVE_QUESTS);
        let (_, snapshot) = cached::QuestData::read(&save).unwrap();
        assert_eq!(snapshot.slots[0].id, 0);
        assert!(channel.world.items_of(1).is_empty());
        assert_eq!(drain(&mut client).last(), Some(&0x80));
    }

    #[tokio::test]
    async fn macros_bind_the_reply_to_the_selected_player_object() {
        use aden_proto::macros::{MacroAction, macro_list};
        let (mut channel, mut client, _, _) = neighbors();
        let (link, mut cache) = Link::test_link(true);
        Arc::get_mut(&mut channel).unwrap().cached = link;
        let object = channel.world.player_object_id(1).unwrap();
        channel.request_macro(42, 1, &MacroAction::List);
        let request = cache.recv().await.unwrap();
        assert_eq!(
            MacroAction::from_cache_request(&request).unwrap(),
            (42, object, MacroAction::List)
        );
        let response = macro_list(42, object, 1, 0, &[]).remove(0);
        channel.handle_cached(response.clone());
        assert!(matches!(client.try_recv(), Ok(Outbound::Packet(p)) if p[0] == 0xe7));
        let block = channel.world.selected_block(1).unwrap();
        channel.world.remember_selected(1, 45, block.clone());
        channel.world.remember_selected(1, 42, block);
        assert_ne!(channel.world.player_object_id(1), Some(object));
        channel.handle_cached(response);
        assert!(client.try_recv().is_err());
    }

    #[tokio::test]
    #[ignore = "requires ADEN_SCRIPT_DIR"]
    async fn tutorial_guide_follows_printed_links_and_calculator_preserves_inventory() {
        use aden_proto::wire::Reader;
        let (mut channel, mut client, _, _) = neighbors();
        let (link, mut cache) = Link::test_link(true);
        let setup = Arc::get_mut(&mut channel).unwrap();
        setup.cached = link;
        let script = std::path::PathBuf::from(std::env::var_os("ADEN_SCRIPT_DIR").unwrap());
        setup.creation = Creation::load(&script).unwrap();
        let items = [(11, 4393), (12, 5588)].map(|(item_id, item_type)| cached::ItemRecord {
            item_id,
            item_type,
            amount: 1,
            ..Default::default()
        });
        channel.world.remember_items(1, items.to_vec());
        channel.world.set_target(1, 91);
        channel.world.set_talk_target(1, 74);
        channel.request_use_item(1, channel.world.item_object_id(1, 11).unwrap());
        assert_eq!(take(&mut client), [0xdc, 0x29, 0x11, 0, 0]);
        channel.request_use_item(1, channel.world.item_object_id(1, 12).unwrap());
        let read_page = |packet: &[u8]| {
            let mut r = Reader::new(packet);
            assert_eq!(r.read_c().unwrap(), 0x0f);
            assert_eq!(r.read_d().unwrap(), 74);
            let page = r.read_s().unwrap();
            assert_eq!(r.read_d().unwrap(), 5588);
            page
        };
        assert_eq!(
            read_page(&take(&mut client)),
            channel.creation.html("tutobook.htm").unwrap()
        );
        assert!(!channel.follow_html_link(1, "tutobook_1.htm#999"));
        assert!(channel.follow_html_link(1, "tutobook_1.htm#5588"));
        assert_eq!(
            read_page(&take(&mut client)),
            channel.creation.html("tutobook_1.htm").unwrap()
        );
        assert_eq!(channel.world.items_of(1), items);
        assert!(cache.try_recv().is_err());
    }

    #[tokio::test]
    async fn use_item_selects_the_script_action_and_keeps_persistent_ids_out_of_client_packets() {
        use aden_proto::wire::Reader;
        let (mut channel, mut client, _, _) = neighbors();
        let (link, mut cache) = Link::test_link(true);
        let setup = Arc::get_mut(&mut channel).unwrap();
        setup.cached = link;
        setup.creation.items = aden_script::itemdata::ItemData::parse(
            "itemdata",
            "item_begin	weapon	100	[sword]	slot_bit_type={rhand}	default_action=action_equip	item_end
item_begin	questitem	101	[letter]	slot_bit_type={none}	default_action=action_none	item_end",
        ).unwrap();
        let bag = [(11, 100), (12, 101)].map(|(item_id, item_type)| cached::ItemRecord {
            item_id,
            item_type,
            amount: 1,
            ..Default::default()
        });
        assert!(channel.world.remember_items(1, bag.to_vec()));
        let sword = channel.world.item_object_id(1, 11).unwrap();
        let letter = channel.world.item_object_id(1, 12).unwrap();
        channel.request_use_item(1, letter);
        channel.request_use_item(1, 11);
        assert!(client.try_recv().is_err());
        assert!(cache.try_recv().is_err());
        channel.request_use_item(1, sword);
        let before =
            cached::read_loaded_character(&channel.world.selected_block(1).unwrap()).unwrap();
        assert_eq!((before.equip[7], before.equip_type[7]), (11, 100));
        assert!(
            matches!(client.try_recv(), Ok(Outbound::Packet(p)) if p[0] == game::S_SYSTEM_MESSAGE)
        );
        let Outbound::Packet(packet) = client.try_recv().unwrap() else {
            panic!()
        };
        let mut update = Reader::new(&packet);
        assert_eq!(update.read_c().unwrap(), game::S_INVENTORY_UPDATE);
        assert_eq!(update.read_h().unwrap(), 1);
        assert_eq!(update.read_h().unwrap(), game::INVENTORY_UPDATE_MODIFY);
        update.read_h().unwrap();
        assert_eq!(update.read_d().unwrap(), sword);
        channel.change_equipment(1, crate::equipment::Request::Remove(1 << 7));
        let after =
            cached::read_loaded_character(&channel.world.selected_block(1).unwrap()).unwrap();
        assert_eq!(after.equip[7], 0);
        assert!(
            !channel
                .world
                .update_equipment(1, &before, &before.equip, &before.equip_type)
        );
        assert!(cache.try_recv().is_err());
    }

    #[tokio::test(start_paused = true)]
    #[ignore = "requires ADEN_SERVER_DIR"]
    async fn queen_ant_spawns_its_official_private_party_and_replaces_a_dead_nurse() {
        use aden_proto::npcdb::{self, BossState, Request};
        let root = std::path::PathBuf::from(std::env::var_os("ADEN_SERVER_DIR").unwrap());
        let (mut channel, mut client, _, _) = neighbors();
        let (link, mut database) = Link::test_link(true);
        let inner = Arc::get_mut(&mut channel).unwrap();
        inner.npc_database = crate::npcdb::Database::with_link(Some(link));
        inner.creation = Creation::load(&root.join("Script")).unwrap();
        let definition = inner
            .creation
            .spawns
            .spawns
            .iter()
            .find(|row| row.npc_name == "queen_ant")
            .unwrap()
            .definition;
        let at = [-21610, 181594, -5734];
        channel.world.seed_vitals(
            1,
            aden_game::world::Vitals {
                hp: 1_000_000.,
                max_hp: 1_000_000.,
                ..Default::default()
            },
        );
        channel.world.set_position(1, at, 0);
        channel.start_maker(definition);
        let Request::Load(req) = Request::read(&database.try_recv().unwrap()).unwrap() else {
            panic!()
        };
        channel.npc_database_reply(&npcdb::loaded(
            &req,
            &BossState::Alive {
                value: 0,
                hp: 10000,
                mp: 1000,
                position: at,
            },
        ));
        tokio::task::yield_now().await;
        let queen = channel
            .world
            .npcs_around(at[0], at[1], 1)
            .into_iter()
            .find(|n| n.name == "queen_ant")
            .unwrap();
        let family = || {
            channel
                .world
                .private_children(queen.object_id)
                .into_iter()
                .filter_map(|id| channel.world.npc(id))
                .filter(aden_game::world::Npc::alive)
                .collect::<Vec<_>>()
        };
        let members = family();
        assert_eq!(queen.weight, 10);
        assert_eq!(members.len(), 8);
        assert_eq!(
            members
                .iter()
                .filter(|n| n.name == "nurse_ant" && n.weight == 2 && n.respawn == 10)
                .count(),
            3
        );
        assert_eq!(
            members
                .iter()
                .filter(|n| n.name == "royal_guard_ant" && n.weight == 2 && n.respawn == 360)
                .count(),
            4
        );
        let larva = members
            .iter()
            .find(|n| n.name == "queen_ant_larva")
            .unwrap();
        assert_eq!([larva.x, larva.y, larva.z], [-21600, 179482, -5846]);
        assert_eq!(
            larva.private.as_ref().unwrap().ai,
            "ai_boss01_queen_ant_larva"
        );
        let announced = std::iter::from_fn(|| client.try_recv().ok())
            .filter_map(|o| match o {
                Outbound::Packet(p) if p.first() == Some(&game::S_NPC_INFO) => {
                    Some(i32::from_le_bytes(p[1..5].try_into().unwrap()))
                }
                _ => None,
            })
            .collect::<std::collections::BTreeSet<_>>();
        assert!(announced.contains(&queen.object_id));
        let nurse = members.iter().find(|n| n.name == "nurse_ant").unwrap();
        assert!(announced.contains(&nurse.object_id));
        assert!(!channel.land(
            1,
            nurse.object_id,
            42,
            combat::Hit {
                damage: nurse.hp.ceil() as i32 + 1,
                ..Default::default()
            },
            None
        ));
        tokio::task::yield_now().await;
        assert_eq!(family().len(), 7);
        tokio::time::advance(Duration::from_secs(9)).await;
        tokio::task::yield_now().await;
        assert_eq!(family().len(), 7);
        tokio::time::advance(Duration::from_secs(1)).await;
        tokio::task::yield_now().await;
        let new = family();
        assert_eq!(new.len(), 8);
        assert!(
            new.iter().any(|n| n.name == "nurse_ant"
                && !members.iter().any(|old| old.object_id == n.object_id))
        );
        let target = channel.world.npc(queen.object_id).unwrap();
        let before = target.hp;
        assert!(channel.land(
            1,
            target.object_id,
            42,
            combat::Hit {
                damage: 7,
                ..Default::default()
            },
            None
        ));
        tokio::task::yield_now().await;
        assert_eq!(channel.world.npc(queen.object_id).unwrap().hp, before - 7.);
        let mut casts = Vec::new();
        for _ in 0..60 {
            tokio::time::advance(Duration::from_millis(250)).await;
            tokio::task::yield_now().await;
            while let Ok(Outbound::Packet(p)) = client.try_recv() {
                if p.first() == Some(&game::S_MAGIC_SKILL_USE)
                    && i32::from_le_bytes(p[5..9].try_into().unwrap()) == queen.object_id
                {
                    casts.push((
                        i32::from_le_bytes(p[1..5].try_into().unwrap()),
                        i32::from_le_bytes(p[9..13].try_into().unwrap()),
                    ));
                }
            }
            if channel.world.npc(queen.object_id).unwrap().hp > before {
                break;
            }
        }
        assert!(channel.world.npc(queen.object_id).unwrap().hp > before);
        assert!(casts.iter().any(|(caster, skill)| {
            *skill == 4020
                && new
                    .iter()
                    .any(|n| n.name == "nurse_ant" && n.object_id == *caster)
        }));
    }

    #[tokio::test(start_paused = true)]
    #[ignore = "requires ADEN_SERVER_DIR"]
    async fn official_raid_maker_restores_saved_vitals_and_respects_database_death_time() {
        use aden_proto::npcdb::{self, BossState, Request};
        use aden_script::{nasc, npcdata::NpcData, npcpos::NpcPos, text};
        let root = std::path::PathBuf::from(std::env::var_os("ADEN_SERVER_DIR").unwrap());
        let script = text::read_utf16(&root.join("Script/ai.obj")).unwrap();
        let start = script.find("class 2 default_use_db_maker :").unwrap();
        let end = start + script[start..].find("class_end").unwrap() + "class_end".len();
        let (mut channel, _, _, _) = neighbors();
        let (link, mut requests) = Link::test_link(true);
        let inner = Arc::get_mut(&mut channel).unwrap();
        inner.npc_database = crate::npcdb::Database::with_link(Some(link.clone()));
        let creation = &mut inner.creation;
        creation.ai_vm = nasc::Script::parse_events(
            script[start..end].lines().map(str::to_owned),
            Some(&["ON_START", "ON_DB_NPC_INFO"]),
        )
        .unwrap();
        creation.npcs = NpcData::parse(
            "npcdata",
            "npc_begin warrior 1 [boss] org_hp=550 org_mp=180 npc_end",
        )
        .unwrap();
        creation.spawns = NpcPos::parse(
            "npcpos",
            "npcmaker_ex_begin [area] name=[ex] ai=[default_use_db_maker] maximum_npc=2
npc_ex_begin [boss] pos={112;113;114;0} total=1 dbname=[ex_living] respawn=30sec npc_ex_end
npc_ex_begin [boss] pos={212;213;214;0} total=1 dbname=[ex_dead] respawn=30sec npc_ex_end
npcmaker_ex_end
npcmaker_begin [area] initial_spawn=all maximum_npc=1
npc_begin [boss] pos={312;313;314;0} total=1 dbname=[queen] respawn=5sec npc_end
npcmaker_end",
        )
        .unwrap();
        channel.start_all_makers().await;
        assert_eq!(channel.world.npc_count(), 0);
        let mut pending = Vec::new();
        while let Ok(packet) = requests.try_recv() {
            let Request::Load(req) = Request::read(&packet).unwrap() else {
                panic!()
            };
            pending.push(req);
        }
        assert_eq!(pending.len(), 3);
        channel.npc_database.replay(&link);
        for req in &pending {
            assert_eq!(
                Request::read(&requests.try_recv().unwrap()).unwrap(),
                Request::Load(req.clone())
            );
            let state = match req.name.as_str() {
                "ex_living" => BossState::Alive {
                    value: 180,
                    hp: 211,
                    mp: 42,
                    position: [33, 66, -12],
                },
                "queen" => BossState::Alive {
                    value: 96,
                    hp: 87,
                    mp: 19,
                    position: [444, 511, -30],
                },
                _ => BossState::Dead {
                    death_time: jiff::Timestamp::now().as_second() as i32 - 6,
                },
            };
            let answer = npcdb::loaded(req, &state);
            channel.npc_database_reply(&answer);
            channel.npc_database_reply(&answer);
        }
        assert_eq!(channel.world.npc_count(), 2);
        let ex = channel.world.npcs_around(33, 66, 0).pop().unwrap();
        assert_eq!(
            (ex.z, ex.hp, ex.mp, ex.db_value, ex.created_reply),
            (-12, 211., 42., 180, 1)
        );
        let queen = channel.world.npcs_around(444, 511, 0).pop().unwrap();
        assert_eq!(
            (queen.hp, queen.mp, queen.db_value, queen.created_reply),
            (87., 19., 96, 1)
        );
        for _ in 0..2 {
            assert!(matches!(
                Request::read(&requests.try_recv().unwrap()).unwrap(),
                Request::Save(_, BossState::Alive { .. })
            ));
        }
        channel.set_boss_value(ex.object_id, 233);
        assert_eq!(
            Request::read(&requests.try_recv().unwrap()).unwrap(),
            Request::SaveValue("ex_living".into(), 233)
        );
        assert_eq!(channel.world.npc(ex.object_id).unwrap().db_value, 233);
        tokio::task::yield_now().await;
        tokio::time::advance(Duration::from_secs(24)).await;
        tokio::task::yield_now().await;
        assert_eq!(channel.world.npc_count(), 2);
        tokio::time::advance(Duration::from_secs(1)).await;
        tokio::task::yield_now().await;
        assert_eq!(channel.world.npc_count(), 3);
        assert_eq!(channel.world.npcs_around(212, 213, 0)[0].created_reply, 0);
    }

    #[tokio::test(start_paused = true)]
    #[ignore = "requires ADEN_SERVER_DIR and complete C4 geodata"]
    async fn the_official_spawn_world_boots_without_a_connected_player() {
        let root = std::path::PathBuf::from(std::env::var_os("ADEN_SERVER_DIR").unwrap());
        let (mut channel, _, _, _) = neighbors();
        for socket in [1, 2, 3] {
            channel.world.close_socket(socket, None);
        }
        let creation = Creation::load(&root.join("Script")).unwrap();
        assert_eq!(creation.spawns.makers().len(), 8904);
        Arc::get_mut(&mut channel).unwrap().creation = creation;
        channel.start_all_makers().await;
        let natives = channel.world.npcs_around(-21562, 179041, 1);
        assert!(
            natives
                .iter()
                .any(|n| n.name == "guard_ant" && n.z == -5846)
        );
        assert!(
            channel
                .world
                .npcs_around(-44337, -113669, 1)
                .iter()
                .all(|n| n.name != "event_orc")
        );
        eprintln!(
            "C4 NPC population after startup: {}",
            channel.world.npc_count()
        );
    }

    #[tokio::test(start_paused = true)]
    async fn native_makers_start_without_players_and_respawn_extinct_groups_in_batches() {
        use aden_script::{npcdata::NpcData, npcpos::NpcPos};
        let (mut channel, _, _, _) = neighbors();
        for socket in [1, 2, 3] {
            channel.world.close_socket(socket, None);
        }
        let creation = &mut Arc::get_mut(&mut channel).unwrap().creation;
        creation.npcs =
            NpcData::parse("npcdata", "npc_begin warrior 1 [porta] org_hp=100 npc_end").unwrap();
        creation.spawns = NpcPos::parse(
            "npcpos",
            "npcmaker_begin [area] initial_spawn=random3 maximum_npc=3
npc_begin [porta] pos={10;0;0;0} total=2 respawn=3sec npc_end
npc_begin [porta] pos={20;0;0;0} total=1 respawn=4sec npc_end
npcmaker_end
npcmaker_begin [area] initial_spawn=all maximum_npc=2
npc_begin [porta] pos={30;0;0;0} total=1 respawn=1sec npc_end
npc_begin [porta] pos={40;0;0;0} total=3 respawn=1sec npc_end
npcmaker_end
npcmaker_begin [area] event_name=[ssq_event] initial_spawn=all maximum_npc=1
npc_begin [porta] pos={50;0;0;0} total=1 respawn=1sec npc_end
npcmaker_end
npcmaker_begin [area] spawn_time=siege_warfare_start(1) initial_spawn=all maximum_npc=1
npc_begin [porta] pos={60;0;0;0} total=1 respawn=1sec npc_end
npcmaker_end",
        )
        .unwrap();
        channel.start_all_makers().await;
        channel.start_all_makers().await;
        let group = channel.world.npcs_around(0, 0, 100);
        assert_eq!(group.len(), 5);
        assert_eq!(group.iter().filter(|npc| npc.x == 40).count(), 1);
        for npc in group.iter().filter(|npc| npc.x == 10) {
            channel.world.forget_npc(npc.object_id).unwrap();
            channel.maker_npc_event(npc, "ON_NPC_DELETED");
        }
        tokio::task::yield_now().await;
        tokio::time::advance(Duration::from_secs(10)).await;
        assert_eq!(channel.world.npc_count(), 3);
        let last = group.iter().find(|npc| npc.x == 20).unwrap();
        channel.world.forget_npc(last.object_id).unwrap();
        channel.maker_npc_event(last, "ON_NPC_DELETED");
        tokio::task::yield_now().await;
        tokio::time::advance(Duration::from_secs(3)).await;
        tokio::task::yield_now().await;
        assert_eq!(channel.world.npc_count(), 4);
        tokio::time::advance(Duration::from_secs(1)).await;
        tokio::task::yield_now().await;
        assert_eq!(channel.world.npc_count(), 5);
    }

    fn official_class(class_name: &str, events: &[&str]) -> aden_script::nasc::Script {
        let pack = std::path::PathBuf::from(std::env::var_os("ADEN_SERVER_DIR").unwrap());
        let source = aden_script::text::read_utf16(&pack.join("Script/ai.obj")).unwrap();
        let start = source.find(&format!("class 1 {class_name} :")).unwrap();
        let end = source[start..].find("class_end").unwrap() + start + "class_end".len();
        aden_script::nasc::Script::parse_events(
            source[start..end].lines().map(str::to_owned),
            Some(events),
        )
        .unwrap()
    }

    #[tokio::test(start_paused = true)]
    #[ignore = "requires ADEN_SERVER_DIR"]
    async fn official_makers_enforce_whole_definition_quota_and_schedule_their_own_respawns() {
        use aden_script::{nasc, npcdata, npcpos, text};
        let pack = std::path::PathBuf::from(std::env::var_os("ADEN_SERVER_DIR").unwrap());
        let source = text::read_utf16(&pack.join("Script/ai.obj")).unwrap();
        let classes = [
            "default_maker",
            "random_spawn",
            "royal_rush_maker",
            "royal_spawn_treasurebox",
        ]
        .into_iter()
        .map(|name| {
            let start = source.find(&format!("class 2 {name} :")).unwrap();
            let end = source[start..].find("class_end").unwrap() + start + "class_end".len();
            &source[start..end]
        })
        .collect::<Vec<_>>()
        .join(
            "
",
        );
        let (mut channel, mut client, _, _) = neighbors();
        let creation = &mut Arc::get_mut(&mut channel).unwrap().creation;
        creation.ai_vm = nasc::Script::parse_events(
            classes.lines().map(str::to_owned),
            Some(&[
                "ON_START",
                "ON_NPC_DELETED",
                "ON_NPC_CREATED",
                "ON_TIMER",
                "ON_SCRIPT_EVENT",
            ]),
        )
        .unwrap();
        creation.npcs = npcdata::NpcData::parse(
            "npcdata",
            "npc_begin warrior 1 [first] org_hp=100 npc_end
npc_begin warrior 2 [second] org_hp=100 npc_end",
        )
        .unwrap();
        creation.spawns=npcpos::NpcPos::parse("npcpos",
            "npcmaker_ex_begin [area] name=[regular] ai=[default_maker] maximum_npc=2
npc_ex_begin [first] pos={100;0;10;125} total=2 respawn=3sec npc_ex_end
npc_ex_begin [second] pos={200;0;0;0} total=1 npc_ex_end
npcmaker_ex_end
npcmaker_ex_begin [area] name=[treasures] ai=[royal_spawn_treasurebox] maximum_npc=200
npc_ex_begin [second] pos={300;0;0;0} total=200 npc_ex_end
npcmaker_ex_end
npcmaker_ex_begin [area] name=[random] ai=[random_spawn] maximum_npc=1
npc_ex_begin [first] pos={400;0;0;123} total=1 respawn=2sec npc_ex_end
npc_ex_begin [second] pos={405;0;0;123} total=1 respawn=2sec npc_ex_end
npcmaker_ex_end
npcmaker_ex_begin [area] name=[later] ai=[default_maker] ai_parameters={[on_start_spawn]=0} maximum_npc=2
npc_ex_begin [second] pos={500;0;0;0} total=1 npc_ex_end
npcmaker_ex_end").unwrap();
        creation.spawns.bind_ai_parameters(
            &creation.ai_vm,
            &creation.npcs,
            &[],
            &mut Default::default(),
        );
        channel.send_npcs_around(1, 0, 0, 1000);
        channel.send_npcs_around(1, 0, 0, 1000);
        let group = channel.world.npcs_around(0, 0, 1000);
        assert_eq!(group.len(), 3);
        assert_eq!(group.iter().filter(|n| n.x == 100).count(), 2);
        assert_eq!(group.iter().filter(|n| n.x == 400 || n.x == 405).count(), 1);
        let initial_id = group.iter().find(|n| n.x == 100).unwrap().object_id;
        let removed = channel.world.forget_npc(initial_id).unwrap();
        channel.maker_npc_event(&removed, "ON_NPC_DELETED");
        assert_eq!(channel.world.npc_count(), 2);
        tokio::task::yield_now().await;
        tokio::time::advance(Duration::from_millis(2999)).await;
        tokio::task::yield_now().await;
        assert_eq!(channel.world.npc_count(), 2);
        tokio::time::advance(Duration::from_millis(1)).await;
        tokio::task::yield_now().await;
        assert_eq!(channel.world.npc_count(), 3);
        assert!(channel.world.npc(initial_id).is_none());
        let mut packets = 0;
        while let Ok(Outbound::Packet(p)) = client.try_recv() {
            if p.first() == Some(&game::S_NPC_INFO) {
                packets += 1;
            }
        }
        assert_eq!(packets, 4);
        let delayed = channel.creation.spawns.named_maker("later").unwrap();
        channel.queue_maker_events(&[(delayed, [1001, 0, 0])]);
        tokio::task::yield_now().await;
        assert_eq!(channel.world.npcs_around(500, 0, 10).len(), 1);
        channel.queue_maker_events(&[(delayed, [1000, 0, 0])]);
        tokio::task::yield_now().await;
        tokio::task::yield_now().await;
        assert!(channel.world.npcs_around(500, 0, 10).is_empty());
    }

    #[tokio::test(start_paused = true)]
    #[ignore = "requires ADEN_SERVER_DIR"]
    async fn an_idle_warrior_walks_two_to_four_seconds_in_a_random_direction() {
        use aden_script::{npcdata, npcpos};
        let (mut channel, mut client, mut neighbor, _) = neighbors();
        let creation = &mut Arc::get_mut(&mut channel).unwrap().creation;
        creation.ai_vm = official_class("warrior", &["NO_DESIRE"]);
        creation.npcs = npcdata::NpcData::parse("npcdata",
            "npc_begin warrior 1 [wanderer] org_hp=100 collision_radius={10;10} ground_high={120;0;0} ground_low={60;0;0} npc_ai={[warrior]} npc_end").unwrap();
        creation.spawns = npcpos::NpcPos::parse("npcpos",
            "territory_begin [field] {{-500;-500;-30;30};{500;-500;-30;30};{500;500;-30;30};{-500;500;-30;30}} territory_end
npcmaker_begin [field] maximum_npc=1
npc_begin [wanderer] pos={100;32;-16;123} total=1 npc_end
npcmaker_end").unwrap();
        channel.send_npcs_around(1, 0, 0, 1000);
        let packet = take(&mut client);
        let id = i32::from_le_bytes(packet[1..5].try_into().unwrap());
        assert_eq!(packet[0], game::S_NPC_INFO);
        let announced = take(&mut neighbor);
        assert_eq!(announced[0], game::S_NPC_INFO);
        assert_eq!(i32::from_le_bytes(announced[1..5].try_into().unwrap()), id);
        tokio::task::yield_now().await;
        tokio::time::advance(Duration::from_secs(1)).await;
        tokio::task::yield_now().await;
        let packet = take(&mut neighbor);
        assert_eq!(packet[0], game::S_MOVE_TO_LOCATION);
        let mut reader = aden_proto::Reader::new(&packet[1..]);
        assert_eq!(reader.read_d().unwrap(), id);
        let dest = [
            reader.read_d().unwrap(),
            reader.read_d().unwrap(),
            reader.read_d().unwrap(),
        ];
        let from = [
            reader.read_d().unwrap(),
            reader.read_d().unwrap(),
            reader.read_d().unwrap(),
        ];
        assert_eq!(from, [100, 32, -16]);
        assert_eq!(dest[2], -16);
        let radius = f64::from(dest[0] - 100).hypot(f64::from(dest[1] - 32));
        assert!(
            [120.0, 180.0, 240.0]
                .into_iter()
                .any(|distance| (radius - distance).abs() < 1.5)
        );
        for _ in 0..10 {
            tokio::time::advance(Duration::from_millis(800)).await;
            tokio::task::yield_now().await;
            let npc = channel.world.npc(id).unwrap();
            assert!(!npc.running);
            if [npc.x, npc.y, npc.z] == dest {
                return;
            }
        }
        panic!("warrior failed to arrive at {dest:?}");
    }

    #[tokio::test(start_paused = true)]
    #[ignore = "requires ADEN_SERVER_DIR"]
    async fn an_official_standing_guard_returns_to_its_spawn_and_waits_after_losing_the_player() {
        use aden_script::{nasc, npcdata, npcpos};
        let (mut channel, mut client, mut neighbor, _) = neighbors();
        let creation = &mut Arc::get_mut(&mut channel).unwrap().creation;
        creation.ai_vm = official_class("guard_stand", &["NO_DESIRE", "MOVE_TO_FINISHED"]);
        creation.npcs = npcdata::NpcData::parse("npcdata",
            "npc_begin warrior 1 [watchman] org_hp=100 collision_radius={10;10} collision_height={24;24} ground_high={120;0;0} ground_low={60;0;0} npc_ai={[guard_stand]} npc_end"
        ).unwrap();
        creation.spawns = npcpos::NpcPos::parse(
            "npcpos",
            "npc_begin [watchman] pos={100;32;-16;123} total=1 npc_end",
        )
        .unwrap();
        let home = [100, 32, -16];
        channel.world.set_position(1, [600, 32, -16], 0);
        channel.send_npcs_around(1, 600, 32, 1500);
        let packet = take(&mut client);
        let id = i32::from_le_bytes(packet[1..5].try_into().unwrap());
        let target = channel.world.player_object_id(1).unwrap();
        let attack = NpcAction::Attack {
            target,
            moving: true,
        };
        assert!(channel.world.want_action(id, attack, 200.0));
        channel.clone().npc_actions(id);
        tokio::task::yield_now().await;
        tokio::time::advance(Duration::from_millis(800)).await;
        tokio::task::yield_now().await;
        assert_eq!(channel.world.npc(id).unwrap().x, 196);
        channel.world.set_position(1, [3600, 32, -16], 0);
        let mut returned = false;
        for _ in 0..16 {
            tokio::time::advance(Duration::from_millis(400)).await;
            tokio::task::yield_now().await;
            if let Some((NpcAction::MoveTo(destination), _)) =
                channel.world.npc(id).unwrap().desires.first()
            {
                assert_eq!(destination, home);
                returned = true;
            }
        }
        assert!(returned);
        let guard = channel.world.npc(id).unwrap();
        assert_eq!([guard.x, guard.y, guard.z], home);
        let (class, parameters) = channel.creation.spawns.ai_for(
            guard.spawn_key.0,
            channel.creation.npcs.get("watchman").unwrap(),
        );
        let host = NpcHost {
            channel: &channel,
            spawns: &channel.creation.spawns,
            categories: &channel.creation.categories,
            living: &guard,
            level: 1,
            race: "human",
            parameters,
        };
        let arrived = nasc::run_with(
            &channel.creation.ai_vm,
            class,
            "MOVE_TO_FINISHED",
            &nasc::Event::default()
                .with("x", 100)
                .with("y", 32)
                .with("z", -16),
            &host,
        )
        .unwrap();
        assert_eq!(
            arrived.desires,
            [nasc::Desire::DoNothing {
                seconds: 40,
                value: 30.0
            }]
        );
        assert!(arrived.unimplemented.is_empty());
        let next = nasc::run_with(
            &channel.creation.ai_vm,
            class,
            "MOVE_TO_FINISHED",
            &nasc::Event::default()
                .with("x", 99)
                .with("y", 32)
                .with("z", -16),
            &host,
        )
        .unwrap();
        assert_eq!(
            next.desires,
            [nasc::Desire::MoveTo {
                at: home,
                value: 30.0
            }]
        );
        let mut seen = false;
        while let Ok(Outbound::Packet(packet)) = neighbor.try_recv() {
            seen |= packet.first() == Some(&game::S_MOVE_TO_LOCATION)
                && packet.get(5..9) == Some(&100_i32.to_le_bytes());
        }
        assert!(seen);
    }

    #[tokio::test(start_paused = true)]
    async fn an_npc_pursues_with_its_run_speed_then_hits_and_respawns_at_its_origin() {
        use aden_script::npcdata::{Npc, NpcData};
        let (mut channel, mut actor, mut neighbor, _) = neighbors();
        let creation = &mut Arc::get_mut(&mut channel).unwrap().creation;
        let template = Npc {
            name: "pursuer".into(),
            class_id: 15,
            run_speed: 120,
            attack_speed: 300,
            collision_radius: 10.0,
            collision_height: 24.0,
            base_attack_range: 40,
            org_hp: 100.0,
            ..Default::default()
        };
        creation.npcs = NpcData::default();
        creation
            .npcs
            .by_name
            .insert(template.name.clone(), template);
        creation.spawns = aden_script::npcpos::NpcPos::parse(
            "npcpos",
            "npc_begin [pursuer] pos={0;0;0;123} total=1 npc_end",
        )
        .unwrap();
        channel.world.set_position(1, [400, 0, 0], 0);
        channel.send_npcs_around(1, 400, 0, 1500);
        let packet = take(&mut actor);
        let id = i32::from_le_bytes(packet[1..5].try_into().unwrap());
        let player = channel.world.player_object_id(1).unwrap();
        assert!(channel.world.want_action(
            id,
            NpcAction::Attack {
                target: player,
                moving: false
            },
            200.0
        ));
        channel.clone().npc_actions(id);
        tokio::task::yield_now().await;
        assert!(channel.world.npc(id).unwrap().desires.first().is_none());
        assert!(channel.world.want_action(
            id,
            NpcAction::Attack {
                target: player,
                moving: true
            },
            200.0
        ));
        channel.clone().npc_actions(id);
        tokio::task::yield_now().await;
        let expected = game::move_to_pawn(id, player, 36, [0, 0, 0]);
        for receiver in [&mut actor, &mut neighbor] {
            assert_eq!(take(receiver)[0], 0x2e);
            assert_eq!(take(receiver), expected);
        }
        for expected_x in [96, 192, 288, 364] {
            tokio::time::advance(Duration::from_millis(800)).await;
            tokio::task::yield_now().await;
            assert_eq!(channel.world.npc(id).unwrap().x, expected_x);
        }
        assert!(
            channel
                .world
                .npcs_around(364, 0, 4)
                .iter()
                .any(|n| n.object_id == id)
        );
        let mut seen_attack = false;
        while let Ok(Outbound::Packet(packet)) = actor.try_recv() {
            seen_attack |= packet.first() == Some(&game::S_ATTACK);
        }
        assert!(seen_attack);
        channel.world.damage_npc(id, 100.0).unwrap();
        let back = channel.world.revive_npc_at(id, None).unwrap();
        assert_ne!(id, back.object_id);
        assert_eq!([back.x, back.y, back.z, back.heading], [0, 0, 0, 123]);
        assert!(!back.running);
    }

    #[tokio::test(start_paused = true)]
    #[ignore = "requires ADEN_SERVER_DIR"]
    async fn a_gremlin_reaches_the_player_along_the_official_ground() {
        let pack =
            std::path::PathBuf::from(std::env::var_os("ADEN_SERVER_DIR").expect("ADEN_SERVER_DIR"));
        let dir = pack.join("geo/GeoData");
        let geo = Arc::new(aden_game::geo::Geo::open(&dir).unwrap());
        let nodes = Arc::new(aden_game::path::PathNodes::open(&dir).unwrap());
        let target = geo.settle(-56736, -113680, -672).unwrap();
        let origin = geo.settle(-56736, -113536, -672).unwrap();
        let (mut channel, mut actor, _, _) = neighbors();
        let creation = &mut Arc::get_mut(&mut channel).unwrap().creation;
        creation.params =
            aden_script::pc_parameter::PcParameter::load(&pack.join("Script/PC_parameter.txt"))
                .unwrap();
        creation.geo = Some(Arc::clone(&geo));
        creation.paths = Some(nodes);
        creation.npcs =
            aden_script::npcdata::NpcData::load(&pack.join("Script/npcdata.txt")).unwrap();
        let gremlin = creation.npcs.get("gremlin").unwrap();
        assert_eq!((gremlin.walk_speed, gremlin.run_speed), (20, 50));
        creation.spawns = aden_script::npcpos::NpcPos::parse(
            "npcpos",
            &format!(
                "npc_begin [gremlin] pos={{{};{};{};0}} total=1 npc_end",
                origin[0], origin[1], origin[2]
            ),
        )
        .unwrap();
        channel.world.set_position(1, target, 0);
        channel.send_npcs_around(1, target[0], target[1], 1500);
        let packet = take(&mut actor);
        let id = i32::from_le_bytes(packet[1..5].try_into().unwrap());
        let player = channel.world.player_object_id(1).unwrap();
        assert!(channel.world.want_action(
            id,
            NpcAction::Attack {
                target: player,
                moving: true
            },
            200.0
        ));
        channel.clone().npc_actions(id);
        tokio::task::yield_now().await;
        let mut hit = false;
        let mut positions = Vec::new();
        for _ in 0..10 {
            tokio::time::advance(Duration::from_millis(800)).await;
            tokio::task::yield_now().await;
            let npc = channel.world.npc(id).unwrap();
            positions.push(([npc.x, npc.y, npc.z], npc.desires.first_attack()));
            while let Ok(Outbound::Packet(packet)) = actor.try_recv() {
                hit |= packet.first() == Some(&game::S_ATTACK);
            }
            if hit {
                break;
            }
        }
        assert!(
            hit,
            "gremlin at {origin:?}, target {target:?}, route {positions:?}"
        );
        let npc = channel.world.npc(id).unwrap();
        assert_ne!([npc.x, npc.y, npc.z], origin);
        assert_eq!(geo.ground(npc.x, npc.y, npc.z + 32), Some(npc.z));
    }

    #[tokio::test(start_paused = true)]
    async fn seeing_a_player_and_helping_an_attacked_clan_member_run_the_target_handlers() {
        use aden_script::nasc::{Event, Script};
        let (mut channel, mut mailbox, _, _) = neighbors();
        let creation = &mut Arc::get_mut(&mut channel).unwrap().creation;
        let mut program = String::new();
        for (class, event, actor, offset, power) in [
            ("victim_ai", "SEE_CREATURE", "creature", 112, 200),
            ("helper_ai", "CLAN_ATTACKED", "attacker", 48, 700),
        ] {
            program.push_str(&format!(
                "class 1 {class} : base
handler 0 0 // {event}
push_event // myself
push_const 704
add
fetch_i
push_event // {actor}
push_const {offset}
add
fetch_i
push_const 1
push_const {power}
func_call 184745993 // func[AddAttackDesire]
shift_sp -3
shift_sp -1
handler_end
class_end
"
            ));
        }
        program = program.replacen("handler_end\nclass_end", "handler_end\nhandler 12 0 // TIMER_FIRED_EX\npush_event // myself\npush_const 704\nadd\nfetch_i\npush_const 300\nfunc_call 184614966 // func[LookNeighbor]\nshift_sp -1\nshift_sp -1\nhandler_end\nclass_end", 1);
        creation.ai_vm = Script::parse(program.lines().map(str::to_owned)).unwrap();
        creation.npcs = aden_script::npcdata::NpcData::parse("npcdata.txt",
            "npc_begin warrior 1 [victim] org_hp=100 clan={@orc_clan} clan_help_range=300 npc_ai={[victim_ai]} npc_end
npc_begin warrior 2 [helper] org_hp=100 clan={@orc_clan} npc_ai={[helper_ai]} npc_end
npc_begin warrior 3 [exception] org_hp=100 clan={@orc_clan} ignore_clan_list={@victim} npc_ai={[helper_ai]} npc_end").unwrap();
        creation.spawns = aden_script::npcpos::NpcPos::parse(
            "npcpos.txt",
            "npc_begin [victim] pos={0;0;0;0} total=1 npc_end
npc_begin [helper] pos={300;0;0;0} total=1 npc_end
npc_begin [exception] pos={100;0;0;0} total=1 npc_end",
        )
        .unwrap();
        let show = |x| {
            channel.world.set_position(1, [x, 0, 0], 0);
            channel.send_npcs_around(1, x, 0, 1500);
        };
        show(450);
        let mut ids = Vec::new();
        while let Ok(Outbound::Packet(packet)) = mailbox.try_recv() {
            if packet[0] == game::S_NPC_INFO {
                ids.push(i32::from_le_bytes(packet[1..5].try_into().unwrap()));
            }
        }
        let player_id = channel.world.player_object_id(1).unwrap();
        let [victim, helper, exception]: [i32; 3] = ids.try_into().unwrap();
        assert_eq!(
            channel.world.npc(victim).unwrap().desires.first_attack(),
            None
        );
        show(449);
        assert_eq!(
            channel.world.npc(victim).unwrap().desires.first_attack(),
            Some((player_id, 200.0))
        );
        channel.world.forget_npc_action(
            victim,
            NpcAction::Attack {
                target: player_id,
                moving: true,
            },
        );
        show(600);
        show(449);
        assert_eq!(
            channel.world.npc(victim).unwrap().desires.first_attack(),
            None
        );
        show(601);
        show(449);
        assert_eq!(
            channel.world.npc(victim).unwrap().desires.first_attack(),
            Some((player_id, 200.0))
        );
        let request_look = || {
            channel.npc_lifecycle(
                victim,
                Some((
                    NpcTimer::Extended(1),
                    &channel.world.npc_script_memory(victim).unwrap(),
                )),
            );
        };
        channel.world.forget_npc_action(
            victim,
            NpcAction::Attack {
                target: player_id,
                moving: true,
            },
        );
        request_look();
        tokio::task::yield_now().await;
        assert_eq!(
            channel.world.npc(victim).unwrap().desires.first_attack(),
            Some((player_id, 200.0))
        );
        channel.world.forget_npc_action(
            victim,
            NpcAction::Attack {
                target: player_id,
                moving: true,
            },
        );
        let other = channel.world.player_object_id(2).unwrap();
        assert_eq!(
            channel.world.npc(victim).unwrap().desires.first_attack(),
            Some((other, 200.0))
        );
        channel.world.forget_npc_action(
            victim,
            NpcAction::Attack {
                target: other,
                moving: true,
            },
        );
        channel.world.set_position(2, [900, 0, 0], 0);
        tokio::time::advance(Duration::from_millis(30_000)).await;
        request_look();
        tokio::task::yield_now().await;
        assert_eq!(
            channel.world.npc(victim).unwrap().desires.first_attack(),
            None
        );
        tokio::time::advance(Duration::from_millis(1)).await;
        request_look();
        tokio::task::yield_now().await;
        assert_eq!(
            channel.world.npc(victim).unwrap().desires.first_attack(),
            Some((player_id, 200.0))
        );
        let dead = channel.world.damage_npc(victim, 100.).unwrap();
        channel.hit_reactions(1, &dead, 100, None);
        assert_eq!(
            channel.world.npc(helper).unwrap().desires.first_attack(),
            Some((player_id, 700.0))
        );
        assert_eq!(
            channel.world.npc(exception).unwrap().desires.first_attack(),
            None
        );
        assert!(
            channel
                .run_ai(1, exception, "SEE_CREATURE", Event::default())
                .is_none()
        );
    }

    #[test]
    fn selected_player_and_ground_pickup_keep_runtime_ids_across_cache_replies() {
        use aden_proto::wire::Reader;
        let (channel, mut actor, _, _) = neighbors();
        let block = channel.world.selected_block(1).unwrap();
        channel.selected_loaded(&cached::selected_character(1, &block));
        let Outbound::Packet(packet) = actor.try_recv().unwrap() else {
            panic!("expected CharSelected")
        };
        let mut reader = Reader::new(&packet);
        assert_eq!(reader.read_c().unwrap(), game::S_CHAR_SELECTED);
        assert_eq!(reader.read_s().unwrap(), "actor");
        let player_id = reader.read_d().unwrap();
        assert_eq!(player_id, 0x48100000);
        assert_eq!(channel.world.selected_char_id(1), Some(42));
        assert_eq!(channel.world.player_object_id(1), Some(player_id));
        assert_eq!(channel.world.socket_by_player_object_id(player_id), Some(1));

        let item = game::GroundItem {
            object_id: channel.world.next_item_object_id().unwrap(),
            item_type: 57,
            x: 1,
            y: 2,
            z: 3,
            stackable: 1,
            amount: 5,
        };
        assert_eq!(item.object_id, 0x40100000);
        channel.world.expect_item(player_id, item, false);
        let mut reply = cached::CreatedItem {
            creature_object_id: player_id,
            item_object_id: item.object_id,
            item_db_id: 0,
        };
        channel.item_created(&reply);
        assert_eq!(
            channel
                .world
                .take_from_ground(item.object_id)
                .unwrap()
                .amount,
            5
        );
        channel.world.expect_item(player_id, item, false);
        reply.item_db_id = 42;
        channel.item_created(&reply);
        assert_eq!(channel.world.item_object_id(1, 42), Some(item.object_id));
        assert_eq!(channel.world.item_db_id(1, item.object_id), Some(42));
        assert_eq!(channel.world.item_db_id(2, item.object_id), None);
        assert_eq!(channel.world.items_of(1)[0].item_id, 42);
        channel.world.close_socket(1, None);
        assert_eq!(channel.world.socket_by_player_object_id(player_id), None);
        assert_eq!(channel.world.item_db_id(1, item.object_id), None);
    }

    #[tokio::test(start_paused = true)]
    async fn npc_spawn_timers_are_per_life_and_independent_of_players() {
        use aden_script::nasc::{Event, NoHost, Script, run_with_memory};
        let (mut channel, mut actor, _, _) = neighbors();
        let creation = &mut Arc::get_mut(&mut channel).unwrap().creation;
        creation.spawns = aden_script::npcpos::NpcPos::parse(
            "npcpos.txt",
            "npc_begin [guard] pos={0;0;0;0} total=1 npc_end",
        )
        .unwrap();
        let npc = aden_script::npcdata::Npc {
            name: "guard".into(),
            ai_class: "guard".into(),
            org_hp: 100.,
            ..Default::default()
        };
        creation.npcs.by_name.insert(npc.name.clone(), npc);
        let myself = "push_event // myself\npush_const 704\nadd\nfetch_i";
        let field = format!("{myself}\npush_const 308\nadd");
        let mut code = String::from("class 1 guard : base\nhandler 13 0 // CREATED\n");
        for (id, ms) in [(3, 10), (3, 20), (0, 1), (7, 0)] {
            code.push_str(&format!(
                "{myself}
push_const {id}
push_const {ms}
func_call 184680487 // func[AddTimerEx]
shift_sp -2
shift_sp -1
"
            ));
        }
        code.push_str(&format!(
            "{myself}
push_const 2
func_call 184614999 // func[SetTimerPeriod]
shift_sp -1
shift_sp -1
handler_end
handler 12 0 // TIMER_FIRED_EX
{myself}
push_const 544
add
fetch_i
push_const 392
add
fetch_d
push_const 100
equal
branch_false L1
{field}
push_reg_sp
fetch_i
{field}
fetch_i4
push_event // timer_id
push_const 236
add
fetch_i4
add
assign4
shift_sp -1
L1
handler_end
handler 11 0 // TIMER_FIRED
{field}
push_reg_sp
fetch_i
{field}
fetch_i4
push_const 100
add
assign4
shift_sp -1
{field}
fetch_i4
push_const 205
greater
branch_false L2
{myself}
push_const 0
func_call 184614999 // func[SetTimerPeriod]
shift_sp -1
shift_sp -1
L2
handler_end
handler 1 0 // TALKED
{myself}
{field}
fetch_i4
func_call 184614973 // func[Say]
shift_sp -1
shift_sp -1
handler_end
class_end"
        ));
        creation.ai_vm = Script::parse(code.lines().map(str::to_owned)).unwrap();
        channel.send_npcs_around(1, 0, 0, 100);
        channel.send_npcs_around(2, 0, 0, 100);
        let Outbound::Packet(packet) = actor.try_recv().unwrap() else {
            panic!("expected NpcInfo")
        };
        let id = i32::from_le_bytes(packet[1..5].try_into().unwrap());
        let value = |id| {
            let memory = channel.world.npc_script_memory(id).unwrap();
            run_with_memory(
                &channel.creation.ai_vm,
                "guard",
                "TALKED",
                &Event::default(),
                &NoHost,
                &mut memory.lock().unwrap(),
            )
            .unwrap()
            .says
        };
        async fn advance(ms: u64) {
            tokio::task::yield_now().await;
            tokio::time::advance(Duration::from_millis(ms)).await;
            tokio::task::yield_now().await;
        }
        channel.world.close_socket(1, None);
        channel.world.close_socket(2, None);
        advance(9).await;
        assert_eq!(value(id), ["0"]);
        advance(1).await;
        assert_eq!(value(id), ["3"]);
        channel.world.damage_npc(id, 100.).unwrap();
        advance(2).await;
        let next = channel.world.revive_npc_at(id, None).unwrap();
        assert_ne!(next.object_id, id);
        let id = next.object_id;
        channel.npc_lifecycle(id, None);
        advance(8).await;
        assert_eq!(value(id), ["0"]);
        advance(2).await;
        assert_eq!(value(id), ["3"]);
        advance(10).await;
        assert_eq!(value(id), ["6"]);
        advance(2980).await;
        assert_eq!(value(id), ["106"]);
        advance(3000).await;
        assert_eq!(value(id), ["206"]);
        advance(3000).await;
        assert_eq!(value(id), ["206"]);
    }

    #[tokio::test(start_paused = true)]
    async fn initial_inventory_waits_for_both_cached_replies_before_publishing() {
        let (mut channel, mut actor, _, _) = neighbors();
        let (link, mut cache) = Link::test_link(true);
        Arc::get_mut(&mut channel).unwrap().cached = link;
        let server = channel.clone();
        let pending = tokio::spawn(async move {
            server
                .load_initial_inventory(42, 1, Duration::from_secs(5))
                .await
        });
        assert!(cache.recv().await.is_some());
        assert!(cache.recv().await.is_some());
        channel.skills_loaded(&cached::skill_list(
            channel.world.player_object_id(1).unwrap(),
            42,
            &[],
        ));
        tokio::task::yield_now().await;
        assert!(!pending.is_finished());
        assert!(actor.try_recv().is_err());
        channel.items_loaded(&cached::item_list(1, &[]));
        assert!(!pending.is_finished());
        let actor_id = channel.world.player_object_id(1).unwrap();
        assert_eq!(
            cache.recv().await.unwrap(),
            aden_proto::abnormal::request(42, actor_id)
        );
        channel.handle_cached(aden_proto::abnormal::list(
            aden_proto::abnormal::LOADED,
            actor_id,
            &[],
        ));
        assert!(pending.await.unwrap());
        assert!(actor.try_recv().is_err());
        channel.send_user_info(1);
        channel.send_enter_world_tail(1);
        channel.publish_initial_inventory(1, 42);
        assert!(matches!(actor.try_recv(), Ok(Outbound::Packet(p)) if p[0] == game::S_USER_INFO));
    }

    #[test]
    fn inventory_info_and_user_info_share_the_live_weight_capacity_and_slots() {
        use aden_script::itemdata::{CONSUME_TYPE_STACKABLE, Item};
        use aden_script::skilldata::{Effect, Skill};
        let (mut channel, mut actor, _, _) = neighbors();
        let creation = &mut Arc::get_mut(&mut channel).unwrap().creation;
        creation.params.con_bonus = vec![1.25];
        creation.items.by_type.insert(
            500,
            Item {
                weight: 3,
                consume_type: CONSUME_TYPE_STACKABLE,
                ..Default::default()
            },
        );
        creation.skills.by_id.insert(
            (42, 1),
            Skill {
                operate_type: "P".into(),
                effects: vec![
                    Effect {
                        name: "p_weight_limit".into(),
                        args: vec!["25".into(), "per".into()],
                    },
                    Effect {
                        name: "p_enlarge_storage".into(),
                        args: vec!["inventory_normal".into(), "2".into()],
                    },
                ],
                ..Default::default()
            },
        );
        channel.world.remember_skills(
            1,
            vec![cached::SkillRecord {
                skill_id: 42,
                skill_lev: 1,
                to_end_time: 0,
            }],
        );
        channel.world.remember_items(
            1,
            vec![cached::ItemRecord {
                item_id: 200,
                item_type: 500,
                amount: 100,
                ..Default::default()
            }],
        );
        assert_eq!(channel.inventory_info(1), [1, 92, 300, 107812]);
        assert_eq!(channel.inventory_info(404), [0; 4]);
        channel.send_user_info(1);
        let Outbound::Packet(packet) = actor.try_recv().unwrap() else {
            panic!("expected UserInfo")
        };
        let mut reader = aden_proto::wire::Reader::new(&packet[1..]);
        for _ in 0..5 {
            reader.read_d().unwrap();
        }
        assert_eq!(reader.read_s().unwrap(), "actor");
        for _ in 0..16 {
            reader.read_d().unwrap();
        }
        assert_eq!(reader.read_d().unwrap(), 300);
        assert_eq!(reader.read_d().unwrap(), 107812);
        assert_eq!(reader.read_d().unwrap(), 40);
        let after_limit = 4 * 4 + 2 + 4 + 3 + 4 * 4;
        let offset = packet.len() - after_limit - 2;
        assert_eq!(
            u16::from_le_bytes(packet[offset..offset + 2].try_into().unwrap()),
            92
        );
    }

    #[tokio::test(start_paused = true)]
    async fn cached_buffs_resume_their_remaining_time_and_expire_without_player_input() {
        use aden_proto::abnormal::{LOADED, SAVE, SavedEffect, list};
        let (mut channel, mut client, _, _) = neighbors();
        let (link, mut db) = Link::test_link(true);
        let server = Arc::get_mut(&mut channel).unwrap();
        server.cached = link;
        server.creation.skills.by_id.insert(
            (1068, 3),
            aden_script::Skill {
                skill_id: 1068,
                level: 3,
                abnormal_level: 1,
                abnormal_type: "pa_up".into(),
                abnormal_time: 1200,
                effects: vec![aden_script::skilldata::Effect {
                    name: "p_physical_attack".into(),
                    args: vec!["all".into(), "12".into(), "per".into()],
                }],
                ..Default::default()
            },
        );
        let actor = channel.world.player_object_id(1).unwrap();
        let row = SavedEffect {
            skill: 1068,
            level: 3,
            remaining: 55,
            self_cast: false,
        };
        channel.save_abnormals(1);
        assert!(db.try_recv().is_err());
        channel.handle_cached(list(LOADED, actor + 4000, &[row]));
        assert!(channel.world.buffs_of(1).is_empty());
        channel.handle_cached(list(LOADED, actor, &[row]));
        channel.send_abnormal_status(1);
        assert_eq!(
            take(&mut client),
            game::abnormal_status_update(&[game::AbnormalEntry {
                skill_id: 1068,
                level: 3,
                seconds_left: 55
            }])
        );
        channel.save_abnormals(1);
        assert_eq!(db.recv().await.unwrap(), list(SAVE, 42, &[row]));
        channel.handle_cached(list(LOADED, actor, &[]));
        assert_eq!(channel.world.buffs_of(1).len(), 1);
        tokio::time::advance(Duration::from_secs(56)).await;
        tokio::task::yield_now().await;
        assert!(channel.world.buffs_of(1).is_empty());
        assert_eq!(take(&mut client), game::abnormal_status_update(&[]));
        channel.save_abnormals(1);
        assert_eq!(db.recv().await.unwrap(), list(SAVE, 42, &[]));
    }

    #[tokio::test(start_paused = true)]
    #[ignore = "requires ADEN_SCRIPT_DIR"]
    async fn heal_and_wind_walk_reach_the_selected_player_and_charge_the_caster() {
        use aden_game::world::Vitals;
        let script = std::path::PathBuf::from(std::env::var_os("ADEN_SCRIPT_DIR").unwrap());
        let (mut server, mut source, mut target, _) = neighbors();
        Arc::get_mut(&mut server).unwrap().creation = Creation::load(&script).unwrap();
        let world = &server.world;
        world.set_level(1, 20);
        world.remember_skills(
            1,
            [1011, 1204]
                .into_iter()
                .map(|id| cached::SkillRecord {
                    skill_id: id,
                    skill_lev: 1,
                    to_end_time: 0,
                })
                .collect(),
        );
        world.seed_vitals(
            1,
            Vitals {
                hp: 65.,
                max_hp: 100.,
                mp: 200.,
                max_mp: 200.,
                ..Default::default()
            },
        );
        world.seed_vitals(
            2,
            Vitals {
                hp: 5.,
                max_hp: 500.,
                mp: 9.,
                max_mp: 100.,
                ..Default::default()
            },
        );
        let actor = world.player_object_id(2).unwrap();
        world.set_target(1, actor);
        server.cast(1, 1011);
        tokio::task::yield_now().await;
        tokio::time::advance(Duration::from_secs(20)).await;
        tokio::task::yield_now().await;
        let hp = world.vitals_of(2).unwrap().hp;
        assert!(hp > 5.0);
        assert_eq!(world.vitals_of(1).unwrap().hp, 65.);
        assert_eq!(world.vitals_of(2).unwrap().mp, 9.);
        assert!(world.vitals_of(1).unwrap().mp < 200.);
        let notice = game::system_message_with(
            1067,
            &[
                game::SysParam::Text("actor"),
                game::SysParam::Number((hp - 5.0) as i32),
            ],
        );
        let mut replies = Vec::new();
        while let Ok(Outbound::Packet(packet)) = target.try_recv() {
            replies.push(packet);
        }
        assert!(replies.contains(&notice));
        drain(&mut source);
        server.cast(1, 1204);
        tokio::task::yield_now().await;
        tokio::time::advance(Duration::from_secs(20)).await;
        tokio::task::yield_now().await;
        let buff = &world.buffs_of(2)[0];
        assert_eq!(buff.skill_id, 1204);
        assert!(!buff.self_cast);
        assert!(world.buffs_of(1).is_empty());
    }

    #[tokio::test(start_paused = true)]
    async fn escape_before_launch_cancels_a_spell_and_after_launch_preserves_its_impact() {
        let (mut channel, mut caster, mut nearby, _) = neighbors();
        let id = channel.world.player_object_id(1).unwrap();
        let skill = aden_script::Skill {
            skill_id: 53,
            level: 1,
            operate_type: "A1".into(),
            target_type: "self".into(),
            is_magic: 2,
            skill_hit_time: 2.0,
            skill_hit_cancel_time: 0.4,
            skill_cool_time: 0.1,
            mp_consume1: 2,
            mp_consume2: 4,
            hp_consume: 1,
            ..Default::default()
        };
        Arc::get_mut(&mut channel)
            .unwrap()
            .creation
            .skills
            .by_id
            .insert((53, 1), skill);
        channel.world.seed_vitals(
            1,
            aden_game::world::Vitals {
                hp: 100.0,
                max_hp: 100.0,
                mp: 20.0,
                max_mp: 20.0,
                ..Default::default()
            },
        );
        channel.world.remember_skills(
            1,
            vec![cached::SkillRecord {
                skill_id: 53,
                skill_lev: 1,
                to_end_time: 0,
            }],
        );
        channel.world.set_target(1, id);
        channel.cast(1, 53);
        assert_eq!(channel.world.vitals_of(1).unwrap().mp, 18.0);
        drain(&mut caster);
        drain(&mut nearby);
        channel.cancel_target(1, false);
        assert_eq!(drain(&mut caster), [0x49]);
        assert_eq!(drain(&mut nearby), [0x49]);
        assert_eq!(channel.world.target_of(1), id);
        channel.cast(1, 53);
        assert_eq!(channel.world.vitals_of(1).unwrap().mp, 16.0);
        drain(&mut caster);
        drain(&mut nearby);
        tokio::time::advance(Duration::from_millis(1501)).await;
        tokio::task::yield_now().await;
        assert_eq!(take(&mut caster), game::magic_skill_launched(id, 53, 1, id));
        assert_eq!(take(&mut nearby), game::magic_skill_launched(id, 53, 1, id));
        channel.cancel_target(1, false);
        assert_eq!(channel.world.target_of(1), id);
        assert!(caster.try_recv().is_err());
        tokio::time::advance(Duration::from_millis(501)).await;
        tokio::task::yield_now().await;
        let v = channel.world.vitals_of(1).unwrap();
        assert_eq!((v.hp, v.mp), (99.0, 12.0));
        tokio::time::advance(Duration::from_millis(100)).await;
        drain(&mut caster);
        channel.cancel_target(1, false);
        assert_eq!(take(&mut caster)[0], 0x2a);
        assert_eq!(channel.world.target_of(1), 0);
    }

    #[tokio::test]
    async fn abandoning_a_quest_waits_for_the_specific_pet_collar_and_rechecks_storage() {
        use aden_script::itemdata::Item;
        let (mut channel, _mail, _, _) = neighbors();
        let (link, mut cache) = Link::test_link(true);
        let server = Arc::get_mut(&mut channel).unwrap();
        server.cached = link;
        server.creation.quest_items.insert(422, vec![4425]);
        server.creation.items.by_type.insert(
            4425,
            Item {
                item_type: 4425,
                pet_collar: true,
                ..Default::default()
            },
        );
        let actor = channel.world.player_object_id(1).unwrap();
        let mut quests = cached::QuestData::default();
        quests.slots[0].id = 422;
        channel.world.remember_quests(1, quests);
        let item = cached::ItemRecord {
            item_id: 71,
            item_type: 4425,
            amount: 1,
            ..Default::default()
        };
        let delete_reply = |collar, ok| {
            gs::assemble(&[
                gs::Field::C(0x76),
                gs::Field::D(actor),
                gs::Field::D(ok),
                gs::Field::D(collar),
            ])
        };
        for ok in [0, 1] {
            channel.destroy_quest(1, 422);
            assert_eq!(
                cache.recv().await.unwrap(),
                cached::request_load_items(42, -actor)
            );
            channel.handle_cached(cached::item_list(-actor, &[item]));
            assert_eq!(
                cache.recv().await.unwrap(),
                cached::request_delete_pet(actor, 42, 71, 1)
            );
            channel.handle_cached(delete_reply(72, 1));
            assert!(cache.try_recv().is_err());
            channel.handle_cached(delete_reply(71, ok));
            assert_eq!(channel.world.quests_of(1).unwrap().slots[0].id, 422);
        }
        assert_eq!(
            cache.recv().await.unwrap(),
            cached::request_load_items(42, -actor)
        );
        channel.handle_cached(cached::item_list(-actor, &[]));
        assert_eq!(cache.recv().await.unwrap()[0], cached::DB_SAVE_QUESTS);
        assert_eq!(channel.world.quests_of(1).unwrap().slots[0].id, 0);
    }

    #[test]
    fn selecting_a_visible_player_publishes_hp_and_validates_the_targets_location() {
        let (channel, mut a, mut b, mut distant) = neighbors();
        let ip = IpAddr::V4(std::net::Ipv4Addr::LOCALHOST);
        let p = channel.world.player_object_id(1).unwrap();
        let q = channel.world.player_object_id(2).unwrap();
        channel.begin_character_visit(1, 42, ip);
        channel.begin_character_visit(2, 43, ip);
        channel.begin_character_visit(3, 44, ip);
        drain(&mut a);
        drain(&mut b);
        channel.target(1, channel.world.player_object_id(3).unwrap());
        assert!(a.try_recv().is_err());
        channel.target(1, q);
        assert_eq!(take(&mut a), game::my_target_selected(q, 0));
        assert_eq!(
            take(&mut a),
            game::status_update(q, &[(game::STATUS_MAX_HP, 100), (game::STATUS_CUR_HP, 100)])
        );
        assert_eq!(take(&mut a), game::validate_location(q, 100, 100, 0, 0));
        assert_eq!(take(&mut b), game::target_selected(p, q, 0, 100, 0));
        assert!(distant.try_recv().is_err());
        channel.target(1, p);
        assert_eq!(drain(&mut a), [0xa6, 0x0e]);
    }

    #[test]
    fn two_visitors_see_each_other_while_in_range_and_forget_the_departed_actor() {
        let (channel, mut a, mut b, mut distant) = neighbors();
        let ip = IpAddr::V4(std::net::Ipv4Addr::LOCALHOST);
        let id = |socket| channel.world.player_object_id(socket).unwrap();
        let shown = |packet: Vec<u8>| {
            assert_eq!(packet[0], game::S_CHAR_INFO);
            i32::from_le_bytes(packet[17..21].try_into().unwrap())
        };
        channel.begin_character_visit(1, 42, ip);
        assert!(a.try_recv().is_err() && b.try_recv().is_err());
        channel.begin_character_visit(2, 43, ip);
        assert_eq!(shown(take(&mut a)), id(2));
        assert_eq!(shown(take(&mut b)), id(1));
        channel.begin_character_visit(3, 44, ip);
        assert!(distant.try_recv().is_err());
        channel.send_player_action(1, vec![0x62, 1]);
        assert_eq!(take(&mut a), take(&mut b));
        channel.set_position(2, [8180, 100, 0], 0);
        assert_eq!(take(&mut a), game::delete_object(id(2)));
        let delivered = [take(&mut b), take(&mut b)];
        assert!(delivered.contains(&game::delete_object(id(1))));
        assert_eq!(
            shown(
                delivered
                    .into_iter()
                    .find(|p| p[0] == game::S_CHAR_INFO)
                    .unwrap()
            ),
            id(3)
        );
        assert_eq!(shown(take(&mut distant)), id(2));
        channel.set_position(2, [0, 100, 0], 0);
        drain(&mut b);
        assert_eq!(shown(take(&mut a)), id(2));
        assert_eq!(take(&mut distant), game::delete_object(id(2)));
        channel.send_user_info(1);
        assert!(b.try_recv().is_err());
        drain(&mut a);
        channel.end_character_visit(1, 42);
        assert_eq!(take(&mut b), game::delete_object(id(1)));
        assert!(distant.try_recv().is_err());
    }

    #[test]
    fn social_actions_and_turns_reach_visible_players_and_keep_the_final_heading() {
        let (channel, mut actor, mut near, mut far) = neighbors();
        let id = channel.world.player_object_id(1).unwrap();
        let packet = |opcode: u8, fields: &[i32]| {
            let mut w = Writer::new();
            w.write_c(opcode);
            for field in fields {
                w.write_d(*field);
            }
            w.into_bytes()
        };
        for (request, expected) in [
            (packet(0x1b, &[1000]), packet(0x2d, &[id, 1000])),
            (
                packet(0x4a, &[30000, -1]),
                packet(0x62, &[id, 30000, -1, 0]),
            ),
            (packet(0x4b, &[-200]), packet(0x63, &[id, -200, 0, 0])),
        ] {
            channel.character_animation(1, &request);
            assert_eq!(take(&mut actor), expected);
            assert_eq!(take(&mut near), expected);
            assert!(far.try_recv().is_err());
        }
        assert_eq!(channel.world.location_of(1), Some(([0, 100, 0], -200)));
        for request in [packet(0x1b, &[-1]), packet(0x1b, &[1001]), vec![0x4b, 1]] {
            channel.character_animation(1, &request);
        }
        assert!(actor.try_recv().is_err() && near.try_recv().is_err());
    }

    #[test]
    fn move_type_updates_the_player_and_sends_the_c4_notification_to_neighbors() {
        let (channel, mut actor, mut nearby, mut distant) = neighbors();
        for mode in [
            movement::MoveType::Walk,
            movement::MoveType::Walk,
            movement::MoveType::Run,
        ] {
            channel.change_move_type(1, mode);
            assert!(
                matches!(actor.try_recv(), Ok(Outbound::Packet(p)) if p[0] == game::S_USER_INFO)
            );
            let mut expected = Writer::new();
            expected.write_c(0x2e);
            expected.write_d(channel.world.player_object_id(1).unwrap());
            expected.write_d(mode as i32);
            expected.write_d(0);
            let expected = expected.into_bytes();
            assert!(matches!(actor.try_recv(), Ok(Outbound::Packet(p)) if p == expected));
            assert!(matches!(nearby.try_recv(), Ok(Outbound::Packet(p)) if p == expected));
            assert!(distant.try_recv().is_err());
        }
    }
    #[tokio::test(start_paused = true)]
    async fn floor_posture_broadcasts_at_action_start_and_queues_the_opposite() {
        use movement::Posture::{Sitting, Standing};
        let (channel, mut actor, mut nearby, mut distant) = neighbors();
        let expected = |posture| {
            let mut w = Writer::new();
            w.write_c(0x2f);
            for field in [
                channel.world.player_object_id(1).unwrap(),
                posture,
                -21,
                0,
                37,
            ] {
                w.write_d(field);
            }
            Outbound::Packet(w.into_bytes())
        };
        channel.world.set_position(1, [-21, 0, 37], 0);
        assert_eq!(channel.world.posture_of(1), Some(Standing));
        channel.change_posture(1, Standing);
        assert!(actor.try_recv().is_err());
        channel.change_posture(1, Sitting);
        assert_eq!(actor.try_recv().unwrap(), expected(0));
        assert_eq!(nearby.try_recv().unwrap(), expected(0));
        for posture in [Sitting, Standing, Sitting] {
            channel.change_posture(1, posture);
            assert_eq!(
                actor.try_recv().unwrap(),
                Outbound::Packet(game::action_failed())
            );
        }
        tokio::task::yield_now().await;
        tokio::time::advance(Duration::from_millis(2549)).await;
        tokio::task::yield_now().await;
        assert_eq!(channel.world.posture_of(1), Some(Sitting));
        assert!(nearby.try_recv().is_err());
        tokio::time::advance(Duration::from_millis(1)).await;
        tokio::task::yield_now().await;
        assert_eq!(channel.world.posture_of(1), Some(Standing));
        assert_eq!(actor.try_recv().unwrap(), expected(1));
        assert_eq!(nearby.try_recv().unwrap(), expected(1));
        channel.change_posture(1, Sitting);
        assert_eq!(
            actor.try_recv().unwrap(),
            Outbound::Packet(game::action_failed())
        );
        channel.world.change_vitals(1, -100., 0., 0.);
        assert!(channel.world.revive_at_restart(1));
        tokio::time::advance(Duration::from_millis(2550)).await;
        tokio::task::yield_now().await;
        assert_eq!(channel.world.posture_of(1), Some(Standing));
        assert!(actor.try_recv().is_err());
        assert!(nearby.try_recv().is_err());
        assert!(distant.try_recv().is_err());
    }
}

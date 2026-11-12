use crate::creation::Creation;
use crate::link::Link;
use aden_game::world::{Outbound, World};
use aden_game::{combat, movement, path, reach, stats};
use aden_script::itemdata::{WEAPON_BOW, WEAPON_DUAL, WEAPON_DUALFIST};
use aden_proto::cached;
use aden_proto::game;
use aden_proto::gs::{self, AboutToPlay, Fields};
use std::sync::Arc;
use std::time::Duration;

pub const PLAY_FAIL_ALREADY_IN_GAME: u8 = 0x0e;
pub const MELEE_RANGE: i32 = 40;
pub const CHASE_STEP_LIMIT: u32 = 60;
pub const RUN_SPEED_INDEX: usize = 1;
pub const ATTACK_TIME_CONSTANT: f64 = 500.0;
/// A taxa de dano magico em PvP sai da configuracao ([config + 0xa70], lida em
/// 0x7a90ed). Neutra ela vale 1.0, que e o caso de alvo que nao e jogador.
pub const PVP_RATE_NEUTRAL: f64 = 1.0;
/// Raio de colisao do jogador, do PC_parameter do C4.
pub const PLAYER_COLLISION_RADIUS: f64 = 10.0;
pub const PLAYER_COLLISION_HEIGHT: f64 = 24.0;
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
            Ok(cached::DB_ITEM_LIST) => self.items_loaded(&payload),
            Ok(cached::DB_SKILL_LIST) => self.skills_loaded(&payload),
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
        let selected = game::SelectedChar {
            name: character.char_name.clone(),
            char_id: character.char_id,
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
            tail: character.subjob_classes,
        };
        log::info!(
            "socket {} enters as {:?} (char {}, class {}, level {}) at ({}, {}, {})",
            loaded.socket_id,
            selected.name,
            selected.char_id,
            selected.class_id,
            selected.level,
            selected.x,
            selected.y,
            selected.z
        );
        self.world.remember_selected(
            loaded.socket_id,
            character.char_id,
            loaded.block.to_vec(),
        );
        let _ = mailbox.send(Outbound::Packet(game::char_selected(&selected)));
    }

    fn items_loaded(&self, payload: &[u8]) {
        let loaded = match cached::read_item_list(payload) {
            Ok(loaded) => loaded,
            Err(e) => return log::warn!("cached item list: {e}"),
        };
        log::info!(
            "socket {} has {} item(s)",
            loaded.socket_id,
            loaded.items.len()
        );
        self.world.remember_items(loaded.socket_id, loaded.items);
        let wanted = self.world.take_item_window(loaded.socket_id);
        self.send_item_list(loaded.socket_id, wanted);
        if let Some(char_id) = self.world.selected_char_id(loaded.socket_id) {
            self.request_load_skill(char_id, loaded.socket_id);
        }
    }

    fn skills_loaded(&self, payload: &[u8]) {
        let loaded = match cached::read_skill_list(payload) {
            Ok(loaded) => loaded,
            Err(e) => return log::warn!("cached skill list: {e}"),
        };
        log::info!(
            "socket {} has {} skill(s)",
            loaded.socket_id,
            loaded.skills.len()
        );
        self.world.remember_skills(loaded.socket_id, loaded.skills);
        // Mesma regra do inventario: so manda se o cliente pediu ou se e a sequencia de
        // entrada no mundo, nunca uma lista vazia antes dos dados.
        if self.world.take_skill_window(loaded.socket_id)
            || !self.world.skills_of(loaded.socket_id).is_empty()
        {
            self.send_skill_list(loaded.socket_id);
        }
        if let Some(char_id) = self.world.selected_char_id(loaded.socket_id) {
            self.request_shortcut_info(char_id, loaded.socket_id);
        }
    }

    fn shortcuts_loaded(&self, payload: &[u8]) {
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
        if let Some(block) = self.world.selected_block(loaded.socket_id) {
            if let Ok(c) = cached::read_loaded_character(&block) {
                self.send_npcs_around(loaded.socket_id, c.x, c.y, NPC_VIEW_RANGE);
            }
        }
    }

    pub fn request_use_item(&self, socket_id: i32, object_id: i32) {
        let Some(char_id) = self.world.selected_char_id(socket_id) else {
            return;
        };
        let items = self.world.items_of(socket_id);
        let Some(item) = items.iter().find(|i| i.item_id == object_id) else {
            return log::info!("socket {socket_id} asked to use unknown object {object_id}");
        };
        let body_part = self.creation.body_part_of(item.item_type).unwrap_or(0);
        if body_part != 0 {
            return self.toggle_equip(socket_id, *item, body_part);
        }
        let consume_type = self
            .creation
            .consume_type_of(item.item_type)
            .unwrap_or(0);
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

    fn toggle_equip(&self, socket_id: i32, item: cached::ItemRecord, body_part: i32) {
        let Some(mailbox) = self.world.mailbox_of(socket_id) else {
            return;
        };
        let Some(block) = self.world.selected_block(socket_id) else {
            return;
        };
        let Ok(mut c) = cached::read_loaded_character(&block) else {
            return;
        };
        let slot = (0..game::PAPERDOLL).find(|bit| body_part & (1 << bit) != 0);
        let Some(slot) = slot else {
            return log::info!("socket {socket_id}: item {} has no slot", item.item_id);
        };
        let equipping = c.equip[slot] != item.item_id;
        c.equip[slot] = if equipping { item.item_id } else { 0 };
        c.equip_type[slot] = if equipping { item.item_type } else { 0 };
        log::info!(
            "socket {socket_id}: {} object {} on slot {slot}",
            if equipping { "equips" } else { "unequips" },
            item.item_id
        );
        let mut updated = block.clone();
        let offset = game::loaded_character_equip_offset(&block);
        if let Some(at) = offset {
            for (n, value) in c.equip.iter().chain(c.equip_type.iter()).enumerate() {
                let p = at + n * 4;
                if p + 4 <= updated.len() {
                    updated[p..p + 4].copy_from_slice(&value.to_le_bytes());
                }
            }
            self.world
                .remember_selected(socket_id, c.char_id, updated);
        }
        let _ = mailbox.send(Outbound::Packet(game::equip_update(
            if equipping {
                game::EQUIP_CHANGE_EQUIP
            } else {
                game::EQUIP_CHANGE_UNEQUIP
            },
            item.item_id,
            body_part,
        )));
        self.send_item_list(socket_id, false);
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
            log::info!("socket {} could not use object {}", used.socket_id, used.item_db_id);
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
        self.world.remember_items(used.socket_id, items);
        let Some(item) = changed else { return };
        let body_part = self.creation.body_part_of(item.item_type).unwrap_or(0);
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
        let _ = mailbox.send(Outbound::Packet(game::inventory_update(&[(
            change,
            game::ItemEntry {
                type1: 0,
                object_id: item.item_id,
                item_type: item.item_type,
                amount: item.amount,
                bless: item.bless as u16,
                custom_type1: 0,
                equipped: 0,
                body_part,
                eroded: item.eroded as u16,
                custom_type2: 0,
            },
        )])));
    }

    pub fn send_npcs_around(&self, socket_id: i32, x: i32, y: i32, range: i32) {
        let Some(mailbox) = self.world.mailbox_of(socket_id) else {
            return;
        };
        let mut sent = 0usize;
        let mut wanted: Vec<(String, i32, i32, i32, i32, i32)> = Vec::new();
        for spawn in self.creation.spawns.near(x, y, range) {
            wanted.push((
                spawn.npc_name.clone(),
                spawn.x,
                spawn.y,
                spawn.z,
                spawn.heading,
                spawn.respawn,
            ));
        }
        for (roaming, territory) in self.creation.spawns.roaming_near(x, y, range) {
            for n in 0..roaming.total.clamp(0, 64) {
                let seed = (roaming.npc_name.len() as u32)
                    .wrapping_mul(2654435761)
                    .wrapping_add(n as u32);
                let (px, py) = territory.point(seed);
                // O npcpos nao da altura para `pos=anywhere`: o unico Z nao inventado
                // e o chao da geodata. Sem geodata o grupo nomade nao nasce, em vez de
                // nascer numa altura que eu escolhi.
                let Some(pz) = self
                    .creation
                    .geo
                    .as_deref()
                    .and_then(|geo| geo.ground(px, py, territory.max_z))
                else {
                    continue;
                };
                wanted.push((roaming.npc_name.clone(), px, py, pz, 0, roaming.respawn));
            }
        }
        for (npc_name, sx, sy, sz, heading, respawn) in wanted {
            let Some(npc) = self.creation.npcs.get(&npc_name) else {
                continue;
            };
            let living = self.world.spawn_npc(aden_game::world::Npc {
                target_socket: 0,
                desire: 0,
                object_id: 0,
                class_id: npc.class_id,
                name: npc_name.clone(),
                x: sx,
                y: sy,
                z: sz,
                heading,
                hp: npc.org_hp,
                max_hp: npc.org_hp,
                mp: npc.org_mp,
                max_mp: npc.org_mp,
                corpse_time: npc.corpse_time,
                respawn,
            });
            if !living.alive() {
                continue;
            }
            let info = game::NpcInfoData {
                object_id: living.object_id,
                npc_id: npc.class_id,
                attackable: i32::from(npc.can_be_attacked),
                x: sx,
                y: sy,
                z: sz,
                heading,
                m_atk_speed: npc.attack_speed,
                p_atk_speed: npc.attack_speed,
                run_speed: npc.run_speed,
                walk_speed: npc.walk_speed,
                move_multiplier: 1.0,
                attack_multiplier: 1.0,
                collision_radius: npc.collision_radius,
                collision_height: npc.collision_height,
                rhand: 0,
                chest: 0,
                lhand: 0,
                name_above: 1,
                running: 0,
                in_combat: 0,
                alike_dead: 0,
                spawn_animation: 0,
                name: String::new(),
                title: String::new(),
            };
            let _ = mailbox.send(Outbound::Packet(game::npc_info(&info)));
            sent += 1;
        }
        log::info!(
            "socket {socket_id}: {sent} npc(s) around ({x}, {y}) within {range}, {} vivo(s) no mundo",
            self.world.npc_count()
        );
    }

    pub fn show_page(&self, socket_id: i32, object_id: i32, page: &str) -> bool {
        let Some(mailbox) = self.world.mailbox_of(socket_id) else {
            return false;
        };
        let Some(html) = self.creation.html(page) else {
            let _ = mailbox.send(Outbound::Packet(game::action_failed()));
            return false;
        };
        let _ = mailbox.send(Outbound::Packet(game::npc_html_message(object_id, &html)));
        true
    }

    /// Responde o pedido de lista do cliente. Se os dados ainda nao chegaram do CacheD,
    /// PEDE e deixa a resposta para quando chegarem, em vez de mandar uma lista vazia
    /// agora e a de verdade depois: era isso que abria a janela em branco na entrada.
    /// Experiencia, SP e drop pela morte do bicho. O drop sai do npcdata: a lista de
    /// cadaver e os grupos de `additional_make_multi_list`, que e de onde vem o adena.
    pub fn reward_kill(&self, socket_id: i32, npc: &aden_game::world::Npc) {
        let Some(mailbox) = self.world.mailbox_of(socket_id) else {
            return;
        };
        let Some(template) = self.creation.npcs.get(&npc.name) else {
            return;
        };
        let level = self
            .world
            .selected_block(socket_id)
            .and_then(|b| cached::read_loaded_character(&b).ok())
            .map(|c| c.level)
            .unwrap_or(1);

        match aden_game::drops::reward(
            level,
            template.level,
            template.acquire_exp_rate,
            f64::from(template.acquire_sp),
        ) {
            Some((exp, sp)) => {
                let (total_exp, total_sp) = self.world.add_experience(socket_id, exp, sp);
                let base = self
                    .world
                    .selected_block(socket_id)
                    .and_then(|b| cached::read_loaded_character(&b).ok());
                if let Some(c) = base {
                    // O nivel do bloco carregado e o do login, nao o corrente: comparar
                    // com ele faria o save disparar a cada kill depois do primeiro
                    // level-up. O oficial salva em CCreature::ValidateLevel, ou seja so
                    // quando o nivel muda de fato.
                    let before = self.world.level_of(socket_id).unwrap_or(c.level);
                    let after = aden_game::generated::experience::level_for(
                        i64::from(c.exp).saturating_add(total_exp),
                    );
                    if after > before {
                        self.world.set_level(socket_id, after);
                        log::info!(
                            "socket {socket_id}: subiu do nivel {before} para {after}"
                        );
                        self.save_character(socket_id, "mudanca de nivel");
                    }
                }
                log::info!(
                    "socket {socket_id}: +{exp} exp +{sp} sp por {:?} nivel {} (total {total_exp}/{total_sp})",
                    npc.name,
                    template.level
                );
                // Nao mando exp por StatusUpdate porque nao confirmei no binario o id do
                // atributo de experiencia (os de HP e MP sim: 0x09, 0x0a, 0x21, 0x22).
                // Reenviar o UserInfo atualiza a barra usando um campo que eu ja conferi.
                self.send_user_info(socket_id);
            }
            None => log::info!(
                "socket {socket_id}: sem experiencia, {} niveis acima de {:?}",
                level - template.level,
                npc.name
            ),
        }

        let rolled = aden_game::drops::roll_all(template);
        if rolled.is_empty() {
            log::info!("socket {socket_id}: {:?} nao dropou nada neste sorteio", npc.name);
            return;
        }
        for item in &rolled {
            let Some(data) = self.creation.items.get(&item.item_name) else {
                log::warn!("drop {:?} nao esta no Itemdata.txt", item.item_name);
                continue;
            };
            let ground = game::GroundItem {
                object_id: self.world.next_object_id(),
                item_type: data.item_type,
                x: npc.x,
                y: npc.y,
                z: npc.z,
                stackable: i32::from(data.consume_type != 0),
                amount: item.amount,
            };
            self.world.drop_on_ground(ground);
            let _ = mailbox.send(Outbound::Packet(game::drop_item(npc.object_id, &ground)));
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

    /// Pegar item do chao. O item sai do chao, o cliente recebe GetItem e DeleteObject,
    /// e o CacheD grava no inventario. Se o CacheD recusar, o item volta para o chao em
    /// vez de desaparecer.
    /// RequestUnEquipItem manda a mascara de slot, nao o item. Acha o que esta equipado
    /// naquele slot e desequipa pelo mesmo caminho do equipar.
    pub fn unequip_slot(&self, socket_id: i32, slot_mask: i32) {
        let items = self.world.items_of(socket_id);
        let found = items.iter().find(|item| {
            self.creation
                .body_part_of(item.item_type)
                .map(|part| part & slot_mask != 0)
                .unwrap_or(false)
        });
        match found {
            Some(item) => {
                let part = self.creation.body_part_of(item.item_type).unwrap_or(0);
                log::info!(
                    "socket {socket_id}: desequipa tipo {} do slot {slot_mask:#x}",
                    item.item_type
                );
                self.toggle_equip(socket_id, *item, part);
            }
            None => log::info!(
                "socket {socket_id}: nada equipado no slot {slot_mask:#x} para desequipar"
            ),
        }
    }

    /// Gatilhos oficiais de CDB::SendSaveCharacterInfo (chamadores diretos de
    /// L2Server.exe 0x53a250): CCreature::ValidateLevel, User::Die, User::Restart,
    /// User::LeaveWorld, User::TimerExpired, CCreature::ResurrectedBy,
    /// User::IncreaseKarma, User::IncreaseDuelCount, User::SendAcquiredSkillToDB,
    /// CSkillEffect_i_sp::Instant e os de olimpiada/subclasse. Ganhar experiencia sem
    /// trocar de nivel nao salva no servidor oficial: o nivel, a morte, o restart, o
    /// logout e o timer periodico salvam.
    ///
    /// cp e max_cp vao zerados porque eu ainda nao modelo CP; e o valor corrente de
    /// verdade do que este servidor simula, nao um palpite. equip vai como veio do
    /// banco, porque trocar equipamento ainda nao altera estado do lado servidor.
    pub fn save_character(&self, socket_id: i32, reason: &str) {
        let Some(c) = self
            .world
            .selected_block(socket_id)
            .and_then(|b| cached::read_loaded_character(&b).ok())
        else {
            return;
        };
        let position = self
            .position_of(socket_id)
            .unwrap_or([c.x, c.y, c.z]);
        let exp = i64::from(c.exp)
            .saturating_add(self.world.experience_of(socket_id))
            .clamp(0, i64::from(i32::MAX)) as i32;
        let sp = i64::from(c.sp)
            .saturating_add(self.world.skill_points_of(socket_id))
            .clamp(0, i64::from(i32::MAX)) as i32;
        let level = self.world.level_of(socket_id).unwrap_or(c.level);
        log::info!(
            "socket {socket_id}: salvando {:?} ({reason}) nivel {level} exp {exp} sp {sp} em ({}, {}, {})",
            c.char_name,
            position[0],
            position[1],
            position[2]
        );
        self.cached.send(cached::request_save_character(&cached::SaveCharacter {
            char_id: c.char_id,
            unused: 0,
            builder: c.builder,
            class_id: c.class_id,
            world: c.world,
            x: position[0],
            y: position[1],
            z: position[2],
            hp: c.hp,
            mp: c.mp,
            max_hp: c.max_hp,
            max_mp: c.max_mp,
            cp: 0.0,
            max_cp: 0.0,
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
            subjob_id: 0,
            subjob_classes: [cached::NO_SUBJOB_CLASS; 4],
            ssq_dawn_round: 0,
        }));
    }

    pub fn pick_up(&self, socket_id: i32, object_id: i32) {
        let Some(mailbox) = self.world.mailbox_of(socket_id) else {
            return;
        };
        let Some(char_id) = self.world.selected_char_id(socket_id) else {
            return;
        };
        let Some(item) = self.world.take_from_ground(object_id) else {
            log::info!("socket {socket_id}: item {object_id} nao esta mais no chao");
            let _ = mailbox.send(Outbound::Packet(game::action_failed()));
            return;
        };
        let at = self.position_of(socket_id).unwrap_or([item.x, item.y, item.z]);
        let _ = mailbox.send(Outbound::Packet(game::get_item(char_id, object_id, [
            item.x, item.y, item.z,
        ])));
        let _ = mailbox.send(Outbound::Packet(game::delete_object(object_id)));
        log::info!(
            "socket {socket_id}: pegou {} x tipo {} ({object_id}) em ({}, {}), estava a {:.0} de distancia",
            item.amount,
            item.item_type,
            item.x,
            item.y,
            (f64::from(at[0] - item.x).powi(2) + f64::from(at[1] - item.y).powi(2)).sqrt()
        );
        let stacks = self
            .creation
            .items
            .of_type(item.item_type)
            .is_some_and(|data| data.stacks());
        if stacks {
            match self.world.stack_onto(socket_id, item.item_type, item.amount) {
                Err(aden_game::world::StackError::Overflow { had, adding }) => {
                    log::warn!(
                        "socket {socket_id}: item amount is invalid [{}][{had}][{adding}], devolvendo ao chao",
                        item.item_type
                    );
                    self.world.drop_on_ground(item);
                    let _ = mailbox.send(Outbound::Packet(game::action_failed()));
                    return;
                }
                Err(aden_game::world::StackError::NoStack) => {}
                Ok(record) => {
                log::info!(
                    "socket {socket_id}: tipo {} empilhou no object {} e agora tem {}",
                    record.item_type,
                    record.item_id,
                    record.amount
                );
                self.send_inventory_change(socket_id, game::INVENTORY_UPDATE_MODIFY, &record);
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
                ));
                return;
                }
            }
        }
        self.world.expect_item(object_id, socket_id, cached::ItemRecord {
            item_id: 0,
            item_type: item.item_type,
            amount: item.amount,
            enchant: 0,
            eroded: 0,
            bless: 0,
            ident: 0,
            wished: 0,
        });
        self.cached.send(cached::request_create_item(&cached::NewItem {
            item_object_id: object_id,
            char_id,
            item_type: item.item_type,
            amount: item.amount,
            enchant: 0,
            eroded: 0,
            bless: 0,
            ident: 0,
            wished: 0,
            warehouse: cached::WAREHOUSE_INVENTORY,
            creature_object_id: socket_id,
        }));
    }

    fn send_inventory_change(
        &self,
        socket_id: i32,
        change: u16,
        record: &cached::ItemRecord,
    ) {
        let Some(mailbox) = self.world.mailbox_of(socket_id) else {
            return;
        };
        let body_part = self.creation.body_part_of(record.item_type).unwrap_or(0);
        let _ = mailbox.send(Outbound::Packet(game::inventory_update(&[(
            change,
            game::ItemEntry {
                type1: 0,
                object_id: record.item_id,
                item_type: record.item_type,
                amount: record.amount,
                bless: record.bless as u16,
                custom_type1: 0,
                equipped: 0,
                body_part,
                eroded: record.eroded as u16,
                custom_type2: 0,
            },
        )])));
    }

    /// Resposta do CacheD ao item pego do chao. Id zero quer dizer que o insert falhou:
    /// ai o item volta para o chao em vez de desaparecer do mundo.
    pub fn item_created(&self, created: &cached::CreatedItem) {
        let socket_id = created.creature_object_id;
        if created.item_db_id == 0 {
            log::warn!(
                "socket {socket_id}: o cached recusou o item {}, devolvendo ao chao",
                created.item_object_id
            );
            return;
        }
        log::info!(
            "socket {socket_id}: item {} entrou no inventario como {}",
            created.item_object_id,
            created.item_db_id
        );
        match self.world.take_expected_item(created.item_object_id) {
            Some((socket_id, mut record)) => {
                record.item_id = created.item_db_id;
                self.world.push_item(socket_id, record);
                self.send_inventory_change(socket_id, game::INVENTORY_UPDATE_ADD, &record);
            }
            None => {
                if let Some(char_id) = self.world.selected_char_id(socket_id) {
                    self.world.wants_window(socket_id, false, false);
                    self.request_load_items(char_id, socket_id);
                }
            }
        }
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

    pub fn say(&self, socket_id: i32, said: &game::SayRequest) {
        let Some(mailbox) = self.world.mailbox_of(socket_id) else {
            return;
        };
        let Some(c) = self
            .world
            .selected_block(socket_id)
            .and_then(|b| cached::read_loaded_character(&b).ok())
        else {
            return;
        };
        log::info!(
            "socket {socket_id}: {:?} tipo {} para {:?}: {:?}",
            c.char_name,
            said.kind,
            said.target,
            said.text
        );
        let _ = mailbox.send(Outbound::Packet(game::say(
            c.char_id,
            said.kind,
            &c.char_name,
            &said.text,
        )));
    }

    /// O laco de ataque do mob. Usa as mesmas funcoes portadas do lado do jogador:
    /// `reach::attackable` (CheckAttackable 0x6960d0) para saber se alcanca,
    /// `combat::strike` para o dano e o ritmo vem de `base_attack_speed` do npcdata com
    /// a mesma constante de 500.0 do ataque do jogador.
    pub fn npc_combat(self: Arc<Self>, object_id: i32) {
        tokio::spawn(async move {
            loop {
                let Some(npc) = self.world.npc(object_id) else {
                    return;
                };
                if !npc.alive() || npc.target_socket == 0 {
                    self.world.forget_target(object_id);
                    return;
                }
                let socket_id = npc.target_socket;
                let Some(template) = self.creation.npcs.get(&npc.name).cloned() else {
                    return;
                };
                let Some(mailbox) = self.world.mailbox_of(socket_id) else {
                    self.world.forget_target(object_id);
                    return;
                };
                let Some(at) = self.position_of(socket_id) else {
                    self.world.forget_target(object_id);
                    return;
                };
                let Some(vitals) = self.world.vitals_of(socket_id) else {
                    self.world.forget_target(object_id);
                    return;
                };
                if !vitals.alive() {
                    self.world.forget_target(object_id);
                    return;
                }
                let dx = f64::from(at[0] - npc.x);
                let dy = f64::from(at[1] - npc.y);
                let squared = dx * dx + dy * dy;
                let range = f64::from(template.base_attack_range.max(1));
                let reach = aden_game::reach::attackable(
                    range,
                    template.collision_radius,
                    PLAYER_COLLISION_RADIUS,
                    squared,
                    template.collision_height,
                    PLAYER_COLLISION_HEIGHT,
                    npc.z,
                    at[2],
                );
                let seconds = if template.attack_speed > 0 {
                    ATTACK_TIME_CONSTANT / f64::from(template.attack_speed)
                } else {
                    NO_SPEED_ATTACK_TIME
                };
                if !reach {
                    log::debug!(
                        "npc {object_id} nao alcanca o socket {socket_id}, {:.0} de distancia",
                        squared.sqrt()
                    );
                    tokio::time::sleep(std::time::Duration::from_millis(
                        (seconds * 1000.0) as u64,
                    ))
                    .await;
                    continue;
                }
                let attack = combat::Attack {
                    p_attack: template.base_physical_attack,
                    random_damage: template.base_rand_dam,
                    ..combat::Attack::default()
                };
                let defence = combat::Defence {
                    p_defend: self
                        .attacker_of(socket_id)
                        .map(|(_, s, _, _)| s.p_defend)
                        .unwrap_or(0.0),
                    shield_defend: 0.0,
                };
                let hit = combat::strike(&attack, &defence, template.base_critical, 0.0);
                let mut flags = 0u8;
                if hit.critical {
                    flags |= game::HIT_CRITICAL;
                }
                if hit.miss {
                    flags |= game::HIT_MISS;
                }
                let _ = mailbox.send(Outbound::Packet(game::attack(
                    object_id,
                    npc.x,
                    npc.y,
                    npc.z,
                    &[game::AttackHit {
                        target_id: self.world.selected_char_id(socket_id).unwrap_or(0),
                        damage: hit.damage,
                        flags,
                    }],
                )));
                if let Some(after) =
                    self.world
                        .change_vitals(socket_id, -f64::from(hit.damage), 0.0, 0.0)
                {
                    log::info!(
                        "npc {object_id} bate no socket {socket_id} por {}, restam {:.0}/{:.0} hp",
                        hit.damage,
                        after.hp,
                        after.max_hp
                    );
                    self.send_vitals(socket_id);
                    if !after.alive() {
                        log::info!("socket {socket_id} morreu para o npc {object_id}");
                        self.world.forget_target(object_id);
                        return;
                    }
                }
                tokio::time::sleep(std::time::Duration::from_millis(
                    (seconds * 1000.0) as u64,
                ))
                .await;
            }
        });
    }

    /// Roda o handler ATTACKED do mob e aplica os desejos que ele empilhar. O NASC nao
    /// manda atacar: ele chama AddAttackDesire(myself, alvo, flag, valor) e a fila de
    /// desejos escolhe o maior. No ai.obj o valor comum e 2000.
    pub fn provoke(self: &Arc<Self>, socket_id: i32, object_id: i32, npc_name: &str, damage: i32) {
        let Some(outcome) = self.run_ai(socket_id, npc_name, "ATTACKED", i64::from(damage), 0)
        else {
            return;
        };
        let mut best = 0i64;
        for desire in &outcome.desires {
            if let aden_script::nasc::Desire::Attack { value, .. } = desire {
                best = best.max(*value);
            }
        }
        if !outcome.says.is_empty() {
            log::info!("npc {object_id} ({npc_name}) diz {:?}", outcome.says);
        }
        if best == 0 {
            if !outcome.desires.is_empty() {
                log::info!(
                    "npc {object_id} ({npc_name}) ATTACKED gerou {:?}, nenhum de ataque",
                    outcome.desires
                );
            }
            return;
        }
        if self.world.want_attack(object_id, socket_id, best) {
            log::info!(
                "npc {object_id} ({npc_name}) quer atacar o socket {socket_id}, desejo {best}"
            );
            self.clone().npc_combat(object_id);
        }
    }

    pub fn run_ai(
        &self,
        socket_id: i32,
        npc_name: &str,
        event: &str,
        ask: i64,
        reply: i64,
    ) -> Option<aden_script::nasc::Outcome> {
        let npc = self.creation.npcs.get(npc_name)?;
        let items = self.world.items_of(socket_id);
        let level = self
            .world
            .selected_block(socket_id)
            .and_then(|b| cached::read_loaded_character(&b).ok())
            .map(|c| i64::from(c.level))
            .unwrap_or(1);
        let host = AiHost { items, level };
        let mut record = aden_script::nasc::Event::default()
            .with("ask", ask)
            .with("reply", reply);
        for (key, value) in &npc.ai_params {
            if let Ok(number) = value.parse::<i64>() {
                record = record.with(key, number);
            }
        }
        aden_script::nasc::run_with(&self.creation.ai_vm, &npc.ai_class, event, &record, &host)
    }

    pub fn bypass(&self, socket_id: i32, raw: &str) -> bool {
        let parsed = game::parse_bypass(raw);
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
            game::BYPASS_MENU_SELECT => "MENU_SELECTED",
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
        let Some(out) = self.run_ai(socket_id, &npc_name, event, ask, reply) else {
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
        let page = out.pages.last().cloned();
        let Some(html) = page.and_then(|p| self.creation.html(&p)) else {
            if let Some(mailbox) = self.world.mailbox_of(socket_id) {
                let _ = mailbox.send(Outbound::Packet(game::action_failed()));
            }
            return false;
        };
        if let Some(mailbox) = self.world.mailbox_of(socket_id) {
            let _ = mailbox.send(Outbound::Packet(game::npc_html_message(object_id, &html)));
        }
        true
    }

    pub fn attacker_of(&self, socket_id: i32) -> Option<(i32, stats::Stats, i32, i32)> {
        let block = self.world.selected_block(socket_id)?;
        let c = cached::read_loaded_character(&block).ok()?;
        let class = self.creation.of_class(c.class_id);
        let raw_stats = class.map(|k| k.stats).unwrap_or_default();
        let mut attributes = self.creation.attributes_of(
            c.class_id,
            c.gender,
            c.level,
            &raw_stats,
            &c.equip_type,
        );
        // Os buffs ativos entram como Pump nos pares per/diff, igual ao binario: cada
        // efeito p_* chama o mesmo Pump apontado para o seu par (0x7b8440 para P.Atk).
        let skipped = aden_game::buff::fold(&mut attributes.modifiers, &self.world.buffs_of(socket_id));
        if !skipped.is_empty() {
            log::info!(
                "socket {socket_id}: buff em {skipped:?} nao tem par no motor de atributos ainda"
            );
        }
        let weapon = c
            .equip_type
            .iter()
            .filter(|t| **t > 0)
            .filter_map(|t| self.creation.items.of_type(*t))
            .find(|i| i.kind == aden_script::itemdata::IT_WEAPON);
        let random_damage = weapon.map(|w| w.random_damage).unwrap_or(0);
        let attack_range = weapon.map(|w| w.attack_range).unwrap_or(MELEE_RANGE);
        Some((c.char_id, attributes.compute(), random_damage, attack_range))
    }

    pub fn target(&self, socket_id: i32, object_id: i32) {
        let Some(mailbox) = self.world.mailbox_of(socket_id) else {
            return;
        };
        self.world.set_target(socket_id, object_id);
        let _ = mailbox.send(Outbound::Packet(game::my_target_selected(object_id, 0)));
        if let Some(npc) = self.world.npc(object_id) {
            let _ = mailbox.send(Outbound::Packet(game::status_update(
                object_id,
                &[
                    (game::STATUS_CUR_HP, npc.hp as i32),
                    (game::STATUS_MAX_HP, npc.max_hp as i32),
                ],
            )));
            log::info!(
                "socket {socket_id}: alvo {object_id} {:?} hp {:.0}/{:.0}",
                npc.name,
                npc.hp,
                npc.max_hp
            );
        }
    }

    pub fn talk(&self, socket_id: i32, object_id: i32) -> bool {
        let Some(mailbox) = self.world.mailbox_of(socket_id) else {
            return false;
        };
        let Some(npc) = self.world.npc(object_id) else {
            return false;
        };
        // Primeiro a maquina do NASC roda o TALKED do bicho. Se o bytecode chegar numa
        // pagina, e ela que vale. A leitura estatica fica como reserva, e o log diz qual
        // dos dois respondeu.
        if let Some(out) = self.run_ai(socket_id, &npc.name, "TALKED", 0, 0) {
            log::info!(
                "socket {socket_id}: {}.TALKED -> {} passo(s), paginas {:?}, {} opcao(oes), host faltando {:?}",
                npc.name,
                out.steps,
                out.pages,
                out.choices.len(),
                out.unimplemented
            );
            if let Some(page) = out.pages.last() {
                if let Some(html) = self.creation.html(page) {
                    let _ = mailbox.send(Outbound::Packet(game::npc_html_message(object_id, &html)));
                    return true;
                }
            }
        }
        let Some(html) = self.creation.greeting_of(&npc.name) else {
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
        let _ = mailbox.send(Outbound::Packet(game::npc_html_message(object_id, &html)));
        true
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
    fn cast_time(&self, skill: &aden_script::Skill, m_use_speed: f64) -> (i32, i32) {
        let speed = if m_use_speed > 0.0 { m_use_speed } else { 1.0 };
        let hit = (skill.skill_hit_time * 1000.0 / speed).round();
        let reuse = (skill.reuse_delay * 1000.0).round();
        (hit.max(0.0) as i32, reuse.max(0.0) as i32)
    }

    pub fn cast(self: &Arc<Self>, socket_id: i32, skill_id: i32) {
        let Some(mailbox) = self.world.mailbox_of(socket_id) else {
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
        let Some((char_id, computed, _, _)) = self.attacker_of(socket_id) else {
            return;
        };
        let on_self = matches!(skill.target_type.as_str(), "self" | "my_party" | "none");
        let object_id = self.world.target_of(socket_id);
        if !on_self && object_id == 0 {
            log::info!("socket {socket_id}: {:?} sem alvo", skill.name);
            let _ = mailbox.send(Outbound::Packet(game::action_failed()));
            return;
        }
        if let Some(v) = self.world.vitals_of(socket_id) {
            if f64::from(skill.mp_consume2) > v.mp {
                log::info!(
                    "socket {socket_id}: {:?} pede {} de mp e tem {:.0}",
                    skill.name,
                    skill.mp_consume2,
                    v.mp
                );
                let _ = mailbox.send(Outbound::Packet(game::system_message(
                    game::SYS_NOT_ENOUGH_MP,
                    0,
                )));
                let _ = mailbox.send(Outbound::Packet(game::action_failed()));
                return;
            }
        }
        let from = self.position_of(socket_id).unwrap_or([0, 0, 0]);
        let mut target_npc = None;
        let mut distance = 0.0f64;
        if !on_self {
            let Some(npc) = self.world.npc(object_id) else {
                let _ = mailbox.send(Outbound::Packet(game::action_failed()));
                return;
            };
            let Some(template) = self.creation.npcs.get(&npc.name).cloned() else {
                return;
            };
            if !template.can_be_attacked || !npc.alive() {
                let _ = mailbox.send(Outbound::Packet(game::action_failed()));
                return;
            }
            distance = (f64::from(from[0] - npc.x).powi(2)
                + f64::from(from[1] - npc.y).powi(2))
            .sqrt();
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
        let (hit_time, reuse_delay) = self.cast_time(&skill, computed.m_use_speed);
        log::info!(
            "socket {socket_id}: lanca {:?} ({skill_id}/{skill_level}) em {object_id} a {distance:.0}, cast {hit_time}ms reuso {reuse_delay}ms, mp_consume2 {}",
            skill.name,
            skill.mp_consume2
        );
        let _ = mailbox.send(Outbound::Packet(game::magic_skill_use(&game::MagicSkillUse {
            caster: char_id,
            target: object_id,
            skill_id,
            skill_level,
            hit_time,
            reuse_delay,
            x: from[0],
            y: from[1],
            z: from[2],
        })));
        let _ = mailbox.send(Outbound::Packet(game::setup_gauge(
            char_id,
            game::GAUGE_BLUE,
            hit_time,
        )));
        if skill.mp_consume2 > 0 {
            if self
                .world
                .change_vitals(socket_id, 0.0, -f64::from(skill.mp_consume2), 0.0)
                .is_some()
            {
                self.send_vitals(socket_id);
            }
        }

        let vitals = self.world.vitals_of(socket_id).unwrap_or_default();
        let mut outcome = Outcome::default();
        for effect in &skill.effects {
            let power = effect.number(0).unwrap_or(0.0);
            match effect.name.as_str() {
                "i_m_attack" => {
                    let m_def = target_npc
                        .as_ref()
                        .map(|t| t.base_magic_defend)
                        .unwrap_or(0.0);
                    // A tabela de resistencia do alvo ([alvo + 0x1228]) e populada por
                    // skills passivas de resistencia. Mob sem nenhuma tem tudo em 1.0,
                    // e e esse o caso de todo npcdata do C4, que nao traz o campo.
                    let resist = [1.0f64; aden_game::magic::ATTRIBUTE_TABLE_LEN];
                    let attribute = aden_game::magic::attribute_factor(
                        &resist,
                        &[],
                        self.creation.attribute_id(&skill.attribute),
                    );
                    let base = aden_game::magic::damage(
                        computed.m_attack,
                        m_def,
                        power,
                        attribute,
                    );
                    // Chance de critico magico de 0x7a904e: nivel * 0.5 * per + diff,
                    // onde o par per/diff e 0x770/0x778, o mesmo que
                    // CSkillEffect_p_magic_critical_rate::Pump empurra. Sem buff o par e
                    // neutro (per 1.0, diff 0), entao a chance e nivel * 0.5 por cento.
                    let chance = aden_game::magic::critical_chance(
                        f64::from(caster_level),
                        computed.m_critical_rate.per,
                        computed.m_critical_rate.diff,
                    );
                    let roll = aden_game::magic::critical_roll();
                    let critical = aden_game::magic::rolls_critical(chance, roll);
                    if critical {
                        if let Some(mailbox) = self.world.mailbox_of(socket_id) {
                            let _ = mailbox.send(Outbound::Packet(game::system_message(
                                game::SYS_MAGIC_CRITICAL,
                                0,
                            )));
                        }
                    }
                    outcome.damage += aden_game::magic::apply(
                        base,
                        aden_game::magic::Resist::None,
                        critical,
                        PVP_RATE_NEUTRAL,
                    );
                    log::info!(
                        "socket {socket_id}: critico magico chance {chance:.1}% rolou {roll:.1} -> {critical}"
                    );
                    log::info!(
                        "socket {socket_id}: i_m_attack M.Atk {:.0} contra M.Def {m_def:.0} power {power} = {:.0}",
                        computed.m_attack,
                        outcome.damage
                    );
                }
                "i_heal" => {
                    outcome.hp += aden_game::magic::heal(
                        computed.m_attack,
                        0.0,
                        power,
                        HEAL_RATE_NEUTRAL,
                        HEAL_RATE_NEUTRAL,
                    );
                }
                "i_hp" | "i_hp_self" => outcome.hp += aden_game::magic::flat(power),
                "i_mp" | "i_mp_self" => outcome.mp += aden_game::magic::flat(power),
                "i_hp_per_max" => {
                    outcome.hp += aden_game::magic::per_max(power, vitals.max_hp)
                }
                "i_mp_per_max" => {
                    outcome.mp += aden_game::magic::per_max(power, vitals.max_mp)
                }
                other => outcome.skipped.push(other.to_owned()),
            }
        }
        if skill.abnormal_time > 0 {
            let mut effects = Vec::new();
            let mut unknown = Vec::new();
            for effect in &skill.effects {
                let Some(target) = aden_game::buff::Target::from_effect(&effect.name) else {
                    continue;
                };
                match effect.pump().and_then(|(value, kind)| {
                    aden_game::buff::Change::from_data(kind, value)
                }) {
                    Some(change) => effects.push(aden_game::buff::Effect { target, change }),
                    None => unknown.push(effect.name.clone()),
                }
            }
            if !unknown.is_empty() {
                log::info!(
                    "socket {socket_id}: {:?} tem efeito(s) {unknown:?} com forma que eu nao li",
                    skill.name
                );
            }
            if !effects.is_empty() {
                let active = aden_game::buff::Active {
                    skill_id,
                    skill_level,
                    slot: skill.abnormal_type.clone(),
                    abnormal_level: skill.abnormal_level,
                    expires_at: std::time::Instant::now()
                        + std::time::Duration::from_secs(
                            u64::try_from(skill.abnormal_time).unwrap_or(0),
                        ),
                    effects,
                };
                log::info!(
                    "socket {socket_id}: {:?} aplica buff no slot {:?} por {}s, {} efeito(s)",
                    skill.name,
                    active.slot,
                    skill.abnormal_time,
                    active.effects.len()
                );
                self.world.apply_buff(socket_id, active);
                self.send_abnormal_status(socket_id);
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
        let wait = std::time::Duration::from_millis(u64::try_from(hit_time).unwrap_or(0));
        let name = skill.name.clone();
        tokio::spawn(async move {
            tokio::time::sleep(wait).await;
            if let Some(mailbox) = channel.world.mailbox_of(socket_id) {
                let _ = mailbox.send(Outbound::Packet(game::magic_skill_launched(
                    char_id,
                    skill_id,
                    skill_level,
                    if on_self { char_id } else { object_id },
                )));
            }
            if outcome.hp != 0.0 || outcome.mp != 0.0 {
                if let Some(mailbox) = channel.world.mailbox_of(socket_id) {
                    // Ids confirmados no binario: 1066 em CSkillEffect_i_heal::Instant
                    // 0x7a82a3 e 1068 em CSkillEffect_i_mp::Instant 0x7aad22, os dois
                    // com formato 'cdddd', ou seja um parametro numerico.
                    if outcome.hp > 0.0 {
                        let _ = mailbox.send(Outbound::Packet(game::system_message_with(
                            game::SYSMSG_HP_RECOVERED,
                            &[game::SysParam::Number(outcome.hp.round() as i32)],
                        )));
                    }
                    if outcome.mp > 0.0 {
                        let _ = mailbox.send(Outbound::Packet(game::system_message_with(
                            game::SYSMSG_MP_RECOVERED,
                            &[game::SysParam::Number(outcome.mp.round() as i32)],
                        )));
                    }
                }
                if let Some(after) =
                    channel
                        .world
                        .change_vitals(socket_id, outcome.hp, outcome.mp, 0.0)
                {
                    log::info!(
                        "socket {socket_id}: {name:?} deu {:+.0} hp e {:+.0} mp, agora {:.0}/{:.0} hp e {:.0}/{:.0} mp",
                        outcome.hp,
                        outcome.mp,
                        after.hp,
                        after.max_hp,
                        after.mp,
                        after.max_mp
                    );
                }
                channel.send_vitals(socket_id);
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
                );
            }
        });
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
        let attack = combat::Attack {
            p_attack: computed.p_attack,
            random_damage,
            ..combat::Attack::default()
        };
        let defence = combat::Defence {
            p_defend: template.base_defend,
            shield_defend: f64::from(template.shield_defense),
        };
        let hit = combat::strike(&attack, &defence, template.base_critical, computed.p_critical);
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
        let _ = mailbox.send(Outbound::Packet(game::attack(
            char_id,
            from[0],
            from[1],
            from[2],
            &[game::AttackHit {
                target_id: object_id,
                damage: hit.damage,
                flags,
            }],
        )));
        Some((char_id, hit))
    }

    pub fn land(self: &Arc<Self>, socket_id: i32, object_id: i32, char_id: i32, hit: combat::Hit) -> bool {
        let Some(mailbox) = self.world.mailbox_of(socket_id) else {
            return false;
        };
        let Some(after) = self.world.damage_npc(object_id, f64::from(hit.damage)) else {
            return false;
        };
        if after.alive() {
            self.provoke(socket_id, object_id, &after.name, hit.damage);
        }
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
        let _ = mailbox.send(Outbound::Packet(game::auto_attack_stop(char_id)));
        let _ = mailbox.send(Outbound::Packet(game::die(object_id, false, true)));
        self.world.set_attacking(socket_id, false);
        self.reward_kill(socket_id, &after);
        log::info!(
            "socket {socket_id}: {:?} morreu, cadaver por {}s, volta em {}s",
            after.name,
            after.corpse_time,
            after.respawn
        );
        self.schedule_corpse(socket_id, object_id);
        false
    }

    fn schedule_corpse(self: &Arc<Self>, socket_id: i32, object_id: i32) {
        let Some(npc) = self.world.npc(object_id) else {
            return;
        };
        let channel = Arc::clone(self);
        tokio::spawn(async move {
            tokio::time::sleep(Duration::from_secs(npc.corpse_time.max(0) as u64)).await;
            if let Some(mailbox) = channel.world.mailbox_of(socket_id) {
                let _ = mailbox.send(Outbound::Packet(game::delete_object(object_id)));
            }
            if npc.respawn <= 0 {
                channel.world.forget_npc(object_id);
                return;
            }
            tokio::time::sleep(Duration::from_secs(npc.respawn as u64)).await;
            let Some(back) = channel.world.revive_npc(object_id) else {
                return;
            };
            log::info!("{:?} ({object_id}) voltou", back.name);
            channel.send_npc_info(socket_id, &back);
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
            running: 0,
            in_combat: 0,
            alike_dead: 0,
            spawn_animation: 0,
            name: String::new(),
            title: String::new(),
        })));
    }

    pub fn start_attack(self: &Arc<Self>, socket_id: i32, object_id: i32) {
        let Some(mailbox) = self.world.mailbox_of(socket_id) else {
            return;
        };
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
        if self.world.set_attacking(socket_id, true) {
            return;
        }
        let Some((char_id, _, _, _)) = self.attacker_of(socket_id) else {
            self.world.set_attacking(socket_id, false);
            return;
        };
        let _ = mailbox.send(Outbound::Packet(game::auto_attack_start(char_id)));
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
                        if let Some(mailbox) = channel.world.mailbox_of(socket_id) {
                            let _ = mailbox.send(Outbound::Packet(game::move_to_pawn(
                                char_id,
                                object_id,
                                approach.distance,
                                [npc.x, npc.y, npc.z],
                            )));
                        }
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
                if !channel.land(socket_id, object_id, char_id, hit) {
                    break;
                }
                tokio::time::sleep(Duration::from_millis(timing.cool)).await;
            }
            if channel.world.set_attacking(socket_id, false) {
                if let Some(mailbox) = channel.world.mailbox_of(socket_id) {
                    let _ = mailbox.send(Outbound::Packet(game::auto_attack_stop(char_id)));
                }
            }
        });
    }

    pub fn stop_attack(&self, socket_id: i32) {
        if !self.world.set_attacking(socket_id, false) {
            return;
        }
        let Some((char_id, _, _, _)) = self.attacker_of(socket_id) else {
            return;
        };
        if let Some(mailbox) = self.world.mailbox_of(socket_id) {
            let _ = mailbox.send(Outbound::Packet(game::auto_attack_stop(char_id)));
        }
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

    pub fn position_of(&self, socket_id: i32) -> Option<[i32; 3]> {
        if let Some(at) = self.world.position_of(socket_id) {
            return Some(at);
        }
        let block = self.world.selected_block(socket_id)?;
        let c = cached::read_loaded_character(&block).ok()?;
        self.world.set_position(socket_id, [c.x, c.y, c.z], 0);
        Some([c.x, c.y, c.z])
    }

    pub fn route(
        &self,
        from: [f64; 3],
        destination: [f64; 3],
        waypoint: &mut Option<[f64; 3]>,
    ) -> [f64; 3] {
        let (Some(geo), Some(paths)) = (
            self.creation.geo.as_deref(),
            self.creation.paths.as_deref(),
        ) else {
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
        self.world.set_position(
            socket_id,
            [
                taken.at[0].round() as i32,
                taken.at[1].round() as i32,
                taken.at[2].round() as i32,
            ],
            0,
        );
        Some(taken)
    }

    pub fn body_of(&self, socket_id: i32) -> (f64, f64) {
        self.world
            .selected_block(socket_id)
            .and_then(|b| cached::read_loaded_character(&b).ok())
            .and_then(|c| {
                self.creation
                    .of_class(c.class_id)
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


    pub fn speed_of(&self, socket_id: i32) -> f64 {
        let Some(c) = self
            .world
            .selected_block(socket_id)
            .and_then(|b| cached::read_loaded_character(&b).ok())
        else {
            return 0.0;
        };
        let Some(class) = self.creation.of_class(c.class_id) else {
            return 0.0;
        };
        let org = class.speeds[usize::from(c.gender != 0)][RUN_SPEED_INDEX];
        let bonus = self.creation.bonus_of(c.level, &class.stats);
        movement::speed(
            bonus.dexterity,
            f64::from(org),
            0,
            &movement::SpeedMod::default(),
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

    pub fn send_short_cut_init(&self, socket_id: i32) {
        let Some(mailbox) = self.world.mailbox_of(socket_id) else {
            return;
        };
        let skills = self.world.skills_of(socket_id);
        let entries: Vec<game::ShortcutEntry> = self
            .world
            .shortcuts_of(socket_id)
            .iter()
            .map(|s| game::ShortcutEntry {
                kind: s.kind,
                slot: s.slot,
                id: s.id,
                level: skills
                    .iter()
                    .find(|k| k.skill_id == s.id)
                    .map(|k| k.skill_lev)
                    .unwrap_or(1),
                character_type: 0,
            })
            .collect();
        log::info!("socket {socket_id}: ShortCutInit with {} entry(ies)", entries.len());
        let _ = mailbox.send(Outbound::Packet(game::short_cut_init(&entries)));
    }

    pub fn request_shortcut_info(&self, char_id: i32, socket_id: i32) -> bool {
        self.cached
            .send(cached::request_shortcut_info(char_id, socket_id, 0))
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
        self.cached
            .send(cached::request_load_skill(char_id, socket_id))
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
        for item in &items {
            let slot = equipped.iter().position(|id| *id == item.item_id);
            let body_part = self.creation.body_part_of(item.item_type).unwrap_or(0);
            game::write_item_entry(
                &mut block,
                &game::ItemEntry {
                    type1: 0,
                    object_id: item.item_id,
                    item_type: item.item_type,
                    amount: item.amount,
                    bless: item.bless as u16,
                    custom_type1: 0,
                    equipped: u16::from(slot.is_some()),
                    body_part,
                    eroded: item.eroded as u16,
                    custom_type2: 0,
                },
            );
        }
        log::info!(
            "socket {socket_id}: ItemList with {} item(s), show_window {show_window}",
            items.len()
        );
        let _ = mailbox.send(Outbound::Packet(game::item_list(
            u16::from(show_window),
            &block,
            items.len() as u16,
        )));
    }

    pub fn send_user_info(&self, socket_id: i32) {
        let Some(block) = self.world.selected_block(socket_id) else {
            return log::warn!("socket {socket_id} has no loaded character");
        };
        let c = match cached::read_loaded_character(&block) {
            Ok(c) => c,
            Err(e) => return log::warn!("loaded character block: {e}"),
        };
        let Some(mailbox) = self.world.mailbox_of(socket_id) else {
            return;
        };
        let class = self.creation.of_class(c.class_id);
        let sexed = usize::from(c.gender != 0);
        let body = class.map(|k| k.body[sexed]).unwrap_or_default();
        let speeds = class.map(|k| k.speeds[sexed]).unwrap_or_default();
        let stats = class.map(|k| k.wire_stats).unwrap_or_default();
        let raw_stats = class.map(|k| k.stats).unwrap_or_default();
        let attributes = self.creation.attributes_of(
            c.class_id,
            c.gender,
            c.level,
            &raw_stats,
            &c.equip_type,
        );
        let computed = attributes.compute();
        self.world.set_position(socket_id, [c.x, c.y, c.z], 0);
        let info = game::UserInfoData {
            x: c.x,
            y: c.y,
            z: c.z,
            heading: 0,
            object_id: c.char_id,
            name: c.char_name.clone(),
            race: c.race,
            sex: c.gender,
            class_id: c.class_id,
            level: self.world.level_of(socket_id).unwrap_or(c.level),
            // O que o personagem tinha no banco mais o que ganhou matando nesta sessao.
            // A gravacao no banco ainda nao esta feita: ao relogar volta ao valor do
            // banco, e isso esta declarado em vez de escondido.
            exp: c.exp.saturating_add(self.world.experience_of(socket_id) as i32),
            stats,
            max_hp: c.max_hp as i32,
            hp: c.hp as i32,
            max_mp: c.max_mp as i32,
            mp: c.mp as i32,
            sp: c.sp,
            load: 0,
            max_load: 0,
            equip: c.equip,
            equip_type: c.equip_type,
            combat: computed.wire(),
            pvp_flag: 0,
            karma: c.align,
            speeds,
            move_multiplier: 1.0,
            attack_multiplier: 1.0,
            collision_radius: body.radius,
            collision_height: body.height,
            hair_shape: c.hair_shape,
            hair_color: c.hair_color,
            face: c.face,
            title: String::new(),
            clan_id: c.pledge_id,
            inventory_limit: game::INVENTORY_LOAD_CONSTANT,
            cubics: Vec::new(),
        };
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
        let _ = mailbox.send(Outbound::Packet(packet));
        let _ = mailbox.send(Outbound::Packet(game::status_update(
            c.char_id,
            &[
                (game::STATUS_CUR_HP, c.hp as i32),
                (game::STATUS_MAX_HP, c.max_hp as i32),
                (game::STATUS_CUR_MP, c.mp as i32),
                (game::STATUS_MAX_MP, c.max_mp as i32),
            ],
        )));
    }

    /// O rabo da sequencia de entrada no mundo: mensagem de boas vindas, GameGuard e os
    /// pacotes de estado. Isto era parte do send_user_info, e por isso subir de nivel
    /// reenviava a boas vindas e duas listas VAZIAS. Agora e chamado uma vez, na entrada.
    /// O maximo de HP, MP e CP nao e formula: o binario nao tem ValidateMaxHP porque o
    /// valor sai da tabela de PC_parameter por classe e nivel. O corrente vem do banco,
    /// e quando o banco traz zero (personagem novo) entra cheio.
    pub fn seed_vitals(&self, socket_id: i32) {
        let Some(c) = self
            .world
            .selected_block(socket_id)
            .and_then(|b| cached::read_loaded_character(&b).ok())
        else {
            return;
        };
        let level = self.world.level_of(socket_id).unwrap_or(c.level);
        let max_hp = self
            .creation
            .params
            .hp_at(c.class_id, level)
            .unwrap_or(c.max_hp);
        let max_mp = self
            .creation
            .params
            .mp_at(c.class_id, level)
            .unwrap_or(c.max_mp);
        let max_cp = self.creation.params.cp_at(c.class_id, level).unwrap_or(0.0);
        let vitals = aden_game::world::Vitals {
            hp: if c.hp > 0.0 { c.hp } else { max_hp },
            max_hp,
            mp: if c.mp > 0.0 { c.mp } else { max_mp },
            max_mp,
            cp: max_cp,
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
        self.world.seed_vitals(socket_id, vitals);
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
                level: b.abnormal_level.clamp(0, i32::from(u16::MAX)) as u16,
                seconds_left: b.seconds_left(now),
            })
            .collect();
        let _ = mailbox.send(Outbound::Packet(game::abnormal_status_update(&entries)));
    }

    pub fn send_vitals(&self, socket_id: i32) {
        let Some(mailbox) = self.world.mailbox_of(socket_id) else {
            return;
        };
        let Some(char_id) = self.world.selected_char_id(socket_id) else {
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
            ],
        )));
    }

    pub fn send_enter_world_tail(&self, socket_id: i32) {
        let Some(block) = self.world.selected_block(socket_id) else {
            return;
        };
        let Ok(c) = cached::read_loaded_character(&block) else {
            return;
        };
        self.seed_vitals(socket_id);
        let Some(mailbox) = self.world.mailbox_of(socket_id) else {
            return;
        };
        let _ = mailbox.send(Outbound::Packet(game::system_message(
            game::SYSMSG_WELCOME,
            0,
        )));
        let _ = mailbox.send(Outbound::Packet(game::enter_world_echo([0; 4])));
        let _ = mailbox.send(Outbound::Packet(game::enter_world_state(
            c.char_id, socket_id,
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
        log::info!("socket {socket_id}: enter world sequence sent");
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

fn game_time_minutes() -> i32 {
    let seconds = std::time::SystemTime::now()
        .duration_since(std::time::UNIX_EPOCH)
        .map(|d| d.as_secs() as i64)
        .unwrap_or(0);
    ((seconds * GAME_TICKS_PER_MINUTE / 60) % GAME_DAY_MINUTES) as i32
}

struct AiHost {
    items: Vec<aden_proto::cached::ItemRecord>,
    level: i64,
}

impl aden_script::nasc::Host for AiHost {
    fn own_item_count(&self, item: i64) -> i64 {
        self.items
            .iter()
            .filter(|record| i64::from(record.item_type) == item)
            .map(|record| i64::from(record.amount))
            .sum()
    }

    fn level(&self) -> i64 {
        self.level
    }
}

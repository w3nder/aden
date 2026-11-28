use aden_proto::gs::AboutToPlay;
use rustc_hash::FxHashMap;
use std::collections::BTreeMap;
use std::sync::atomic::{AtomicI32, AtomicU32, Ordering};
use std::sync::{Arc, Mutex};
use std::time::{Duration, Instant, SystemTime, UNIX_EPOCH};
use tokio::sync::mpsc::UnboundedSender;

pub const USER_STATE_FREE_EXPIRED: u32 = 0;
pub const USER_STATE_FREE: u32 = 1;
pub const USER_STATE_PAID_EXPIRED: u32 = 2;
pub const USER_STATE_PAID: u32 = 3;
pub const USER_STATE_PERSONAL: u32 = 4;
pub const PAY_STAT_PERSONAL_LIMIT: i32 = 1000;

#[derive(Debug, Clone, PartialEq, Eq)]
pub struct Pending {
    pub account: AboutToPlay,
    pub one_time_key: i32,
}

impl Pending {
    pub fn user_state(&self) -> u32 {
        if self.account.pay_stat < PAY_STAT_PERSONAL_LIMIT {
            if self.account.left_time > 0 {
                USER_STATE_PAID
            } else {
                USER_STATE_PAID_EXPIRED
            }
        } else if self.account.left_time > 0 {
            USER_STATE_FREE
        } else {
            USER_STATE_FREE_EXPIRED
        }
    }

    pub fn subscribed(&self) -> bool {
        self.account.flags & AboutToPlay::FLAG_SUBSCRIBED != 0
    }

    pub fn premium(&self) -> bool {
        self.account.flags & AboutToPlay::FLAG_PREMIUM != 0
    }
}

#[derive(Debug, Clone, PartialEq, Eq)]
pub enum Outbound {
    Packet(Vec<u8>),
    EnableCrypt(u32),
    Close,
}

pub type Mailbox = UnboundedSender<Outbound>;

#[derive(Debug, Clone, Default)]
pub struct Lobby {
    pub target: i32,
    pub attacking: bool,
    move_type: crate::movement::MoveType,
    motion: Option<([i32; 3], tokio::time::Instant)>,
    posture: crate::movement::PostureState,
    last_combat_second: Option<u64>,
    pub at: [i32; 3],
    has_position: bool,
    appearing: bool,
    pub heading: i32,
    pub experience: i64,
    pub level: i32,
    pub skill_points: i64,
    pub wants_item_window: bool,
    pub wants_skill_window: bool,
    pub char_ids: Vec<i32>,
    char_list_delivered: bool,
    pub selected: Option<Vec<u8>>,
    pub selected_char_id: i32,
    pub object_id: i32,
    visible_npcs: std::collections::BTreeSet<i32>,
    seen_npcs: std::collections::BTreeSet<i32>,
    pub item_objects: FxHashMap<i32, i32>,
    pub items: Vec<aden_proto::cached::ItemRecord>,
    pub skills: Vec<aden_proto::cached::SkillRecord>,
    skill_reuse: BTreeMap<(i32, i32), Instant>,
    casting: Option<CastAction>,
    pub shortcuts: Vec<aden_proto::cached::ShortcutRecord>,
    edited_shortcut_slots: std::collections::BTreeSet<i32>,
    life_generation: u64,
    pub vitals: Option<Vitals>,
    quests: Option<aden_proto::cached::QuestData>,
    quest_reward_tick: i32,
    abandoning_quest: Option<i32>,
    quest_collar: Option<i32>,
    newbie: i32,
    talk_target: i32,
    html_actions: Option<(i32, aden_proto::game::HtmlActions)>,
    pub buffs: Vec<crate::buff::Active>,
    buffs_loaded: bool,
}

#[derive(Debug, Clone)]
struct CastAction {
    cancel_until: tokio::time::Instant,
    ends: tokio::time::Instant,
    canceled: Arc<std::sync::atomic::AtomicBool>,
}

pub enum CastRefusal {
    Health,
    Mana,
    Busy,
    Reuse,
}

pub enum TargetCancellation {
    Clear,
    CanceledCast,
    Casting,
}

/// HP, MP e CP correntes do jogador. O maximo nao e formula: nao existe ValidateMaxHP no
/// binario porque o valor sai da tabela de PC_parameter por classe e nivel, que e o que
/// PcParameter::hp_at, mp_at e cp_at leem. O corrente fica aqui porque o servidor e a
/// autoridade dele; o banco guarda hp e mp no SaveCharacterPacket.
#[derive(Debug, Clone, Copy, PartialEq, Default)]
pub struct Vitals {
    pub hp: f64,
    pub max_hp: f64,
    pub mp: f64,
    pub max_mp: f64,
    pub cp: f64,
    pub max_cp: f64,
}

impl Vitals {
    pub fn alive(&self) -> bool {
        self.hp > 0.0
    }

    fn update_limits(&mut self, limits: [Option<f64>; 3]) {
        self.max_hp = limits[0].unwrap_or(self.max_hp);
        self.max_mp = limits[1].unwrap_or(self.max_mp);
        self.max_cp = limits[2].unwrap_or(self.max_cp);
        self.clamp();
    }

    pub fn clamp(&mut self) {
        self.hp = self.hp.clamp(0.0, self.max_hp);
        self.mp = self.mp.clamp(0.0, self.max_mp);
        self.cp = self.cp.clamp(0.0, self.max_cp);
    }
}

#[derive(Debug, Clone)]
pub struct Session {
    pub socket_id: i32,
    pub account_id: i32,
    pub mailbox: Mailbox,
}

#[derive(Debug, Clone, PartialEq, Eq)]
pub struct PrivateNpc {
    pub leader: i32,
    pub ai: String,
    pub parameters: [i32; 3],
    pub key: i32,
}

#[derive(Debug, Clone, PartialEq)]
pub struct Npc {
    pub spawn_key: (usize, i32),
    pub spawned_at: tokio::time::Instant,
    pub object_id: i32,
    pub class_id: i32,
    pub name: String,
    pub x: i32,
    pub y: i32,
    pub z: i32,
    pub heading: i32,
    pub hp: f64,
    pub max_hp: f64,
    pub mp: f64,
    pub max_mp: f64,
    pub private: Option<Arc<PrivateNpc>>,
    pub weight: i32,
    pub created_reply: i32,
    pub db_value: i32,
    pub corpse_time: i32,
    pub respawn: i32,
    pub desires: NpcDesires,
    pub home: [i32; 4],
    pub running: bool,
}

#[derive(Debug, Clone, Copy, PartialEq, Eq)]
pub enum NpcAction {
    MoveAround,
    UseSkill {
        target: i32,
        skill: i32,
        moving: bool,
        skill_type: i32,
    },
    DoNothing {
        native_deadline: i32,
    },
    Attack {
        target: i32,
        moving: bool,
    },
    MoveTo([i32; 3]),
}

impl NpcAction {
    fn same_key(self, other: Self) -> bool {
        match (self, other) {
            (Self::MoveAround, Self::MoveAround)
            | (Self::DoNothing { .. }, Self::DoNothing { .. }) => true,
            (Self::Attack { target: a, .. }, Self::Attack { target: b, .. }) => a == b,
            (
                Self::UseSkill {
                    target: a,
                    skill: sa,
                    ..
                },
                Self::UseSkill {
                    target: b,
                    skill: sb,
                    ..
                },
            ) => a == b && sa == sb,
            (Self::MoveTo(a), Self::MoveTo(b)) => {
                (f64::from(a[0]) - f64::from(b[0])).powi(2)
                    + (f64::from(a[1]) - f64::from(b[1])).powi(2)
                    < 400.0
                    && (i64::from(a[2]) - i64::from(b[2])).abs() < 30
            }
            _ => false,
        }
    }
}

#[derive(Debug, Clone, Default, PartialEq)]
pub struct NpcDesires {
    last_was_wandering: bool,
    wander_phase: i32,
    last_decay: u32,
    entries: Vec<(NpcAction, f32)>,
    running: bool,
}

impl NpcDesires {
    pub fn first(&self) -> Option<(NpcAction, f32)> {
        self.entries.first().copied()
    }

    pub fn first_attack(&self) -> Option<(i32, f32)> {
        match self.first()? {
            (NpcAction::Attack { target, .. }, value) => Some((target, value)),
            _ => None,
        }
    }

    fn wander_wait(&mut self, mut draw: impl FnMut() -> i32) -> Option<u64> {
        if !(0..=9).contains(&self.wander_phase) {
            self.wander_phase = draw() % 10;
        }
        let repeated = self.last_was_wandering;
        self.last_was_wandering = true;
        if repeated && (self.wander_phase != 9 || draw() % 4 != 0) {
            self.wander_phase += 1;
            return Some(1200 + (draw() % 400) as u64);
        }
        None
    }

    fn decay(&mut self, elapsed: u32, ratio: impl Fn(NpcAction) -> f32) {
        if elapsed.wrapping_sub(self.last_decay) <= 5000 {
            return;
        }
        self.last_decay = elapsed;
        for (action, value) in &mut self.entries {
            *value -= ratio(*action);
        }
        self.entries.retain(|(_, value)| *value > 0.0);
        self.entries.sort_by(|a, b| b.1.total_cmp(&a.1));
    }

    fn insert(&mut self, action: NpcAction, amount: f32) -> bool {
        if amount <= 0.0 || amount.is_nan() {
            return false;
        }
        if let Some((_, previous)) = self
            .entries
            .iter_mut()
            .find(|(key, _)| key.same_key(action))
        {
            *previous = (*previous + amount).min(3.3e30_f32);
        } else {
            self.entries.push((action, amount));
        }
        self.entries.sort_by(|a, b| b.1.total_cmp(&a.1));
        let start = !self.running;
        self.running = true;
        start
    }
}

impl Npc {
    fn sight(&self, template: &aden_script::npcdata::Npc, observer: [i32; 3]) -> (bool, f64) {
        let [dx, dy, dz] = [self.x, self.y, self.z].map(f64::from);
        let distance = (dx - f64::from(observer[0])).powi(2)
            + (dy - f64::from(observer[1])).powi(2)
            + (dz - f64::from(observer[2])).powi(2);
        let boss = template.kind == "boss";
        let nearby =
            distance < 450.0 * 450.0 || (boss && distance < f64::from(template.agro_range).powi(2));
        (
            nearby && (dz - f64::from(observer[2])).abs() <= 500.0,
            distance,
        )
    }

    pub fn alive(&self) -> bool {
        self.hp > 0.0
    }
}

pub struct InventoryChange {
    pub scope: i32,
    pub object_id: i32,
    pub record: aden_proto::cached::ItemRecord,
}

#[derive(Default)]
pub struct World {
    parties: Mutex<crate::party::Parties>,
    next_socket_id: AtomicU32,
    pledge_ids: Mutex<crate::object_id::ObjectPool<12, 10000>>,
    creature_ids: Mutex<crate::object_id::ObjectPool<9, 70000>>,
    item_ids: Mutex<crate::object_id::ObjectPool<8, 900000>>,
    one_time_key: AtomicI32,
    pending: Mutex<FxHashMap<i32, Pending>>,
    by_account: Mutex<FxHashMap<i32, Session>>,
    by_socket: Mutex<FxHashMap<i32, Mailbox>>,
    lobby: Mutex<FxHashMap<i32, Lobby>>,
    account_of_socket: Mutex<FxHashMap<i32, i32>>,
    npcs: Mutex<FxHashMap<i32, Npc>>,
    npc_memory: Mutex<FxHashMap<i32, Arc<Mutex<aden_script::nasc::InstanceMemory>>>>,
    ground: Mutex<FxHashMap<i32, aden_proto::game::GroundItem>>,
    pending_items: Mutex<FxHashMap<i32, (i32, aden_proto::game::GroundItem, bool)>>,
    npc_at: Mutex<FxHashMap<(usize, i32), i32>>,
    private_members: Mutex<FxHashMap<i32, std::collections::BTreeSet<i32>>>,
    spoils: Mutex<FxHashMap<i32, Spoil>>,
    corpses: Mutex<FxHashMap<i32, Corpse>>,
    contributions: Mutex<FxHashMap<i32, BTreeMap<i32, f64>>>,
}

#[derive(Clone, Default)]
pub struct Spoil {
    pub owner: i32,
    pub items: BTreeMap<i32, i32>,
    pub consumed: bool,
}

pub const CREATURE_TICK_MS: u64 = 666;

struct Corpse {
    first_tick: tokio::time::Instant,
    lifetime_ms: u64,
    reserved: bool,
    decay: tokio::sync::watch::Sender<tokio::time::Instant>,
}

impl Corpse {
    fn new(spawned: tokio::time::Instant, seconds: i32, spoiled: bool) -> Self {
        let period = Duration::from_millis(CREATURE_TICK_MS);
        let jitter = u64::from(rand::random::<u16>() & 0x7fff) % CREATURE_TICK_MS + 1;
        let mut first_tick = spawned + period + Duration::from_millis(jitter);
        let now = tokio::time::Instant::now();
        if first_tick <= now {
            let elapsed = now.duration_since(first_tick).as_millis() as u64;
            first_tick +=
                Duration::from_millis((elapsed / CREATURE_TICK_MS + 1) * CREATURE_TICK_MS);
        }
        let lifetime_ms = ((seconds as u64) + if spoiled { 10 } else { 0 }) * 1000;
        let decay =
            first_tick + Duration::from_millis(lifetime_ms / CREATURE_TICK_MS * CREATURE_TICK_MS);
        Self {
            first_tick,
            lifetime_ms,
            reserved: false,
            decay: tokio::sync::watch::channel(decay).0,
        }
    }

    fn elapsed_ms(&self) -> u64 {
        let now = tokio::time::Instant::now();
        if now < self.first_tick {
            return 0;
        }
        (now.duration_since(self.first_tick).as_millis() as u64 / CREATURE_TICK_MS + 1)
            * CREATURE_TICK_MS
    }
}

#[derive(Debug, Clone, Copy, PartialEq, Eq)]
pub enum StackError {
    NoStack,
    SaveFailed,
    Overflow { had: i32, adding: i32 },
}

impl World {
    pub fn new() -> Self {
        Self::default()
    }

    pub fn parties(&self) -> std::sync::MutexGuard<'_, crate::party::Parties> {
        self.parties
            .lock()
            .unwrap_or_else(std::sync::PoisonError::into_inner)
    }

    pub fn party_of(&self, socket_id: i32) -> Option<crate::party::Party> {
        let actor = self.player_object_id(socket_id)?;
        self.parties().of(actor)
    }

    pub fn party_by_id(&self, id: i32) -> Option<crate::party::Party> {
        self.parties().by_id(id)
    }

    pub fn next_pledge_object_id(&self) -> Option<i32> {
        self.pledge_ids.lock().ok()?.allocate()
    }

    pub fn leave_player_pledge(
        &self,
        socket: i32,
        actor: i32,
        before: i32,
        ousted: bool,
        now: i32,
    ) -> bool {
        let mut lobby = self.lobby.lock().expect("lobby");
        lobby
            .get_mut(&socket)
            .filter(|p| p.object_id == actor)
            .and_then(|p| p.selected.as_mut())
            .is_some_and(|b| aden_proto::cached::leave_character_pledge(b, before, ousted, now))
    }

    pub fn change_player_pledge(&self, socket: i32, actor: i32, before: i32, after: i32) -> bool {
        let mut lobby = self.lobby.lock().expect("lobby");
        lobby
            .get_mut(&socket)
            .filter(|p| p.object_id == actor)
            .and_then(|p| p.selected.as_deref_mut())
            .is_some_and(|b| aden_proto::cached::change_character_pledge(b, before, after))
    }

    pub fn next_item_object_id(&self) -> Option<i32> {
        self.item_ids.lock().ok()?.allocate()
    }

    pub fn release_item_object_id(&self, object_id: i32) {
        if let Ok(mut pool) = self.item_ids.lock() {
            pool.release(object_id);
        }
    }

    pub fn player_object_id(&self, socket_id: i32) -> Option<i32> {
        let id = self.lobby.lock().ok()?.get(&socket_id)?.object_id;
        (id != 0).then_some(id)
    }

    pub fn selected_actor(&self, character: i32) -> Option<(i32, i32)> {
        self.lobby.lock().ok()?.iter().find_map(|(&socket, p)| {
            (p.selected_char_id == character && p.object_id != 0).then_some((socket, p.object_id))
        })
    }

    pub fn socket_by_player_object_id(&self, object_id: i32) -> Option<i32> {
        if object_id == 0 {
            return None;
        }
        self.lobby
            .lock()
            .ok()?
            .iter()
            .find_map(|(&socket, player)| (player.object_id == object_id).then_some(socket))
    }

    pub fn item_object_id(&self, socket_id: i32, item_db_id: i32) -> Option<i32> {
        self.lobby
            .lock()
            .ok()?
            .get(&socket_id)?
            .item_objects
            .get(&item_db_id)
            .copied()
    }

    pub fn item_db_id(&self, socket_id: i32, object_id: i32) -> Option<i32> {
        self.lobby
            .lock()
            .ok()?
            .get(&socket_id)?
            .item_objects
            .iter()
            .find_map(|(&db_id, &world_id)| (object_id == world_id).then_some(db_id))
    }

    pub fn next_socket_id(&self) -> i32 {
        self.next_socket_id.fetch_add(1, Ordering::Relaxed) as i32
    }

    pub fn issue_one_time_key(&self, account: AboutToPlay) -> i32 {
        let one_time_key = self.one_time_key.fetch_add(1, Ordering::Relaxed) + 1;
        let account_id = account.account_id;
        let mut pending = self.pending.lock().expect("pending");
        pending.insert(
            account_id,
            Pending {
                account,
                one_time_key,
            },
        );
        one_time_key
    }

    pub fn pending(&self, account_id: i32) -> Option<Pending> {
        self.pending
            .lock()
            .expect("pending")
            .get(&account_id)
            .cloned()
    }

    pub fn forget_pending(&self, account_id: i32) -> Option<Pending> {
        self.pending.lock().expect("pending").remove(&account_id)
    }

    pub fn session_of(&self, account_id: i32) -> Option<Session> {
        self.by_account
            .lock()
            .expect("sessions")
            .get(&account_id)
            .cloned()
    }

    pub fn open_socket(&self, socket_id: i32, mailbox: Mailbox) {
        self.by_socket
            .lock()
            .expect("sockets")
            .insert(socket_id, mailbox);
    }

    pub fn mailbox_of(&self, socket_id: i32) -> Option<Mailbox> {
        self.by_socket
            .lock()
            .expect("sockets")
            .get(&socket_id)
            .cloned()
    }

    pub fn bind_account(&self, session: Session) -> Option<Session> {
        self.by_account
            .lock()
            .expect("sessions")
            .insert(session.account_id, session)
    }

    pub fn close_socket(&self, socket_id: i32, account_id: Option<i32>) {
        self.by_socket.lock().expect("sockets").remove(&socket_id);
        if let Some(player) = self.lobby.lock().expect("lobby").remove(&socket_id) {
            self.release_player_objects(player);
        }
        self.account_of_socket
            .lock()
            .expect("account_of_socket")
            .remove(&socket_id);
        if let Some(account_id) = account_id {
            let mut by_account = self.by_account.lock().expect("sessions");
            if by_account
                .get(&account_id)
                .is_some_and(|s| s.socket_id == socket_id)
            {
                by_account.remove(&account_id);
            }
        }
    }

    fn release_player_objects(&self, player: Lobby) {
        self.creature_ids
            .lock()
            .expect("creature IDs")
            .release(player.object_id);
        let mut items = self.item_ids.lock().expect("item IDs");
        for id in player.item_objects.into_values() {
            items.release(id);
        }
    }

    pub fn return_to_selection(&self, socket: i32, char_id: i32) -> bool {
        let mut lobby = self.lobby.lock().expect("lobby");
        let Some(player) = lobby.get_mut(&socket) else {
            return false;
        };
        if player.selected_char_id != char_id {
            return false;
        }
        let old = std::mem::take(player);
        player.life_generation = old.life_generation.wrapping_add(1);
        self.release_player_objects(old);
        true
    }

    pub fn remember_char_ids(&self, socket_id: i32, char_ids: Vec<i32>) {
        let mut lobby = self.lobby.lock().expect("lobby");
        let entry = lobby.entry(socket_id).or_default();
        entry.char_ids = char_ids;
        entry.char_list_delivered = true;
    }

    pub fn take_char_list_delivery(&self, socket: i32) -> bool {
        self.lobby
            .lock()
            .expect("lobby")
            .get_mut(&socket)
            .is_some_and(|entry| std::mem::take(&mut entry.char_list_delivered))
    }

    pub fn char_id_at(&self, socket_id: i32, slot: i32) -> Option<i32> {
        if slot < 0 {
            return None;
        }
        self.lobby
            .lock()
            .expect("lobby")
            .get(&socket_id)
            .and_then(|l| l.char_ids.get(slot as usize).copied())
    }

    pub fn remember_selected(&self, socket_id: i32, char_id: i32, block: Vec<u8>) -> Option<i32> {
        let mut lobby = self.lobby.lock().expect("lobby");
        let entry = lobby.entry(socket_id).or_default();
        if entry.selected_char_id != char_id {
            let mut ids = self.creature_ids.lock().ok()?;
            if entry.object_id != 0 {
                ids.release(entry.object_id);
            }
            entry.object_id = ids.allocate()?;
            let mut item_ids = self.item_ids.lock().ok()?;
            for (_, id) in entry.item_objects.drain() {
                item_ids.release(id);
            }
            entry.items.clear();
            entry.visible_npcs.clear();
            entry.seen_npcs.clear();
            entry.life_generation = entry.life_generation.wrapping_add(1);
            entry.has_position = false;
            entry.appearing = false;
            entry.move_type = Default::default();
            entry.posture = Default::default();
            entry.quests = None;
            entry.buffs.clear();
            entry.buffs_loaded = false;
            entry.casting = None;
            entry.abandoning_quest = None;
            entry.quest_collar = None;
            entry.newbie = 0;
            entry.quest_reward_tick = 0;
            entry.talk_target = 0;
            entry.html_actions = None;
            entry.edited_shortcut_slots.clear();
            entry.shortcuts.clear();
        }
        entry.selected = Some(block);
        entry.selected_char_id = char_id;
        Some(entry.object_id)
    }

    pub fn update_equipment(
        &self,
        socket_id: i32,
        before: &aden_proto::cached::LoadedCharacter,
        objects: &[i32; aden_proto::game::PAPERDOLL],
        types: &[i32; aden_proto::game::PAPERDOLL],
    ) -> bool {
        let mut lobby = self.lobby.lock().expect("lobby");
        let Some(character) = lobby.get_mut(&socket_id) else {
            return false;
        };
        if character.selected_char_id != before.char_id
            || objects.iter().any(|id| {
                *id > 0 && !before.equip.contains(id) && !character.item_objects.contains_key(id)
            })
        {
            return false;
        }
        let Some(block) = character.selected.as_mut() else {
            return false;
        };
        let Some(offset) = aden_proto::game::loaded_character_equip_offset(block) else {
            return false;
        };
        let Some(fields) = block.get_mut(offset..offset + 8 * aden_proto::game::PAPERDOLL) else {
            return false;
        };
        if !fields
            .chunks_exact(4)
            .zip(before.equip.iter().chain(&before.equip_type))
            .all(|(field, value)| field == value.to_le_bytes())
        {
            return false;
        }
        for (field, value) in fields.chunks_exact_mut(4).zip(objects.iter().chain(types)) {
            field.copy_from_slice(&value.to_le_bytes());
        }
        true
    }

    pub fn update_pledge_power(
        &self,
        socket: i32,
        actor: i32,
        power: &aden_proto::pledge::Power,
        persist: impl FnOnce() -> bool,
    ) -> bool {
        let mut lobby = self.lobby.lock().expect("lobby");
        let Some(player) = lobby.get_mut(&socket).filter(|p| p.object_id == actor) else {
            return false;
        };
        let Some(flags) = player
            .selected
            .as_deref_mut()
            .and_then(aden_proto::cached::loaded_pledge_power_mut)
        else {
            return false;
        };
        if !persist() {
            return false;
        }
        flags.copy_from_slice(power);
        true
    }

    pub fn selected_block(&self, socket_id: i32) -> Option<Vec<u8>> {
        self.lobby
            .lock()
            .expect("lobby")
            .get(&socket_id)
            .and_then(|l| l.selected.clone())
    }

    pub fn set_talk_target(&self, socket: i32, npc_id: i32) {
        if let Some(actor) = self.lobby.lock().expect("lobby").get_mut(&socket) {
            actor.talk_target = npc_id;
        }
    }

    pub fn talk_target(&self, socket: i32) -> i32 {
        self.lobby
            .lock()
            .expect("lobby")
            .get(&socket)
            .map_or(0, |actor| actor.talk_target)
    }

    pub fn remember_html(&self, socket_id: i32, npc_id: i32, html: &str) {
        let actions = aden_proto::game::HtmlActions::read(html);
        if let Ok(mut lobby) = self.lobby.lock()
            && let Some(line) = lobby.get_mut(&socket_id)
        {
            line.html_actions = Some((npc_id, actions));
        }
    }

    pub fn html_allows(
        &self,
        socket_id: i32,
        npc_id: i32,
        check: impl FnOnce(&aden_proto::game::HtmlActions) -> bool,
    ) -> bool {
        self.lobby
            .lock()
            .ok()
            .and_then(|lobby| {
                let (source, actions) = lobby.get(&socket_id)?.html_actions.as_ref()?;
                Some(*source == npc_id && check(actions))
            })
            .unwrap_or(false)
    }

    pub fn quest_reward_tick(&self, socket_id: i32) -> i32 {
        self.lobby
            .lock()
            .ok()
            .and_then(|lobby| lobby.get(&socket_id).map(|line| line.quest_reward_tick))
            .unwrap_or_default()
    }

    pub fn set_quest_reward_tick(&self, socket_id: i32, actor: i32, tick: i32) {
        if let Ok(mut lobby) = self.lobby.lock()
            && let Some(line) = lobby.get_mut(&socket_id)
            && line.selected_char_id == actor
        {
            line.quest_reward_tick = tick;
        }
    }

    pub fn remember_quests(&self, socket_id: i32, quests: aden_proto::cached::QuestData) {
        if let Ok(mut lobby) = self.lobby.lock()
            && let Some(line) = lobby.get_mut(&socket_id)
        {
            line.quests.get_or_insert(quests);
        }
    }

    pub fn remember_newbie(&self, job: aden_proto::cached::NewbieCheck) {
        let mut lobby = self.lobby.lock().expect("lobby");
        if let Some(line) = lobby.values_mut().find(|l| {
            l.object_id == job.actor && job.actor > 0 && l.selected_char_id == job.character
        }) {
            line.newbie = job.newbie;
        }
    }

    pub fn newbie_of(&self, socket: i32) -> i32 {
        self.lobby
            .lock()
            .expect("lobby")
            .get(&socket)
            .map_or(0, |l| l.newbie)
    }

    pub fn begin_quest_abandonment(&self, socket: i32, quest: i32) -> Option<(i32, i32)> {
        let mut lobby = self.lobby.lock().ok()?;
        let line = lobby.get_mut(&socket)?;
        if line.quests.is_none() || line.abandoning_quest.is_some() || quest <= 0 {
            return None;
        }
        line.abandoning_quest = Some(quest);
        Some((line.object_id, line.selected_char_id))
    }

    pub fn abandoning_quest(&self, actor: i32, finish: bool) -> Option<(i32, i32, i32)> {
        let mut lobby = self.lobby.lock().ok()?;
        let (&socket, line) = lobby
            .iter_mut()
            .find(|(_, l)| l.object_id == actor && actor > 0)?;
        let quest = if finish {
            line.quest_collar = None;
            line.abandoning_quest.take()
        } else {
            line.abandoning_quest
        }?;
        Some((socket, line.selected_char_id, quest))
    }

    pub fn wait_for_quest_collar(&self, socket: i32, collar: i32) -> bool {
        let mut lobby = self.lobby.lock().expect("lobby");
        let Some(line) = lobby.get_mut(&socket) else {
            return false;
        };
        if line.abandoning_quest.is_none() || line.quest_collar.is_some() || collar <= 0 {
            return false;
        }
        line.quest_collar = Some(collar);
        true
    }

    pub fn confirm_quest_collar(&self, actor: i32, collar: i32) -> Option<i32> {
        let mut lobby = self.lobby.lock().ok()?;
        let line = lobby
            .values_mut()
            .find(|p| p.object_id == actor && p.quest_collar == Some(collar))?;
        line.quest_collar = None;
        Some(line.selected_char_id)
    }

    pub fn clear_abandoning_quests(&self) {
        for line in self.lobby.lock().expect("lobby").values_mut() {
            line.abandoning_quest = None;
            line.quest_collar = None;
        }
    }

    pub fn quests_of(&self, socket_id: i32) -> Option<aden_proto::cached::QuestData> {
        self.lobby.lock().ok()?.get(&socket_id)?.quests.clone()
    }

    pub fn update_quest(
        &self,
        socket_id: i32,
        actor: i64,
        id: i32,
        change: aden_script::nasc::QuestChange,
        save: impl FnOnce(Vec<u8>) -> bool,
    ) -> bool {
        let Ok(mut lobby) = self.lobby.lock() else {
            return false;
        };
        let Some(line) = lobby.get_mut(&socket_id) else {
            return false;
        };
        if i64::from(line.selected_char_id) != actor {
            return false;
        }
        let Some(mut next) = line.quests.clone() else {
            return false;
        };
        if !apply_quest_change(&mut next, id, change)
            || !save(next.packet(aden_proto::cached::DB_SAVE_QUESTS, line.selected_char_id))
        {
            return false;
        }
        line.quests = Some(next);
        true
    }

    pub fn apply_item_results(
        &self,
        actor: i32,
        changes: &[aden_proto::item_transaction::ItemResult],
    ) -> Option<(i32, Vec<InventoryChange>)> {
        self.apply_inventory_records(actor, changes, &[])
    }

    pub fn apply_inventory_records(
        &self,
        actor: i32,
        changes: &[aden_proto::item_transaction::ItemResult],
        records: &[aden_proto::cached::ItemRecord],
    ) -> Option<(i32, Vec<InventoryChange>)> {
        let mut lobby = self.lobby.lock().ok()?;
        let (&socket, character) = lobby
            .iter_mut()
            .find(|(_, line)| line.object_id == actor && actor > 0)?;
        let mut updates = Vec::with_capacity(changes.len());
        for change in changes {
            let old = character
                .items
                .iter()
                .position(|i| i.item_id == change.object_id);
            let mut record = records
                .iter()
                .find(|r| r.item_id == change.object_id)
                .copied()
                .or_else(|| old.map(|at| character.items[at]))
                .unwrap_or(aden_proto::cached::ItemRecord {
                    item_id: change.object_id,
                    item_type: change.item_type,
                    enchant: change.attributes[2],
                    ..Default::default()
                });
            record.amount = change.amount;
            let object_id = match change.scope {
                1..=3 => match character.item_objects.entry(record.item_id) {
                    std::collections::hash_map::Entry::Occupied(entry) => *entry.get(),
                    std::collections::hash_map::Entry::Vacant(entry) => {
                        *entry.insert(self.next_item_object_id()?)
                    }
                },
                4 => {
                    let Some(id) = character.item_objects.remove(&record.item_id) else {
                        continue;
                    };
                    self.release_item_object_id(id);
                    id
                }
                _ => continue,
            };
            match (change.scope, old) {
                (1..=3, Some(at)) => character.items[at] = record,
                (1..=3, None) => character.items.push(record),
                (4, Some(at)) => {
                    character.items.remove(at);
                }
                _ => continue,
            }
            updates.push(InventoryChange {
                scope: change.scope,
                object_id,
                record,
            });
        }
        Some((socket, updates))
    }

    pub fn remember_items(
        &self,
        socket_id: i32,
        items: Vec<aden_proto::cached::ItemRecord>,
    ) -> bool {
        let Ok(mut lobby) = self.lobby.lock() else {
            return false;
        };
        let Some(entry) = lobby.get_mut(&socket_id) else {
            return false;
        };
        let Ok(mut pool) = self.item_ids.lock() else {
            return false;
        };
        let wanted: std::collections::BTreeSet<_> = items.iter().map(|item| item.item_id).collect();
        let missing = wanted
            .iter()
            .filter(|id| !entry.item_objects.contains_key(id))
            .count();
        let removed = entry
            .item_objects
            .keys()
            .filter(|id| !wanted.contains(id))
            .count();
        if missing > pool.available() + removed {
            return false;
        }
        entry.item_objects.retain(|id, object_id| {
            if wanted.contains(id) {
                return true;
            }
            pool.release(*object_id);
            false
        });
        for item in &items {
            if let std::collections::hash_map::Entry::Vacant(slot) =
                entry.item_objects.entry(item.item_id)
            {
                let Some(id) = pool.allocate() else {
                    return false;
                };
                slot.insert(id);
            }
        }
        entry.items = items;
        true
    }

    pub fn learn_skill(
        &self,
        socket: i32,
        actor: i32,
        skill: (i32, i32),
        cost: i64,
        persist: impl FnOnce(i32) -> bool,
    ) -> bool {
        let mut lobby = self.lobby.lock().expect("lobby");
        let Some(line) = lobby.get_mut(&socket) else {
            return false;
        };
        let Some(character) = line
            .selected
            .as_deref()
            .and_then(|block| aden_proto::cached::read_loaded_character(block).ok())
        else {
            return false;
        };
        if actor != line.object_id
            || cost < 0
            || i64::from(character.sp) + line.skill_points < cost
            || line
                .skills
                .iter()
                .any(|r| r.skill_id == skill.0 && r.skill_lev >= skill.1)
            || !persist(character.char_id)
        {
            return false;
        }
        line.skill_points -= cost;
        if let Some(record) = line.skills.iter_mut().find(|r| r.skill_id == skill.0) {
            record.skill_lev = skill.1;
        } else {
            line.skills.push(aden_proto::cached::SkillRecord {
                skill_id: skill.0,
                skill_lev: skill.1,
                ..Default::default()
            });
        }
        true
    }

    pub fn remember_skills(&self, socket_id: i32, skills: Vec<aden_proto::cached::SkillRecord>) {
        self.lobby
            .lock()
            .expect("lobby")
            .entry(socket_id)
            .or_default()
            .skills = skills;
    }

    pub fn begin_cast(
        &self,
        socket: i32,
        skill: (i32, i32),
        timing: crate::magic::CastTiming,
        cost: crate::magic::CastCost,
        reuse: Duration,
    ) -> Result<Arc<std::sync::atomic::AtomicBool>, CastRefusal> {
        let mut lobby = self.lobby.lock().expect("lobby");
        let line = lobby.get_mut(&socket).ok_or(CastRefusal::Busy)?;
        let now = tokio::time::Instant::now();
        if line
            .casting
            .as_ref()
            .is_some_and(|action| action.ends > now)
        {
            return Err(CastRefusal::Busy);
        }
        let vitals = line.vitals.filter(|v| v.alive()).ok_or(CastRefusal::Busy)?;
        if vitals.hp < f64::from(cost.hp) {
            return Err(CastRefusal::Health);
        }
        if vitals.mp < f64::from(cost.initial_mp) + f64::from(cost.impact_mp) {
            return Err(CastRefusal::Mana);
        }
        if !Self::reserve_skill_reuse(line, skill, Instant::now(), reuse) {
            return Err(CastRefusal::Reuse);
        }
        if let Some(vitals) = line.vitals.as_mut() {
            vitals.mp -= f64::from(cost.initial_mp);
            vitals.clamp();
        }
        let canceled = Arc::new(std::sync::atomic::AtomicBool::new(false));
        let cancel_until = now + Duration::from_millis(timing.windup_ms);
        line.casting = Some(CastAction {
            cancel_until,
            ends: cancel_until + Duration::from_millis(timing.hit_delay_ms + timing.recovery_ms),
            canceled: canceled.clone(),
        });
        Ok(canceled)
    }

    pub fn cancel_target(&self, socket: i32, force: bool) -> TargetCancellation {
        let mut lobby = self.lobby.lock().expect("lobby");
        let Some(line) = lobby.get_mut(&socket) else {
            return TargetCancellation::Clear;
        };
        let now = tokio::time::Instant::now();
        if !force
            && let Some(action) = &line.casting
            && now < action.ends
        {
            if now >= action.cancel_until {
                return TargetCancellation::Casting;
            }
            action.canceled.store(true, Ordering::Release);
            line.casting = None;
            return TargetCancellation::CanceledCast;
        }
        line.target = 0;
        TargetCancellation::Clear
    }

    pub fn start_skill_reuse(
        &self,
        socket_id: i32,
        key: (i32, i32),
        now: Instant,
        delay: Duration,
    ) -> bool {
        let mut lobby = self.lobby.lock().expect("lobby");
        let Some(entry) = lobby.get_mut(&socket_id) else {
            return false;
        };
        Self::reserve_skill_reuse(entry, key, now, delay)
    }

    fn reserve_skill_reuse(
        entry: &mut Lobby,
        key: (i32, i32),
        now: Instant,
        delay: Duration,
    ) -> bool {
        entry.skill_reuse.retain(|_, until| *until > now);
        if entry.skill_reuse.contains_key(&key) {
            return false;
        }
        if !delay.is_zero() {
            entry.skill_reuse.insert(key, now + delay);
        }
        true
    }

    pub fn restore_skill_reuse(
        &self,
        socket_id: i32,
        skills: &[aden_proto::cached::SkillRecord],
        now: Instant,
        unix_seconds: i64,
    ) {
        let mut lobby = self.lobby.lock().expect("lobby");
        let Some(entry) = lobby.get_mut(&socket_id) else {
            return;
        };
        for skill in skills {
            let remaining = i64::from(skill.to_end_time) - unix_seconds;
            if remaining > 0 {
                let deadline = now + Duration::from_secs(remaining as u64);
                let current = entry
                    .skill_reuse
                    .entry((skill.skill_id, skill.skill_lev))
                    .or_insert(deadline);
                *current = (*current).max(deadline);
            }
        }
    }

    pub fn active_skill_reuse(&self, socket_id: i32, now: Instant) -> Vec<((i32, i32), Duration)> {
        let lobby = self.lobby.lock().expect("lobby");
        lobby
            .get(&socket_id)
            .into_iter()
            .flat_map(|entry| &entry.skill_reuse)
            .filter(|&(_, deadline)| *deadline > now)
            .map(|(&key, deadline)| (key, *deadline - now))
            .collect()
    }

    pub fn remember_shortcuts(
        &self,
        socket_id: i32,
        shortcuts: Vec<aden_proto::cached::ShortcutRecord>,
    ) {
        let mut lobby = self.lobby.lock().expect("lobby");
        if let Some(line) = lobby.get_mut(&socket_id) {
            line.shortcuts
                .retain(|s| line.edited_shortcut_slots.contains(&s.slot));
            line.shortcuts.extend(
                shortcuts
                    .into_iter()
                    .filter(|s| !line.edited_shortcut_slots.contains(&s.slot)),
            );
            line.edited_shortcut_slots.clear();
            line.shortcuts.sort_by_key(|s| s.slot);
        }
    }

    pub fn set_shortcut(&self, socket_id: i32, shortcut: aden_proto::cached::ShortcutRecord) {
        let mut lobby = self.lobby.lock().expect("lobby");
        if let Some(line) = lobby.get_mut(&socket_id) {
            line.edited_shortcut_slots.insert(shortcut.slot);
            line.shortcuts.retain(|s| s.slot != shortcut.slot);
            if shortcut.kind != 0 {
                line.shortcuts.push(shortcut);
                line.shortcuts.sort_by_key(|s| s.slot);
            }
        }
    }

    pub fn shortcuts_of(&self, socket_id: i32) -> Vec<aden_proto::cached::ShortcutRecord> {
        self.lobby
            .lock()
            .expect("lobby")
            .get(&socket_id)
            .map(|l| l.shortcuts.clone())
            .unwrap_or_default()
    }

    pub fn skills_of(&self, socket_id: i32) -> Vec<aden_proto::cached::SkillRecord> {
        self.lobby
            .lock()
            .expect("lobby")
            .get(&socket_id)
            .map(|l| l.skills.clone())
            .unwrap_or_default()
    }

    pub fn equipped_enchants(&self, socket: i32, equipped: &[i32; 16]) -> [i32; 16] {
        let lobby = self.lobby.lock().expect("lobby");
        let Some(actor) = lobby.get(&socket) else {
            return [0; 16];
        };
        equipped.map(|id| {
            if id > 0 {
                actor
                    .items
                    .iter()
                    .find(|item| item.item_id == id)
                    .map_or(0, |item| item.enchant)
            } else {
                0
            }
        })
    }

    pub fn items_of(&self, socket_id: i32) -> Vec<aden_proto::cached::ItemRecord> {
        self.lobby
            .lock()
            .expect("lobby")
            .get(&socket_id)
            .map(|l| l.items.clone())
            .unwrap_or_default()
    }

    pub fn expect_item(&self, player_id: i32, item: aden_proto::game::GroundItem, obtained: bool) {
        self.pending_items
            .lock()
            .expect("pending items")
            .insert(item.object_id, (player_id, item, obtained));
    }

    pub fn take_expected_item(
        &self,
        player_id: i32,
        item_object_id: i32,
    ) -> Option<(aden_proto::game::GroundItem, bool)> {
        let mut pending = self.pending_items.lock().ok()?;
        if pending.get(&item_object_id)?.0 != player_id {
            return None;
        }
        pending
            .remove(&item_object_id)
            .map(|(_, item, obtained)| (item, obtained))
    }

    /// O oficial e CInventory::CreateOrAddItem (0x61c6d0): ele acha a pilha por
    /// GetByDBID e faz `[dados + 0x68] += quantidade`, mas antes compara a soma contra
    /// 0x7fffffff e, se passar, **recusa e loga** "item amount is invalid" em vez de
    /// truncar. Por isso aqui e checked_add e nao saturating_add.
    ///
    /// A pilha e escolhida pelo chamador no oficial, que passa o DB id: para adena isso
    /// e CInventory::GetAdenaDBID (0x613580), que varre o inventario procurando o tipo
    /// 0x39 (57, cravado no binario). Como o oficial mantem uma pilha por tipo
    /// justamente por causa desses buscadores, casar por tipo da o mesmo resultado.
    /// CCreature::AddAbnormalStatus(slot, nivel) (0x4d9640) sobrescreve o que estava no
    /// slot, e o oficial corta em MAX_ABNORMAL_STATUS = 20 (0x827d51). Expirado sai
    /// antes de medir o limite.
    /// Aplica o desejo de ataque vindo do NASC. So troca de alvo quando o desejo novo e
    /// maior, que e o comportamento da fila de desejos do motor.
    pub fn want_action(&self, object_id: i32, action: NpcAction, amount: f32) -> bool {
        self.npcs
            .lock()
            .ok()
            .and_then(|mut npcs| {
                npcs.get_mut(&object_id)
                    .filter(|n| n.alive())
                    .map(|n| n.desires.insert(action, amount))
            })
            .unwrap_or(false)
    }

    pub fn npc_wander_wait(&self, object_id: i32, draw: impl FnMut() -> i32) -> Option<u64> {
        self.npcs
            .lock()
            .ok()?
            .get_mut(&object_id)?
            .desires
            .wander_wait(draw)
    }

    pub fn decay_npc_actions(&self, object_id: i32, ratio: impl Fn(NpcAction) -> f32) {
        if let Ok(mut npcs) = self.npcs.lock()
            && let Some(npc) = npcs.get_mut(&object_id)
        {
            let elapsed = npc.spawned_at.elapsed().as_millis() as u32;
            npc.desires.decay(elapsed, ratio);
        }
    }

    pub fn next_npc_action(&self, object_id: i32) -> Option<(Npc, NpcAction)> {
        let mut npcs = self.npcs.lock().ok()?;
        let npc = npcs.get_mut(&object_id)?;
        if let Some((action, _)) = npc.desires.first()
            && npc.alive()
        {
            if action != NpcAction::MoveAround {
                npc.desires.last_was_wandering = false;
            }
            return Some((npc.clone(), action));
        }
        npc.desires.entries.clear();
        npc.desires.running = false;
        None
    }

    pub fn finish_npc_action(&self, object_id: i32, action: NpcAction) -> bool {
        let Ok(mut npcs) = self.npcs.lock() else {
            return false;
        };
        let Some(npc) = npcs.get_mut(&object_id) else {
            return false;
        };
        if !npc.alive() || npc.desires.first().map(|entry| entry.0) != Some(action) {
            return false;
        }
        npc.desires.entries.remove(0);
        if action == NpcAction::MoveAround {
            npc.desires.wander_phase = 0;
        }
        true
    }

    pub fn forget_npc_action(&self, object_id: i32, action: NpcAction) {
        if let Ok(mut npcs) = self.npcs.lock()
            && let Some(npc) = npcs.get_mut(&object_id)
        {
            npc.desires
                .entries
                .retain(|(entry, _)| !entry.same_key(action));
        }
    }

    pub fn clear_npc_actions(&self, object_id: i32, attacks_only: bool) {
        if let Ok(mut npcs) = self.npcs.lock()
            && let Some(npc) = npcs.get_mut(&object_id)
        {
            npc.desires
                .entries
                .retain(|(entry, _)| attacks_only && !matches!(entry, NpcAction::Attack { .. }));
        }
    }

    pub fn restore_buffs(&self, actor: i32, buffs: Vec<crate::buff::Active>) -> Option<i32> {
        let mut lobby = self.lobby.lock().ok()?;
        let (&socket, line) = lobby
            .iter_mut()
            .find(|(_, line)| actor > 0 && line.object_id == actor)?;
        if !line.buffs_loaded {
            line.buffs = buffs;
            line.buffs_loaded = true;
        }
        Some(socket)
    }

    pub fn saved_buffs(
        &self,
        socket: i32,
    ) -> Option<(i32, Vec<aden_proto::abnormal::SavedEffect>)> {
        let lobby = self.lobby.lock().ok()?;
        let line = lobby.get(&socket)?;
        if !line.buffs_loaded || line.selected_char_id <= 0 {
            return None;
        }
        let now = Instant::now();
        let effects = line
            .buffs
            .iter()
            .filter(|b| b.alive(now))
            .map(|buff| aden_proto::abnormal::SavedEffect {
                skill: buff.skill_id,
                level: buff.skill_level,
                remaining: buff.seconds_left(now),
                self_cast: buff.self_cast,
            })
            .collect();
        Some((line.selected_char_id, effects))
    }

    pub fn expire_buffs(&self, socket: i32, actor: i32, at: Instant) -> bool {
        let mut lobby = self.lobby.lock().expect("lobby");
        let Some(line) = lobby
            .get_mut(&socket)
            .filter(|line| line.object_id == actor)
        else {
            return false;
        };
        let before = line.buffs.len();
        line.buffs.retain(|b| b.alive(at));
        line.buffs.len() != before
    }

    pub fn apply_buff(&self, socket_id: i32, active: crate::buff::Active) -> bool {
        let now = std::time::Instant::now();
        let mut lobby = self.lobby.lock().expect("lobby");
        let Some(line) = lobby.get_mut(&socket_id) else {
            return false;
        };
        if !line.vitals.is_some_and(|vitals| vitals.alive()) {
            return false;
        }
        line.buffs.retain(|b| b.alive(now));
        if line
            .buffs
            .iter()
            .any(|b| b.slot == active.slot && b.abnormal_level > active.abnormal_level)
        {
            return false;
        }
        line.buffs.retain(|b| b.slot != active.slot);
        if line.buffs.len() >= aden_proto::game::MAX_ABNORMAL_STATUS {
            line.buffs.remove(0);
        }
        line.buffs.push(active);
        true
    }

    pub fn buffs_of(&self, socket_id: i32) -> Vec<crate::buff::Active> {
        let now = std::time::Instant::now();
        self.lobby
            .lock()
            .expect("lobby")
            .get(&socket_id)
            .map_or_else(Vec::new, |line| {
                line.buffs
                    .iter()
                    .filter(|buff| buff.alive(now))
                    .cloned()
                    .collect()
            })
    }

    pub fn seed_vitals(&self, socket_id: i32, vitals: Vitals) {
        let mut lobby = self.lobby.lock().expect("lobby");
        let line = lobby.entry(socket_id).or_default();
        let mut seeded = vitals;
        seeded.clamp();
        line.vitals = Some(seeded);
    }

    pub fn vitals_of(&self, socket_id: i32) -> Option<Vitals> {
        self.lobby.lock().expect("lobby").get(&socket_id)?.vitals
    }

    pub fn living_generation(&self, socket_id: i32) -> Option<u64> {
        let lobby = self.lobby.lock().ok()?;
        let line = lobby.get(&socket_id)?;
        line.vitals?.alive().then_some(line.life_generation)
    }

    pub fn update_vital_limits(&self, socket: i32, limits: [Option<f64>; 3]) {
        let mut lobby = self.lobby.lock().expect("lobby");
        let Some(vitals) = lobby
            .get_mut(&socket)
            .and_then(|player| player.vitals.as_mut())
        else {
            return;
        };
        vitals.update_limits(limits);
    }

    pub fn regenerate_vitals(
        &self,
        socket: i32,
        hp: f64,
        mp: f64,
        cp: f64,
    ) -> Option<(Vitals, Vitals)> {
        let mut lobby = self.lobby.lock().ok()?;
        let v = lobby.get_mut(&socket)?.vitals.as_mut()?;
        if !v.alive() {
            return None;
        }
        let before = *v;
        v.hp = (v.hp + hp.max(1.0)).min(v.max_hp);
        v.mp = (v.mp + mp.max(1.0)).min(v.max_mp);
        v.cp = (v.cp + cp.max(1.0)).min(v.max_cp);
        (before != *v).then_some((before, *v))
    }

    pub fn regen_mode(&self, socket: i32) -> Option<usize> {
        let lobby = self.lobby.lock().ok()?;
        let actor = lobby.get(&socket)?;
        if actor.posture.current == crate::movement::Posture::Sitting {
            return Some(0);
        }
        Some(
            if actor
                .motion
                .is_some_and(|(_, until)| until > tokio::time::Instant::now())
            {
                2 + actor.move_type as usize
            } else {
                1
            },
        )
    }

    pub fn set_motion(&self, socket: i32, destination: [i32; 3], duration: std::time::Duration) {
        if let Some(actor) = self.lobby.lock().expect("lobby").get_mut(&socket) {
            actor.motion = tokio::time::Instant::now()
                .checked_add(duration)
                .map(|end| (destination, end));
        }
    }

    pub fn pay_cast_cost(&self, socket: i32, hp_cost: i32, mp_cost: i32) -> bool {
        let mut lobby = self.lobby.lock().expect("lobby");
        let Some(vitals) = lobby.get_mut(&socket).and_then(|line| line.vitals.as_mut()) else {
            return false;
        };
        if !vitals.alive() || vitals.hp < f64::from(hp_cost) || vitals.mp < f64::from(mp_cost) {
            return false;
        }
        vitals.hp -= f64::from(hp_cost);
        vitals.mp -= f64::from(mp_cost);
        vitals.clamp();
        true
    }

    pub fn change_vitals(&self, socket_id: i32, hp: f64, mp: f64, cp: f64) -> Option<Vitals> {
        let mut lobby = self.lobby.lock().expect("lobby");
        let line = lobby.get_mut(&socket_id)?;
        let current = line.vitals.as_mut()?;
        if !current.alive() {
            return None;
        }
        current.hp += hp;
        current.mp += mp;
        current.cp += cp;
        current.clamp();
        if !current.alive() {
            let now = Instant::now();
            let preserve = line
                .buffs
                .iter()
                .any(|buff| buff.alive(now) && buff.preserves_buffs_on_death);
            line.buffs.retain(|buff| {
                preserve
                    && buff.alive(now)
                    && !matches!(
                        buff.slot.as_str(),
                        "preserve_abnormal" | "reduce_drop_penalty"
                    )
            });
            line.casting = None;
            line.motion = None;
            line.posture = Default::default();
            line.life_generation = line.life_generation.wrapping_add(1);
        }
        Some(*current)
    }

    pub fn revive_at_restart(&self, socket_id: i32) -> bool {
        let Ok(mut lobby) = self.lobby.lock() else {
            return false;
        };
        let Some(vitals) = lobby
            .get_mut(&socket_id)
            .and_then(|line| line.vitals.as_mut())
        else {
            return false;
        };
        if vitals.alive() || vitals.max_hp <= 0.0 {
            return false;
        }
        vitals.hp = vitals.max_hp * 0.65;
        true
    }

    pub fn stack_onto(
        &self,
        socket_id: i32,
        item_type: i32,
        amount: i32,
    ) -> Result<aden_proto::cached::ItemRecord, StackError> {
        self.stack_onto_persisted(socket_id, item_type, amount, |_| true)
    }

    pub fn stack_onto_persisted(
        &self,
        socket_id: i32,
        item_type: i32,
        amount: i32,
        persist: impl FnOnce(&aden_proto::cached::ItemRecord) -> bool,
    ) -> Result<aden_proto::cached::ItemRecord, StackError> {
        let mut lobby = self.lobby.lock().map_err(|_| StackError::SaveFailed)?;
        let line = lobby.get_mut(&socket_id).ok_or(StackError::NoStack)?;
        let record = line
            .items
            .iter_mut()
            .find(|r| r.item_type == item_type)
            .ok_or(StackError::NoStack)?;
        let amount = record
            .amount
            .checked_add(amount)
            .ok_or(StackError::Overflow {
                had: record.amount,
                adding: amount,
            })?;
        let updated = aden_proto::cached::ItemRecord { amount, ..*record };
        if !persist(&updated) {
            return Err(StackError::SaveFailed);
        }
        *record = updated;
        Ok(updated)
    }

    pub fn accept_picked_item(
        &self,
        socket_id: i32,
        player_id: i32,
        object_id: i32,
        record: aden_proto::cached::ItemRecord,
    ) -> bool {
        let Ok(mut lobby) = self.lobby.lock() else {
            return false;
        };
        let Some(player) = lobby
            .get_mut(&socket_id)
            .filter(|p| p.object_id == player_id)
        else {
            self.release_item_object_id(object_id);
            return false;
        };
        let assigned = player
            .item_objects
            .entry(record.item_id)
            .or_insert(object_id);
        if *assigned != object_id {
            self.release_item_object_id(object_id);
        }
        if let Some(existing) = player
            .items
            .iter_mut()
            .find(|r| r.item_id == record.item_id)
        {
            *existing = record;
        } else {
            player.items.push(record);
        }
        true
    }

    pub fn selected_char_id(&self, socket_id: i32) -> Option<i32> {
        self.lobby
            .lock()
            .expect("lobby")
            .get(&socket_id)
            .map(|l| l.selected_char_id)
            .filter(|id| *id > 0)
    }

    pub fn selected_of(&self, socket_id: i32) -> Option<Vec<u8>> {
        self.lobby
            .lock()
            .expect("lobby")
            .get(&socket_id)
            .and_then(|l| l.selected.clone())
    }

    pub fn char_count(&self, socket_id: i32) -> usize {
        self.lobby
            .lock()
            .expect("lobby")
            .get(&socket_id)
            .map(|l| l.char_ids.len())
            .unwrap_or(0)
    }

    pub fn remember_account(&self, socket_id: i32, account_id: i32) {
        self.account_of_socket
            .lock()
            .expect("account_of_socket")
            .insert(socket_id, account_id);
    }

    pub fn account_of(&self, socket_id: i32) -> Option<i32> {
        self.account_of_socket
            .lock()
            .expect("account_of_socket")
            .get(&socket_id)
            .copied()
    }

    pub fn npcs_from_definition(&self, line: usize) -> Vec<i32> {
        let Ok(slots) = self.npc_at.lock() else {
            return Vec::new();
        };
        let mut ids: Vec<_> = slots
            .iter()
            .filter_map(|(&(def, _), &id)| (def == line).then_some(id))
            .collect();
        ids.sort_unstable();
        ids
    }

    pub fn has_npc_spawn(&self, key: (usize, i32)) -> bool {
        self.npc_at
            .lock()
            .is_ok_and(|places| places.contains_key(&key))
    }

    pub fn spawn_npc(&self, mut npc: Npc) -> Option<Npc> {
        let key = npc.spawn_key;
        let mut places = self.npc_at.lock().unwrap();
        let mut living = self.npcs.lock().unwrap();
        if let Some(object_id) = places.get(&key)
            && let Some(known) = living.get(object_id)
        {
            return Some(known.clone());
        }
        npc.object_id = self.creature_ids.lock().ok()?.allocate()?;
        if npc.corpse_time < 5 {
            npc.corpse_time = 7;
        }
        npc.home = [npc.x, npc.y, npc.z, npc.heading];
        if let Some(member) = &npc.private {
            self.private_members
                .lock()
                .unwrap()
                .entry(member.leader)
                .or_default()
                .insert(npc.object_id);
        }
        places.insert(key, npc.object_id);
        living.insert(npc.object_id, npc.clone());
        Some(npc)
    }

    pub fn npc_view_changes(&self, npc: &Npc, range: i32) -> Vec<(i32, Option<[i32; 3]>)> {
        let Ok(mut lobby) = self.lobby.lock() else {
            return Vec::new();
        };
        let mut changes = Vec::new();
        for (&socket, player) in lobby.iter_mut() {
            if player.appearing || !player.has_position || player.vitals.is_none() {
                continue;
            }
            let distance = (f64::from(npc.x) - f64::from(player.at[0])).powi(2)
                + (f64::from(npc.y) - f64::from(player.at[1])).powi(2);
            if distance <= f64::from(range).powi(2) {
                changes.push((socket, Some(player.at)));
            } else if player.visible_npcs.remove(&npc.object_id) {
                player.seen_npcs.remove(&npc.object_id);
                changes.push((socket, None));
            }
        }
        changes.sort_by_key(|(socket, _)| *socket);
        changes
    }

    pub fn npcs_around(&self, x: i32, y: i32, range: i32) -> Vec<Npc> {
        let Ok(npcs) = self.npcs.lock() else {
            return Vec::new();
        };
        let mut result: Vec<_> = npcs
            .values()
            .filter(|npc| {
                (f64::from(npc.x) - f64::from(x)).powi(2)
                    + (f64::from(npc.y) - f64::from(y)).powi(2)
                    <= f64::from(range).powi(2)
            })
            .cloned()
            .collect();
        result.sort_unstable_by_key(|npc| npc.object_id);
        result
    }

    pub fn set_npc_running(&self, object_id: i32, action: NpcAction, running: bool) -> bool {
        let Ok(mut npcs) = self.npcs.lock() else {
            return false;
        };
        let Some(npc) = npcs.get_mut(&object_id) else {
            return false;
        };
        if !npc.alive()
            || npc.desires.first().map(|entry| entry.0) != Some(action)
            || npc.running == running
        {
            return false;
        }
        npc.running = running;
        true
    }

    pub fn advance_npc(
        &self,
        object_id: i32,
        action: NpcAction,
        from: [i32; 3],
        to: [i32; 3],
        heading: i32,
    ) -> bool {
        let Ok(mut npcs) = self.npcs.lock() else {
            return false;
        };
        let Some(npc) = npcs.get_mut(&object_id) else {
            return false;
        };
        if !npc.alive()
            || npc.desires.first().map(|entry| entry.0) != Some(action)
            || from != [npc.x, npc.y, npc.z]
        {
            return false;
        }
        [npc.x, npc.y, npc.z] = to;
        npc.heading = heading;
        true
    }

    pub fn observe_npc(
        &self,
        socket_id: i32,
        npc: &Npc,
        template: &aden_script::npcdata::Npc,
        observer: [i32; 3],
    ) -> (bool, bool) {
        let Ok(mut lobby) = self.lobby.lock() else {
            return (false, false);
        };
        let Some(player) = lobby.get_mut(&socket_id) else {
            return (false, false);
        };
        if player.appearing {
            return (false, false);
        }
        let show = player.visible_npcs.insert(npc.object_id);
        if !player.vitals.is_some_and(|vitals| vitals.alive()) {
            return (show, false);
        }
        let (nearby, distance) = npc.sight(template, observer);
        if !nearby {
            if distance > 600.0 * 600.0 {
                player.seen_npcs.remove(&npc.object_id);
            }
            return (show, false);
        }
        (
            show,
            template.kind == "boss" || player.seen_npcs.insert(npc.object_id),
        )
    }

    pub fn players_in_npc_sight(
        &self,
        npc: &Npc,
        template: &aden_script::npcdata::Npc,
    ) -> Vec<i32> {
        let Ok(lobby) = self.lobby.lock() else {
            return Vec::new();
        };
        let origin = [npc.x, npc.y, npc.z];
        let mut sockets: Vec<i32> = lobby
            .iter()
            .filter_map(|(&socket, actor)| {
                (actor.has_position
                    && actor.vitals.is_some_and(|v| v.alive())
                    && crate::movement::is_broadcast_neighbor(origin, actor.at)
                    && npc.sight(template, actor.at).0)
                    .then_some(socket)
            })
            .collect();
        sockets.sort_unstable();
        sockets
    }

    pub fn knows_npc(&self, socket: i32, object: i32) -> bool {
        self.lobby
            .lock()
            .expect("lobby")
            .get(&socket)
            .is_some_and(|player| player.visible_npcs.contains(&object))
    }

    pub fn remove_invisible_npcs(
        &self,
        socket_id: i32,
        current: &std::collections::BTreeSet<i32>,
    ) -> Vec<i32> {
        let Ok(mut lobby) = self.lobby.lock() else {
            return Vec::new();
        };
        let Some(player) = lobby.get_mut(&socket_id) else {
            return Vec::new();
        };
        let gone = player.visible_npcs.difference(current).copied().collect();
        player.visible_npcs.retain(|id| current.contains(id));
        player.seen_npcs.retain(|id| current.contains(id));
        gone
    }

    pub fn remove_npc_from_view(&self, object_id: i32) -> Vec<i32> {
        let Ok(mut lobby) = self.lobby.lock() else {
            return Vec::new();
        };
        lobby
            .iter_mut()
            .filter_map(|(&socket, player)| {
                player.seen_npcs.remove(&object_id);
                player.visible_npcs.remove(&object_id).then_some(socket)
            })
            .collect()
    }

    pub fn clan_observers(
        &self,
        attacked: &Npc,
        template: &aden_script::npcdata::Npc,
        data: &aden_script::npcdata::NpcData,
    ) -> Vec<i32> {
        if template.clan_help_range <= 0 || template.clans.is_empty() {
            return Vec::new();
        }
        let Ok(npcs) = self.npcs.lock() else {
            return Vec::new();
        };
        let radius = f64::from(template.clan_help_range).powi(2);
        let mut result: Vec<_> = npcs
            .values()
            .filter(|npc| {
                if npc.object_id == attacked.object_id || !npc.alive() {
                    return false;
                }
                let distance = (f64::from(npc.x) - f64::from(attacked.x)).powi(2)
                    + (f64::from(npc.y) - f64::from(attacked.y)).powi(2)
                    + (f64::from(npc.z) - f64::from(attacked.z)).powi(2);
                distance <= radius
                    && data
                        .get(&npc.name)
                        .is_some_and(|candidate| candidate.helps(template))
            })
            .map(|npc| npc.object_id)
            .collect();
        result.sort_unstable();
        result
    }

    pub fn pay_npc_cast_cost(&self, id: i32, hp: i32, mp: i32) -> bool {
        let Ok(mut living) = self.npcs.lock() else {
            return false;
        };
        let Some(npc) = living.get_mut(&id) else {
            return false;
        };
        if !npc.alive() || npc.hp <= f64::from(hp) || npc.mp < f64::from(mp) {
            return false;
        }
        npc.hp -= f64::from(hp);
        npc.mp -= f64::from(mp);
        true
    }

    pub fn heal_npc(&self, id: i32, hp: f64) -> Option<Npc> {
        let mut living = self.npcs.lock().ok()?;
        let npc = living.get_mut(&id).filter(|npc| npc.alive())?;
        npc.hp = (npc.hp + hp).clamp(0.0, npc.max_hp);
        Some(npc.clone())
    }

    pub fn set_npc_weight(&self, id: i32, weight: i32) {
        if let Ok(mut npcs) = self.npcs.lock()
            && let Some(npc) = npcs.get_mut(&id)
        {
            npc.weight = weight;
        }
    }

    pub fn private_children(&self, leader: i32) -> Vec<i32> {
        self.private_members
            .lock()
            .unwrap()
            .get(&leader)
            .map(|ids| ids.iter().copied().collect())
            .unwrap_or_default()
    }

    pub fn set_npc_db_value(&self, object_id: i32, value: i32) -> bool {
        let Ok(mut npcs) = self.npcs.lock() else {
            return false;
        };
        let Some(npc) = npcs.get_mut(&object_id) else {
            return false;
        };
        let changed = npc.db_value != value;
        npc.db_value = value;
        changed
    }

    pub fn npc(&self, object_id: i32) -> Option<Npc> {
        self.npcs.lock().unwrap().get(&object_id).cloned()
    }

    pub fn npc_script_memory(
        &self,
        object_id: i32,
    ) -> Option<Arc<Mutex<aden_script::nasc::InstanceMemory>>> {
        let living = self.npcs.lock().ok()?;
        living.get(&object_id)?;
        Some(
            self.npc_memory
                .lock()
                .ok()?
                .entry(object_id)
                .or_default()
                .clone(),
        )
    }

    pub fn spoil_npc(
        &self,
        id: i32,
        owner: i32,
        roll: impl FnOnce() -> Option<BTreeMap<i32, i32>>,
    ) -> Option<i32> {
        let npcs = self.npcs.lock().ok()?;
        if !npcs.get(&id)?.alive() {
            return None;
        }
        let mut spoils = self.spoils.lock().ok()?;
        if spoils.contains_key(&id) {
            return Some(357);
        }
        let items = roll()?;
        spoils.insert(
            id,
            Spoil {
                owner,
                items,
                consumed: false,
            },
        );
        Some(612)
    }

    pub fn expire_spoil(&self, id: i32) {
        if let Ok(mut map) = self.spoils.lock() {
            map.remove(&id);
        }
    }

    pub fn corpse_decay(
        &self,
        id: i32,
    ) -> Option<tokio::sync::watch::Receiver<tokio::time::Instant>> {
        Some(self.corpses.lock().ok()?.get(&id)?.decay.subscribe())
    }

    pub fn reserve_corpse(&self, id: i32) -> Result<(), Option<i32>> {
        let mut corpses = self.corpses.lock().map_err(|_| None)?;
        let corpse = corpses.get_mut(&id).ok_or(None)?;
        if corpse.elapsed_ms() > corpse.lifetime_ms.saturating_sub(2000) {
            return Err(Some(1247));
        }
        if corpse.reserved {
            return Err(None);
        }
        corpse.reserved = true;
        Ok(())
    }

    pub fn release_corpse(&self, id: i32) {
        if let Ok(mut map) = self.corpses.lock()
            && let Some(body) = map.get_mut(&id)
        {
            body.reserved = false;
        }
    }

    pub fn spoil_of(&self, id: i32) -> Option<Spoil> {
        self.spoils.lock().ok()?.get(&id).cloned()
    }

    pub fn consume_spoil(&self, id: i32) -> Option<Spoil> {
        let npcs = self.npcs.lock().ok()?;
        if npcs.get(&id)?.alive() {
            return None;
        }
        let mut map = self.spoils.lock().ok()?;
        let spoil = map.get_mut(&id)?;
        let corpses = self.corpses.lock().ok()?;
        let body = corpses.get(&id)?;
        if spoil.consumed || !body.reserved {
            return None;
        }
        spoil.consumed = true;
        let next_tick = body.first_tick + Duration::from_millis(body.elapsed_ms());
        body.decay.send_modify(|due| *due = (*due).min(next_tick));
        Some(Spoil {
            items: std::mem::take(&mut spoil.items),
            ..*spoil
        })
    }

    pub fn damage_npc(&self, object_id: i32, amount: f64) -> Option<Npc> {
        self.damage_npc_from(object_id, amount, 0)
            .map(|(npc, _)| npc)
    }

    pub fn damage_npc_from(
        &self,
        object_id: i32,
        amount: f64,
        actor: i32,
    ) -> Option<(Npc, BTreeMap<i32, f64>)> {
        let mut living = self.npcs.lock().ok()?;
        let npc = living.get_mut(&object_id)?;
        if !npc.alive() {
            return None;
        }
        let mut records = self.contributions.lock().ok()?;
        if actor != 0 && amount > 0.0 {
            *records
                .entry(object_id)
                .or_default()
                .entry(actor)
                .or_default() += amount.min(npc.hp);
        }
        npc.hp = (npc.hp - amount).max(0.0);
        let contributions = if npc.alive() {
            BTreeMap::new()
        } else {
            let spoiled = self.spoils.lock().ok()?.contains_key(&object_id);
            self.corpses.lock().ok()?.insert(
                object_id,
                Corpse::new(npc.spawned_at, npc.corpse_time, spoiled),
            );
            records.remove(&object_id).unwrap_or_default()
        };
        Some((npc.clone(), contributions))
    }

    pub fn revive_npc_at(&self, object_id: i32, position: Option<[i32; 3]>) -> Option<Npc> {
        let mut places = self.npc_at.lock().ok()?;
        let mut living = self.npcs.lock().ok()?;
        if living.get(&object_id)?.alive() {
            return None;
        }
        let mut memory = self.npc_memory.lock().ok()?;
        let mut ids = self.creature_ids.lock().ok()?;
        ids.release(object_id);
        let new_id = ids.allocate()?;
        let mut npc = living.remove(&object_id)?;
        if let Some([x, y, z]) = position {
            npc.home = [x, y, z, 0];
        }
        memory.remove(&object_id);
        self.spoils.lock().ok()?.remove(&object_id);
        self.corpses.lock().ok()?.remove(&object_id);
        npc.object_id = new_id;
        npc.spawned_at = tokio::time::Instant::now();
        [npc.x, npc.y, npc.z, npc.heading] = npc.home;
        npc.running = false;
        npc.desires = NpcDesires::default();
        npc.hp = npc.max_hp;
        npc.mp = npc.max_mp;
        places.insert(npc.spawn_key, new_id);
        living.insert(new_id, npc.clone());
        Some(npc)
    }

    pub fn forget_npc(&self, object_id: i32) -> Option<Npc> {
        let mut places = self.npc_at.lock().unwrap();
        let gone = {
            let mut living = self.npcs.lock().unwrap();
            self.npc_memory.lock().unwrap().remove(&object_id);
            self.contributions.lock().ok()?.remove(&object_id);
            self.spoils.lock().ok()?.remove(&object_id);
            self.corpses.lock().ok()?.remove(&object_id);
            living.remove(&object_id)
        };
        if let Some(npc) = &gone {
            let mut families = self.private_members.lock().unwrap();
            families.remove(&object_id);
            if let Some(member) = &npc.private
                && let Some(ids) = families.get_mut(&member.leader)
            {
                ids.remove(&object_id);
                if ids.is_empty() {
                    families.remove(&member.leader);
                }
            }
            places.remove(&npc.spawn_key);
            self.creature_ids.lock().ok()?.release(npc.object_id);
        }
        gone
    }

    pub fn move_type_of(&self, socket_id: i32) -> Option<crate::movement::MoveType> {
        let lobby = self.lobby.lock().ok()?;
        let actor = lobby.get(&socket_id)?;
        (actor.selected_char_id > 0).then_some(actor.move_type)
    }

    pub fn set_move_type(&self, socket_id: i32, mode: crate::movement::MoveType) -> Option<i32> {
        let mut lobby = self.lobby.lock().ok()?;
        let actor = lobby.get_mut(&socket_id)?;
        if actor.selected_char_id <= 0 {
            return None;
        }
        actor.move_type = mode;
        Some(actor.object_id)
    }

    pub fn posture_of(&self, socket_id: i32) -> Option<crate::movement::Posture> {
        let lobby = self.lobby.lock().ok()?;
        let actor = lobby.get(&socket_id)?;
        (actor.selected_char_id > 0).then_some(actor.posture.current)
    }

    pub fn request_posture(
        &self,
        socket_id: i32,
        posture: crate::movement::Posture,
    ) -> Option<(crate::movement::PostureRequest, i32, u64)> {
        let mut lobby = self.lobby.lock().ok()?;
        let actor = lobby.get_mut(&socket_id)?;
        if actor.selected_char_id <= 0 || !actor.vitals?.alive() {
            return None;
        }
        let request = actor.posture.request(posture);
        if actor.posture.current == crate::movement::Posture::Sitting {
            actor.motion = None;
        }
        Some((request, actor.object_id, actor.life_generation))
    }

    pub fn finish_posture(
        &self,
        socket_id: i32,
        char_id: i32,
        generation: u64,
    ) -> Option<crate::movement::Posture> {
        let mut lobby = self.lobby.lock().ok()?;
        let actor = lobby.get_mut(&socket_id)?;
        if actor.object_id != char_id || actor.life_generation != generation {
            return None;
        }
        actor.posture.finish()
    }

    pub fn neighbor_sockets(&self, origin: [i32; 3]) -> Vec<i32> {
        self.sockets_matching(|at| crate::movement::is_broadcast_neighbor(origin, at))
    }

    pub fn regional_chat_sockets(&self, origin: [i32; 3]) -> Vec<i32> {
        self.sockets_matching(|at| crate::movement::within_cell_rectangle(origin, at, 16_384))
    }

    pub fn sockets_in_broadcast_range(&self, origin: [i32; 3], range: i32) -> Vec<i32> {
        self.sockets_matching(|at| crate::movement::within_broadcast_distance(origin, at, range))
    }

    fn sockets_matching(&self, within: impl Fn([i32; 3]) -> bool) -> Vec<i32> {
        let Ok(lobby) = self.lobby.lock() else {
            return Vec::new();
        };
        lobby
            .iter()
            .filter_map(|(&socket, actor)| {
                (actor.selected_char_id > 0
                    && actor.has_position
                    && !actor.appearing
                    && actor.vitals.is_some()
                    && within(actor.at))
                .then_some(socket)
            })
            .collect()
    }

    pub fn begin_teleport(&self, socket: i32, at: [i32; 3]) -> Option<i32> {
        let mut lobby = self.lobby.lock().ok()?;
        let player = lobby.get_mut(&socket)?;
        if player.appearing || !player.has_position || player.object_id == 0 {
            return None;
        }
        player.appearing = true;
        player.at = at;
        player.visible_npcs.clear();
        player.seen_npcs.clear();
        player.target = 0;
        player.talk_target = 0;
        player.html_actions = None;
        player.motion = None;
        if let Some(cast) = player.casting.take() {
            cast.canceled
                .store(true, std::sync::atomic::Ordering::Release);
        }
        Some(player.object_id)
    }

    pub fn awaiting_appearance(&self, socket: i32) -> bool {
        self.lobby
            .lock()
            .expect("lobby")
            .get(&socket)
            .is_some_and(|p| p.appearing)
    }

    pub fn finish_teleport(&self, socket: i32) -> Option<[i32; 3]> {
        let mut lobby = self.lobby.lock().ok()?;
        let player = lobby.get_mut(&socket)?;
        std::mem::take(&mut player.appearing).then_some(player.at)
    }

    pub fn set_position(&self, socket_id: i32, at: [i32; 3], heading: i32) {
        let mut lobby = self.lobby.lock().unwrap();
        let entry = lobby.entry(socket_id).or_default();
        if entry.appearing {
            return;
        }
        if entry
            .motion
            .is_some_and(|(destination, _)| destination[..2] == at[..2])
        {
            entry.motion = None;
        }
        entry.at = at;
        entry.has_position = true;
        entry.heading = heading;
    }

    pub fn set_heading(&self, socket: i32, heading: i32) {
        if let Some(line) = self.lobby.lock().expect("lobby").get_mut(&socket) {
            line.heading = heading;
        }
    }

    pub fn position_of(&self, socket_id: i32) -> Option<[i32; 3]> {
        self.location_of(socket_id).map(|(position, _)| position)
    }

    pub fn location_of(&self, socket_id: i32) -> Option<([i32; 3], i32)> {
        let lobby = self.lobby.lock().unwrap();
        let entry = lobby.get(&socket_id)?;
        entry.has_position.then_some((entry.at, entry.heading))
    }

    /// Marca que o cliente pediu a janela e os dados ainda nao chegaram, para a resposta
    /// sair quando chegarem em vez de sair vazia agora.
    pub fn wants_window(&self, socket_id: i32, items: bool, skills: bool) {
        let mut lobby = self.lobby.lock().unwrap();
        let entry = lobby.entry(socket_id).or_default();
        if items {
            entry.wants_item_window = true;
        }
        if skills {
            entry.wants_skill_window = true;
        }
    }

    pub fn take_item_window(&self, socket_id: i32) -> bool {
        let mut lobby = self.lobby.lock().unwrap();
        lobby
            .get_mut(&socket_id)
            .map(|l| std::mem::take(&mut l.wants_item_window))
            .unwrap_or(false)
    }

    pub fn take_skill_window(&self, socket_id: i32) -> bool {
        let mut lobby = self.lobby.lock().unwrap();
        lobby
            .get_mut(&socket_id)
            .map(|l| std::mem::take(&mut l.wants_skill_window))
            .unwrap_or(false)
    }

    pub fn add_experience(&self, socket_id: i32, exp: i64, sp: i64) -> (i64, i64) {
        let mut lobby = self.lobby.lock().unwrap();
        let entry = lobby.entry(socket_id).or_default();
        entry.experience += exp;
        entry.skill_points += sp;
        (entry.experience, entry.skill_points)
    }

    pub fn set_level(&self, socket_id: i32, level: i32) {
        self.lobby
            .lock()
            .unwrap()
            .entry(socket_id)
            .or_default()
            .level = level;
    }

    pub fn lower_level(&self, socket_id: i32, level: i32, maxima: [Option<f64>; 3]) {
        let mut lobby = self.lobby.lock().expect("lobby");
        let Some(entry) = lobby.get_mut(&socket_id) else {
            return;
        };
        entry.level = level;
        if let Some(vitals) = entry.vitals.as_mut() {
            vitals.update_limits(maxima);
        }
    }

    pub fn level_of(&self, socket_id: i32) -> Option<i32> {
        let lobby = self.lobby.lock().unwrap();
        lobby.get(&socket_id).map(|l| l.level).filter(|l| *l > 0)
    }

    pub fn skill_points_of(&self, socket_id: i32) -> i64 {
        self.lobby
            .lock()
            .unwrap()
            .get(&socket_id)
            .map(|l| l.skill_points)
            .unwrap_or(0)
    }

    pub fn experience_of(&self, socket_id: i32) -> i64 {
        self.lobby
            .lock()
            .unwrap()
            .get(&socket_id)
            .map(|l| l.experience)
            .unwrap_or(0)
    }

    pub fn drop_on_ground(&self, item: aden_proto::game::GroundItem) {
        self.ground.lock().unwrap().insert(item.object_id, item);
    }

    pub fn ground_item(&self, object_id: i32) -> Option<aden_proto::game::GroundItem> {
        self.ground.lock().unwrap().get(&object_id).copied()
    }

    pub fn take_from_ground(&self, object_id: i32) -> Option<aden_proto::game::GroundItem> {
        self.ground.lock().unwrap().remove(&object_id)
    }

    pub fn ground_near(&self, x: i32, y: i32, range: i32) -> Vec<aden_proto::game::GroundItem> {
        let r = i64::from(range) * i64::from(range);
        self.ground
            .lock()
            .unwrap()
            .values()
            .filter(|item| {
                let dx = i64::from(item.x - x);
                let dy = i64::from(item.y - y);
                dx * dx + dy * dy <= r
            })
            .copied()
            .collect()
    }

    pub fn set_target(&self, socket_id: i32, object_id: i32) {
        self.lobby
            .lock()
            .unwrap()
            .entry(socket_id)
            .or_default()
            .target = object_id;
    }

    pub fn target_of(&self, socket_id: i32) -> i32 {
        self.lobby
            .lock()
            .unwrap()
            .get(&socket_id)
            .map(|l| l.target)
            .unwrap_or(0)
    }

    pub fn set_attacking(&self, socket_id: i32, attacking: bool) -> bool {
        let mut lobby = self.lobby.lock().unwrap();
        let entry = lobby.entry(socket_id).or_default();
        let was = entry.attacking;
        entry.attacking = attacking;
        was
    }

    pub fn attacking(&self, socket_id: i32) -> bool {
        self.lobby
            .lock()
            .unwrap()
            .get(&socket_id)
            .map(|l| l.attacking)
            .unwrap_or(false)
    }

    pub fn record_combat(&self, socket_id: i32) {
        let Some(now) = combat_time() else {
            return;
        };
        if let Ok(mut lobby) = self.lobby.lock()
            && let Some(entry) = lobby.get_mut(&socket_id)
        {
            entry.last_combat_second = Some(now);
        }
    }

    pub fn in_recent_combat(&self, socket_id: i32) -> bool {
        let Some(now) = combat_time() else {
            return false;
        };
        self.lobby
            .lock()
            .ok()
            .and_then(|lobby| lobby.get(&socket_id)?.last_combat_second)
            .is_some_and(|last| combat_is_recent(last, now))
    }

    pub fn npc_count(&self) -> usize {
        self.npcs.lock().unwrap().len()
    }

    pub fn players(&self) -> u16 {
        self.by_account.lock().expect("sessions").len() as u16
    }
}

fn combat_time() -> Option<u64> {
    Some(SystemTime::now().duration_since(UNIX_EPOCH).ok()?.as_secs())
}

fn combat_is_recent(last: u64, now: u64) -> bool {
    last != 0 && now < last.saturating_add(15)
}

fn apply_quest_change(
    data: &mut aden_proto::cached::QuestData,
    id: i32,
    change: aden_script::nasc::QuestChange,
) -> bool {
    use aden_proto::cached::QuestSlot;
    use aden_script::nasc::QuestChange;
    if let QuestChange::OneTime(set) = change {
        let Ok(bit) = u8::try_from(id) else {
            return false;
        };
        let byte = &mut data.flags[usize::from(bit / 8)];
        let mask = 1 << (bit % 8);
        if set {
            *byte |= mask;
        } else {
            *byte &= !mask;
        }
        return true;
    }
    let existing = data.slots.iter().position(|s| s.id == id);
    let index = match (existing, change) {
        (Some(_), QuestChange::Add) => return false,
        (Some(i), _) => i,
        (None, QuestChange::Add | QuestChange::SetState(_, _)) => {
            let Some(i) = data.slots.iter().position(|s| s.id == 0) else {
                return false;
            };
            data.slots[i] = QuestSlot {
                id,
                journal: 1,
                ..Default::default()
            };
            i
        }
        _ => return false,
    };
    let slot = &mut data.slots[index];
    match change {
        QuestChange::Add => (),
        QuestChange::Remove => {
            *slot = QuestSlot {
                journal: 1,
                ..Default::default()
            }
        }
        QuestChange::SetState(0, value) => slot.state = value,
        QuestChange::SetState(1, value) => slot.extended_state = value,
        QuestChange::SetState(_, _) => return existing.is_none(),
        QuestChange::Journal(value) => slot.journal = value,
        QuestChange::SetBit(bit) => {
            slot.journal |= i32::MIN | 1i32.wrapping_shl(bit.wrapping_sub(1) as u32)
        }
        QuestChange::ClearBit(bit) => {
            slot.journal &= !1i32.wrapping_shl(bit.wrapping_sub(1) as u32)
        }
        _ => return false,
    }
    true
}

#[cfg(test)]
mod tests {
    use super::*;

    #[test]
    fn quest_controls_require_loaded_slots_and_preserve_the_last_packet() {
        use aden_proto::cached::{DB_SAVE_QUESTS, QuestData};
        use aden_script::nasc::QuestChange::*;
        let world = World::new();
        world.remember_selected(10, 19, Vec::new());
        assert!(!world.update_quest(10, 19, 27, Add, |_| panic!("unloaded quests")));
        world.remember_quests(10, QuestData::default());
        let mut saved = Vec::new();
        for action in [
            Add,
            SetState(0, 8),
            SetState(1, 9),
            Journal(1),
            SetBit(3),
            ClearBit(1),
            OneTime(true),
        ] {
            assert!(world.update_quest(10, 19, 27, action, |p| {
                saved = p;
                true
            }));
        }
        assert_eq!(saved.len(), 293);
        assert_eq!(saved[0], DB_SAVE_QUESTS);
        let (id, snapshot) = QuestData::read(&saved).unwrap();
        assert_eq!(id, 19);
        assert_eq!(snapshot.slots[0].journal, i32::MIN | 4);
        assert_eq!(
            (snapshot.slots[0].state, snapshot.slots[0].extended_state),
            (8, 9)
        );
        assert!(snapshot.flag(27));
        assert!(!world.update_quest(10, 12, 27, Remove, |_| panic!("wrong character")));
        assert!(!world.update_quest(10, 19, 27, Remove, |_| false));
        assert_eq!(world.quests_of(10), Some(snapshot));
        assert!(world.update_quest(10, 19, 27, Remove, |_| true));
        assert_eq!(world.quests_of(10).unwrap().slots[0].id, 0);
        assert_eq!(world.quests_of(10).unwrap().slots[0].journal, 1);
        assert!(QuestData::read(&saved[..saved.len() - 1]).is_err());
    }

    #[test]
    fn pending_shortcut_load_preserves_local_replacements_and_deletions() {
        use aden_proto::cached::ShortcutRecord;
        let world = World::new();
        world.remember_selected(7, 1, vec![]);
        let original = ShortcutRecord {
            slot: 119,
            kind: 3,
            id: 2,
            category: 0,
        };
        let updated = ShortcutRecord {
            id: 8,
            category: 1,
            ..original
        };
        let removed = ShortcutRecord {
            slot: 11,
            ..original
        };
        let untouched = ShortcutRecord {
            slot: 3,
            ..original
        };
        world.set_shortcut(7, updated);
        world.set_shortcut(
            7,
            ShortcutRecord {
                slot: removed.slot,
                ..Default::default()
            },
        );
        world.remember_shortcuts(7, vec![original, removed, untouched]);
        assert_eq!(world.shortcuts_of(7), [untouched, updated]);
        world.remember_selected(7, 2, vec![]);
        assert!(world.shortcuts_of(7).is_empty());
    }

    #[test]
    fn logout_combat_window_expires_at_fifteen_seconds() {
        assert!(combat_is_recent(100, 114));
        assert!(!combat_is_recent(100, 115));
        assert!(!combat_is_recent(0, 1));
    }

    use tokio::sync::mpsc;

    #[test]
    fn a_village_restart_restores_only_hp_and_cannot_run_twice() {
        let world = World::new();
        world.seed_vitals(
            7,
            Vitals {
                hp: 100.0,
                max_hp: 100.0,
                mp: 14.0,
                max_mp: 50.0,
                ..Vitals::default()
            },
        );
        let before = world.living_generation(7).unwrap();
        assert!(!world.revive_at_restart(7));
        assert!(!world.change_vitals(7, -100.0, 0.0, 0.0).unwrap().alive());
        assert!(world.change_vitals(7, -1.0, 0.0, 0.0).is_none());
        assert_eq!(world.living_generation(7), None);
        assert!(world.revive_at_restart(7));
        assert_ne!(world.living_generation(7).unwrap(), before);
        let vitals = world.vitals_of(7).unwrap();
        assert_eq!((vitals.hp, vitals.mp, vitals.cp), (65.0, 14.0, 0.0));
        assert!(!world.revive_at_restart(7));
    }

    #[test]
    fn losing_a_level_clamps_vitals_and_preserves_death() {
        let world = World::new();
        world.seed_vitals(
            7,
            Vitals {
                hp: 0.0,
                max_hp: 200.0,
                mp: 25.0,
                max_mp: 50.0,
                cp: 45.0,
                max_cp: 50.0,
            },
        );
        world.set_level(7, 11);
        world.lower_level(7, 10, [Some(100.0), Some(30.0), Some(40.0)]);
        assert_eq!(world.level_of(7), Some(10));
        assert_eq!(
            world.vitals_of(7),
            Some(Vitals {
                hp: 0.0,
                max_hp: 100.0,
                mp: 25.0,
                max_mp: 30.0,
                cp: 40.0,
                max_cp: 40.0,
            })
        );
        assert!(world.revive_at_restart(7));
        assert_eq!(world.vitals_of(7).unwrap().hp, 65.0);
    }

    #[test]
    fn hp_damage_from_an_uncontrolled_npc_leaves_cp_untouched() {
        let world = World::new();
        world.seed_vitals(
            7,
            Vitals {
                hp: 40.0,
                max_hp: 40.0,
                cp: 100.0,
                max_cp: 100.0,
                ..Vitals::default()
            },
        );
        let hit = world.change_vitals(7, -15.0, 0.0, 0.0).unwrap();
        assert_eq!((hit.hp, hit.cp), (25.0, 100.0));
        let lethal = world.change_vitals(7, -25.0, 0.0, 0.0).unwrap();
        assert_eq!((lethal.hp, lethal.cp), (0.0, 100.0));
        assert!(!lethal.alive());
    }

    #[test]
    fn skill_reuse_is_keyed_by_rank_and_expires_at_the_deadline() {
        let world = World::new();
        world.remember_skills(1, Vec::new());
        let now = Instant::now();
        let delay = Duration::from_millis(1500);
        assert!(world.start_skill_reuse(1, (10, 1), now, delay));
        assert!(!world.start_skill_reuse(1, (10, 1), now, delay));
        assert!(world.start_skill_reuse(1, (10, 2), now, Duration::ZERO));
        assert_eq!(world.active_skill_reuse(1, now), [((10, 1), delay)]);
        assert!(world.active_skill_reuse(1, now + delay).is_empty());
        assert!(world.start_skill_reuse(1, (10, 1), now + delay, delay));
    }

    #[test]
    fn reconnect_restores_future_skill_reuse_without_shortening_a_live_deadline() {
        use aden_proto::cached::SkillRecord;
        let world = World::new();
        world.remember_skills(1, Vec::new());
        let now = Instant::now();
        let skill = |skill_id, to_end_time| SkillRecord {
            skill_id,
            skill_lev: 1,
            to_end_time,
        };
        let live = Duration::from_secs(10);
        assert!(world.start_skill_reuse(1, (1, 1), now, live));
        world.restore_skill_reuse(1, &[skill(1, 108), skill(2, 104), skill(3, 100)], now, 100);
        assert_eq!(
            world.active_skill_reuse(1, now),
            [((1, 1), live), ((2, 1), Duration::from_secs(4))]
        );
    }

    #[test]
    fn repeated_wandering_checks_phase_nine_and_uses_the_native_delay() {
        let mut desires = NpcDesires::default();
        assert_eq!(desires.wander_wait(|| panic!()), None);
        for phase in 1..=9 {
            assert_eq!(desires.wander_wait(|| 799), Some(1599));
            assert_eq!(desires.wander_phase, phase);
        }
        assert_eq!(desires.wander_wait(|| 12), None);
        let mut draws = [13, 800].into_iter();
        assert_eq!(desires.wander_wait(|| draws.next().unwrap()), Some(1200));
        assert_eq!(desires.wander_phase, 10);
        let mut draws = [19, 8].into_iter();
        assert_eq!(desires.wander_wait(|| draws.next().unwrap()), None);
        assert_eq!(desires.wander_phase, 9);
    }

    #[test]
    fn move_goals_merge_within_the_native_window_and_decay_can_change_the_winner() {
        let mut desires = NpcDesires::default();
        let goal = NpcAction::MoveTo([100, 30, -50]);
        let other = NpcAction::MoveTo([120, 30, -50]);
        let high = NpcAction::MoveTo([100, 30, -20]);
        let attack = NpcAction::Attack {
            target: 11,
            moving: true,
        };
        assert!(desires.insert(goal, 3.0));
        assert!(!desires.insert(NpcAction::MoveTo([119, 30, -21]), 3.0));
        assert!(!desires.insert(other, 4.0));
        assert!(!desires.insert(high, 3.0));
        assert_eq!(desires.first(), Some((goal, 6.0)));
        assert!(!desires.insert(attack, 7.0));
        let ratio = |action| if action == attack { 2.0 } else { 0.0 };
        desires.decay(5000, ratio);
        assert_eq!(desires.first(), Some((attack, 7.0)));
        desires.decay(5001, ratio);
        assert_eq!(desires.first(), Some((goal, 6.0)));
        assert_eq!(desires.entries.len(), 4);
        desires.decay(10001, |_| 7.0);
        assert_eq!(desires.entries.len(), 4);
        desires.decay(10002, |_| 7.0);
        assert!(desires.entries.is_empty());
    }

    #[test]
    fn attack_desires_accumulate_by_runtime_target_with_single_precision() {
        let mut desires = NpcDesires::default();
        assert!(!desires.insert(
            NpcAction::Attack {
                target: 11,
                moving: true
            },
            -1.0
        ));
        assert!(desires.insert(
            NpcAction::Attack {
                target: 11,
                moving: true
            },
            0.75
        ));
        assert!(!desires.insert(
            NpcAction::Attack {
                target: 12,
                moving: true
            },
            1.25
        ));
        assert_eq!(desires.first_attack(), Some((12, 1.25)));
        assert!(!desires.insert(
            NpcAction::Attack {
                target: 11,
                moving: true
            },
            0.75
        ));
        assert_eq!(desires.first_attack(), Some((11, 1.50)));
        assert!(!desires.insert(
            NpcAction::Attack {
                target: 11,
                moving: true
            },
            4e30
        ));
        assert_eq!(desires.first_attack(), Some((11, 3.3e30)));
    }

    #[test]
    fn a_lethal_hit_is_accepted_once_per_npc_life() {
        let world = World::new();
        let npc = world
            .spawn_npc(Npc {
                spawn_key: (0, 0),
                spawned_at: tokio::time::Instant::now(),
                object_id: 0,
                class_id: 1,
                name: "test".into(),
                x: 0,
                y: 0,
                z: 0,
                heading: 0,
                hp: 10.0,
                max_hp: 10.0,
                mp: 0.0,
                max_mp: 0.0,
                private: None,
                weight: 0,
                created_reply: 0,
                db_value: 0,
                corpse_time: 5,
                respawn: 10,
                desires: Default::default(),
                home: [0; 4],
                running: false,
            })
            .unwrap();
        let mut neighbor = npc.clone();
        neighbor.spawn_key = (1, 0);
        let neighbor = world.spawn_npc(neighbor).unwrap();
        assert_ne!(neighbor.object_id, npc.object_id);
        assert_eq!(
            world.spawn_npc(npc.clone()).unwrap().object_id,
            npc.object_id
        );
        assert_eq!(world.forget_npc(neighbor.object_id), Some(neighbor.clone()));
        assert_ne!(
            world.spawn_npc(neighbor.clone()).unwrap().object_id,
            neighbor.object_id
        );
        let id = npc.object_id;
        let (hurt, pending) = world.damage_npc_from(id, 2.0, 12).unwrap();
        assert_eq!(hurt.hp, 8.0);
        assert!(pending.is_empty());
        let (dead, records) = world.damage_npc_from(id, 9.0, 13).unwrap();
        assert!(!dead.alive());
        assert_eq!(records, BTreeMap::from([(12, 2.0), (13, 8.0)]));
        assert!(world.damage_npc(id, 1.0).is_none());
        let respawn = world.revive_npc_at(id, None).unwrap();
        assert_ne!(respawn.object_id, id);
        assert!(respawn.alive());
        assert!(world.damage_npc(id, 10.).is_none());
        assert!(!world.damage_npc(respawn.object_id, 10.0).unwrap().alive());
    }

    #[test]
    fn cast_buff_requires_an_existing_living_recipient() {
        let world = World::new();
        let active = crate::buff::Active {
            skill_id: 1,
            skill_level: 1,
            slot: "test".into(),
            preserves_buffs_on_death: false,
            self_cast: true,
            abnormal_level: 1,
            expires_at: Instant::now() + Duration::from_secs(60),
            effects: Vec::new(),
        };
        assert!(!world.apply_buff(7, active.clone()));
        world.seed_vitals(
            7,
            Vitals {
                max_hp: 100.0,
                ..Vitals::default()
            },
        );
        assert!(!world.apply_buff(7, active.clone()));
        world.seed_vitals(
            7,
            Vitals {
                hp: 1.0,
                max_hp: 100.0,
                ..Vitals::default()
            },
        );
        assert!(world.apply_buff(7, active.clone()));
        let weaker = crate::buff::Active {
            abnormal_level: 0,
            skill_id: 99,
            ..active.clone()
        };
        assert!(!world.apply_buff(7, weaker));
        assert_eq!(world.buffs_of(7).as_slice(), std::slice::from_ref(&active));
        let protection = crate::buff::Active {
            slot: "preserve_abnormal".into(),
            preserves_buffs_on_death: true,
            ..active.clone()
        };
        let penalty = crate::buff::Active {
            slot: "reduce_drop_penalty".into(),
            ..active.clone()
        };
        assert!(world.apply_buff(7, protection));
        assert!(world.apply_buff(7, penalty));
        assert!(!world.change_vitals(7, -1.0, 0.0, 0.0).unwrap().alive());
        assert_eq!(world.buffs_of(7), [active]);
        assert!(world.revive_at_restart(7));
        assert!(!world.change_vitals(7, -100.0, 0.0, 0.0).unwrap().alive());
        assert!(world.buffs_of(7).is_empty());
    }

    fn account(id: i32) -> AboutToPlay {
        AboutToPlay {
            account_id: id,
            account_name: b"account".to_vec(),
            ..AboutToPlay::default()
        }
    }

    #[test]
    fn the_one_time_key_is_a_counter_that_starts_at_one() {
        let world = World::new();
        assert_eq!(world.issue_one_time_key(account(1)), 1);
        assert_eq!(world.issue_one_time_key(account(2)), 2);
        assert_eq!(world.pending(1).unwrap().one_time_key, 1);
        assert_eq!(world.pending(2).unwrap().one_time_key, 2);
        assert!(world.pending(3).is_none());
    }

    #[test]
    fn a_second_about_to_play_replaces_the_key_of_the_first() {
        let world = World::new();
        world.issue_one_time_key(account(7));
        let second = world.issue_one_time_key(account(7));
        assert_eq!(world.pending(7).unwrap().one_time_key, second);
    }

    #[test]
    fn the_user_state_follows_the_pay_stat_and_the_remaining_time() {
        let state = |pay_stat, left_time| {
            Pending {
                account: AboutToPlay {
                    pay_stat,
                    left_time,
                    ..AboutToPlay::default()
                },
                one_time_key: 1,
            }
            .user_state()
        };
        assert_eq!(state(0, 0), USER_STATE_PAID_EXPIRED);
        assert_eq!(state(0, 60), USER_STATE_PAID);
        assert_eq!(state(1000, 0), USER_STATE_FREE_EXPIRED);
        assert_eq!(state(1000, 60), USER_STATE_FREE);
    }

    #[test]
    fn binding_an_account_twice_hands_back_the_session_being_replaced() {
        let world = World::new();
        let (tx, _rx) = mpsc::unbounded_channel();
        let first = Session {
            socket_id: 1,
            account_id: 9,
            mailbox: tx.clone(),
        };
        assert!(world.bind_account(first).is_none());
        let second = Session {
            socket_id: 2,
            account_id: 9,
            mailbox: tx,
        };
        assert_eq!(world.bind_account(second).unwrap().socket_id, 1);
        assert_eq!(world.session_of(9).unwrap().socket_id, 2);
        assert_eq!(world.players(), 1);
    }

    #[test]
    fn closing_a_replaced_socket_leaves_the_live_session_alone() {
        let world = World::new();
        let (tx, _rx) = mpsc::unbounded_channel();
        world.bind_account(Session {
            socket_id: 2,
            account_id: 9,
            mailbox: tx.clone(),
        });
        world.open_socket(1, tx.clone());
        world.open_socket(2, tx);
        world.close_socket(1, Some(9));
        assert!(world.mailbox_of(1).is_none());
        assert_eq!(world.session_of(9).unwrap().socket_id, 2);
        world.close_socket(2, Some(9));
        assert!(world.session_of(9).is_none());
    }

    #[test]
    fn the_slot_index_translates_to_the_char_id_of_the_list() {
        let world = World::new();
        world.remember_char_ids(3, vec![10, 20, 30]);
        assert_eq!(world.char_id_at(3, 0), Some(10));
        assert_eq!(world.char_id_at(3, 2), Some(30));
        assert_eq!(world.char_id_at(3, 3), None);
        assert_eq!(world.char_id_at(3, -1), None);
        assert_eq!(world.char_id_at(9, 0), None);
    }

    #[test]
    fn closing_a_socket_forgets_its_lobby() {
        let world = World::new();
        let (tx, _rx) = mpsc::unbounded_channel();
        world.open_socket(3, tx);
        world.remember_char_ids(3, vec![10]);
        world.remember_account(3, 77);
        assert_eq!(world.account_of(3), Some(77));
        world.close_socket(3, None);
        assert_eq!(world.char_id_at(3, 0), None);
        assert_eq!(world.account_of(3), None);
    }

    #[test]
    fn socket_ids_do_not_repeat() {
        let world = World::new();
        let ids: Vec<i32> = (0..4).map(|_| world.next_socket_id()).collect();
        assert_eq!(ids, vec![0, 1, 2, 3]);
    }
}

#[cfg(test)]
mod stack_tests {
    use super::*;

    fn with_adena(amount: i32) -> World {
        let world = World::default();
        world.remember_selected(1, 1, Vec::new());
        world.remember_items(
            1,
            vec![aden_proto::cached::ItemRecord {
                item_id: 100,
                item_type: 57,
                amount,
                ..Default::default()
            }],
        );
        world
    }

    #[test]
    fn a_second_pickup_grows_the_same_stack() {
        let world = with_adena(9226);
        let record = world.stack_onto(1, 57, 5224).expect("empilha");
        assert_eq!(record.item_id, 100);
        assert_eq!(record.amount, 14450);
        assert_eq!(world.items_of(1).len(), 1);
    }

    #[test]
    fn a_type_without_a_stack_is_not_an_overflow() {
        let world = with_adena(1);
        assert_eq!(world.stack_onto(1, 1147, 1), Err(StackError::NoStack));
    }

    /// CInventory::CreateOrAddItem compara a soma contra 0x7fffffff e recusa em vez de
    /// truncar, logando "item amount is invalid".
    #[test]
    fn passing_the_official_ceiling_is_refused_and_the_stack_is_untouched() {
        let world = with_adena(i32::MAX - 10);
        assert_eq!(
            world.stack_onto(1, 57, 11),
            Err(StackError::Overflow {
                had: i32::MAX - 10,
                adding: 11
            })
        );
        assert_eq!(world.items_of(1)[0].amount, i32::MAX - 10);
    }
}

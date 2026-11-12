use aden_proto::gs::AboutToPlay;
use rustc_hash::FxHashMap;
use std::sync::Mutex;
use std::sync::atomic::{AtomicI32, AtomicU32, Ordering};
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
    pub at: [i32; 3],
    pub heading: i32,
    pub experience: i64,
    pub level: i32,
    pub skill_points: i64,
    pub wants_item_window: bool,
    pub wants_skill_window: bool,
    pub char_ids: Vec<i32>,
    pub selected: Option<Vec<u8>>,
    pub selected_char_id: i32,
    pub items: Vec<aden_proto::cached::ItemRecord>,
    pub skills: Vec<aden_proto::cached::SkillRecord>,
    pub shortcuts: Vec<aden_proto::cached::ShortcutRecord>,
    pub vitals: Option<Vitals>,
    pub buffs: Vec<crate::buff::Active>,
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

#[derive(Debug, Clone, PartialEq)]
pub struct Npc {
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
    pub corpse_time: i32,
    pub respawn: i32,
    /// Socket do jogador que o mob escolheu atacar. Zero quer dizer sem alvo. O NASC nao
    /// manda atacar: ele empilha um desejo com valor (AddAttackDesire, valor 2000 no
    /// caso comum) e a fila de desejos escolhe o maior. Aqui guardo o vencedor.
    pub target_socket: i32,
    pub desire: i64,
}

impl Npc {
    pub fn alive(&self) -> bool {
        self.hp > 0.0
    }
}

#[derive(Default)]
pub struct World {
    next_socket_id: AtomicU32,
    next_object: AtomicI32,
    one_time_key: AtomicI32,
    pending: Mutex<FxHashMap<i32, Pending>>,
    by_account: Mutex<FxHashMap<i32, Session>>,
    by_socket: Mutex<FxHashMap<i32, Mailbox>>,
    lobby: Mutex<FxHashMap<i32, Lobby>>,
    account_of_socket: Mutex<FxHashMap<i32, i32>>,
    npcs: Mutex<FxHashMap<i32, Npc>>,
    ground: Mutex<FxHashMap<i32, aden_proto::game::GroundItem>>,
    pending_items: Mutex<FxHashMap<i32, (i32, aden_proto::cached::ItemRecord)>>,
    npc_at: Mutex<FxHashMap<(String, i32, i32, i32), i32>>,
}

#[derive(Debug, Clone, Copy, PartialEq, Eq)]
pub enum StackError {
    NoStack,
    Overflow { had: i32, adding: i32 },
}

impl World {
    pub fn new() -> Self {
        Self::default()
    }

    pub fn next_object_id(&self) -> i32 {
        self.next_object.fetch_add(1, Ordering::Relaxed)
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
        self.lobby.lock().expect("lobby").remove(&socket_id);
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

    pub fn remember_char_ids(&self, socket_id: i32, char_ids: Vec<i32>) {
        self.lobby
            .lock()
            .expect("lobby")
            .entry(socket_id)
            .or_default()
            .char_ids = char_ids;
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

    pub fn remember_selected(&self, socket_id: i32, char_id: i32, block: Vec<u8>) {
        let mut lobby = self.lobby.lock().expect("lobby");
        let entry = lobby.entry(socket_id).or_default();
        entry.selected = Some(block);
        entry.selected_char_id = char_id;
    }

    pub fn selected_block(&self, socket_id: i32) -> Option<Vec<u8>> {
        self.lobby
            .lock()
            .expect("lobby")
            .get(&socket_id)
            .and_then(|l| l.selected.clone())
    }

    pub fn remember_items(&self, socket_id: i32, items: Vec<aden_proto::cached::ItemRecord>) {
        self.lobby
            .lock()
            .expect("lobby")
            .entry(socket_id)
            .or_default()
            .items = items;
    }

    pub fn remember_skills(&self, socket_id: i32, skills: Vec<aden_proto::cached::SkillRecord>) {
        self.lobby
            .lock()
            .expect("lobby")
            .entry(socket_id)
            .or_default()
            .skills = skills;
    }

    pub fn remember_shortcuts(
        &self,
        socket_id: i32,
        shortcuts: Vec<aden_proto::cached::ShortcutRecord>,
    ) {
        self.lobby
            .lock()
            .expect("lobby")
            .entry(socket_id)
            .or_default()
            .shortcuts = shortcuts;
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

    pub fn items_of(&self, socket_id: i32) -> Vec<aden_proto::cached::ItemRecord> {
        self.lobby
            .lock()
            .expect("lobby")
            .get(&socket_id)
            .map(|l| l.items.clone())
            .unwrap_or_default()
    }

    pub fn expect_item(
        &self,
        item_object_id: i32,
        socket_id: i32,
        record: aden_proto::cached::ItemRecord,
    ) {
        self.pending_items
            .lock()
            .expect("pending_items")
            .insert(item_object_id, (socket_id, record));
    }

    pub fn take_expected_item(
        &self,
        item_object_id: i32,
    ) -> Option<(i32, aden_proto::cached::ItemRecord)> {
        self.pending_items
            .lock()
            .expect("pending_items")
            .remove(&item_object_id)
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
    pub fn want_attack(&self, object_id: i32, socket_id: i32, desire: i64) -> bool {
        let mut npcs = self.npcs.lock().expect("npcs");
        let Some(npc) = npcs.get_mut(&object_id) else {
            return false;
        };
        if npc.target_socket == socket_id {
            npc.desire = npc.desire.max(desire);
            return false;
        }
        if desire <= npc.desire && npc.target_socket != 0 {
            return false;
        }
        npc.target_socket = socket_id;
        npc.desire = desire;
        true
    }

    pub fn forget_target(&self, object_id: i32) {
        if let Some(npc) = self.npcs.lock().expect("npcs").get_mut(&object_id) {
            npc.target_socket = 0;
            npc.desire = 0;
        }
    }

    pub fn apply_buff(&self, socket_id: i32, active: crate::buff::Active) {
        let now = std::time::Instant::now();
        let mut lobby = self.lobby.lock().expect("lobby");
        let line = lobby.entry(socket_id).or_default();
        line.buffs.retain(|b| b.alive(now) && b.slot != active.slot);
        if line.buffs.len() >= aden_proto::game::MAX_ABNORMAL_STATUS {
            line.buffs.remove(0);
        }
        line.buffs.push(active);
    }

    pub fn buffs_of(&self, socket_id: i32) -> Vec<crate::buff::Active> {
        let now = std::time::Instant::now();
        let mut lobby = self.lobby.lock().expect("lobby");
        let Some(line) = lobby.get_mut(&socket_id) else {
            return Vec::new();
        };
        line.buffs.retain(|b| b.alive(now));
        line.buffs.clone()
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

    /// Aplica uma variacao e devolve o estado depois. CP absorve dano antes do HP, que e
    /// o que CP e no C4; cura vai direto no HP.
    pub fn change_vitals(
        &self,
        socket_id: i32,
        hp: f64,
        mp: f64,
        cp: f64,
    ) -> Option<Vitals> {
        let mut lobby = self.lobby.lock().expect("lobby");
        let line = lobby.get_mut(&socket_id)?;
        let current = line.vitals.as_mut()?;
        if hp < 0.0 && current.cp > 0.0 {
            let absorbed = current.cp.min(-hp);
            current.cp -= absorbed;
            current.hp += hp + absorbed;
        } else {
            current.hp += hp;
        }
        current.mp += mp;
        current.cp += cp;
        current.clamp();
        Some(*current)
    }

    pub fn stack_onto(
        &self,
        socket_id: i32,
        item_type: i32,
        amount: i32,
    ) -> Result<aden_proto::cached::ItemRecord, StackError> {
        let mut lobby = self.lobby.lock().expect("lobby");
        let line = lobby.get_mut(&socket_id).ok_or(StackError::NoStack)?;
        let record = line
            .items
            .iter_mut()
            .find(|r| r.item_type == item_type)
            .ok_or(StackError::NoStack)?;
        let total = record.amount.checked_add(amount).ok_or(StackError::Overflow {
            had: record.amount,
            adding: amount,
        })?;
        record.amount = total;
        Ok(*record)
    }

    pub fn push_item(&self, socket_id: i32, record: aden_proto::cached::ItemRecord) {
        self.lobby
            .lock()
            .expect("lobby")
            .entry(socket_id)
            .or_default()
            .items
            .push(record);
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

    pub fn spawn_npc(&self, mut npc: Npc) -> Npc {
        let key = (npc.name.clone(), npc.x, npc.y, npc.z);
        let mut places = self.npc_at.lock().unwrap();
        let mut living = self.npcs.lock().unwrap();
        if let Some(object_id) = places.get(&key) {
            if let Some(known) = living.get(object_id) {
                return known.clone();
            }
        }
        npc.object_id = self.next_object.fetch_add(1, Ordering::Relaxed);
        places.insert(key, npc.object_id);
        living.insert(npc.object_id, npc.clone());
        npc
    }

    pub fn npc(&self, object_id: i32) -> Option<Npc> {
        self.npcs.lock().unwrap().get(&object_id).cloned()
    }

    pub fn damage_npc(&self, object_id: i32, amount: f64) -> Option<Npc> {
        let mut living = self.npcs.lock().unwrap();
        let npc = living.get_mut(&object_id)?;
        npc.hp = (npc.hp - amount).max(0.0);
        Some(npc.clone())
    }

    pub fn revive_npc(&self, object_id: i32) -> Option<Npc> {
        let mut living = self.npcs.lock().unwrap();
        let npc = living.get_mut(&object_id)?;
        npc.hp = npc.max_hp;
        npc.mp = npc.max_mp;
        Some(npc.clone())
    }

    pub fn forget_npc(&self, object_id: i32) -> Option<Npc> {
        let gone = self.npcs.lock().unwrap().remove(&object_id);
        if let Some(npc) = &gone {
            let key = (npc.name.clone(), npc.x, npc.y, npc.z);
            self.npc_at.lock().unwrap().remove(&key);
        }
        gone
    }

    pub fn set_position(&self, socket_id: i32, at: [i32; 3], heading: i32) {
        let mut lobby = self.lobby.lock().unwrap();
        let entry = lobby.entry(socket_id).or_default();
        entry.at = at;
        entry.heading = heading;
    }

    pub fn position_of(&self, socket_id: i32) -> Option<[i32; 3]> {
        let lobby = self.lobby.lock().unwrap();
        let entry = lobby.get(&socket_id)?;
        (entry.at != [0, 0, 0]).then_some(entry.at)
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
        self.lobby.lock().unwrap().entry(socket_id).or_default().level = level;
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

    pub fn npc_count(&self) -> usize {
        self.npcs.lock().unwrap().len()
    }

    pub fn players(&self) -> u16 {
        self.by_account.lock().expect("sessions").len() as u16
    }
}

#[cfg(test)]
mod tests {
    use super::*;
    use tokio::sync::mpsc;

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
        world.remember_items(1, vec![aden_proto::cached::ItemRecord {
            item_id: 100,
            item_type: 57,
            amount,
            ..Default::default()
        }]);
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

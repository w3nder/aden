use crate::authlink::Channel;
use aden_game::world::Outbound;
use aden_proto::{
    cached::{self, ItemRecord},
    game::{self, ItemEntry, SysParam},
    gs::Fields,
    item_transaction::ItemResult,
    trade::{self, Balance, Exchange, ItemMove, MAX_OFFERS},
};
use aden_script::itemdata::IT_QUESTITEM;
use std::{
    collections::{BTreeMap, HashMap},
    sync::Arc,
};
use tokio::sync::oneshot;

struct Trader {
    socket: i32,
    actor: i32,
    owner: i32,
    name: String,
    offers: BTreeMap<i32, i32>,
    confirmed: bool,
    split_objects: HashMap<i32, SplitObject>,
}

struct SplitObject {
    object: i32,
    world: Arc<aden_game::world::World>,
}

impl Drop for SplitObject {
    fn drop(&mut self) {
        self.world.release_item_object_id(self.object);
    }
}

struct Session {
    started: tokio::time::Instant,
    players: [Trader; 2],
    open: bool,
    pending: Option<Pending>,
}

struct Pending {
    request: Exchange<ItemMove>,
    originals: [Vec<ItemRecord>; 2],
    _finished: oneshot::Sender<()>,
}

#[derive(Default)]
pub(crate) struct Trades {
    partners: HashMap<i32, [i32; 2]>,
    sessions: HashMap<[i32; 2], Session>,
}

impl Trades {
    fn remove(&mut self, key: [i32; 2]) -> Option<Session> {
        let session = self.sessions.remove(&key)?;
        for id in key {
            self.partners.remove(&id);
        }
        Some(session)
    }
}

impl Channel {
    fn trader(&self, socket: i32) -> Option<Trader> {
        let actor = self.world.player_object_id(socket)?;
        let owner = self.world.selected_char_id(socket)?;
        let character = cached::read_loaded_character(&self.world.selected_block(socket)?).ok()?;
        Some(Trader {
            socket,
            actor,
            owner,
            name: character.char_name,
            offers: Default::default(),
            confirmed: false,
            split_objects: HashMap::new(),
        })
    }
    fn trade_packet(&self, p: &Trader, packet: Vec<u8>) {
        if self.world.player_object_id(p.socket) == Some(p.actor)
            && let Some(mail) = self.world.mailbox_of(p.socket)
        {
            let _ = mail.send(Outbound::Packet(packet));
        }
    }
    fn trade_near(&self, a: &Trader, b: &Trader) -> bool {
        let (Some(x), Some(y)) = (self.position_of(a.socket), self.position_of(b.socket)) else {
            return false;
        };
        let dx = f64::from(x[0]) - f64::from(y[0]);
        let dy = f64::from(x[1]) - f64::from(y[1]);
        dx * dx + dy * dy <= 62500.0
            && [a, b].iter().all(|p| {
                self.world.player_object_id(p.socket) == Some(p.actor)
                    && self.world.vitals_of(p.socket).is_some_and(|v| v.alive())
            })
    }
    fn trade_message(&self, p: &Trader, id: i32, name: &str) {
        self.trade_packet(p, game::system_message_with(id, &[SysParam::Text(name)]))
    }
    fn trade_key(&self, state: &mut Trades, owner: i32) -> Option<[i32; 2]> {
        let key = *state.partners.get(&owner)?;
        let session = &state.sessions[&key];
        if session.pending.is_none()
            && session.started.elapsed() >= std::time::Duration::from_secs(300)
        {
            self.cancel_session(session, usize::from(owner == key[1]));
            state.remove(key);
            return None;
        }
        Some(key)
    }
    pub(crate) fn in_trade(&self, socket: i32) -> bool {
        self.world.selected_char_id(socket).is_some_and(|owner| {
            let mut state = self.trades.lock().expect("trades");
            self.trade_key(&mut state, owner)
                .and_then(|key| state.sessions.get(&key))
                .is_some_and(|s| s.open)
        })
    }
    pub(crate) fn trade_invite(&self, socket: i32, target: i32) {
        let Some(a) = self.trader(socket) else { return };
        let Some(b) = self
            .world
            .socket_by_player_object_id(target)
            .and_then(|s| self.trader(s))
        else {
            self.trade_packet(&a, game::system_message(109, 0));
            return;
        };
        if let Some(message) = self.invitation_block(a.actor, b.actor) {
            self.trade_message(&a, message, &b.name);
            return;
        }
        if a.owner == b.owner {
            self.trade_packet(&a, game::system_message(0x90, 0));
            return;
        }
        if self.blocks_all(a.actor) {
            self.trade_packet(&a, game::system_message(939, 0));
            return;
        }
        if self.blocks_sender(a.actor, b.actor) {
            self.trade_message(&a, 617, &b.name);
            return;
        }
        if !self.trade_near(&a, &b) {
            return;
        }
        let mut state = self.trades.lock().expect("trades");
        if self.trade_key(&mut state, a.owner).is_some() {
            self.trade_packet(&a, game::system_message(0x8e, 0));
            return;
        }
        if self.trade_key(&mut state, b.owner).is_some() {
            self.trade_message(&a, 0x8f, &b.name);
            self.trade_packet(&a, trade::signal(0x22, 0));
            return;
        }
        self.trade_packet(&b, trade::signal(0x5e, a.actor));
        self.trade_message(&a, 0x76, &b.name);
        let key = [a.owner, b.owner];
        for owner in key {
            state.partners.insert(owner, key);
        }
        state.sessions.insert(
            key,
            Session {
                players: [a, b],
                started: tokio::time::Instant::now(),
                open: false,
                pending: None,
            },
        );
    }
    fn tradable(&self, p: &Trader) -> Vec<ItemRecord> {
        let Some(c) = self
            .world
            .selected_block(p.socket)
            .and_then(|b| cached::read_loaded_character(&b).ok())
        else {
            return Vec::new();
        };
        self.world
            .items_of(p.socket)
            .into_iter()
            .filter(|i| {
                !c.equip.contains(&i.item_id)
                    && self
                        .creation
                        .items
                        .of_type(i.item_type)
                        .is_some_and(|d| d.tradable && d.kind != IT_QUESTITEM)
            })
            .collect()
    }
    fn trade_entry(&self, item: &ItemRecord, object: i32, amount: i32) -> ItemEntry {
        let mut entry = crate::equipment::item_entry(
            item,
            object,
            self.creation.items.by_type.get(&item.item_type),
            false,
        );
        entry.amount = amount;
        if matches!(item.item_type, 4443 | 4444) {
            entry.custom_type2 = (item.eroded / 100) as u16;
        }
        if item.item_type == 4442 {
            entry.custom_type2 = (item.enchant >> 16) as u16;
        }
        entry
    }
    pub(crate) fn trade_answer(&self, socket: i32, yes: bool) {
        let Some(owner) = self.world.selected_char_id(socket) else {
            return;
        };
        let mut state = self.trades.lock().expect("trades");
        let Some(key) = self.trade_key(&mut state, owner) else {
            return;
        };
        let Some(s) = state.sessions.get_mut(&key) else {
            return;
        };
        if s.open
            || owner != key[1]
            || self.world.player_object_id(socket) != Some(s.players[1].actor)
        {
            return;
        }
        if !yes || !self.trade_near(&s.players[0], &s.players[1]) {
            self.trade_message(&s.players[0], 0x7c, &s.players[1].name);
            state.remove(key);
            return;
        }
        s.open = true;
        for (i, p) in s.players.iter().enumerate() {
            let partner = &s.players[1 - i];
            let rows = self
                .tradable(p)
                .into_iter()
                .filter_map(|it| {
                    Some((
                        0,
                        self.trade_entry(
                            &it,
                            self.world.item_object_id(p.socket, it.item_id)?,
                            it.amount,
                        ),
                    ))
                })
                .take(MAX_OFFERS)
                .collect::<Vec<_>>();
            self.trade_packet(p, trade::list(0x1e, Some(partner.actor), &rows));
            self.trade_message(p, 0x78, &partner.name);
        }
    }
    pub(crate) fn trade_offer(&self, socket: i32, packet: &[u8]) {
        let Ok(input) = aden_proto::warehouse::client_rows(packet) else {
            return;
        };
        if input.is_empty() || input.len() > MAX_OFFERS {
            return;
        }
        let Some(owner) = self.world.selected_char_id(socket) else {
            return;
        };
        let mut state = self.trades.lock().expect("trades");
        let Some(key) = self.trade_key(&mut state, owner) else {
            return;
        };
        let s = state.sessions.get_mut(&key).expect("trade");
        let i = usize::from(owner == key[1]);
        let p = &s.players[i];
        if !s.open
            || s.pending.is_some()
            || s.players.iter().any(|p| p.confirmed)
            || !self.trade_near(p, &s.players[1 - i])
        {
            return;
        }
        let items = self.tradable(p);
        let mut next = p.offers.clone();
        let mut additions = Vec::new();
        let mut changes = Vec::new();
        let mut splits: HashMap<i32, SplitObject> = HashMap::new();
        for (object, qty) in input {
            let Some(db) = self.world.item_db_id(socket, object) else {
                return;
            };
            let Some(it) = items.iter().find(|it| it.item_id == db) else {
                return;
            };
            let Some(total) = next.get(&db).copied().unwrap_or_default().checked_add(qty) else {
                return;
            };
            let Some(spec) = self.creation.items.of_type(it.item_type) else {
                return;
            };
            let limit = if spec.game_consume_type() == Some(3) {
                2_000_000_000
            } else {
                99_999
            };
            if !(1..=limit).contains(&qty)
                || total > it.amount
                || !spec.stacks() && total != it.amount
            {
                return;
            }
            next.insert(db, total);
            if next.len() > MAX_OFFERS
                || (next.len() + s.players[1 - i].offers.len()) * 32 + 17
                    > aden_proto::gs::MAX_PAYLOAD
            {
                return;
            }
            let offered_object =
                if let Some(split) = p.split_objects.get(&db).or_else(|| splits.get(&db)) {
                    split.object
                } else if total < it.amount {
                    let Some(new_id) = self.world.next_item_object_id() else {
                        return;
                    };
                    splits.insert(
                        db,
                        SplitObject {
                            object: new_id,
                            world: Arc::clone(&self.world),
                        },
                    );
                    new_id
                } else {
                    object
                };
            additions.push((0, self.trade_entry(it, offered_object, qty)));
            changes.push((
                if total == it.amount { 2 } else { 3 },
                self.trade_entry(
                    it,
                    object,
                    if total == it.amount {
                        qty
                    } else {
                        it.amount - total
                    },
                ),
            ));
        }
        self.trade_packet(p, trade::list(0x20, None, &additions));
        self.trade_packet(p, trade::list(0x74, None, &changes));
        self.trade_packet(&s.players[1 - i], trade::list(0x21, None, &additions));
        s.players[i].offers = next;
        s.players[i].split_objects.extend(splits);
    }
    fn cancel_session(&self, s: &Session, who: usize) {
        for p in &s.players {
            if s.open {
                self.trade_packet(p, trade::signal(0x22, 2));
            }
            self.trade_message(p, 0x7c, &s.players[who].name);
        }
    }
    pub(crate) fn cancel_trade(&self, socket: i32) {
        let Some(owner) = self.world.selected_char_id(socket) else {
            return;
        };
        let mut state = self.trades.lock().expect("trades");
        let Some(key) = self.trade_key(&mut state, owner) else {
            return;
        };
        let s = &state.sessions[&key];
        if s.pending.is_none()
            && self.world.player_object_id(socket)
                == Some(s.players[usize::from(owner == key[1])].actor)
        {
            self.cancel_session(s, usize::from(owner == key[1]));
            state.remove(key);
        }
    }

    fn trade_plan(&self, s: &Session) -> Option<(Exchange<ItemMove>, [Vec<ItemRecord>; 2])> {
        let mut request = Exchange {
            owners: [s.players[0].owner, s.players[1].owner],
            rows: Default::default(),
        };
        let originals = s.players.each_ref().map(|p| self.world.items_of(p.socket));
        let mut inventories = originals.clone();
        let mut synthetic = -1;
        for (i, p) in s.players.iter().enumerate() {
            let other = &s.players[1 - i];
            let current = self.tradable(p);
            for (&id, &amount) in &p.offers {
                let actual = current
                    .iter()
                    .find(|r| r.item_id == id && r.amount >= amount)?;
                let slot = inventories[i].iter().position(|r| r.item_id == id)?;
                let left = inventories[i][slot].amount.checked_sub(amount)?;
                if left < 0 {
                    return None;
                }
                let stacks = self.creation.items.of_type(actual.item_type)?.stacks();
                let source_mode = if left == 0 { 3 } else { 1 };
                let source_object = p
                    .split_objects
                    .get(&id)
                    .map(|s| s.object)
                    .or_else(|| self.world.item_object_id(p.socket, id))?;
                let (target_mode, target_id, target_object) = if let Some(dest) = inventories[1 - i]
                    .iter_mut()
                    .find(|r| stacks && r.item_type == actual.item_type)
                {
                    dest.amount = dest.amount.checked_add(amount)?;
                    (
                        1,
                        dest.item_id,
                        self.world.item_object_id(other.socket, dest.item_id)?,
                    )
                } else {
                    let mode = if left == 0 { 4 } else { 2 };
                    let db = if mode == 4 {
                        id
                    } else {
                        let next = synthetic;
                        synthetic -= 1;
                        next
                    };
                    inventories[1 - i].push(ItemRecord {
                        item_id: db,
                        amount,
                        ..*actual
                    });
                    (mode, 0, 0)
                };
                if left == 0 {
                    inventories[i].remove(slot);
                } else {
                    inventories[i][slot].amount = left;
                }
                request.rows[i].push(ItemMove {
                    source_mode,
                    source_id: id,
                    source_object,
                    target_mode,
                    target_id,
                    target_object,
                    amount,
                });
            }
        }
        for (i, p) in s.players.iter().enumerate() {
            let [_, limit, _, max_weight] = self.inventory_info(p.socket);
            if inventories[i].len() > limit as usize
                || crate::inventory::carrying_weight(&inventories[i], &self.creation.items)
                    > max_weight
            {
                return None;
            }
        }
        Some((request, originals))
    }
    pub(crate) fn trade_confirm(self: &Arc<Self>, socket: i32, yes: bool) {
        if !yes {
            self.cancel_trade(socket);
            return;
        }
        let Some(owner) = self.world.selected_char_id(socket) else {
            return;
        };
        let mut state = self.trades.lock().expect("trades");
        let Some(key) = self.trade_key(&mut state, owner) else {
            return;
        };
        let s = state.sessions.get_mut(&key).expect("trade");
        let i = usize::from(owner == key[1]);
        if !s.open || s.players[i].confirmed || s.pending.is_some() {
            return;
        }
        if !self.trade_near(&s.players[0], &s.players[1]) {
            self.cancel_session(s, i);
            state.remove(key);
            return;
        }
        s.players[i].confirmed = true;
        self.trade_packet(&s.players[i], vec![0x75]);
        self.trade_packet(&s.players[1 - i], vec![0x7c]);
        self.trade_message(&s.players[1 - i], 0x79, &s.players[i].name);
        if !s.players[1 - i].confirmed {
            return;
        }
        let Some((request, originals)) = self.trade_plan(s) else {
            self.cancel_session(s, i);
            state.remove(key);
            return;
        };
        for p in &s.players {
            self.trade_packet(p, trade::signal(0x22, 1));
        }
        if request.rows.iter().all(Vec::is_empty) {
            state.remove(key);
            return;
        }
        let mut disconnect = self.cached.watch_disconnects();
        if !self.cached.send(request.request()) {
            self.cancel_session(s, i);
            state.remove(key);
            return;
        }
        let (finished, mut done) = oneshot::channel();
        s.pending = Some(Pending {
            request,
            originals,
            _finished: finished,
        });
        let channel = Arc::downgrade(self);
        tokio::spawn(async move {
            tokio::select! {
                biased;
                _ = &mut done => return,
                _ = disconnect.changed() => {}
            }
            let Some(c) = channel.upgrade() else { return };
            let mut state = c.trades.lock().expect("trades");
            if !matches!(done.try_recv(), Err(oneshot::error::TryRecvError::Empty)) {
                return;
            }
            let Some(s) = state.remove(key) else { return };
            c.cancel_session(&s, i);
            for p in &s.players {
                if c.world.player_object_id(p.socket) == Some(p.actor)
                    && let Some(mail) = c.world.mailbox_of(p.socket)
                {
                    let _ = mail.send(Outbound::Close);
                }
            }
        });
    }
    pub(crate) fn trade_result(&self, packet: &[u8]) {
        let Ok(reply) = Exchange::<Balance>::read_reply(packet) else {
            return;
        };
        let mut state = self.trades.lock().expect("trades");
        let Some(s) = state.sessions.get(&reply.owners) else {
            return;
        };
        let Some(pending) = s.pending.as_ref() else {
            return;
        };
        let mut changes: [Vec<ItemResult>; 2] = Default::default();
        let mut records: [Vec<ItemRecord>; 2] = Default::default();
        if !reply.rows.iter().all(Vec::is_empty) {
            for i in 0..2 {
                if pending.request.rows[i].len() != reply.rows[i].len() {
                    return;
                }
                for (r, b) in pending.request.rows[i].iter().zip(&reply.rows[i]) {
                    let valid_source = if r.target_mode == 4 { 0 } else { r.source_id };
                    if b.source_mode != r.source_mode
                        || b.source_id != valid_source
                        || b.source_object != r.source_object
                        || b.target_mode != r.target_mode
                        || b.target_id <= 0
                        || (r.target_mode == 1 && b.target_id != r.target_id)
                        || (r.target_mode == 4 && b.target_id != r.source_id)
                        || b.target_object != r.target_object
                        || b.left < 0
                        || b.received <= 0
                    {
                        return;
                    }
                    let Some(original) = pending.originals[i]
                        .iter()
                        .find(|it| it.item_id == r.source_id)
                    else {
                        return;
                    };
                    changes[i].push(ItemResult {
                        object_id: r.source_id,
                        item_type: original.item_type,
                        amount: b.left,
                        scope: if r.source_mode == 3 { 4 } else { 3 },
                        ..Default::default()
                    });
                    changes[1 - i].push(ItemResult {
                        object_id: b.target_id,
                        item_type: original.item_type,
                        amount: b.received,
                        scope: if r.target_mode == 1 { 2 } else { 1 },
                        ..Default::default()
                    });
                    if r.target_mode != 1 {
                        records[1 - i].push(ItemRecord {
                            item_id: b.target_id,
                            amount: b.received,
                            ..*original
                        });
                    }
                }
            }
            for (i, p) in s.players.iter().enumerate() {
                if let Some((_, updates)) =
                    self.world
                        .apply_inventory_records(p.actor, &changes[i], &records[i])
                {
                    let entries = updates
                        .iter()
                        .map(|u| {
                            let op = match u.scope {
                                1 => game::INVENTORY_UPDATE_ADD,
                                4 => game::INVENTORY_UPDATE_REMOVE,
                                _ => game::INVENTORY_UPDATE_MODIFY,
                            };
                            (
                                op,
                                crate::equipment::item_entry(
                                    &u.record,
                                    u.object_id,
                                    self.creation.items.by_type.get(&u.record.item_type),
                                    false,
                                ),
                            )
                        })
                        .collect::<Vec<_>>();
                    self.trade_packet(p, game::inventory_update(&entries));
                    self.trade_packet(p, game::system_message(0x7b, 0));
                    self.send_user_info(p.socket);
                }
            }
        } else {
            self.cancel_session(s, 0);
        }
        state.remove(reply.owners);
    }
    pub(crate) fn handle_trade(self: &Arc<Self>, socket: i32, packet: &[u8]) {
        let mut f = Fields::after_opcode(packet);
        match packet.first() {
            Some(0x15) => {
                if let Ok(id) = f.d() {
                    self.trade_invite(socket, id)
                }
            }
            Some(0x44) => {
                if let Ok(answer) = f.d() {
                    self.trade_answer(socket, answer == 1)
                }
            }
            Some(0x16) => self.trade_offer(socket, packet),
            Some(0x17) => {
                if let Ok(answer) = f.d() {
                    self.trade_confirm(socket, answer != 0)
                }
            }
            _ => {}
        }
    }
}

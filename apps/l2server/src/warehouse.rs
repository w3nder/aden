use crate::authlink::Channel;
use aden_game::world::Outbound;
use aden_proto::cached::{self, ItemRecord};
use aden_proto::item_transaction::ItemResult;
use aden_proto::pledge_warehouse::{self as clan, Line, Owner, PLEDGE};
use aden_proto::{
    game,
    warehouse::{
        self, Balances, Deposit, FEE, Load, Loaded, MAX_ROWS, PERSONAL, ResultPacket, Transfer,
    },
};
use aden_script::itemdata::{ADENA_ITEM_TYPE, IT_QUESTITEM};
use std::collections::{HashMap, HashSet};

#[derive(Default)]
pub(crate) struct Warehouses {
    serial: i32,
    pledge_requests: HashMap<i32, Opening>,
    windows: HashMap<i32, Window>,
}

struct Opening {
    pledge: i32,
    actor: i32,
    npc: i32,
    deposit: bool,
}
struct Window {
    pledge: Option<(i32, i32)>,
    actor: i32,
    npc: i32,
    context: i32,
    deposit: bool,
    pending: bool,
    disconnects: tokio::sync::watch::Receiver<()>,
    items: Option<HashMap<i32, ItemRecord>>,
}

impl Channel {
    pub(crate) fn forget_warehouse(&self, socket: i32) {
        let mut state = self.warehouses.lock().expect("warehouses");
        state.windows.remove(&socket);
        state.pledge_requests.remove(&socket);
    }

    fn send_warehouse_packet(&self, socket: i32, packet: Vec<u8>) {
        if let Some(mail) = self.world.mailbox_of(socket) {
            let _ = mail.send(Outbound::Packet(packet));
        }
    }

    fn warehouse_page(&self, socket: i32, npc: i32, deposit: bool, pledge: bool) -> bool {
        self.near_target(socket, npc)
            && self
                .world
                .html_allows(socket, npc, |a| match (pledge, deposit) {
                    (true, true) => a.deposit_pledge,
                    (true, false) => a.withdraw_pledge,
                    (false, true) => a.deposit,
                    (false, false) => a.withdraw,
                })
    }
    pub(crate) fn request_pledge_warehouse(&self, socket: i32, npc: i32, deposit: bool) -> bool {
        if !self.warehouse_page(socket, npc, deposit, true) {
            return false;
        }
        let Some(c) = self
            .world
            .selected_block(socket)
            .and_then(|b| cached::read_loaded_character(&b).ok())
        else {
            return false;
        };
        let Some(actor) = self.world.player_object_id(socket) else {
            return false;
        };
        if c.pledge_id <= 0 {
            self.send_warehouse_packet(socket, game::system_message(0x2c5, 0));
            return true;
        }
        let mut state = self.warehouses.lock().expect("warehouses");
        if state.windows.get(&socket).is_some_and(|w| {
            w.actor == actor && w.pending && !w.disconnects.has_changed().unwrap_or(true)
        }) {
            return false;
        }
        state.windows.remove(&socket);
        state.pledge_requests.insert(
            socket,
            Opening {
                pledge: c.pledge_id,
                actor,
                npc,
                deposit,
            },
        );
        if !self.cached.send(aden_proto::pledge::request(c.pledge_id)) {
            state.pledge_requests.remove(&socket);
            return false;
        }
        true
    }

    pub(crate) fn warehouse_pledge_info(&self, pledge: &aden_proto::pledge::Pledge) {
        let waiting = {
            let mut state = self.warehouses.lock().expect("warehouses");
            state
                .pledge_requests
                .extract_if(|_, w| w.pledge == pledge.id)
                .collect::<Vec<_>>()
        };
        for (socket, w) in waiting {
            if self.world.player_object_id(socket) != Some(w.actor)
                || !self.warehouse_page(socket, w.npc, w.deposit, true)
            {
                continue;
            }
            let Some(c) = self
                .world
                .selected_block(socket)
                .and_then(|b| cached::read_loaded_character(&b).ok())
            else {
                continue;
            };
            if c.pledge_id != pledge.id || !pledge.members.iter().any(|m| m.id == c.char_id) {
                self.send_warehouse_packet(socket, game::system_message(0x2c5, 0));
                continue;
            }
            if pledge.properties[aden_proto::pledge::LEVEL] < 1 {
                self.send_warehouse_packet(socket, game::system_message(0x2c6, 0));
                continue;
            }
            if !w.deposit && c.char_id != pledge.ruler && c.pledge_power[0] & 4 == 0 {
                self.send_warehouse_packet(socket, game::system_message(0x31a, 0));
                continue;
            }
            self.start_warehouse(socket, w.npc, w.deposit, Some((pledge.id, pledge.ruler)));
        }
    }
    pub(crate) fn open_warehouse(&self, socket: i32, npc: i32, deposit: bool) -> bool {
        self.start_warehouse(socket, npc, deposit, None)
    }
    fn start_warehouse(
        &self,
        socket: i32,
        npc: i32,
        deposit: bool,
        pledge: Option<(i32, i32)>,
    ) -> bool {
        if !self.warehouse_page(socket, npc, deposit, pledge.is_some()) {
            return false;
        }
        let Some(actor) = self.world.player_object_id(socket) else {
            return false;
        };
        let Some(character) = self
            .world
            .selected_block(socket)
            .and_then(|b| cached::read_loaded_character(&b).ok())
        else {
            return false;
        };
        let mut state = self.warehouses.lock().expect("warehouses");
        if state.windows.get(&socket).is_some_and(|w| {
            w.actor == actor && w.pending && !w.disconnects.has_changed().unwrap_or(true)
        }) {
            return false;
        }
        state.serial = state.serial.checked_add(1).unwrap_or(1);
        let context = state.serial;
        state.pledge_requests.remove(&socket);
        let window = Window {
            pledge,
            actor,
            npc,
            context,
            deposit,
            pending: false,
            disconnects: self.cached.watch_disconnects(),
            items: None,
        };
        state.windows.insert(socket, window);
        if deposit {
            let items = self
                .world
                .items_of(socket)
                .into_iter()
                .filter(|r| {
                    !character.equip.contains(&r.item_id)
                        && self
                            .creation
                            .items
                            .of_type(r.item_type)
                            .is_some_and(|s| s.tradable && s.kind != IT_QUESTITEM)
                })
                .collect();
            drop(state);
            self.warehouse_menu(socket, context, items);
            true
        } else {
            let request = if let Some((clan_id, _)) = pledge {
                Owner {
                    kind: PLEDGE,
                    pledge: clan_id,
                    character: character.char_id,
                    actor,
                }
                .load(context)
            } else {
                Load {
                    char_id: character.char_id,
                    actor,
                    warehouse: PERSONAL,
                    context,
                    ident: 0,
                    memory: context,
                }
                .packet()
            };
            let sent = self.cached.send(request);
            if !sent {
                state.windows.remove(&socket);
            }
            sent
        }
    }

    pub(crate) fn loaded_warehouse(&self, packet: &[u8]) {
        let Ok(data) = Loaded::read(packet) else {
            return;
        };
        if data.warehouse != PERSONAL || data.memory != data.context {
            return;
        }
        let Some(socket) = self.world.socket_by_player_object_id(data.actor) else {
            return;
        };
        self.warehouse_menu(socket, data.context, data.items);
    }

    fn warehouse_menu(&self, socket: i32, context: i32, items: Vec<ItemRecord>) {
        let mut state = self.warehouses.lock().expect("warehouses");
        let Some(w) = state.windows.get_mut(&socket) else {
            return;
        };
        if w.context != context
            || w.items.is_some()
            || self.world.player_object_id(socket) != Some(w.actor)
            || !self.near_target(socket, w.npc)
        {
            return;
        }
        let adena = self
            .world
            .items_of(socket)
            .iter()
            .find(|i| i.item_type == ADENA_ITEM_TYPE)
            .map_or(0, |i| i.amount);
        let mut catalog = HashMap::new();
        let mut rows = Vec::new();
        for item in items {
            let Some(spec) = self.creation.items.by_type.get(&item.item_type) else {
                continue;
            };
            let object = if w.deposit {
                let Some(id) = self.world.item_object_id(socket, item.item_id) else {
                    continue;
                };
                id
            } else {
                0
            };
            let mut entry = crate::equipment::item_entry(&item, object, Some(spec), false);
            if matches!(item.item_type, 4443 | 4444) {
                entry.custom_type2 = (item.eroded / 100) as u16;
            }
            if item.item_type == 4442 {
                entry.custom_type2 = (item.enchant >> 16) as u16;
            }
            rows.push((entry, item.item_id));
            catalog.insert(item.item_id, item);
            if rows.len() == MAX_ROWS {
                break;
            }
        }
        if !w.deposit && catalog.is_empty() {
            self.send_warehouse_packet(socket, game::system_message(0x11a, 0));
            return;
        }
        w.items = Some(catalog);
        self.send_warehouse_packet(
            socket,
            warehouse::list(
                w.deposit,
                if w.pledge.is_some() { PLEDGE } else { PERSONAL },
                adena,
                &rows,
            ),
        );
    }

    fn warehouse_limit(&self, socket: i32, c: &cached::LoadedCharacter) -> i32 {
        let base: i32 = if aden_script::setting::base_class_id(c.class_id) == Some(53) {
            120
        } else {
            100
        };
        let mut expansion = 0;
        for (id, rank) in self.effective_skills(socket) {
            if let Some(s) = self
                .creation
                .skills
                .at(id, rank)
                .filter(|s| s.operate_type == "P")
            {
                for e in &s.effects {
                    if e.name == "p_enlarge_storage"
                        && e.scope() == "storage_private"
                        && let Some(n) = e.args.get(1).and_then(|x| x.parse::<i32>().ok())
                    {
                        expansion = n
                    }
                }
            }
        }
        base.saturating_add(expansion.saturating_mul(6))
            .clamp(0, if c.race == 4 { 180 } else { 160 })
    }

    pub(crate) fn warehouse_order(&self, socket: i32, packet: &[u8]) {
        if self.in_trade(socket) {
            return;
        }
        let Ok(order) = warehouse::client_rows(packet) else {
            return;
        };
        let Some(c) = self
            .world
            .selected_block(socket)
            .and_then(|b| cached::read_loaded_character(&b).ok())
        else {
            return;
        };
        let mut state = self.warehouses.lock().expect("warehouses");
        let Some(w) = state.windows.get_mut(&socket) else {
            return;
        };
        if w.pending
            || w.deposit != (packet.first() == Some(&0x31))
            || self.world.player_object_id(socket) != Some(w.actor)
            || !self.near_target(socket, w.npc)
            || order.is_empty()
        {
            return;
        }
        if let Some((pledge, ruler)) = w.pledge {
            if c.pledge_id != pledge {
                return;
            }
            if !w.deposit && c.char_id != ruler {
                self.send_warehouse_packet(socket, game::system_message(0xec, 0));
                return;
            }
        }
        let Some(offer) = w.items.as_ref() else {
            return;
        };
        let inventory = self.world.items_of(socket);
        let mut seen = HashSet::new();
        let mut rows = Vec::new();
        let mut weight = 0i64;
        let mut slots = 0i32;
        let mut deposited_adena = 0;
        for (id, count) in order {
            let Some(item) = offer.get(&id) else { return };
            let Some(spec) = self.creation.items.of_type(item.item_type) else {
                return;
            };
            let Some(consume) = spec.game_consume_type() else {
                return;
            };
            let limit = if consume == 3 { 2_000_000_000 } else { 99_999 };
            if count > limit
                || count <= 0
                || count > item.amount
                || !seen.insert(id)
                || !spec.stacks() && count != 1
            {
                return;
            }
            if w.deposit {
                if c.equip.contains(&id)
                    || !inventory
                        .iter()
                        .any(|r| r.item_id == id && r.amount >= count)
                {
                    return;
                }
                if item.item_type == ADENA_ITEM_TYPE {
                    deposited_adena = count;
                }
            } else {
                slots += i32::from(
                    !spec.stacks() || !inventory.iter().any(|r| r.item_type == item.item_type),
                );
                weight += i64::from(count) * i64::from(spec.weight);
            }
            rows.push((id, count, consume));
        }
        let deposit = if w.deposit {
            let adena = inventory.iter().find(|i| i.item_type == ADENA_ITEM_TYPE);
            let fee = FEE * (rows.len() as i32);
            if adena
                .is_none_or(|r| i64::from(r.amount) < i64::from(fee) + i64::from(deposited_adena))
            {
                self.send_warehouse_packet(socket, game::system_message(0xad, 0));
                return;
            }
            Some(Deposit {
                limit: self.warehouse_limit(socket, &c),
                adena_id: adena.unwrap().item_id,
                price: -fee,
            })
        } else {
            let [used, limit, load, max_load] = self.inventory_info(socket);
            if used + slots > limit || i64::from(load) + weight > i64::from(max_load) {
                self.send_warehouse_packet(socket, game::system_message(0x1a6, 0));
                return;
            }
            None
        };
        let Some(npc) = self.world.npc(w.npc) else {
            return;
        };
        let request = if let Some((pledge, _)) = w.pledge {
            let mut lines = Vec::new();
            for (id, amount, consume) in rows {
                let it = &offer[&id];
                lines.push(Line {
                    id,
                    item_type: it.item_type,
                    amount,
                    enchant: if w.deposit { it.enchant } else { 0 },
                    eroded: if w.deposit { it.eroded } else { 0 },
                    consume,
                });
            }
            if let Some(fee) = deposit {
                let it = inventory
                    .iter()
                    .find(|r| r.item_id == fee.adena_id)
                    .expect("warehouse fee");
                lines.push(Line {
                    id: it.item_id,
                    item_type: it.item_type,
                    amount: -fee.price,
                    enchant: it.enchant,
                    eroded: it.eroded,
                    consume: 3,
                });
            }
            let limit = if w.deposit {
                clan::LIMIT
            } else {
                self.inventory_info(socket)[1]
            };
            clan::Order {
                owner: Owner {
                    kind: PLEDGE,
                    pledge,
                    character: c.char_id,
                    actor: w.actor,
                },
                limit,
                npc: (!w.deposit).then_some(npc.class_id),
                rows: lines,
            }
            .packet()
        } else {
            Transfer {
                char_id: c.char_id,
                warehouse: PERSONAL,
                actor: w.actor,
                npc: npc.class_id,
                rows,
                deposit,
            }
            .packet()
        };
        w.disconnects = self.cached.watch_disconnects();
        w.pending = self.cached.send(request);
    }

    pub(crate) fn warehouse_result(&self, packet: &[u8]) {
        let Ok(reply) = ResultPacket::read(packet) else {
            return;
        };
        self.apply_warehouse(reply, packet.first() == Some(&0x0f), None);
    }

    pub(crate) fn pledge_warehouse_result(&self, p: &[u8]) {
        let Ok(r) = clan::Reply::read(p) else { return };
        if r.kind != PLEDGE {
            return;
        }
        let Some(socket) = self.world.socket_by_player_object_id(r.actor) else {
            return;
        };
        if r.opcode == 0x94 {
            let state = self.warehouses.lock().expect("warehouses");
            if !state.windows.get(&socket).is_some_and(|w| {
                w.pledge.is_some_and(|x| x.0 == r.pledge) && !w.deposit && w.context == r.status
            }) {
                return;
            }
            drop(state);
            self.warehouse_menu(socket, r.status, r.items);
            return;
        }
        let deposit = r.opcode == 0x96;
        let balances = if r.status != 0 {
            Balances::Failed {
                deposit,
                code: if r.status == 2 { -4 } else { -1 },
            }
        } else {
            let mut inv = self.world.items_of(socket);
            let mut deposited = Vec::new();
            let mut withdrawn = Vec::new();
            for mut change in r.items {
                let count = change.amount;
                if count <= 0 {
                    return;
                }
                if deposit {
                    let Some(it) = inv.iter_mut().find(|i| i.item_id == change.item_id) else {
                        return;
                    };
                    let Some(left) = it.amount.checked_sub(count).filter(|v| *v >= 0) else {
                        return;
                    };
                    it.amount = left;
                    if let Some(last) = deposited
                        .iter_mut()
                        .find(|r: &&mut (i32, i32)| r.0 == it.item_id)
                    {
                        last.1 = left
                    } else {
                        deposited.push((it.item_id, left))
                    }
                } else {
                    if let Some(it) = inv.iter_mut().find(|i| i.item_id == change.item_id) {
                        let Some(next) = it.amount.checked_add(count) else {
                            return;
                        };
                        it.amount = next;
                        change.amount = next;
                    } else {
                        inv.push(change);
                    }
                    withdrawn.push(change);
                }
            }
            if deposit {
                Balances::Deposited(deposited)
            } else {
                Balances::Withdrawn(withdrawn)
            }
        };
        self.apply_warehouse(
            ResultPacket {
                actor: r.actor,
                balances,
            },
            deposit,
            Some(r.pledge),
        );
    }
    fn apply_warehouse(&self, reply: ResultPacket, deposit: bool, pledge: Option<i32>) {
        let Some(socket) = self.world.socket_by_player_object_id(reply.actor) else {
            return;
        };
        {
            let mut state = self.warehouses.lock().expect("warehouses");
            if !state.windows.get(&socket).is_some_and(|w| {
                w.actor == reply.actor
                    && w.pending
                    && w.deposit == deposit
                    && w.pledge.map(|c| c.0) == pledge
            }) {
                return;
            }
            state.windows.remove(&socket);
        }
        let items = self.world.items_of(socket);
        let records = if let Balances::Withdrawn(records) = &reply.balances {
            records.as_slice()
        } else {
            &[]
        };
        let changes = match &reply.balances {
            Balances::Failed { code, .. } => {
                self.send_warehouse_packet(
                    socket,
                    aden_proto::generated::server_to_client::ware_house_done_packet(
                        &aden_proto::generated::server_to_client::WareHouseDonePacket {
                            unresolved_2: if deposit && *code == -4 { -1 } else { *code },
                        },
                    ),
                );
                if deposit && (*code == -4 || pledge.is_none() && *code == -1) {
                    self.send_warehouse_packet(
                        socket,
                        game::system_message(if *code == -4 { 0x82 } else { 0x119 }, 0),
                    );
                }
                return;
            }
            Balances::Deposited(rows) => rows
                .iter()
                .filter_map(|&(id, left)| {
                    let item = items.iter().find(|r| r.item_id == id)?;
                    Some(ItemResult {
                        object_id: id,
                        item_type: item.item_type,
                        amount: left,
                        scope: if left == 0 { 4 } else { 3 },
                        ..Default::default()
                    })
                })
                .collect::<Vec<_>>(),
            Balances::Withdrawn(records) => records
                .iter()
                .map(|r| ItemResult {
                    scope: if items.iter().any(|i| i.item_id == r.item_id) {
                        2
                    } else {
                        1
                    },
                    object_id: r.item_id,
                    item_type: r.item_type,
                    amount: r.amount,
                    attributes: [0, 0, r.enchant, 0, 0],
                    ..Default::default()
                })
                .collect(),
        };
        let Some((_, updated)) = self
            .world
            .apply_inventory_records(reply.actor, &changes, records)
        else {
            return;
        };
        let entries: Vec<_> = updated
            .iter()
            .map(|u| {
                let change = match u.scope {
                    1 => game::INVENTORY_UPDATE_ADD,
                    4 => game::INVENTORY_UPDATE_REMOVE,
                    _ => game::INVENTORY_UPDATE_MODIFY,
                };
                (
                    change,
                    crate::equipment::item_entry(
                        &u.record,
                        u.object_id,
                        self.creation.items.by_type.get(&u.record.item_type),
                        false,
                    ),
                )
            })
            .collect();
        self.send_warehouse_packet(
            socket,
            aden_proto::generated::server_to_client::ware_house_done_packet(
                &aden_proto::generated::server_to_client::WareHouseDonePacket { unresolved_2: 1 },
            ),
        );
        self.send_warehouse_packet(socket, game::inventory_update(&entries));
        self.send_user_info(socket);
    }
}

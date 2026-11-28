use crate::authlink::{Channel, game_time_minutes, npc_rand};
use aden_proto::npcdb::BossState;
use aden_script::nasc::{self, Event, Host, Value};
use aden_script::npcpos::MakerArea;
use std::cell::{Cell, RefCell};
use std::collections::HashMap;
use std::sync::{Arc, Mutex};
use std::time::Duration;

#[derive(Debug, Clone, Default)]
pub struct Makers {
    states: Arc<Mutex<HashMap<usize, MakerState>>>,
    private_keys: Arc<Mutex<HashMap<usize, i32>>>,
}

#[derive(Debug, Default)]
struct MakerState {
    memory: aden_script::nasc::InstanceMemory,
    population: i32,
    counts: Vec<i32>,
    slots: Vec<i32>,
    db_loaded: Vec<i32>,
}

#[derive(Debug)]
struct SpawnOrder {
    line: usize,
    next_slot: i32,
    count: i32,
    delay: i32,
    restore: Option<Restore>,
}

#[derive(Clone, Copy, Debug)]
struct Restore {
    position: [i32; 4],
    vitals: [i32; 3],
}

struct DefinitionOrder {
    index: usize,
    count: i32,
    delay: i32,
    restore: Option<Restore>,
}

fn respawn_timer_delay(deadline: i32) -> i32 {
    let remaining = (i64::from(deadline) - jiff::Timestamp::now().as_second()).max(0);
    ((remaining / 25 + 1) * 25).min(i64::from(i32::MAX)) as i32
}

impl MakerState {
    fn new(area: &MakerArea) -> Self {
        Self {
            counts: vec![0; area.definitions.len()],
            slots: vec![0; area.definitions.len()],
            db_loaded: vec![0; area.definitions.len()],
            ..Self::default()
        }
    }

    fn native_reserve(
        &mut self,
        area: &MakerArea,
        index: usize,
        count: i32,
        delay: i32,
    ) -> Option<SpawnOrder> {
        let population = self.population.checked_add(count)?;
        if count <= 0 || (area.maximum != 0 && population > area.maximum) {
            return None;
        }
        let next_slot = self.slots[index];
        self.slots[index] = next_slot.wrapping_add(count);
        self.counts[index] += count;
        self.population = population;
        Some(SpawnOrder {
            line: area.definitions[index].line,
            next_slot,
            count,
            delay,
            restore: None,
        })
    }

    fn native_initial_orders(&mut self, area: &MakerArea) -> Vec<SpawnOrder> {
        area.definitions
            .iter()
            .enumerate()
            .filter_map(|(index, definition)| {
                if definition.respawn < 0 {
                    return None;
                }
                let count = if area.maximum == 0 {
                    definition.total
                } else {
                    definition.total.min(area.maximum - self.population)
                };
                self.native_reserve(area, index, count, 0)
            })
            .collect()
    }

    fn native_deleted(&mut self, area: &MakerArea, index: usize) -> Vec<SpawnOrder> {
        if self.counts[index] == 0 {
            return Vec::new();
        }
        self.population -= 1;
        self.counts[index] -= 1;
        let delay = |def: &aden_script::npcpos::MakerDefinition| {
            native_respawn_delay(def.respawn, def.respawn_rand, || npc_rand(32768) as i32)
        };
        if area.respawn_on_extinction {
            if self.population > 0 {
                return Vec::new();
            }
            return area
                .definitions
                .iter()
                .enumerate()
                .filter_map(|(i, def)| self.native_reserve(area, i, def.total, delay(def)))
                .collect();
        }
        let wait = delay(&area.definitions[index]);
        if wait <= 0 {
            return Vec::new();
        }
        self.native_reserve(area, index, 1, wait)
            .into_iter()
            .collect()
    }
}

fn native_respawn_delay(base: i32, variation: i32, draw: impl FnOnce() -> i32) -> i32 {
    if base > 0 && variation >= base {
        15
    } else if variation > 0 {
        base.wrapping_sub(variation)
            .wrapping_add((i64::from(draw()) % (2 * i64::from(variation))) as i32)
    } else {
        base
    }
}

struct MakerHost<'a> {
    index: usize,
    snapshot: Option<&'a aden_game::world::Npc>,
    channel: &'a Channel,
    area: &'a MakerArea,
    population: Cell<i32>,
    counts: RefCell<&'a mut [i32]>,
    db_loaded: RefCell<&'a mut [i32]>,
    orders: RefCell<Vec<DefinitionOrder>>,
}

impl Host for MakerHost<'_> {
    fn current_maker(&self) -> Option<usize> {
        Some(self.index)
    }
    fn named_maker(&self, name: &str) -> Option<usize> {
        self.channel.creation.spawns.named_maker(name)
    }
    fn maker_name(&self, index: usize) -> Option<&str> {
        Some(&self.channel.creation.spawns.maker(index)?.name)
    }
    fn creature_field(&self, id: i32, offset: i64) -> Value {
        if let Some(npc) = self.snapshot.filter(|npc| npc.object_id == id) {
            if offset == 544 {
                Value::CreatureField(id, 0)
            } else {
                self.channel.npc_snapshot_field(npc, offset)
            }
        } else {
            self.channel.npc_creature_field(id, offset)
        }
    }
    fn parameter(&self, name: &str) -> Option<&Value> {
        self.area.values.get(name)
    }
    fn rand(&self, bound: i64) -> i64 {
        npc_rand(bound)
    }
    fn maker_field(&self, offset: i64) -> Option<Value> {
        Some(Value::Int(match offset {
            40 => return Some(Value::Text(self.area.name.clone())),
            140 => self.area.definitions.len() as i64,
            144 => i64::from(self.population.get()),
            _ => return None,
        }))
    }
    fn spawn_field(&self, index: usize, offset: i64) -> Option<Value> {
        let def = self.area.definitions.get(index)?;
        Some(match offset {
            140 => Value::Int(i64::from(def.total)),
            144 => Value::Int(i64::from(self.counts.borrow()[index])),
            148 => Value::Int(i64::from(def.respawn)),
            152 => Value::Int(i64::from(def.respawn_rand)),
            156 => Value::Text(def.db_name.clone()),
            208 => Value::Int(i64::from(!def.db_name.is_empty())),
            _ => return None,
        })
    }

    fn maker_call(&self, name: &str, receiver: &Value, args: &[Value]) -> Option<Value> {
        let number = |n: usize| args.get(n).map_or(0, |v| v.as_int() as i32);
        let count = number(0);
        let result = match name {
            "GetSpawnDefine" | "GetSpawnDefineByNick" => {
                let index = if name == "GetSpawnDefine" {
                    usize::try_from(count)
                        .ok()
                        .filter(|i| *i < self.area.definitions.len())
                } else {
                    let nick = args.first()?.as_text();
                    self.area
                        .definitions
                        .iter()
                        .position(|d| d.nickname == nick)
                };
                return Some(index.map_or(Value::Int(0), |i| Value::SpawnField(i, 0)));
            }
            "IncreaseTotal" => {
                let next = self.population.get().wrapping_add(count);
                let accept = self.area.maximum == 0 || next <= self.area.maximum;
                if accept {
                    self.population.set(next);
                }
                i32::from(accept)
            }
            "DecreaseTotal" => {
                let next = self.population.get().wrapping_sub(count);
                self.population.set(next);
                next
            }
            "LoadDBNpcInfo" | "SetDBLoaded" | "RegToRespawnTimer" | "SpawnEx" => {
                let Value::SpawnField(index, 0) = receiver else {
                    return Some(Value::Int(0));
                };
                let def = self.area.definitions.get(*index)?;
                match name {
                    "LoadDBNpcInfo" => {
                        if def.db_name.is_empty() {
                            return Some(Value::Int(0));
                        }
                        self.channel
                            .npc_database
                            .load(def.line, &def.db_name, Some(count));
                        1
                    }
                    "SetDBLoaded" => {
                        self.db_loaded.borrow_mut()[*index] = count;
                        0
                    }
                    "RegToRespawnTimer" => {
                        self.orders.borrow_mut().push(DefinitionOrder {
                            index: *index,
                            count: 1,
                            delay: respawn_timer_delay(count),
                            restore: None,
                        });
                        0
                    }
                    _ => {
                        if count > 0 {
                            self.orders.borrow_mut().push(DefinitionOrder {
                                index: *index,
                                count,
                                delay: number(1),
                                restore: Some(Restore {
                                    position: [number(2), number(3), number(4), number(5)],
                                    vitals: [number(6), number(7), number(8)],
                                }),
                            });
                        }
                        0
                    }
                }
            }
            "IncCount" | "DecCount" | "Spawn" => {
                let Value::SpawnField(index, 0) = receiver else {
                    return Some(Value::Int(0));
                };
                let mut counts = self.counts.borrow_mut();
                let item = counts.get_mut(*index)?;
                match name {
                    "IncCount" => {
                        *item = item.wrapping_add(count);
                        *item
                    }
                    "DecCount" => {
                        *item = item.wrapping_sub(count);
                        *item
                    }
                    _ => {
                        if count > 0 {
                            self.orders.borrow_mut().push(DefinitionOrder {
                                index: *index,
                                count,
                                delay: number(1),
                                restore: None,
                            });
                        }
                        0
                    }
                }
            }
            "GetL2Time" => {
                let minute = game_time_minutes();
                match count {
                    0 => minute / 60,
                    1 => minute % 60,
                    2 => i32::from(minute <= 360),
                    _ => 0,
                }
            }
            "GetDateTime" => {
                let time = if count <= 0 {
                    jiff::Timestamp::now()
                } else {
                    jiff::Timestamp::from_second(i64::from(count)).ok()?
                };
                let date = time.to_zoned(jiff::tz::TimeZone::system());
                match number(1) {
                    0 => i32::from(date.year()),
                    1 => i32::from(date.month()),
                    2 => i32::from(date.day()),
                    3 => i32::from(date.hour()),
                    4 => i32::from(date.minute()),
                    5 => i32::from(date.second()),
                    6 => i32::from(date.weekday().to_sunday_zero_offset()),
                    _ => 0,
                }
            }
            _ => return None,
        };
        Some(Value::Int(i64::from(result)))
    }
}

impl Channel {
    pub(crate) fn next_private_key(&self, line: usize) -> i32 {
        let Some(index) = self.creation.spawns.maker_for(line) else {
            return 0;
        };
        let mut keys = self.creation.makers.private_keys.lock().unwrap();
        let key = keys.entry(index).or_default();
        *key = key.wrapping_add(1).max(1);
        *key
    }

    pub(crate) fn adjust_private_population(&self, line: usize, delta: i32) -> bool {
        let Some(index) = self.creation.spawns.maker_for(line) else {
            return false;
        };
        let Some(area) = self.creation.spawns.maker(index) else {
            return false;
        };
        let mut states = self.creation.makers.states.lock().unwrap();
        let Some(state) = states.get_mut(&index) else {
            return false;
        };
        let Some(next) = state.population.checked_add(delta) else {
            return false;
        };
        if next < 0 || (delta > 0 && area.maximum != 0 && next > area.maximum) {
            return false;
        }
        state.population = next;
        true
    }

    pub(crate) async fn start_all_makers(self: &Arc<Self>) {
        for (index, area) in self.creation.spawns.makers().iter().enumerate() {
            self.start_maker_at(index, area);
            tokio::task::yield_now().await;
        }
    }

    pub(crate) fn owns_spawn(&self, line: usize) -> bool {
        self.creation
            .spawns
            .maker_for(line)
            .and_then(|i| self.creation.spawns.maker(i))
            .is_some_and(|area| {
                area.class.is_empty() || self.creation.ai_vm.classes.contains_key(&area.class)
            })
    }

    pub(crate) fn start_maker(self: &Arc<Self>, line: usize) -> bool {
        let Some(index) = self.creation.spawns.maker_for(line) else {
            return false;
        };
        let Some(area) = self.creation.spawns.maker(index) else {
            return false;
        };
        self.start_maker_at(index, area)
    }

    fn start_maker_at(self: &Arc<Self>, index: usize, area: &MakerArea) -> bool {
        if !area.class.is_empty() {
            if !self.creation.ai_vm.classes.contains_key(&area.class) {
                return false;
            }
            self.maker_event(index, "ON_START", Event::default());
            return true;
        }
        let orders = {
            let Ok(mut states) = self.creation.makers.states.lock() else {
                return true;
            };
            let std::collections::hash_map::Entry::Vacant(entry) = states.entry(index) else {
                return true;
            };
            let state = entry.insert(MakerState::new(area));
            if !area.event_name.is_empty() || !area.spawn_time.is_empty() {
                return true;
            }
            state.native_initial_orders(area)
        };
        for order in orders {
            let def = area
                .definitions
                .iter()
                .find(|d| d.line == order.line)
                .unwrap();
            if def.db_name.is_empty() {
                self.maker_spawn(order);
            } else {
                for _ in 0..order.count {
                    self.npc_database.load(def.line, &def.db_name, None);
                }
            }
        }
        true
    }

    pub(crate) fn apply_loaded_npc(
        self: &Arc<Self>,
        line: usize,
        argument: Option<i32>,
        data: BossState,
    ) {
        let spawns = &self.creation.spawns;
        let Some(index) = spawns.maker_for(line) else {
            return;
        };
        let Some(area) = spawns.maker(index) else {
            return;
        };
        let Some(slot) = area.definitions.iter().position(|d| d.line == line) else {
            return;
        };
        let def = &area.definitions[slot];
        if let Some(argument) = argument {
            let mut record = Event::default();
            record.spawn_definitions.insert("loaded_def".into(), slot);
            record.db_record.insert(92, argument);
            match data {
                BossState::Dead { death_time } => {
                    record.db_record.insert(80, death_time);
                }
                BossState::Alive {
                    value,
                    hp,
                    mp,
                    position,
                } => record.db_record.extend([
                    (84, 1),
                    (88, value),
                    (60, hp),
                    (64, mp),
                    (68, position[0]),
                    (72, position[1]),
                    (76, position[2]),
                ]),
            }
            self.maker_event(index, "ON_DB_NPC_INFO", record);
        } else {
            let next_slot = {
                let Ok(mut states) = self.creation.makers.states.lock() else {
                    return;
                };
                let Some(st) = states.get_mut(&index) else {
                    return;
                };
                let next = st.slots[slot];
                st.slots[slot] = next.wrapping_add(1);
                next
            };
            let (delay, restore) = match data {
                BossState::Dead { death_time } => {
                    let jitter = native_respawn_delay(def.respawn, def.respawn_rand, || {
                        npc_rand(32768) as i32
                    });
                    (respawn_timer_delay(death_time.wrapping_add(jitter)), None)
                }
                BossState::Alive {
                    value,
                    hp,
                    mp,
                    position,
                } => (
                    0,
                    Some(Restore {
                        position: [position[0], position[1], position[2], 0],
                        vitals: [hp, mp, value],
                    }),
                ),
            };
            self.dispatch_spawn_orders(vec![SpawnOrder {
                line,
                next_slot,
                count: 1,
                delay,
                restore,
            }]);
        }
    }

    pub(crate) fn maker_npc_event(self: &Arc<Self>, npc: &aden_game::world::Npc, name: &str) {
        if npc.private.is_some() {
            if name == "ON_NPC_DELETED" {
                self.adjust_private_population(npc.spawn_key.0, -1);
            }
            return;
        }
        let Some(index) = self.creation.spawns.maker_for(npc.spawn_key.0) else {
            return;
        };
        let Some(area) = self.creation.spawns.maker(index) else {
            return;
        };
        let Some(def) = area
            .definitions
            .iter()
            .position(|d| d.line == npc.spawn_key.0)
        else {
            return;
        };
        if area.class.is_empty() {
            if name == "ON_NPC_DELETED" {
                let orders = self
                    .creation
                    .makers
                    .states
                    .lock()
                    .ok()
                    .and_then(|mut states| {
                        states.get_mut(&index).map(|s| s.native_deleted(area, def))
                    })
                    .unwrap_or_default();
                self.dispatch_spawn_orders(orders);
            }
            return;
        }
        let mut record = Event::default();
        let (object, definition) = if name == "ON_NPC_CREATED" {
            ("created_npc", "created_def")
        } else {
            ("deleted_npc", "deleted_def")
        };
        record.creatures.insert(object.into(), npc.object_id);
        record.spawn_definitions.insert(definition.into(), def);
        self.run_maker_event(index, name, record, Some(npc));
    }

    pub(crate) fn queue_despawns(
        self: &Arc<Self>,
        me: Option<i32>,
        area: Option<&MakerArea>,
        requests: &[nasc::Despawn],
    ) {
        if requests.is_empty() {
            return;
        }
        let mut ids = Vec::new();
        for request in requests {
            match request {
                nasc::Despawn::Myself => ids.extend(me),
                nasc::Despawn::Creature(id) => ids.push(*id),
                nasc::Despawn::Definition(i) => {
                    if let Some(def) = area.and_then(|a| a.definitions.get(*i)) {
                        ids.extend(self.world.npcs_from_definition(def.line));
                    }
                }
            }
        }
        let channel = Arc::downgrade(self);
        tokio::spawn(async move {
            let Some(channel) = channel.upgrade() else {
                return;
            };
            for id in ids {
                if let Some(npc) = channel.world.forget_npc(id) {
                    for socket in channel.world.remove_npc_from_view(id) {
                        if let Some(mailbox) = channel.world.mailbox_of(socket) {
                            let _ = mailbox.send(aden_game::world::Outbound::Packet(
                                aden_proto::game::delete_object(id),
                            ));
                        }
                    }
                    channel.maker_npc_event(&npc, "ON_NPC_DELETED");
                }
            }
        });
    }

    pub(crate) fn queue_maker_events(self: &Arc<Self>, events: &[(usize, [i32; 3])]) {
        if events.is_empty() {
            return;
        }
        let channel = Arc::downgrade(self);
        let events = events.to_vec();
        tokio::spawn(async move {
            if let Some(channel) = channel.upgrade() {
                for (index, [a, b, c]) in events {
                    channel.maker_event(index, "ON_START", Event::default());
                    channel.maker_event(
                        index,
                        "ON_SCRIPT_EVENT",
                        Event::default()
                            .with("script_event_arg1", i64::from(a))
                            .with("script_event_arg2", i64::from(b))
                            .with("script_event_arg3", i64::from(c)),
                    );
                }
            }
        });
    }

    fn maker_event(self: &Arc<Self>, index: usize, event: &str, record: Event) {
        self.run_maker_event(index, event, record, None);
    }

    fn run_maker_event(
        self: &Arc<Self>,
        index: usize,
        event: &str,
        record: Event,
        snapshot: Option<&aden_game::world::Npc>,
    ) {
        let Some(area) = self.creation.spawns.maker(index) else {
            return;
        };
        let (orders, timers, events, despawns) = {
            let Ok(mut makers) = self.creation.makers.states.lock() else {
                return;
            };
            if event == "ON_START" && makers.contains_key(&index) {
                return;
            }
            let state = makers.entry(index).or_insert_with(|| MakerState::new(area));
            let host = MakerHost {
                index,
                snapshot,
                channel: self,
                area,
                population: Cell::new(state.population),
                counts: RefCell::new(&mut state.counts),
                orders: RefCell::default(),
                db_loaded: RefCell::new(&mut state.db_loaded),
            };
            let outcome = nasc::run_with_memory(
                &self.creation.ai_vm,
                &area.class,
                event,
                &record,
                &host,
                &mut state.memory,
            )
            .unwrap_or_default();
            state.population = host.population.get();
            let mut orders = Vec::new();
            for DefinitionOrder {
                index: i,
                count,
                delay,
                restore,
            } in host.orders.into_inner()
            {
                let next_slot = state.slots[i];
                state.slots[i] = next_slot.wrapping_add(count);
                orders.push(SpawnOrder {
                    line: area.definitions[i].line,
                    next_slot,
                    count,
                    delay,
                    restore,
                });
            }
            if !outcome.unimplemented.is_empty() {
                log::debug!(
                    "maker {}.{} uses {:?}",
                    area.class,
                    event,
                    outcome.unimplemented
                );
            }
            (
                orders,
                outcome.timers,
                outcome.maker_events,
                outcome.despawns,
            )
        };
        self.queue_maker_events(&events);
        self.queue_despawns(None, Some(area), &despawns);
        self.dispatch_spawn_orders(orders);
        for (id, milliseconds) in timers {
            let channel = Arc::downgrade(self);
            tokio::spawn(async move {
                tokio::time::sleep(Duration::from_millis(milliseconds as u64)).await;
                if let Some(channel) = channel.upgrade() {
                    channel.maker_event(
                        index,
                        "ON_TIMER",
                        Event::default().with("timer_id", i64::from(id)),
                    );
                }
            });
        }
    }

    fn dispatch_spawn_orders(self: &Arc<Self>, orders: Vec<SpawnOrder>) {
        for order in orders {
            if order.delay <= 0 {
                self.maker_spawn(order);
            } else {
                let channel = Arc::downgrade(self);
                tokio::spawn(async move {
                    tokio::time::sleep(Duration::from_secs(order.delay as u64)).await;
                    if let Some(channel) = channel.upgrade() {
                        channel.maker_spawn(order);
                    }
                });
            }
        }
    }

    fn maker_created_reply(&self, line: usize, restored: bool) -> i32 {
        let spawns = &self.creation.spawns;
        let Some(index) = spawns.maker_for(line) else {
            return 0;
        };
        let Some(area) = spawns.maker(index) else {
            return 0;
        };
        if area.class.is_empty() {
            return i32::from(restored);
        }
        let Some(slot) = area.definitions.iter().position(|d| d.line == line) else {
            return 0;
        };
        let Ok(states) = self.creation.makers.states.lock() else {
            return 0;
        };
        states.get(&index).map_or(0, |s| s.db_loaded[slot])
    }

    fn maker_spawn(self: &Arc<Self>, order: SpawnOrder) {
        let spawns = &self.creation.spawns;
        for n in 0..order.count {
            let position = if let Ok(i) = spawns
                .spawns
                .binary_search_by_key(&order.line, |s| s.definition)
            {
                let s = &spawns.spawns[i];
                Some((
                    &s.npc_name,
                    order
                        .restore
                        .map_or([s.x, s.y, s.z, s.heading], |r| r.position),
                    s.respawn,
                ))
            } else if let Ok(i) = spawns
                .roaming
                .binary_search_by_key(&order.line, |s| s.definition)
            {
                let s = &spawns.roaming[i];
                order
                    .restore
                    .map(|r| r.position)
                    .or_else(|| {
                        self.pick_spawn_point(order.line)
                            .map(|[x, y, z]| [x, y, z, 0])
                    })
                    .map(|at| (&s.npc_name, at, s.respawn))
            } else {
                None
            };
            if let Some((name, at, respawn)) = position
                && let Some(npc) = self.create_npc_with_state(
                    (order.line, order.next_slot.wrapping_add(n)),
                    name,
                    at,
                    respawn,
                    crate::privates::SpawnState {
                        vitals: order.restore.map(|r| r.vitals),
                        reply: self.maker_created_reply(order.line, order.restore.is_some()),
                        ..Default::default()
                    },
                )
            {
                self.npc_created(&npc);
                self.maker_npc_event(&npc, "ON_NPC_CREATED");
            }
        }
    }
}

#[cfg(test)]
mod tests {
    use super::native_respawn_delay;

    #[test]
    fn native_respawn_uses_crt_modulo_and_returns_fifteen_for_invalid_variation() {
        assert_eq!(native_respawn_delay(35, 15, || 0), 20);
        assert_eq!(native_respawn_delay(35, 15, || 29), 49);
        assert_eq!(native_respawn_delay(35, 15, || 30), 20);
        assert_eq!(native_respawn_delay(35, 0, || unreachable!()), 35);
        assert_eq!(native_respawn_delay(35, 35, || unreachable!()), 15);
    }
}

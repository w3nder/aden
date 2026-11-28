use crate::{authlink::Channel, link::Link};
use aden_proto::npcdb::{self, BossState, Load, Request};
use std::collections::BTreeMap;
use std::sync::{Arc, Mutex};

#[derive(Default)]
pub(crate) struct Database {
    pub link: Option<Arc<Link>>,
    state: Mutex<Pending>,
}

#[derive(Default)]
struct Pending {
    serial: u64,
    loads: BTreeMap<u64, (usize, Load)>,
    saves: BTreeMap<(String, bool), Request>,
}

impl Database {
    pub(crate) fn with_link(link: Option<Arc<Link>>) -> Self {
        Self {
            link,
            ..Self::default()
        }
    }

    pub(crate) fn load(&self, line: usize, name: &str, argument: Option<i32>) {
        let mut pending = self.state.lock().unwrap();
        pending.serial = pending.serial.wrapping_add(1);
        let request = Load {
            name: name.into(),
            token: pending.serial,
            argument,
        };
        pending.loads.insert(request.token, (line, request.clone()));
        if let Some(link) = &self.link {
            link.send(Request::Load(request).packet());
        }
    }

    fn save(&self, name: &str, value: bool, request: Request) {
        let mut pending = self.state.lock().unwrap();
        if !self.link.as_ref().is_some_and(|l| l.send(request.packet())) {
            pending.saves.insert((name.to_owned(), value), request);
        }
    }

    pub(crate) fn replay(&self, link: &Link) {
        let mut pending = self.state.lock().unwrap();
        pending.saves.retain(|_, req| !link.send(req.packet()));
        for (_, req) in pending.loads.values() {
            link.send(Request::Load(req.clone()).packet());
        }
    }
}

impl Channel {
    pub(crate) fn npc_database_reply(self: &Arc<Self>, payload: &[u8]) {
        let Ok((reply, state)) = npcdb::read_loaded(payload) else {
            return;
        };
        let line = {
            let mut pending = self.npc_database.state.lock().unwrap();
            if !pending
                .loads
                .get(&reply.token)
                .is_some_and(|(_, req)| *req == reply)
            {
                return;
            }
            pending.loads.remove(&reply.token).unwrap().0
        };
        self.apply_loaded_npc(line, reply.argument, state);
    }

    fn npc_db_name(&self, line: usize) -> Option<&str> {
        let spawns = &self.creation.spawns;
        let area = spawns.maker(spawns.maker_for(line)?)?;
        let name = &area.definitions.iter().find(|d| d.line == line)?.db_name;
        (!name.is_empty()).then_some(name)
    }

    pub(crate) fn save_boss(&self, npc: &aden_game::world::Npc) {
        if npc.private.is_some() {
            return;
        }
        let Some(name) = self.npc_db_name(npc.spawn_key.0) else {
            return;
        };
        let state = if npc.alive() {
            BossState::Alive {
                value: npc.db_value,
                hp: npc.hp as i32,
                mp: npc.mp as i32,
                position: [npc.x, npc.y, npc.z],
            }
        } else {
            BossState::Dead {
                death_time: jiff::Timestamp::now().as_second() as i32,
            }
        };
        self.npc_database
            .save(name, false, Request::Save(name.into(), state));
    }

    pub(crate) fn set_boss_value(&self, object_id: i32, value: i32) {
        let Some(npc) = self.world.npc(object_id) else {
            return;
        };
        if npc.private.is_some() {
            return;
        }
        let Some(name) = self.npc_db_name(npc.spawn_key.0) else {
            return;
        };
        if self.world.set_npc_db_value(object_id, value) {
            self.npc_database
                .save(name, true, Request::SaveValue(name.into(), value));
        }
    }
}

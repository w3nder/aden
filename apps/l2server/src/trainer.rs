use crate::authlink::Channel;
use aden_game::world::Outbound;
use aden_proto::cached::{self, LoadedCharacter};
use aden_proto::game;
use aden_proto::generated::server_to_client::{
    AcquireSkillInfoPacket, AcquireSkillListPacket, acquire_skill_info_packet,
    acquire_skill_list_packet,
};
use aden_proto::item_transaction::ItemTransaction;
use aden_script::itemdata::Item;
use aden_script::skillacquire::Acquire;
use std::collections::HashMap;
use std::sync::Arc;
use tokio::sync::oneshot;

#[derive(Default)]
pub(crate) struct Trainers {
    windows: HashMap<i32, Window>,
    next_job: i32,
    payments: HashMap<i32, (i32, oneshot::Sender<bool>)>,
}

#[derive(Clone, Copy)]
struct Window {
    actor: i32,
    npc: i32,
    selected: Option<(i32, i32)>,
    kind: i32,
}

impl Channel {
    pub(crate) fn forget_trainer(&self, socket: i32) {
        self.trainers
            .lock()
            .expect("trainers")
            .windows
            .remove(&socket);
    }

    pub(crate) fn near_target(&self, socket: i32, npc: i32) -> bool {
        let Some(position) = self.position_of(socket) else {
            return false;
        };
        let Some(living) = self.world.npc(npc) else {
            return false;
        };
        let dx = f64::from(living.x) - f64::from(position[0]);
        let dy = f64::from(living.y) - f64::from(position[1]);
        living.alive() && self.world.target_of(socket) == npc && dx * dx + dy * dy <= 62500.0
    }

    fn trainer_character(&self, socket: i32) -> Option<LoadedCharacter> {
        let mut c = cached::read_loaded_character(&self.world.selected_block(socket)?).ok()?;
        c.level = self.world.level_of(socket).unwrap_or(c.level);
        Some(c)
    }

    fn trainer_packet(&self, socket: i32, packet: Vec<u8>) {
        if let Some(mail) = self.world.mailbox_of(socket) {
            let _ = mail.send(Outbound::Packet(packet));
        }
    }

    fn available_skill(
        &self,
        socket: i32,
        c: &LoadedCharacter,
        kind: i32,
        id: i32,
        rank: i32,
    ) -> Option<&Acquire> {
        self.creation
            .acquire
            .available(c.class_id, kind, c.level, &self.effective_skills(socket))
            .0
            .into_iter()
            .map(|(entry, _)| entry)
            .find(|entry| entry.skill_id == id && entry.skill_level == rank)
    }

    pub(crate) fn open_trainer(&self, socket: i32, npc: i32, kind: i32) {
        if !self.near_target(socket, npc) {
            return;
        }
        let Some(actor) = self.world.player_object_id(socket) else {
            return;
        };
        let Some(c) = self.trainer_character(socket) else {
            return;
        };
        let (offers, future) = self.creation.acquire.available(
            c.class_id,
            kind,
            c.level,
            &self.effective_skills(socket),
        );
        self.trainers.lock().expect("trainers").windows.insert(
            socket,
            Window {
                actor,
                npc,
                selected: None,
                kind,
            },
        );
        if offers.is_empty() {
            self.trainer_packet(socket, vec![0x8e]);
            self.trainer_packet(
                socket,
                match future {
                    Some(level) => {
                        game::system_message_with(0x25f, &[game::SysParam::Number(level)])
                    }
                    None => game::system_message(0x2ee, 0),
                },
            );
            return;
        }
        let mut rows = Vec::new();
        for (skill, max) in &offers {
            for value in [
                skill.skill_id,
                skill.skill_level,
                *max,
                skill.lv_up_sp as i32,
                i32::from(!skill.item_needed.is_empty()),
            ] {
                rows.extend_from_slice(&value.to_le_bytes());
            }
        }
        self.trainer_packet(
            socket,
            acquire_skill_list_packet(&AcquireSkillListPacket {
                unresolved_2: kind,
                literal_0: offers.len() as i32,
                computed: rows,
            }),
        );
    }

    fn trainer_window(&self, socket: i32) -> Option<Window> {
        let window = *self.trainers.lock().ok()?.windows.get(&socket)?;
        (self.world.player_object_id(socket) == Some(window.actor)
            && self.near_target(socket, window.npc))
        .then_some(window)
    }

    pub(crate) fn select_trainer_skill(
        self: &Arc<Self>,
        socket: i32,
        id: i32,
        rank: i32,
        kind: i32,
    ) {
        let Some(Window {
            npc, kind: offered, ..
        }) = self.trainer_window(socket)
        else {
            return;
        };
        let Some(c) = self.trainer_character(socket) else {
            return;
        };
        if kind == offered && self.available_skill(socket, &c, kind, id, rank).is_some() {
            self.run_ai(
                socket,
                npc,
                "ONE_SKILL_SELECTED",
                aden_script::nasc::Event::default()
                    .with("skill_name_id", (i64::from(id) << 8) | i64::from(rank))
                    .with("need_quest", 0),
            );
        }
    }

    fn required_items(&self, skill: &Acquire) -> Option<Vec<(Item, i32)>> {
        skill
            .item_needed
            .iter()
            .map(|(name, count)| Some((*self.creation.items.by_name.get(name)?, *count)))
            .collect()
    }

    pub(crate) fn show_trainer_skill(&self, socket: i32, npc: i32, code: i32, kind: i32) {
        let id = code >> 8;
        let rank = code & 255;
        let Some(Window {
            npc: current,
            kind: offered,
            ..
        }) = self.trainer_window(socket)
        else {
            return;
        };
        if current != npc || kind != offered {
            return;
        }
        let Some(c) = self.trainer_character(socket) else {
            return;
        };
        let Some(skill) = self.available_skill(socket, &c, kind, id, rank) else {
            return;
        };
        let Some(required) = self.required_items(skill) else {
            return;
        };
        let mut rows = Vec::new();
        for (item, count) in &required {
            for value in [item.kind, item.item_type, *count, item.slot_bits as i32] {
                rows.extend_from_slice(&value.to_le_bytes());
            }
        }
        if let Some(window) = self
            .trainers
            .lock()
            .expect("trainers")
            .windows
            .get_mut(&socket)
        {
            window.selected = Some((id, rank));
        }
        self.trainer_packet(
            socket,
            acquire_skill_info_packet(&AcquireSkillInfoPacket {
                unresolved_2: id,
                cl: rank,
                at_58: skill.lv_up_sp as i32,
                frame_64: kind,
                literal_2: required.len() as i32,
                computed: rows,
            }),
        );
    }

    pub(crate) fn trainer_item_result(&self, actor: i32, job: i32, ok: bool) {
        let mut state = self.trainers.lock().expect("trainers");
        if state
            .payments
            .get(&actor)
            .is_some_and(|(expected, _)| *expected == job)
            && let Some((_, receipt)) = state.payments.remove(&actor)
        {
            let _ = receipt.send(ok);
        }
    }

    async fn pay_trainer_items(
        &self,
        socket: i32,
        actor: i32,
        char_id: i32,
        required: &[(Item, i32)],
    ) -> bool {
        if required.is_empty() {
            return true;
        }
        let inventory = self.world.items_of(socket);
        let mut ops = Vec::new();
        for (item, count) in required {
            let held = inventory
                .iter()
                .filter(|r| r.item_type == item.item_type)
                .map(|r| i64::from(r.amount))
                .sum::<i64>();
            if *count <= 0 || held < i64::from(*count) {
                return false;
            }
            let Some(changes) = crate::quest_items::operations(*item, -count, &inventory) else {
                return false;
            };
            ops.extend(changes);
        }
        let (send, receive) = oneshot::channel();
        let job = {
            let mut state = self.trainers.lock().expect("trainers");
            if state.payments.contains_key(&actor) {
                return false;
            }
            state.next_job = state.next_job.checked_add(1).unwrap_or(1);
            let job = state.next_job;
            state.payments.insert(actor, (job, send));
            job
        };
        let mut disconnected = self.cached.watch_disconnects();
        let payment = ItemTransaction {
            actor,
            char_id,
            job,
            operations: ops,
        };
        let paid = self.cached.send(payment.packet())
            && tokio::select! {
                biased;
                result = receive => result.unwrap_or(false),
                _ = disconnected.changed() => false,
            };
        self.trainers
            .lock()
            .expect("trainers")
            .payments
            .remove(&actor);
        paid
    }

    pub(crate) async fn learn_trainer_skill(&self, socket: i32, id: i32, rank: i32, kind: i32) {
        if self.in_trade(socket) {
            return;
        }
        let Some(Window {
            actor,
            npc,
            selected,
            kind: offered,
        }) = self.trainer_window(socket)
        else {
            return;
        };
        if kind != offered || selected != Some((id, rank)) {
            return;
        }
        let Some(c) = self.trainer_character(socket) else {
            return;
        };
        let Some(skill) = self.available_skill(socket, &c, kind, id, rank) else {
            return;
        };
        let cost = skill.lv_up_sp;
        let Some(required) = self.required_items(skill) else {
            return;
        };
        if i64::from(c.sp) + self.world.skill_points_of(socket) < cost {
            self.trainer_packet(socket, game::system_message(0x116, 0));
        } else if !self
            .pay_trainer_items(socket, actor, c.char_id, &required)
            .await
        {
            self.trainer_packet(socket, game::system_message(0x114, 0));
        } else if self
            .world
            .learn_skill(socket, actor, (id, rank), cost, |char_id| {
                self.cached
                    .send(cached::request_acquire_skill(char_id, id, rank, false))
            })
        {
            self.save_character(socket, "skill acquisition");
            self.refresh_vital_limits(socket);
            self.send_user_info(socket);
            self.trainer_packet(
                socket,
                game::system_message_with(0x115, &[game::SysParam::Skill(id, rank)]),
            );
            self.send_skill_list(socket);
        }
        self.open_trainer(socket, npc, kind);
    }
}

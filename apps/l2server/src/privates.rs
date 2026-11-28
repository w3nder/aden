use crate::authlink::{Channel, npc_rand};
use aden_game::world::{Npc, PrivateNpc};
use aden_script::nasc::{PrivateSpawn, PrivateTemplate, Value};
use std::collections::HashMap;
use std::sync::Arc;
use std::time::Duration;

#[derive(Default)]
pub(crate) struct SpawnState {
    pub vitals: Option<[i32; 3]>,
    pub reply: i32,
    pub weight: i32,
    pub private: Option<Arc<PrivateNpc>>,
}

impl Channel {
    pub(crate) fn npc_ai<'a>(
        &'a self,
        npc: &'a Npc,
    ) -> Option<(&'a str, &'a HashMap<String, Value>)> {
        let template = self.creation.npcs.get(&npc.name)?;
        if let Some(member) = &npc.private {
            return Some((&member.ai, &template.ai_values));
        }
        Some(self.creation.spawns.ai_for(npc.spawn_key.0, template))
    }

    pub(crate) fn private_event(
        self: &Arc<Self>,
        socket: i32,
        victim: &Npc,
        event: &str,
        mut record: aden_script::nasc::Event,
    ) {
        if victim.private.is_none() && self.world.private_children(victim.object_id).is_empty() {
            return;
        }
        let mut root = victim.object_id;
        while let Some(npc) = self.world.npc(root) {
            let Some(member) = npc.private else { break };
            root = member.leader;
        }
        record.creatures.insert("private".into(), victim.object_id);
        let mut pending = vec![root];
        while let Some(id) = pending.pop() {
            let children = self.world.private_children(id);
            pending.extend(children.into_iter().rev());
            if self.world.npc(id).is_some_and(|n| n.alive()) {
                self.run_ai(socket, id, event, record.clone());
            }
        }
    }

    fn private_point(&self, leader: &Npc) -> [i32; 4] {
        let home = [leader.x, leader.y, leader.z];
        let axis = || {
            let n = (npc_rand(32768) % 300) as i32 - 150;
            if n < 0 { n - 50 } else { n + 50 }
        };
        for _ in 0..10 {
            let Some(x) = leader.x.checked_add(axis()) else {
                continue;
            };
            let Some(y) = leader.y.checked_add(axis()) else {
                continue;
            };
            let at = [x, y, leader.z];
            if !self
                .creation
                .spawns
                .in_my_territory(leader.spawn_key.0, Some(at))
            {
                continue;
            }
            if let Some(geo) = &self.creation.geo {
                let from = home.map(f64::from);
                let to = at.map(f64::from);
                let distance = (to[0] - from[0]).hypot(to[1] - from[1]);
                if geo.move_straight(from, to, distance).blocked {
                    continue;
                }
            }
            return [x, y, leader.z, 0];
        }
        [leader.x, leader.y, leader.z, 0]
    }

    pub(crate) fn queue_privates(self: &Arc<Self>, leader_id: i32, requests: &[PrivateSpawn]) {
        for request in requests.iter().cloned() {
            let channel = Arc::downgrade(self);
            tokio::spawn(async move {
                if request.delay > 0 {
                    tokio::time::sleep(Duration::from_secs(request.delay as u64)).await;
                }
                let Some(channel) = channel.upgrade() else {
                    return;
                };
                let Some(leader) = channel.world.npc(leader_id).filter(Npc::alive) else {
                    return;
                };
                let Some(template) = (match &request.template {
                    PrivateTemplate::Name(s) => channel.creation.npcs.get(s),
                    PrivateTemplate::Class(id) => channel
                        .creation
                        .npcs
                        .by_class_id(id.wrapping_sub(aden_proto::game::NPC_TYPE_OFFSET)),
                }) else {
                    return;
                };
                let line = leader.spawn_key.0;
                if !channel.adjust_private_population(line, 1) {
                    return;
                }
                let key = if request.key > 0 {
                    request.key
                } else {
                    channel.next_private_key(line)
                };
                let at = request.at.unwrap_or_else(|| channel.private_point(&leader));
                let state = SpawnState {
                    weight: request.weight,
                    private: Some(Arc::new(PrivateNpc {
                        leader: leader_id,
                        ai: request.ai,
                        parameters: request.parameters,
                        key: request.key,
                    })),
                    ..Default::default()
                };
                if let Some(member) = channel.create_npc_with_state(
                    (line, -key),
                    &template.name,
                    at,
                    request.respawn,
                    state,
                ) {
                    channel.npc_created(&member);
                } else {
                    channel.adjust_private_population(line, -1);
                }
            });
        }
    }
}

impl Channel {
    pub(crate) async fn npc_cast_heal(
        self: &Arc<Self>,
        npc: &Npc,
        action: aden_game::world::NpcAction,
        target: i32,
        packed: i32,
        moving: bool,
    ) {
        use aden_game::magic::{CastCost, CastTiming, heal};
        use aden_proto::game;
        let release = || self.world.forget_npc_action(npc.object_id, action);
        let Some(spell) = self.creation.skills.at(packed >> 8, packed & 255) else {
            release();
            return;
        };
        let Some(caster) = self.creation.npcs.get(&npc.name) else {
            release();
            return;
        };
        let Some(patient) = self.world.npc(target).filter(Npc::alive) else {
            release();
            return;
        };
        let from = [npc.x, npc.y, npc.z];
        let to = [patient.x, patient.y, patient.z];
        let distance = |a: [i32; 3], b: [i32; 3]| {
            a.into_iter()
                .zip(b)
                .map(|(x, y)| (f64::from(x) - f64::from(y)).powi(2))
                .sum::<f64>()
                .sqrt()
        };
        if distance(from, to) > f64::from(spell.cast_range) {
            let speed = self.creation.npc_speed(caster, true);
            if moving && speed > 0.0 {
                self.set_npc_move_type(npc, action, true);
                self.broadcast_at(from, game::move_to_location(npc.object_id, to, from));
                if !self
                    .step_npc_action(npc, action, to.map(f64::from), speed, caster)
                    .await
                {
                    release();
                }
            } else {
                release();
            }
            return;
        }
        let stats = self.creation.npc_combat(caster);
        let timing = CastTiming::of(spell, &stats);
        let cost = CastCost::of(spell, &stats);
        if !self
            .world
            .pay_npc_cast_cost(npc.object_id, 0, cost.initial_mp)
        {
            release();
            return;
        }
        self.broadcast_at(
            from,
            game::magic_skill_use(&game::MagicSkillUse {
                caster: npc.object_id,
                target,
                skill_id: spell.skill_id,
                skill_level: spell.level,
                hit_time: timing.advertised_ms,
                reuse_delay: Self::skill_reuse_ms(spell, &stats),
                x: npc.x,
                y: npc.y,
                z: npc.z,
            }),
        );
        tokio::time::sleep(Duration::from_millis(timing.windup_ms)).await;
        if !self.world.npc(npc.object_id).is_some_and(|n| n.alive())
            || !self.world.npc(target).is_some_and(|n| n.alive())
        {
            release();
            return;
        }
        self.broadcast_at(
            from,
            game::magic_skill_launched(npc.object_id, spell.skill_id, spell.level, target),
        );
        tokio::time::sleep(Duration::from_millis(timing.hit_delay_ms)).await;
        if let Some(patient) = self.world.npc(target).filter(Npc::alive)
            && distance(from, [patient.x, patient.y, patient.z]) <= f64::from(spell.effective_range)
            && self
                .world
                .pay_npc_cast_cost(npc.object_id, cost.hp, cost.impact_mp)
        {
            let gain = spell
                .effects
                .iter()
                .filter_map(|e| e.number(0))
                .map(|power| heal(stats.m_attack, 0., power, 1., 1.))
                .sum();
            if let Some(updated) = self.world.heal_npc(target, gain) {
                self.broadcast_at(
                    [updated.x, updated.y, updated.z],
                    game::status_update(
                        target,
                        &[
                            (game::STATUS_CUR_HP, updated.hp as i32),
                            (game::STATUS_MAX_HP, updated.max_hp as i32),
                        ],
                    ),
                );
                self.save_boss(&updated);
            }
        }
        tokio::time::sleep(Duration::from_millis(timing.recovery_ms)).await;
        release();
    }
}

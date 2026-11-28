use crate::authlink::Channel;
use aden_game::party::Party;
use aden_proto::game::{self, SysParam};
use aden_proto::gs::{Field, Fields, assemble};
use aden_proto::wire::Writer;
use std::collections::BTreeMap;
use std::sync::{Arc, MutexGuard};
use std::time::Duration;

#[derive(Default)]
pub(crate) struct CommandChannels {
    parties: BTreeMap<i32, Vec<i32>>,
}

impl CommandChannels {
    fn owner(&self, party: i32) -> Option<i32> {
        self.parties
            .iter()
            .find(|(_, ids)| ids.contains(&party))
            .map(|(&owner, _)| owner)
    }
}

fn window(open: bool) -> Vec<u8> {
    assemble(&[Field::C(0xfe), Field::H(if open { 0x25 } else { 0x26 })])
}

impl Channel {
    fn command_registry(&self) -> MutexGuard<'_, CommandChannels> {
        self.command_channels
            .lock()
            .unwrap_or_else(std::sync::PoisonError::into_inner)
    }

    fn command_notice(&self, actor: i32, code: i32, target: Option<&str>) {
        self.party_send(
            actor,
            match target {
                Some(name) => game::system_message_with(code, &[SysParam::Text(name)]),
                None => game::system_message_with(code, &[]),
            },
        );
    }

    fn command_name(&self, actor: i32) -> String {
        self.world
            .parties()
            .name(actor)
            .unwrap_or_default()
            .to_owned()
    }

    fn command_group(&self, group: &Party, packet: &[u8]) {
        for &actor in &group.members {
            self.party_send(actor, packet.to_vec());
        }
    }

    fn command_groups(&self, id: i32) -> Vec<Party> {
        let ids = self
            .command_registry()
            .parties
            .get(&id)
            .cloned()
            .unwrap_or_default();
        let parties = self.world.parties();
        ids.into_iter().filter_map(|id| parties.by_id(id)).collect()
    }

    pub(crate) fn command_request(self: &Arc<Self>, socket: i32, packet: &[u8]) {
        let Some(actor) = self.world.player_object_id(socket) else {
            return;
        };
        let mut f = Fields::after_opcode(packet);
        match packet.first() {
            Some(0xd0) => match f.h() {
                Ok(13) => {
                    if let Ok(name) = f.wide() {
                        self.invite_command(socket, actor, crate::chat::truncate_utf16(&name, 24));
                    }
                }
                Ok(14) => {
                    if let Ok(response) = f.d() {
                        self.answer_command(actor, response == 1);
                    }
                }
                Ok(15) => {
                    if let Ok(name) = f.wide() {
                        self.oust_command(actor, &name);
                    }
                }
                _ => {}
            },
            Some(0xaa) => match f.d() {
                Ok(93) => {
                    let group = self.world.parties().of(actor);
                    if let Some(group) = group.filter(|g| g.leader == actor) {
                        self.close_command(&group);
                    }
                }
                Ok(96) => {
                    let group = self.world.parties().of(actor);
                    if let Some(group) = group.filter(|g| g.leader == actor) {
                        self.remove_command_party(&group, None);
                    } else {
                        self.command_notice(actor, 0x693, None);
                    }
                }
                Ok(97) => self.identify_command(actor),
                _ => {}
            },
            _ => {}
        }
    }

    fn can_open_command(&self, socket: i32, actor: i32) -> bool {
        self.world
            .parties()
            .of(actor)
            .is_some_and(|g| g.leader == actor)
            && self.is_clan_ruler(socket)
            && self.clan_level(socket).is_some_and(|level| level >= 5)
    }

    fn invite_command(self: &Arc<Self>, socket: i32, actor: i32, name: &str) {
        let target = self.world.parties().actor_named(name);
        let Some(target) = target else {
            self.command_notice(actor, 152, None);
            return;
        };
        if let Some(code) = self.invitation_block(actor, target) {
            self.command_notice(actor, code, Some(&self.command_name(target)));
            return;
        }
        let (inviter, invited) = {
            let parties = self.world.parties();
            (parties.of(actor), parties.of(target))
        };
        let (Some(inviter), Some(invited)) = (inviter, invited) else {
            self.command_notice(actor, 152, None);
            return;
        };
        let registry = self.command_registry();
        let full = registry.parties.len() >= 100;
        let occupied = registry.owner(invited.id).is_some() || inviter.id == invited.id;
        drop(registry);
        if full {
            self.command_notice(actor, 0x638, None);
            return;
        }
        if !self.can_open_command(socket, actor) {
            self.command_notice(actor, 0x639, None);
            return;
        }
        let leader = invited.leader;
        let leader_name = self.command_name(leader);
        if occupied {
            self.command_notice(actor, 0x63a, Some(&leader_name));
            return;
        }
        let mut parties = self.world.parties();
        if parties.busy(actor) {
            drop(parties);
            self.command_notice(actor, 164, None);
            return;
        }
        let pending = parties.invite_command(actor, leader);
        drop(parties);
        let Some(pending) = pending else {
            self.command_notice(actor, 153, Some(&leader_name));
            return;
        };
        self.party_send(
            leader,
            assemble(&[
                Field::C(0xfe),
                Field::H(0x27),
                Field::Wide(&self.command_name(actor)),
            ]),
        );
        let weak = Arc::downgrade(self);
        tokio::spawn(async move {
            tokio::time::sleep(Duration::from_secs(60)).await;
            if let Some(channel) = weak.upgrade() {
                channel.world.parties().cancel(pending);
            }
        });
    }

    fn answer_command(&self, actor: i32, accepted: bool) {
        let invitation = self.world.parties().answer_command(actor);
        let Some(invite) = invitation else {
            self.command_notice(actor, 0x637, None);
            return;
        };
        if !accepted {
            self.command_notice(invite.from, 0x690, Some(&self.command_name(actor)));
            return;
        }
        let Some(socket) = self.world.socket_by_player_object_id(invite.from) else {
            return;
        };
        let allowed =
            self.is_clan_ruler(socket) && self.clan_level(socket).is_some_and(|level| level >= 5);
        let parties = self.world.parties();
        let (master, guest) = (parties.of(invite.from), parties.of(actor));
        let (Some(master), Some(guest)) = (master, guest) else {
            return;
        };
        if master.leader != invite.from || guest.leader != actor || master.id == guest.id {
            return;
        }
        let mut registry = self.command_registry();
        if registry.owner(guest.id).is_some()
            || registry
                .owner(master.id)
                .is_some_and(|owner| owner != master.id)
        {
            return;
        }
        let created = !registry.parties.contains_key(&master.id);
        if created && (!allowed || registry.parties.len() >= 100) {
            drop(registry);
            drop(parties);
            self.command_notice(invite.from, 0x627, None);
            return;
        }
        let groups = registry
            .parties
            .entry(master.id)
            .or_insert_with(|| vec![master.id]);
        if groups.len() > 50 {
            return;
        }
        groups.push(guest.id);
        drop(registry);
        drop(parties);
        if created {
            self.command_group(&master, &window(true));
            self.command_notice(master.leader, 0x62c, None);
        }
        self.command_group(&guest, &window(true));
        self.command_group(&guest, &game::system_message_with(0x62e, &[]));
    }

    fn identify_command(&self, actor: i32) {
        let group = self.world.parties().of(actor);
        let Some(owner) = group.and_then(|g| self.command_registry().owner(g.id)) else {
            return;
        };
        let groups = self.command_groups(owner);
        let Some(master) = groups.first() else {
            return;
        };
        let mut w = Writer::new();
        w.write_c(0xfe);
        w.write_h(0x30);
        w.write_s(&self.command_name(master.leader));
        w.write_d(groups.iter().map(|g| g.members.len() as i32).sum());
        w.write_d(groups.len() as i32);
        for g in groups {
            w.write_s(&self.command_name(g.leader));
            w.write_d(g.members.len() as i32);
        }
        self.party_send(actor, w.into_bytes());
    }

    fn oust_command(&self, actor: i32, name: &str) {
        let (group, target) = {
            let parties = self.world.parties();
            (
                parties.of(actor),
                parties
                    .actor_named(name)
                    .and_then(|target| parties.of(target)),
            )
        };
        let (Some(group), Some(target)) = (group, target) else {
            return;
        };
        let owner = self.command_registry().owner(target.id);
        if group.leader != actor || owner != Some(group.id) || group.id == target.id {
            self.command_notice(actor, 0x692, None);
            return;
        }
        self.remove_command_party(&target, Some(group.id));
    }

    fn close_command(&self, master: &Party) {
        let Some(ids) = self.command_registry().parties.remove(&master.id) else {
            return;
        };
        for id in ids {
            let group = if id == master.id {
                Some(master.clone())
            } else {
                self.world.party_by_id(id)
            };
            if let Some(g) = group {
                self.command_group(&g, &window(false));
                self.command_group(&g, &game::system_message_with(0x62d, &[]));
            }
        }
    }

    fn remove_command_party(&self, group: &Party, by_owner: Option<i32>) {
        let mut registry = self.command_registry();
        let Some(owner) = registry.owner(group.id) else {
            return;
        };
        if owner == group.id || by_owner.is_some_and(|id| id != owner) {
            return;
        }
        let groups = registry
            .parties
            .get_mut(&owner)
            .expect("registered command channel");
        groups.retain(|&id| id != group.id);
        let last = groups.len() == 1;
        if last {
            registry.parties.remove(&owner);
        }
        drop(registry);
        self.command_group(group, &window(false));
        self.command_group(
            group,
            &game::system_message_with(if by_owner.is_some() { 0x62f } else { 0x632 }, &[]),
        );
        if let Some(master) = self.world.party_by_id(owner) {
            self.command_notice(
                master.leader,
                if by_owner.is_some() { 0x630 } else { 0x633 },
                Some(&self.command_name(group.leader)),
            );
            if last {
                self.command_group(&master, &window(false));
                self.command_group(&master, &game::system_message_with(0x62d, &[]));
            }
        }
    }

    pub(crate) fn command_member_joined(&self, group: &Party, actor: i32) {
        if self.command_registry().owner(group.id).is_some() {
            self.party_send(actor, window(true));
        }
    }

    pub(crate) fn command_master_changed(&self, group: &Party) {
        if self.command_registry().owner(group.id) == Some(group.id) {
            let msg = game::system_message_with(
                0x635,
                &[SysParam::Text(&self.command_name(group.leader))],
            );
            for g in self.command_groups(group.id) {
                self.command_group(&g, &msg);
            }
        }
    }

    pub(crate) fn command_member_departed(&self, actor: i32, before: &Party, remaining: bool) {
        let Some(owner) = self.command_registry().owner(before.id) else {
            return;
        };
        if remaining {
            self.party_send(actor, window(false));
        } else if owner == before.id {
            self.close_command(before);
        } else {
            self.remove_command_party(before, None);
        }
    }

    pub(crate) fn command_chat(&self, actor: i32, kind: i32, packet: &[u8]) {
        let group = self.world.parties().of(actor);
        let Some(group) = group.filter(|g| g.leader == actor) else {
            self.command_notice(actor, 0x651, None);
            return;
        };
        let owner = self.command_registry().owner(group.id);
        if kind == game::SAY_COMMAND && owner != Some(group.id) {
            self.command_notice(actor, 0x68f, None);
            return;
        }
        if let Some(owner) = owner {
            for group in self.command_groups(owner) {
                if kind == game::SAY_COMMAND {
                    self.command_group(&group, packet);
                } else {
                    self.party_send(group.leader, packet.to_vec());
                }
            }
        }
    }
}

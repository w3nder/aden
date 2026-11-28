use crate::object_id::ObjectPool;
use rustc_hash::FxHashMap;

#[derive(Debug, Clone, PartialEq, Eq)]
pub struct Party {
    pub id: i32,
    pub leader: i32,
    pub routing: i32,
    pub members: Vec<i32>,
    pub join_order: Vec<i32>,
}

struct Group {
    id: i32,
    leader: i32,
    routing: i32,
    slots: [i32; 9],
    order: Vec<i32>,
    next_loot: usize,
}

impl Group {
    fn snapshot(&self) -> Party {
        Party {
            id: self.id,
            leader: self.leader,
            routing: self.routing,
            join_order: self.order.clone(),
            members: self.slots.iter().copied().filter(|id| *id != 0).collect(),
        }
    }
}

#[derive(Debug, Clone, Copy, PartialEq, Eq)]
pub enum InvitationKind {
    Party,
    Friend,
    Pledge,
    CommandChannel,
}

#[derive(Debug, Clone, Copy, PartialEq, Eq)]
pub struct Invitation {
    pub from: i32,
    pub to: i32,
    pub routing: i32,
    pub kind: InvitationKind,
    sequence: u64,
}

#[derive(Debug, PartialEq, Eq)]
pub struct Answer {
    pub invitation: Invitation,
    pub party: Option<Party>,
    pub created: bool,
}

#[derive(Debug, PartialEq, Eq)]
pub struct Departure {
    pub before: Party,
    pub after: Option<Party>,
}

#[derive(Default)]
pub struct Parties {
    ids: ObjectPool<13, 10000>,
    groups: FxHashMap<i32, Group>,
    membership: FxHashMap<i32, i32>,
    online: FxHashMap<String, i32>,
    names: FxHashMap<i32, String>,
    pending: FxHashMap<i32, Invitation>,
    sequence: u64,
}

impl Parties {
    pub fn register(&mut self, actor: i32, name: String) {
        self.online.insert(name.to_lowercase(), actor);
        self.names.insert(actor, name);
    }

    pub fn actor_named(&self, name: &str) -> Option<i32> {
        self.online.get(&name.to_lowercase()).copied()
    }

    pub fn name(&self, actor: i32) -> Option<&str> {
        self.names.get(&actor).map(String::as_str)
    }

    pub fn by_id(&self, id: i32) -> Option<Party> {
        self.groups.get(&id).map(Group::snapshot)
    }

    pub fn of(&self, actor: i32) -> Option<Party> {
        self.by_id(*self.membership.get(&actor)?)
    }

    pub fn invite(&mut self, from: i32, to: i32, routing: i32) -> Result<Invitation, i32> {
        if from == to || !self.names.contains_key(&from) || !self.names.contains_key(&to) {
            return Err(152);
        }
        if self.pending.contains_key(&from) {
            return Err(164);
        }
        let mut routing = routing;
        if let Some(party) = self
            .membership
            .get(&from)
            .and_then(|id| self.groups.get(id))
        {
            if party.leader != from {
                return Err(154);
            }
            if !party.slots.contains(&0) {
                return Err(155);
            }
            routing = party.routing;
        }
        if self.membership.contains_key(&to) {
            return Err(160);
        }
        if self.pending.contains_key(&to) {
            return Err(153);
        }
        Ok(self.reserve(from, to, routing, InvitationKind::Party))
    }

    pub fn busy(&self, actor: i32) -> bool {
        self.pending.contains_key(&actor)
    }

    pub fn invite_friend(&mut self, from: i32, to: i32) -> Option<Invitation> {
        if self.busy(from) || self.busy(to) {
            return None;
        }
        Some(self.reserve(from, to, 0, InvitationKind::Friend))
    }

    pub fn answer_friend(&mut self, actor: i32) -> Option<Invitation> {
        let invitation = *self.pending.get(&actor)?;
        if invitation.kind != InvitationKind::Friend || invitation.to != actor {
            return None;
        }
        self.cancel(invitation);
        Some(invitation)
    }

    pub fn invite_pledge(&mut self, from: i32, to: i32) -> Option<Invitation> {
        if self.busy(from) || self.busy(to) || from == to {
            return None;
        }
        Some(self.reserve(from, to, 0, InvitationKind::Pledge))
    }

    pub fn pending_pledge(&self, to: i32) -> Option<Invitation> {
        self.pending
            .get(&to)
            .copied()
            .filter(|i| i.kind == InvitationKind::Pledge && i.to == to)
    }

    pub fn invite_command(&mut self, from: i32, to: i32) -> Option<Invitation> {
        if from == to || self.busy(from) || self.busy(to) {
            return None;
        }
        Some(self.reserve(from, to, 0, InvitationKind::CommandChannel))
    }

    pub fn answer_command(&mut self, actor: i32) -> Option<Invitation> {
        let invite = *self.pending.get(&actor)?;
        if invite.to != actor || invite.kind != InvitationKind::CommandChannel {
            return None;
        }
        self.cancel(invite);
        Some(invite)
    }

    fn reserve(&mut self, from: i32, to: i32, routing: i32, kind: InvitationKind) -> Invitation {
        self.sequence = self.sequence.wrapping_add(1);
        let invite = Invitation {
            from,
            to,
            routing,
            kind,
            sequence: self.sequence,
        };
        self.pending.insert(from, invite);
        self.pending.insert(to, invite);
        invite
    }

    pub fn cancel(&mut self, invite: Invitation) -> bool {
        if self.pending.get(&invite.to) != Some(&invite) {
            return false;
        }
        self.pending.remove(&invite.to);
        self.pending.remove(&invite.from);
        true
    }

    pub fn answer(&mut self, actor: i32, accept: bool) -> Option<Answer> {
        let invite = *self.pending.get(&actor)?;
        if invite.to != actor || invite.kind != InvitationKind::Party {
            return None;
        }
        self.cancel(invite);
        let created = !self.membership.contains_key(&invite.from);
        let party = if accept { self.join(invite) } else { None };
        Some(Answer {
            invitation: invite,
            party,
            created,
        })
    }

    fn join(&mut self, invite: Invitation) -> Option<Party> {
        if self.membership.contains_key(&invite.to) {
            return None;
        }
        let id = match self.membership.get(&invite.from) {
            Some(id) => *id,
            None => {
                let id = self.ids.allocate()?;
                let mut slots = [0; 9];
                slots[0] = invite.from;
                self.groups.insert(
                    id,
                    Group {
                        id,
                        leader: invite.from,
                        routing: invite.routing,
                        slots,
                        order: vec![invite.from],
                        next_loot: 0,
                    },
                );
                self.membership.insert(invite.from, id);
                id
            }
        };
        let group = self.groups.get_mut(&id)?;
        if group.leader != invite.from {
            return None;
        }
        *group.slots.iter_mut().find(|id| **id == 0)? = invite.to;
        group.order.push(invite.to);
        self.membership.insert(invite.to, id);
        Some(group.snapshot())
    }

    pub fn item_winner(
        &mut self,
        picker: i32,
        group_id: i32,
        eligible: &[i32],
        draw: impl FnOnce(usize) -> usize,
    ) -> Option<i32> {
        let group = self.groups.get_mut(&group_id)?;
        if !group.order.contains(&picker) {
            return None;
        }
        match group.routing {
            1 | 2 => {
                let candidates: Vec<_> = group
                    .order
                    .iter()
                    .filter(|id| eligible.contains(id))
                    .collect();
                if candidates.is_empty() {
                    None
                } else {
                    Some(*candidates[draw(candidates.len())])
                }
            }
            3 | 4 => {
                let count = group.order.len();
                let index = (0..count)
                    .map(|step| (group.next_loot + step) % count)
                    .find(|&index| eligible.contains(&group.order[index]))?;
                group.next_loot = (index + 1) % count;
                Some(group.order[index])
            }
            _ => eligible.contains(&picker).then_some(picker),
        }
    }

    pub fn dismiss(&mut self, actor: i32) -> Option<Departure> {
        let before = self.of(actor)?;
        if before.leader != actor {
            return None;
        }
        self.disband(&before);
        Some(Departure {
            before,
            after: None,
        })
    }

    fn disband(&mut self, party: &Party) {
        self.groups.remove(&party.id);
        self.ids.release(party.id);
        for actor in &party.members {
            self.membership.remove(actor);
        }
    }

    pub fn withdraw(&mut self, actor: i32) -> Option<Departure> {
        let before = self.of(actor)?;
        if before.leader == actor || before.members.len() == 2 {
            self.disband(&before);
            return Some(Departure {
                before,
                after: None,
            });
        }
        let group = self.groups.get_mut(&before.id)?;
        *group.slots.iter_mut().find(|id| **id == actor)? = 0;
        let index = group.order.iter().position(|id| *id == actor)?;
        group.order.remove(index);
        if index < group.next_loot {
            group.next_loot -= 1;
        }
        self.membership.remove(&actor);
        Some(Departure {
            before,
            after: Some(group.snapshot()),
        })
    }

    pub fn oust(&mut self, leader: i32, actor: i32) -> Option<Departure> {
        let group = self.of(leader)?;
        if group.leader == leader && actor != leader && group.members.contains(&actor) {
            self.withdraw(actor)
        } else {
            None
        }
    }

    pub fn handover(&mut self, actor: i32, name: &str) -> Result<Party, i32> {
        let party = self.of(actor).filter(|p| p.leader == actor).ok_or(1399)?;
        let successor = self.actor_named(name).ok_or(1400)?;
        if actor == successor {
            return Err(1401);
        }
        if self.pending.contains_key(&actor) {
            return Err(164);
        }
        if !party.members.contains(&successor) {
            return Err(1402);
        }
        self.transfer(actor, successor).ok_or(1403)
    }

    fn transfer(&mut self, actor: i32, successor: i32) -> Option<Party> {
        let id = self.membership.get(&actor)?;
        let group = self.groups.get_mut(id)?;
        if group.leader != actor || actor == successor || !group.slots.contains(&successor) {
            return None;
        }
        group.leader = successor;
        Some(group.snapshot())
    }

    pub fn unregister(
        &mut self,
        actor: i32,
    ) -> (Option<Invitation>, Option<Party>, Option<Departure>) {
        let invite = self.pending.get(&actor).copied();
        if let Some(invite) = invite {
            self.cancel(invite);
        }
        if let Some(name) = self.names.remove(&actor) {
            let key = name.to_lowercase();
            if self.online.get(&key) == Some(&actor) {
                self.online.remove(&key);
            }
        }
        let replacement = self
            .of(actor)
            .filter(|p| p.leader == actor && p.members.len() > 2)
            .and_then(|p| p.join_order.into_iter().find(|id| *id != actor))
            .and_then(|successor| self.transfer(actor, successor));
        (invite, replacement, self.withdraw(actor))
    }
}

#[cfg(test)]
mod tests {
    use super::*;

    fn players() -> Parties {
        let mut parties = Parties::default();
        for actor in 1..=12 {
            parties.register(actor, format!("Actor{actor}"));
        }
        parties
    }

    fn join(parties: &mut Parties, leader: i32, actor: i32) -> Party {
        parties.invite(leader, actor, 4).unwrap();
        parties.answer(actor, true).unwrap().party.unwrap()
    }

    #[test]
    fn party_slots_keep_nasc_order_and_reuse_the_first_empty_slot() {
        let mut parties = players();
        let first = join(&mut parties, 1, 2);
        assert_eq!((first.id, first.leader, first.routing), (0x68100000, 1, 4));
        for actor in 3..=9 {
            join(&mut parties, 1, actor);
        }
        assert_eq!(parties.invite(1, 10, 0), Err(155));
        assert!(parties.oust(2, 3).is_none());
        assert!(parties.oust(1, 1).is_none());
        parties.oust(1, 4).unwrap();
        assert_eq!(
            join(&mut parties, 1, 10).members,
            [1, 2, 3, 10, 5, 6, 7, 8, 9]
        );
        let party = parties.handover(1, "aCtOr5").unwrap();
        assert_eq!(party.leader, 5);
        assert_eq!(party.members[0], 1);
        assert_eq!(parties.invite(1, 11, 3), Err(154));
        assert!(parties.withdraw(5).unwrap().after.is_none());
        assert!(parties.by_id(first.id).is_none());
    }

    #[test]
    fn ordered_loot_follows_admission_order_and_rotates_across_departures() {
        let mut parties = players();
        let group = join(&mut parties, 1, 2);
        join(&mut parties, 1, 3);
        join(&mut parties, 1, 4);
        assert_eq!(
            parties.item_winner(2, group.id, &[1, 2, 3, 4], |_| 0),
            Some(1)
        );
        assert_eq!(parties.item_winner(2, group.id, &[1, 3, 4], |_| 0), Some(3));
        parties.oust(1, 2).unwrap();
        let current = join(&mut parties, 1, 5);
        assert_eq!(current.members, [1, 5, 3, 4]);
        assert_eq!(current.join_order, [1, 3, 4, 5]);
        assert_eq!(
            parties.item_winner(3, group.id, &current.members, |_| 0),
            Some(4)
        );
        assert_eq!(parties.item_winner(3, group.id, &[], |_| 0), None);
        assert_eq!(
            parties.item_winner(3, group.id, &current.members, |_| 0),
            Some(5)
        );
        assert_eq!(
            parties.item_winner(3, group.id, &current.members, |_| 0),
            Some(1)
        );
        parties.dismiss(1).unwrap();
        parties.invite(1, 2, 1).unwrap();
        let random = parties.answer(2, true).unwrap().party.unwrap();
        join(&mut parties, 1, 3);
        assert_eq!(
            parties.item_winner(1, random.id, &[2, 3], |n| n - 1),
            Some(3)
        );
    }

    #[test]
    fn reply_checks_tie_up_both_players_and_expired_timers_ignore_new_invites() {
        let mut parties = players();
        let old = parties.invite(1, 2, 4).unwrap();
        assert_eq!(parties.invite(1, 3, 4), Err(164));
        assert_eq!(parties.invite(3, 2, 4), Err(153));
        assert!(parties.answer(1, true).is_none());
        assert!(parties.answer(2, false).unwrap().party.is_none());
        let newer = parties.invite(1, 2, 1).unwrap();
        assert!(!parties.cancel(old));
        assert!(parties.cancel(newer));
        assert!(parties.answer(2, true).is_none());
        let party = join(&mut parties, 1, 2);
        assert_eq!(parties.invite(3, 2, 0), Err(160));
        assert_eq!(parties.invite(1, 3, 0).unwrap().routing, party.routing);
        assert_eq!(parties.handover(1, "actor2"), Err(164));
        let (invite, _, change) = parties.unregister(1);
        assert!(invite.is_some());
        assert!(change.unwrap().after.is_none());
        assert!(parties.answer(3, true).is_none());
        assert_eq!(parties.actor_named("Actor1"), None);
    }

    #[test]
    fn quitting_as_leader_and_losing_the_connection_have_distinct_outcomes() {
        let mut parties = players();
        join(&mut parties, 1, 2);
        join(&mut parties, 1, 3);
        let (_, transfer, removal) = parties.unregister(1);
        let transfer = transfer.unwrap();
        assert_eq!(
            (transfer.leader, &transfer.members[..]),
            (2, &[1, 2, 3][..])
        );
        assert_eq!(removal.unwrap().after.unwrap().members, [2, 3]);
        assert!(parties.withdraw(3).unwrap().after.is_none());
        assert!(parties.by_id(transfer.id).is_none());
        join(&mut parties, 2, 3);
        join(&mut parties, 2, 4);
        assert!(parties.withdraw(2).unwrap().after.is_none());
        assert!(parties.of(3).is_none());
    }
}

use aden_game::movement::is_broadcast_neighbor;
use aden_game::world::{Mailbox, Outbound};
use aden_proto::game::{self, CharAppearance, UserInfoData};
use std::collections::HashMap;

pub(crate) struct PlayerView {
    pub info: UserInfoData,
    pub appearance: CharAppearance,
    pub mailbox: Mailbox,
}

impl PlayerView {
    fn at(&self) -> [i32; 3] {
        [self.info.x, self.info.y, self.info.z]
    }

    fn show_to(&self, other: &Self) {
        other.send(game::char_info(&self.info, &self.appearance));
    }

    fn hide_from(&self, other: &Self) {
        other.send(game::delete_object(self.info.object_id));
    }

    fn send(&self, packet: Vec<u8>) {
        let _ = self.mailbox.send(Outbound::Packet(packet));
    }
}

#[derive(Default)]
pub(crate) struct PlayerViews(HashMap<i32, PlayerView>);

impl PlayerViews {
    pub fn visible_count(&self, socket: i32) -> usize {
        self.0
            .keys()
            .filter(|&&id| id != socket && self.can_see(socket, id))
            .count()
    }

    pub fn can_see(&self, observer: i32, subject: i32) -> bool {
        self.0
            .get(&observer)
            .zip(self.0.get(&subject))
            .is_some_and(|(viewer, target)| is_broadcast_neighbor(target.at(), viewer.at()))
    }

    pub fn enter(&mut self, socket: i32, player: PlayerView) {
        self.leave(socket);
        for other in self.0.values() {
            if is_broadcast_neighbor(player.at(), other.at()) {
                player.show_to(other);
            }
            if is_broadcast_neighbor(other.at(), player.at()) {
                other.show_to(&player);
            }
        }
        self.0.insert(socket, player);
    }

    pub fn leave(&mut self, socket: i32) {
        if let Some(player) = self.0.remove(&socket) {
            for other in self.0.values() {
                if is_broadcast_neighbor(player.at(), other.at()) {
                    player.hide_from(other);
                }
            }
        }
    }

    pub fn relocate(&mut self, socket: i32, at: [i32; 3]) {
        let Some(player) = self.0.get_mut(&socket) else {
            return;
        };
        let previous = player.at();
        if previous == at {
            return;
        }
        [player.info.x, player.info.y, player.info.z] = at;
        let player = &self.0[&socket];
        for (&id, other) in &self.0 {
            if id == socket {
                continue;
            }
            let peer = other.at();
            match (
                is_broadcast_neighbor(previous, peer),
                is_broadcast_neighbor(at, peer),
            ) {
                (true, false) => player.hide_from(other),
                (false, true) => player.show_to(other),
                _ => {}
            }
            match (
                is_broadcast_neighbor(peer, previous),
                is_broadcast_neighbor(peer, at),
            ) {
                (true, false) => other.hide_from(player),
                (false, true) => other.show_to(player),
                _ => {}
            }
        }
    }

    pub fn update(&mut self, socket: i32, mut info: UserInfoData, appearance: CharAppearance) {
        let Some(player) = self.0.get_mut(&socket) else {
            return;
        };
        if player.info.object_id != info.object_id {
            return;
        }
        [info.x, info.y, info.z] = player.at();
        let changed = game::char_info(&info, &appearance);
        if changed != game::char_info(&player.info, &player.appearance) {
            player.info = info;
            player.appearance = appearance;
            self.send_to_neighbors(socket, &changed);
        }
    }

    pub fn posture(&mut self, socket: i32, standing: bool) {
        if let Some(player) = self.0.get_mut(&socket) {
            player.appearance.standing = standing;
        }
    }

    pub fn attacking(&mut self, socket: i32, attacking: bool) {
        if let Some(player) = self.0.get_mut(&socket) {
            player.appearance.in_combat = attacking;
        }
    }

    pub fn send_to_neighbors(&self, socket: i32, packet: &[u8]) {
        if let Some(player) = self.0.get(&socket) {
            for (&id, other) in &self.0 {
                if id != socket && is_broadcast_neighbor(player.at(), other.at()) {
                    other.send(packet.to_vec());
                }
            }
        }
    }
}

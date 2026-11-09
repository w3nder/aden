use std::collections::HashMap;
use std::net::Ipv4Addr;
use std::sync::Mutex;
use tokio::sync::{mpsc, oneshot};

#[derive(Debug, Clone, Copy, PartialEq, Eq)]
pub enum PlayOutcome {
    Ok { game_token: i32 },
    Fail(u8),
    Unreachable,
}

#[derive(Debug, Clone, Copy, Default)]
pub struct Load {
    pub players: u16,
    pub max_players: u16,
}

struct Link {
    tx: mpsc::UnboundedSender<Vec<u8>>,
    ip: Ipv4Addr,
    load: Load,
}

#[derive(Default)]
pub struct GameServers {
    links: Mutex<HashMap<u8, Link>>,
}

impl GameServers {
    pub fn new() -> Self {
        Self::default()
    }

    pub fn register(&self, id: u8, ip: Ipv4Addr, tx: mpsc::UnboundedSender<Vec<u8>>) {
        self.links.lock().expect("links").insert(
            id,
            Link {
                tx,
                ip,
                load: Load::default(),
            },
        );
    }

    pub fn unregister(&self, id: u8) {
        self.links.lock().expect("links").remove(&id);
    }

    pub fn set_load(&self, id: u8, players: u16, max_players: u16) {
        if let Some(link) = self.links.lock().expect("links").get_mut(&id) {
            link.load = Load {
                players,
                max_players,
            };
        }
    }

    pub fn load(&self, id: u8) -> Option<Load> {
        self.links.lock().expect("links").get(&id).map(|l| l.load)
    }

    pub fn ip(&self, id: u8) -> Option<Ipv4Addr> {
        self.links.lock().expect("links").get(&id).map(|l| l.ip)
    }

    pub fn online(&self, id: u8) -> bool {
        self.links.lock().expect("links").contains_key(&id)
    }

    pub fn send(&self, id: u8, payload: Vec<u8>) -> bool {
        match self.links.lock().expect("links").get(&id) {
            Some(link) => link.tx.send(payload).is_ok(),
            None => false,
        }
    }

    pub fn len(&self) -> usize {
        self.links.lock().expect("links").len()
    }

    pub fn is_empty(&self) -> bool {
        self.len() == 0
    }
}

#[derive(Default)]
pub struct PlayGate {
    waiting: Mutex<HashMap<i32, oneshot::Sender<PlayOutcome>>>,
}

impl PlayGate {
    pub fn new() -> Self {
        Self::default()
    }

    pub fn park(&self, account_id: i32) -> oneshot::Receiver<PlayOutcome> {
        let (tx, rx) = oneshot::channel();
        self.waiting.lock().expect("gate").insert(account_id, tx);
        rx
    }

    pub fn resolve(&self, account_id: i32, outcome: PlayOutcome) -> bool {
        match self.waiting.lock().expect("gate").remove(&account_id) {
            Some(tx) => tx.send(outcome).is_ok(),
            None => false,
        }
    }

    pub fn abandon(&self, account_id: i32) {
        self.waiting.lock().expect("gate").remove(&account_id);
    }

    pub fn len(&self) -> usize {
        self.waiting.lock().expect("gate").len()
    }

    pub fn is_empty(&self) -> bool {
        self.len() == 0
    }
}

pub fn split_user_num(packed: i32) -> (u16, u16) {
    let raw = packed as u32;
    ((raw & 0xffff) as u16, (raw >> 16) as u16)
}

#[cfg(test)]
mod tests {
    use super::*;

    #[test]
    fn user_num_splits_one_dword_into_two_shorts() {
        assert_eq!(split_user_num(0x1388_0025), (0x0025, 0x1388));
        assert_eq!(split_user_num(-1), (0xffff, 0xffff));
        assert_eq!(split_user_num(0), (0, 0));
    }

    #[test]
    fn registry_tracks_link_and_load() {
        let servers = GameServers::new();
        let (tx, mut rx) = mpsc::unbounded_channel();
        assert!(!servers.online(1));
        servers.register(1, Ipv4Addr::LOCALHOST, tx);
        assert!(servers.online(1));
        assert_eq!(servers.ip(1), Some(Ipv4Addr::LOCALHOST));
        servers.set_load(1, 37, 5000);
        let load = servers.load(1).unwrap();
        assert_eq!((load.players, load.max_players), (37, 5000));
        assert!(servers.send(1, vec![9]));
        assert_eq!(rx.try_recv().unwrap(), vec![9]);
        assert!(!servers.send(2, vec![9]));
        servers.unregister(1);
        assert!(servers.is_empty());
    }

    #[tokio::test]
    async fn gate_hands_the_outcome_to_the_parked_client() {
        let gate = PlayGate::new();
        let rx = gate.park(990001);
        assert_eq!(gate.len(), 1);
        assert!(gate.resolve(990001, PlayOutcome::Ok { game_token: 7 }));
        assert_eq!(rx.await.unwrap(), PlayOutcome::Ok { game_token: 7 });
        assert!(gate.is_empty());
        assert!(!gate.resolve(990001, PlayOutcome::Ok { game_token: 7 }));
        let _rx = gate.park(7);
        gate.abandon(7);
        assert!(gate.is_empty());
    }
}

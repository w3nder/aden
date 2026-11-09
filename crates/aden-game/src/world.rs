use aden_proto::gs::AboutToPlay;
use rustc_hash::FxHashMap;
use std::sync::Mutex;
use std::sync::atomic::{AtomicI32, AtomicU32, Ordering};
use tokio::sync::mpsc::UnboundedSender;

pub const USER_STATE_FREE_EXPIRED: u32 = 0;
pub const USER_STATE_FREE: u32 = 1;
pub const USER_STATE_PAID_EXPIRED: u32 = 2;
pub const USER_STATE_PAID: u32 = 3;
pub const USER_STATE_PERSONAL: u32 = 4;
pub const PAY_STAT_PERSONAL_LIMIT: i32 = 1000;

#[derive(Debug, Clone, PartialEq, Eq)]
pub struct Pending {
    pub account: AboutToPlay,
    pub one_time_key: i32,
}

impl Pending {
    pub fn user_state(&self) -> u32 {
        if self.account.pay_stat < PAY_STAT_PERSONAL_LIMIT {
            if self.account.left_time > 0 {
                USER_STATE_PAID
            } else {
                USER_STATE_PAID_EXPIRED
            }
        } else if self.account.left_time > 0 {
            USER_STATE_FREE
        } else {
            USER_STATE_FREE_EXPIRED
        }
    }

    pub fn subscribed(&self) -> bool {
        self.account.flags & AboutToPlay::FLAG_SUBSCRIBED != 0
    }

    pub fn premium(&self) -> bool {
        self.account.flags & AboutToPlay::FLAG_PREMIUM != 0
    }
}

#[derive(Debug, Clone, PartialEq, Eq)]
pub enum Outbound {
    Packet(Vec<u8>),
    EnableCrypt(u32),
    Close,
}

pub type Mailbox = UnboundedSender<Outbound>;

#[derive(Debug, Clone)]
pub struct Session {
    pub socket_id: i32,
    pub account_id: i32,
    pub mailbox: Mailbox,
}

#[derive(Default)]
pub struct World {
    next_socket_id: AtomicU32,
    one_time_key: AtomicI32,
    pending: Mutex<FxHashMap<i32, Pending>>,
    by_account: Mutex<FxHashMap<i32, Session>>,
    by_socket: Mutex<FxHashMap<i32, Mailbox>>,
}

impl World {
    pub fn new() -> Self {
        Self::default()
    }

    pub fn next_socket_id(&self) -> i32 {
        self.next_socket_id.fetch_add(1, Ordering::Relaxed) as i32
    }

    pub fn issue_one_time_key(&self, account: AboutToPlay) -> i32 {
        let one_time_key = self.one_time_key.fetch_add(1, Ordering::Relaxed) + 1;
        let account_id = account.account_id;
        let mut pending = self.pending.lock().expect("pending");
        pending.insert(
            account_id,
            Pending {
                account,
                one_time_key,
            },
        );
        one_time_key
    }

    pub fn pending(&self, account_id: i32) -> Option<Pending> {
        self.pending
            .lock()
            .expect("pending")
            .get(&account_id)
            .cloned()
    }

    pub fn forget_pending(&self, account_id: i32) -> Option<Pending> {
        self.pending.lock().expect("pending").remove(&account_id)
    }

    pub fn session_of(&self, account_id: i32) -> Option<Session> {
        self.by_account
            .lock()
            .expect("sessions")
            .get(&account_id)
            .cloned()
    }

    pub fn open_socket(&self, socket_id: i32, mailbox: Mailbox) {
        self.by_socket
            .lock()
            .expect("sockets")
            .insert(socket_id, mailbox);
    }

    pub fn mailbox_of(&self, socket_id: i32) -> Option<Mailbox> {
        self.by_socket
            .lock()
            .expect("sockets")
            .get(&socket_id)
            .cloned()
    }

    pub fn bind_account(&self, session: Session) -> Option<Session> {
        self.by_account
            .lock()
            .expect("sessions")
            .insert(session.account_id, session)
    }

    pub fn close_socket(&self, socket_id: i32, account_id: Option<i32>) {
        self.by_socket.lock().expect("sockets").remove(&socket_id);
        if let Some(account_id) = account_id {
            let mut by_account = self.by_account.lock().expect("sessions");
            if by_account
                .get(&account_id)
                .is_some_and(|s| s.socket_id == socket_id)
            {
                by_account.remove(&account_id);
            }
        }
    }

    pub fn players(&self) -> u16 {
        self.by_account.lock().expect("sessions").len() as u16
    }
}

#[cfg(test)]
mod tests {
    use super::*;
    use tokio::sync::mpsc;

    fn account(id: i32) -> AboutToPlay {
        AboutToPlay {
            account_id: id,
            account_name: b"conta".to_vec(),
            ..AboutToPlay::default()
        }
    }

    #[test]
    fn the_one_time_key_is_a_counter_that_starts_at_one() {
        let world = World::new();
        assert_eq!(world.issue_one_time_key(account(1)), 1);
        assert_eq!(world.issue_one_time_key(account(2)), 2);
        assert_eq!(world.pending(1).unwrap().one_time_key, 1);
        assert_eq!(world.pending(2).unwrap().one_time_key, 2);
        assert!(world.pending(3).is_none());
    }

    #[test]
    fn a_second_about_to_play_replaces_the_key_of_the_first() {
        let world = World::new();
        world.issue_one_time_key(account(7));
        let second = world.issue_one_time_key(account(7));
        assert_eq!(world.pending(7).unwrap().one_time_key, second);
    }

    #[test]
    fn the_user_state_follows_the_pay_stat_and_the_remaining_time() {
        let state = |pay_stat, left_time| {
            Pending {
                account: AboutToPlay {
                    pay_stat,
                    left_time,
                    ..AboutToPlay::default()
                },
                one_time_key: 1,
            }
            .user_state()
        };
        assert_eq!(state(0, 0), USER_STATE_PAID_EXPIRED);
        assert_eq!(state(0, 60), USER_STATE_PAID);
        assert_eq!(state(1000, 0), USER_STATE_FREE_EXPIRED);
        assert_eq!(state(1000, 60), USER_STATE_FREE);
    }

    #[test]
    fn binding_an_account_twice_hands_back_the_session_being_replaced() {
        let world = World::new();
        let (tx, _rx) = mpsc::unbounded_channel();
        let first = Session {
            socket_id: 1,
            account_id: 9,
            mailbox: tx.clone(),
        };
        assert!(world.bind_account(first).is_none());
        let second = Session {
            socket_id: 2,
            account_id: 9,
            mailbox: tx,
        };
        assert_eq!(world.bind_account(second).unwrap().socket_id, 1);
        assert_eq!(world.session_of(9).unwrap().socket_id, 2);
        assert_eq!(world.players(), 1);
    }

    #[test]
    fn closing_a_replaced_socket_leaves_the_live_session_alone() {
        let world = World::new();
        let (tx, _rx) = mpsc::unbounded_channel();
        world.bind_account(Session {
            socket_id: 2,
            account_id: 9,
            mailbox: tx.clone(),
        });
        world.open_socket(1, tx.clone());
        world.open_socket(2, tx);
        world.close_socket(1, Some(9));
        assert!(world.mailbox_of(1).is_none());
        assert_eq!(world.session_of(9).unwrap().socket_id, 2);
        world.close_socket(2, Some(9));
        assert!(world.session_of(9).is_none());
    }

    #[test]
    fn socket_ids_do_not_repeat() {
        let world = World::new();
        let ids: Vec<i32> = (0..4).map(|_| world.next_socket_id()).collect();
        assert_eq!(ids, vec![0, 1, 2, 3]);
    }
}

use aden_proto::login::SessionKey;
use rand::Rng;
use std::collections::HashMap;
use std::sync::Mutex;
use std::time::{Duration, Instant};

#[derive(Debug, Clone)]
pub struct Session {
    pub account: String,
    pub account_id: i32,
    pub login_key: SessionKey,
    pub play_key: SessionKey,
    pub server_id: Option<u8>,
    pub born: Instant,
}

#[derive(Default)]
pub struct Sessions {
    inner: Mutex<HashMap<(u32, u32), Session>>,
}

impl Sessions {
    pub fn new() -> Self {
        Self::default()
    }

    pub fn open(&self, account: &str, account_id: i32) -> Session {
        let mut rng = rand::rng();
        let session = Session {
            account: account.to_owned(),
            account_id,
            login_key: SessionKey {
                a: account_id as u32,
                b: rng.random(),
            },
            play_key: SessionKey {
                a: rng.random(),
                b: rng.random(),
            },
            server_id: None,
            born: Instant::now(),
        };
        let mut guard = self.inner.lock().expect("sessions lock");
        guard.retain(|_, s| s.account != account);
        guard.insert((session.login_key.a, session.login_key.b), session.clone());
        session
    }

    pub fn get(&self, key: SessionKey) -> Option<Session> {
        self.inner
            .lock()
            .expect("sessions lock")
            .get(&(key.a, key.b))
            .cloned()
    }

    pub fn bind_server(&self, key: SessionKey, server_id: u8) -> Option<Session> {
        let mut guard = self.inner.lock().expect("sessions lock");
        let session = guard.get_mut(&(key.a, key.b))?;
        session.server_id = Some(server_id);
        Some(session.clone())
    }

    pub fn sweep(&self, older_than: Duration) -> usize {
        let mut guard = self.inner.lock().expect("sessions lock");
        let before = guard.len();
        guard.retain(|_, s| s.born.elapsed() < older_than);
        before - guard.len()
    }

    pub fn len(&self) -> usize {
        self.inner.lock().expect("sessions lock").len()
    }

    pub fn is_empty(&self) -> bool {
        self.len() == 0
    }
}

#[cfg(test)]
mod tests {
    use super::*;

    #[test]
    fn one_live_session_per_account() {
        let sessions = Sessions::new();
        let first = sessions.open("account", 990001);
        let second = sessions.open("account", 990001);
        assert_eq!(sessions.len(), 1);
        assert!(sessions.get(first.login_key).is_none());
        assert_eq!(sessions.get(second.login_key).unwrap().account, "account");
        assert_eq!(
            second.login_key.a, 990001,
            "the login key carries the account id"
        );
    }

    #[test]
    fn binding_a_server_keeps_the_play_key() {
        let sessions = Sessions::new();
        let session = sessions.open("account", 990001);
        let bound = sessions.bind_server(session.login_key, 7).unwrap();
        assert_eq!(bound.server_id, Some(7));
        assert_eq!(bound.play_key, session.play_key);
        assert!(sessions.bind_server(SessionKey { a: 1, b: 2 }, 7).is_none());
    }

    #[test]
    fn sweep_drops_old_sessions() {
        let sessions = Sessions::new();
        sessions.open("account", 1);
        assert_eq!(sessions.sweep(Duration::from_secs(3600)), 0);
        assert_eq!(sessions.sweep(Duration::ZERO), 1);
        assert!(sessions.is_empty());
    }
}

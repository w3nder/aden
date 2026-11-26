use serde::Deserialize;
use std::net::Ipv4Addr;
use std::path::Path;

#[derive(Debug, Deserialize)]
pub struct Config {
    pub net: Net,
    pub game: Game,
    pub db: Db,
    #[serde(default)]
    pub servers: Vec<Server>,
}

#[derive(Debug, Deserialize)]
pub struct Net {
    pub client_bind: String,
    pub gs_bind: String,
    #[serde(default = "default_timeout")]
    pub socket_timeout_secs: u64,
}

#[derive(Debug, Deserialize)]
pub struct Game {
    pub id: u32,
    pub protocol: u32,
    #[serde(default = "default_packet_size_offset")]
    pub packet_size_offset: u16,
    #[serde(default)]
    pub require_subscription: bool,
}

#[derive(Debug, Deserialize)]
pub struct Db {
    pub url: String,
}

#[derive(Debug, Clone, Deserialize)]
pub struct Server {
    pub id: u8,
    pub name: String,
    pub ip: Ipv4Addr,
    pub port: u16,
    #[serde(default)]
    pub age: u8,
    #[serde(default)]
    pub pvp: bool,
    #[serde(default = "default_max")]
    pub max_players: u16,
}

fn default_timeout() -> u64 {
    60
}

fn default_packet_size_offset() -> u16 {
    3
}

fn default_max() -> u16 {
    5000
}

#[derive(Debug, thiserror::Error)]
pub enum ConfigError {
    #[error("{0}: {1}")]
    Io(String, #[source] std::io::Error),
    #[error("{0}: {1}")]
    Parse(String, #[source] toml::de::Error),
    #[error("no [[servers]] entry")]
    NoServers,
}

impl Config {
    pub fn load(path: &Path) -> Result<Self, ConfigError> {
        let name = path.display().to_string();
        let text = std::fs::read_to_string(path).map_err(|e| ConfigError::Io(name.clone(), e))?;
        let mut config: Config =
            toml::from_str(&text).map_err(|e| ConfigError::Parse(name, e))?;
        // A URL do banco vem de ADEN_DB_URL quando a variavel existe, e o toml so guarda
        // um exemplo sem segredo. Credencial em arquivo rastreado vaza no primeiro push,
        // e esta ja vazou uma vez: o aden.env, fora do git, e o lugar dela.
        if let Ok(url) = std::env::var("ADEN_DB_URL") {
            if !url.is_empty() {
                config.db.url = url;
            }
        }
        if config.servers.is_empty() {
            return Err(ConfigError::NoServers);
        }
        Ok(config)
    }
}

#[cfg(test)]
mod tests {
    use super::*;

    #[test]
    fn reads_the_shipped_example() {
        let path = Path::new(env!("CARGO_MANIFEST_DIR")).join("authd.toml");
        let config = Config::load(&path).unwrap();
        assert_eq!(config.game.id, 8);
        assert_eq!(config.servers[0].port, 7777);
        assert_eq!(config.net.socket_timeout_secs, 60);
        assert_eq!(config.net.gs_bind, "0.0.0.0:2104");
        assert_eq!(config.game.packet_size_offset, 3);
    }

    const WITHOUT_SERVERS: &str = "[net]\nclient_bind=\"0.0.0.0:2106\"\ngs_bind=\"0.0.0.0:2104\"\n[game]\nid=8\nprotocol=1\n[db]\nurl=\"x\"\n";

    #[test]
    fn rejects_a_config_without_servers() {
        assert!(
            toml::from_str::<Config>(WITHOUT_SERVERS)
                .unwrap()
                .servers
                .is_empty()
        );
        let path = std::env::temp_dir().join(format!("aden-authd-{}.toml", std::process::id()));
        std::fs::write(&path, WITHOUT_SERVERS).unwrap();
        let err = Config::load(&path).unwrap_err();
        std::fs::remove_file(&path).unwrap();
        assert!(matches!(err, ConfigError::NoServers), "{err}");
    }
}

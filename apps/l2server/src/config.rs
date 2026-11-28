use serde::Deserialize;
use std::path::Path;

#[derive(Debug, Deserialize)]
pub struct Config {
    pub net: Net,
    pub game: Game,
}

#[derive(Debug, Deserialize)]
pub struct Net {
    pub client_bind: String,
    pub auth_addr: String,
    pub cached_addr: String,
    pub npc_cached_addr: Option<String>,
    #[serde(default = "default_packet_size_offset")]
    pub packet_size_offset: u16,
    #[serde(default = "default_timeout")]
    pub socket_timeout_secs: u64,
}

#[derive(Debug, Deserialize)]
pub struct Game {
    pub server_id: u8,
    #[serde(default = "default_rate")]
    pub party_exp_rate: u32,
    #[serde(default = "default_rate")]
    pub spoil_rate: u32,
    #[serde(default = "default_script_dir")]
    pub script_dir: String,
    #[serde(default = "default_max")]
    pub max_players: u16,
    #[serde(default)]
    pub key_packet_tail: i32,
    #[serde(default = "default_ping")]
    pub ping_every_secs: u64,
    #[serde(default)]
    pub name_charset_code: i32,
}

fn default_packet_size_offset() -> u16 {
    3
}

fn default_timeout() -> u64 {
    60
}

fn default_max() -> u16 {
    5000
}

fn default_rate() -> u32 {
    100
}

fn default_ping() -> u64 {
    30
}

fn default_script_dir() -> String {
    "../C4L2OFF/Script".to_owned()
}

#[derive(Debug, thiserror::Error)]
pub enum ConfigError {
    #[error("{0}: {1}")]
    Io(String, #[source] std::io::Error),
    #[error("{0}: {1}")]
    Parse(String, #[source] toml::de::Error),
}

impl Config {
    /// `ADEN_SCRIPT_DIR` sobrepoe o toml quando existe. Antes o `run.sh` reescrevia o
    /// arquivo rastreado a cada start, o que sujava a arvore e foi como a credencial do
    /// banco acabou em 53 commits pelos outros dois toml.
    pub fn load(path: &Path) -> Result<Self, ConfigError> {
        let name = path.display().to_string();
        let text = std::fs::read_to_string(path).map_err(|e| ConfigError::Io(name.clone(), e))?;
        let mut config: Self = toml::from_str(&text).map_err(|e| ConfigError::Parse(name, e))?;
        if let Ok(dir) = std::env::var("ADEN_SCRIPT_DIR")
            && !dir.is_empty()
        {
            config.game.script_dir = dir;
        }
        Ok(config)
    }
}

#[cfg(test)]
mod tests {
    use super::*;

    #[test]
    fn reads_the_shipped_example() {
        let path = Path::new(env!("CARGO_MANIFEST_DIR")).join("l2server.toml");
        let config = Config::load(&path).unwrap();
        assert_eq!(config.net.client_bind, "0.0.0.0:7777");
        assert_eq!(config.net.auth_addr, "127.0.0.1:2104");
        assert_eq!(config.net.packet_size_offset, 3);
        assert_eq!(config.game.server_id, 1);
        assert_eq!(config.game.max_players, 5000);
        assert!(config.game.script_dir.ends_with("Script"));
    }

    #[test]
    fn the_defaults_match_the_official_configuration() {
        let text =
            "[net]\nclient_bind=\"a\"\nauth_addr=\"b\"\ncached_addr=\"c\"\n[game]\nserver_id=1\n";
        let config: Config = toml::from_str(text).unwrap();
        assert_eq!(config.net.packet_size_offset, 3);
        assert_eq!(config.net.socket_timeout_secs, 60);
        assert_eq!(config.game.max_players, 5000);
        assert_eq!(config.game.key_packet_tail, 0);
        assert_eq!(config.game.ping_every_secs, 30);
        assert_eq!(config.game.script_dir, "../C4L2OFF/Script");
    }
}

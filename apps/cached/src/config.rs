use serde::Deserialize;
use std::path::Path;

#[derive(Debug, Deserialize)]
pub struct Config {
    pub net: Net,
    pub db: Db,
    #[serde(default)]
    pub cache: Cache,
}

#[derive(Debug, Deserialize)]
pub struct Net {
    pub bind: String,
    pub npc_bind: Option<String>,
    #[serde(default = "default_packet_size_offset")]
    pub packet_size_offset: u16,
}

#[derive(Debug, Deserialize)]
pub struct Db {
    pub url: String,
}

#[derive(Debug, Deserialize)]
pub struct Cache {
    #[serde(default = "default_max_characters")]
    pub max_characters_per_account: i64,
    #[serde(default)]
    pub name_charset_code: i32,
}

impl Default for Cache {
    fn default() -> Self {
        Self {
            max_characters_per_account: default_max_characters(),
            name_charset_code: 0,
        }
    }
}

fn default_packet_size_offset() -> u16 {
    3
}

fn default_max_characters() -> i64 {
    10
}

#[derive(Debug, thiserror::Error)]
pub enum ConfigError {
    #[error("{0}: {1}")]
    Io(String, #[source] std::io::Error),
    #[error("{0}: {1}")]
    Parse(String, #[source] toml::de::Error),
}

impl Config {
    /// A URL do banco vem de `ADEN_DB_URL` quando a variavel existe, e o toml so guarda
    /// um exemplo sem segredo. Credencial em arquivo rastreado vaza no primeiro push, e
    /// esta ja vazou uma vez: o `aden.env`, que fica fora do git, e o lugar dela.
    pub fn load(path: &Path) -> Result<Self, ConfigError> {
        let name = path.display().to_string();
        let text = std::fs::read_to_string(path).map_err(|e| ConfigError::Io(name.clone(), e))?;
        let mut config: Self = toml::from_str(&text).map_err(|e| ConfigError::Parse(name, e))?;
        if let Ok(url) = std::env::var("ADEN_DB_URL")
            && !url.is_empty()
        {
            config.db.url = url;
        }
        Ok(config)
    }
}

#[cfg(test)]
mod tests {
    use super::*;

    #[test]
    fn reads_the_shipped_example() {
        let path = Path::new(env!("CARGO_MANIFEST_DIR")).join("cached.toml");
        let config = Config::load(&path).unwrap();
        assert_eq!(config.net.bind, "0.0.0.0:2010");
        assert_eq!(config.net.packet_size_offset, 3);
        assert_eq!(config.cache.max_characters_per_account, 10);
    }

    #[test]
    fn the_ten_character_limit_is_the_default() {
        let config: Config = toml::from_str("[net]\nbind=\"a\"\n[db]\nurl=\"b\"\n").unwrap();
        assert_eq!(config.cache.max_characters_per_account, 10);
        assert_eq!(config.cache.name_charset_code, 0);
        assert_eq!(config.net.packet_size_offset, 3);
    }
}

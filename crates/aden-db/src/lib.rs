pub const SCHEMAS: [&str; 7] = [
    "lin2clancomm",
    "lin2comm",
    "lin2db",
    "lin2log",
    "lin2report",
    "lin2user",
    "lin2world",
];

pub const COMPAT: &str = "mssql";

pub const ERRCODE_ROLLBACK: &str = "ADEN1";

#[cfg(test)]
mod tests {
    use super::*;

    #[test]
    fn seven_official_schemas() {
        assert_eq!(SCHEMAS.len(), 7);
        assert!(SCHEMAS.iter().all(|s| s.starts_with("lin2")));
    }
}

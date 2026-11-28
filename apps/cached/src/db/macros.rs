use super::{DbError, Store, int};
use aden_proto::macros::{MacroAction, MacroLine, PlayerMacro, macro_list};
use std::collections::BTreeMap;
use tokio_postgres::Transaction;

impl Store {
    pub async fn manage_macro(
        &self,
        char_id: i32,
        token: i32,
        action: MacroAction,
    ) -> Result<Vec<Vec<u8>>, DbError> {
        let mut connection = self.transaction_connection.lock().await;
        let tx = connection.transaction().await?;
        if tx
            .query_opt(
                "SELECT char_id FROM lin2world.user_data WHERE char_id = $1 FOR UPDATE",
                &[&char_id],
            )
            .await?
            .is_none()
        {
            return Ok(Vec::new());
        }
        let (change, changed_id) = match action {
            MacroAction::List => (1, 0),
            MacroAction::Delete(id) if id > 0 => {
                let deleted = tx
                    .execute(
                        "DELETE FROM lin2world.user_macro WHERE char_id = $1 AND macro_id = $2",
                        &[&char_id, &id],
                    )
                    .await?;
                if deleted > 0 {
                    delete_lines(&tx, id).await?;
                }
                (0, id)
            }
            MacroAction::Delete(_) => return Ok(Vec::new()),
            MacroAction::Save(value) => {
                let create = value.id <= 0;
                let id = save_macro(&tx, char_id, value).await?;
                (if create { 1 } else { 2 }, id)
            }
        };
        let macros = load_macros(&tx, char_id).await?;
        tx.commit().await?;
        Ok(macro_list(char_id, token, change, changed_id, &macros))
    }
}

async fn delete_lines(tx: &Transaction<'_>, id: i32) -> Result<(), DbError> {
    tx.execute(
        "DELETE FROM lin2world.user_macroinfo WHERE macro_id = $1",
        &[&id],
    )
    .await?;
    Ok(())
}

async fn save_macro(
    tx: &Transaction<'_>,
    char_id: i32,
    value: PlayerMacro,
) -> Result<i32, DbError> {
    let icon = i32::from(value.icon);
    let id = if value.id <= 0 {
        tx.query_one(
            "INSERT INTO lin2world.user_macro
             (char_id, macro_name, macro_tooltip, macro_iconname, macro_icontype)
             VALUES ($1, $2, $3, $4, $5) RETURNING macro_id",
            &[
                &char_id,
                &value.name,
                &value.description,
                &value.acronym,
                &icon,
            ],
        )
        .await?
        .get(0)
    } else {
        let changed = tx
            .execute(
                "UPDATE lin2world.user_macro SET macro_name = $2, macro_tooltip = $3,
             macro_iconname = $4, macro_icontype = $5 WHERE char_id = $1 AND macro_id = $6",
                &[
                    &char_id,
                    &value.name,
                    &value.description,
                    &value.acronym,
                    &icon,
                    &value.id,
                ],
            )
            .await?;
        if changed == 0 {
            return Ok(value.id);
        }
        delete_lines(tx, value.id).await?;
        value.id
    };
    let mut lines = BTreeMap::<u8, MacroLine>::new();
    for line in value.lines {
        lines
            .entry(line.order)
            .and_modify(|previous| {
                previous.kind = line.kind;
                previous.command = line.command;
                previous.shortcut = line.shortcut;
            })
            .or_insert(line);
    }
    for line in lines.values() {
        tx.execute(
            "INSERT INTO lin2world.user_macroinfo
             (macro_id, macro_order, macro_int1, macro_int2, macro_int3, macro_str)
             VALUES ($1, $2, $3, $4, $5, $6)",
            &[
                &id,
                &i32::from(line.order),
                &i32::from(line.kind),
                &line.command,
                &i32::from(line.shortcut),
                &line.text,
            ],
        )
        .await?;
    }
    Ok(id)
}

async fn load_macros(tx: &Transaction<'_>, char_id: i32) -> Result<Vec<PlayerMacro>, DbError> {
    let rows = tx
        .query(
            "SELECT m.macro_id, macro_name, macro_tooltip, macro_iconname, macro_icontype,
                macro_order, macro_int1, macro_int2, macro_int3, macro_str
         FROM lin2world.user_macro m LEFT JOIN lin2world.user_macroinfo i ON i.macro_id = m.macro_id
         WHERE m.char_id = $1 ORDER BY m.macro_id, i.macro_order",
            &[&char_id],
        )
        .await?;
    let mut macros = BTreeMap::new();
    for row in rows {
        let id = int(&row, "macro_id");
        let text = |field| row.get::<_, Option<String>>(field).unwrap_or_default();
        let value = macros.entry(id).or_insert_with(|| PlayerMacro {
            id,
            name: text("macro_name"),
            description: text("macro_tooltip"),
            acronym: text("macro_iconname"),
            icon: int(&row, "macro_icontype") as u8,
            lines: Vec::new(),
        });
        value.lines.push(MacroLine {
            order: int(&row, "macro_order") as u8,
            kind: int(&row, "macro_int1") as u8,
            command: int(&row, "macro_int2"),
            shortcut: int(&row, "macro_int3") as u8,
            text: text("macro_str"),
        });
    }
    Ok(macros.into_values().collect())
}

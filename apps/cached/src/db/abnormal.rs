use super::{DbError, Store};
use aden_proto::abnormal::SavedEffect;
use aden_proto::game::MAX_ABNORMAL_STATUS;
use std::sync::LazyLock;

static SAVE: LazyLock<String> = LazyLock::new(|| {
    let mut names = Vec::new();
    let mut values = Vec::new();
    let mut update = Vec::new();
    for i in 1..=MAX_ABNORMAL_STATUS {
        for (prefix, arg) in [("s", 2), ("l", 3), ("d", 4), ("c", 5)] {
            let column = format!("{prefix}{i}");
            values.push(format!("(${arg}::integer[])[{i}]"));
            update.push(format!("{column}=excluded.{column}"));
            names.push(column);
        }
    }
    format!(
        "INSERT INTO lin2world.user_activeskill (char_id,{}) SELECT $1,{} WHERE EXISTS (SELECT 1 FROM lin2world.user_data WHERE char_id=$1) ON CONFLICT (char_id) DO UPDATE SET {}",
        names.join(","),
        values.join(","),
        update.join(",")
    )
});

impl Store {
    pub async fn save_abnormals(
        &self,
        char_id: i32,
        effects: &[SavedEffect],
    ) -> Result<(), DbError> {
        let mut data = [[0_i32; MAX_ABNORMAL_STATUS]; 4];
        for (i, effect) in effects.iter().take(MAX_ABNORMAL_STATUS).enumerate() {
            if effect.skill > 0 {
                data[0][i] = effect.skill;
                data[1][i] = effect.level;
                data[2][i] = effect.remaining;
                data[3][i] = i32::from(effect.self_cast);
            }
        }
        self.client
            .execute(
                SAVE.as_str(),
                &[
                    &char_id,
                    &&data[0][..],
                    &&data[1][..],
                    &&data[2][..],
                    &&data[3][..],
                ],
            )
            .await?;
        Ok(())
    }

    pub async fn load_abnormals(&self, char_id: i32) -> Result<Vec<SavedEffect>, DbError> {
        let Some(row) = self
            .client
            .query_opt(
                "SELECT * FROM lin2world.user_activeskill WHERE char_id=$1",
                &[&char_id],
            )
            .await?
        else {
            return Ok(Vec::new());
        };
        let mut out = Vec::new();
        for i in 1..=MAX_ABNORMAL_STATUS {
            let int = |prefix: &str| {
                row.get::<_, Option<i32>>(format!("{prefix}{i}").as_str())
                    .unwrap_or(0)
            };
            let short = |prefix: &str| {
                row.get::<_, Option<i16>>(format!("{prefix}{i}").as_str())
                    .unwrap_or(0)
            };
            let skill = int("s");
            if skill > 0 {
                out.push(SavedEffect {
                    skill,
                    level: i32::from(short("l")),
                    remaining: int("d"),
                    self_cast: short("c") == 1,
                });
            }
        }
        Ok(out)
    }
}

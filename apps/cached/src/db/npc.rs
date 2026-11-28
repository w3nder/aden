use super::{DbError, Store};
use aden_proto::npcdb::BossState;

impl Store {
    pub async fn npc_boss(&self, name: &str) -> Result<BossState, DbError> {
        let row = self
            .client
            .query_opt(
                "SELECT alive, i0, coalesce(hp,0), coalesce(mp,0), coalesce(pos_x,0),
             coalesce(pos_y,0), coalesce(pos_z,0), coalesce(time_low,0)
             FROM lin2world.npc_boss WHERE npc_db_name=$1",
                &[&name],
            )
            .await?;
        Ok(match row {
            Some(r) if r.get::<_, i32>(0) != 0 => BossState::Alive {
                value: r.get(1),
                hp: r.get(2),
                mp: r.get(3),
                position: [r.get(4), r.get(5), r.get(6)],
            },
            row => BossState::Dead {
                death_time: row.map_or(0, |r| r.get(7)),
            },
        })
    }

    pub async fn save_npc_boss(&self, name: &str, data: &BossState) -> Result<(), DbError> {
        let (alive, hp, mp, position, death_time) = match *data {
            BossState::Alive {
                hp, mp, position, ..
            } => (1, hp, mp, position, 0),
            BossState::Dead { death_time } => (0, 0, 0, [0; 3], death_time),
        };
        self.client
            .execute(
                "INSERT INTO lin2world.npc_boss
            (npc_db_name,alive,hp,mp,pos_x,pos_y,pos_z,time_low,time_high,i0)
            VALUES ($1,$2,$3,$4,$5,$6,$7,$8,0,0)
            ON CONFLICT (npc_db_name) DO UPDATE SET alive=EXCLUDED.alive,hp=EXCLUDED.hp,
            mp=EXCLUDED.mp,pos_x=EXCLUDED.pos_x,pos_y=EXCLUDED.pos_y,pos_z=EXCLUDED.pos_z,
            time_low=EXCLUDED.time_low,time_high=EXCLUDED.time_high",
                &[
                    &name,
                    &alive,
                    &hp,
                    &mp,
                    &position[0],
                    &position[1],
                    &position[2],
                    &death_time,
                ],
            )
            .await?;
        Ok(())
    }

    pub async fn save_npc_value(&self, name: &str, value: i32) -> Result<(), DbError> {
        self.client
            .execute(
                "UPDATE lin2world.npc_boss SET i0=$2 WHERE npc_db_name=$1",
                &[&name, &value],
            )
            .await?;
        Ok(())
    }
}

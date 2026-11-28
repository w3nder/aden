use super::{DbError, Store};
use aden_proto::sociality::Record;

impl Store {
    pub async fn load_sociality(&self, id: i32) -> Result<Record, DbError> {
        self.client.execute("INSERT INTO lin2world.user_sociality (char_id,sociality,used_sulffrage,last_changed) VALUES ($1,0,0,date_trunc('second',localtimestamp)) ON CONFLICT (char_id) DO NOTHING",&[&id]).await?;
        let row=self.client.query_one("SELECT sociality,used_sulffrage,ARRAY[extract(year from last_changed),extract(month from last_changed),extract(dow from last_changed),extract(day from last_changed),extract(hour from last_changed),extract(minute from last_changed),trunc(extract(second from last_changed)),0]::int[] FROM lin2world.user_sociality WHERE char_id=$1",&[&id]).await?;
        let parts: Vec<i32> = row.get(2);
        Ok(Record {
            received: row.get(0),
            used: row.get(1),
            checked: std::array::from_fn(|n| parts[n] as u16),
        })
    }

    pub async fn save_sociality(&self, id: i32, social: Record) -> Result<(), DbError> {
        let [year, month, _, day, hour, minute, second, _] = social.checked.map(i32::from);
        self.client.execute("INSERT INTO lin2world.user_sociality (char_id,sociality,used_sulffrage,last_changed) SELECT $1,$2,$3,make_timestamp($4,$5,$6,$7,$8,$9) WHERE EXISTS (SELECT 1 FROM lin2world.user_data WHERE char_id=$1) ON CONFLICT (char_id) DO UPDATE SET sociality=EXCLUDED.sociality,used_sulffrage=EXCLUDED.used_sulffrage,last_changed=EXCLUDED.last_changed",&[&id,&social.received,&social.used,&year,&month,&day,&hour,&minute,&f64::from(second)]).await?;
        Ok(())
    }
}

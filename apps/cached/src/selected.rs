use crate::model::Character;
use aden_proto::game::PAPERDOLL_SLOTS;
use aden_proto::gs::{Field, assemble};

pub const PLEDGE_POWER_BYTES: usize = 32;
pub const SYSTEMTIME_BYTES: usize = 16;
pub const PLEDGE_TIMES: usize = 8;

#[derive(Debug, Clone, Copy, PartialEq, Eq, Default)]
pub struct DateParts {
    pub year: i32,
    pub month: i32,
    pub day: i32,
    pub hour: i32,
    pub minute: i32,
    pub second: i32,
}

#[derive(Debug, Clone, Default)]
pub struct SelectedCharacter {
    pub base: Character,
    pub is_in_vehicle: i32,
    pub nickname: String,
    pub cp: f64,
    pub max_cp: f64,
    pub temp_delete_date: DateParts,
    pub sociality: i32,
    pub used_sulffrage_count: i32,
    pub sociality_last_check: [u8; SYSTEMTIME_BYTES],
    pub pledge_times: [i32; PLEDGE_TIMES],
    pub name_color: i32,
    pub pledge_power: [u8; PLEDGE_POWER_BYTES],
    pub subjob_classes: [i32; 4],
}

impl SelectedCharacter {
    pub fn block(&self) -> Vec<u8> {
        let b = &self.base;
        let mut fields: Vec<Field<'_>> = Vec::with_capacity(95);
        fields.push(Field::Wide(&b.char_name));
        fields.push(Field::D(b.char_id));
        fields.push(Field::Wide(&b.account_name));
        fields.push(Field::D(b.account_id));
        fields.push(Field::D(b.pledge_id));
        fields.push(Field::D(b.builder));
        fields.push(Field::D(b.gender));
        fields.push(Field::D(b.race));
        fields.push(Field::D(b.class));
        fields.push(Field::D(b.world));
        fields.push(Field::D(b.xloc));
        fields.push(Field::D(b.yloc));
        fields.push(Field::D(b.zloc));
        fields.push(Field::D(self.is_in_vehicle));
        fields.push(Field::F(b.hp));
        fields.push(Field::F(b.mp));
        fields.push(Field::D(b.sp));
        fields.push(Field::D(b.exp));
        fields.push(Field::D(b.lev));
        fields.push(Field::D(b.align));
        fields.push(Field::D(b.pk));
        fields.push(Field::D(b.duel));
        fields.push(Field::D(b.pkpardon));
        for slot in 0..PAPERDOLL_SLOTS {
            fields.push(Field::D(b.equip[slot]));
        }
        for slot in 0..PAPERDOLL_SLOTS {
            fields.push(Field::D(b.equip_type[slot]));
        }
        fields.push(Field::D(b.hair_color_index));
        fields.push(Field::D(b.hair_shape_index));
        fields.push(Field::D(b.face_index));
        fields.push(Field::F(b.max_hp));
        fields.push(Field::F(b.max_mp));
        fields.push(Field::Wide(&self.nickname));
        fields.push(Field::D(b.subjob_id));
        fields.push(Field::D(self.temp_delete_date.year));
        fields.push(Field::D(self.temp_delete_date.month));
        fields.push(Field::D(self.temp_delete_date.day));
        fields.push(Field::D(self.temp_delete_date.hour));
        fields.push(Field::D(self.temp_delete_date.minute));
        fields.push(Field::D(self.temp_delete_date.second));
        fields.push(Field::D(self.sociality));
        fields.push(Field::D(self.used_sulffrage_count));
        fields.push(Field::Bytes(&self.sociality_last_check));
        for value in self.pledge_times {
            fields.push(Field::D(value));
        }
        fields.push(Field::F(self.cp));
        fields.push(Field::F(self.max_cp));
        fields.push(Field::D(self.name_color));
        fields.push(Field::Bytes(&self.pledge_power));
        for value in self.subjob_classes {
            fields.push(Field::D(value));
        }
        assemble(&fields)
    }
}

#[cfg(test)]
mod tests {
    use super::*;
    use aden_proto::cached::read_loaded_character;

    #[test]
    fn selected_character_carries_cp_after_the_social_and_pledge_fields() {
        let character = SelectedCharacter {
            base: Character {
                subjob_id: 2,
                ..Character::default()
            },
            nickname: "Title".into(),
            sociality: 167,
            name_color: 0x34aa55,
            cp: 3.5,
            max_cp: 75.0,
            sociality_last_check: [0x88; SYSTEMTIME_BYTES],
            pledge_times: [0x12345678; PLEDGE_TIMES],
            pledge_power: [0x24; PLEDGE_POWER_BYTES],
            subjob_classes: [30, 40, 50, -1],
            ..SelectedCharacter::default()
        };
        let block = character.block();
        let loaded = read_loaded_character(&block).expect("selected character block");
        assert_eq!((loaded.cp, loaded.max_cp), (3.5, 75.0));
        assert_eq!(loaded.nickname, "Title");
        assert_eq!((loaded.sociality, loaded.name_color), (167, 0x34aa55));
        assert_eq!(loaded.pledge_power, [0x24; PLEDGE_POWER_BYTES]);
        assert_eq!(loaded.subjob_id, 2);
        assert_eq!(loaded.subjob_classes, [30, 40, 50, -1]);

        let mut short = block;
        short.pop();
        assert!(read_loaded_character(&short).is_err());
    }
}

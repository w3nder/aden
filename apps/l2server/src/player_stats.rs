use crate::authlink::Channel;
use aden_game::stats;
use aden_proto::cached;
use aden_script::itemdata::{IT_ACCESSARY, IT_ARMOR};

impl Channel {
    pub(crate) fn player_elements(
        &self,
        socket: i32,
        character: &cached::LoadedCharacter,
    ) -> crate::creation::ElementalAttributes {
        let passive = self
            .effective_skills(socket)
            .into_iter()
            .filter_map(|(id, rank)| self.creation.skills.at(id, rank))
            .filter(|skill| skill.operate_type == "P");
        let buffs = self.world.buffs_of(socket);
        let active = buffs
            .iter()
            .filter_map(|buff| self.creation.skills.at(buff.skill_id, buff.skill_level));
        let weapon = self.player_weapon_type(character);
        let name = aden_script::itemdata::WEAPON_TYPES
            .get(weapon as usize)
            .copied()
            .unwrap_or("none");
        self.creation
            .elements(name, passive.chain(active).flat_map(|skill| &skill.effects))
    }

    pub(crate) fn player_attributes(
        &self,
        socket_id: i32,
        c: &cached::LoadedCharacter,
    ) -> stats::Attributes {
        let class = self.creation.player_template(c.class_id);
        let raw_stats = class.map(|k| k.stats).unwrap_or_default();
        let level = self.world.level_of(socket_id).unwrap_or(c.level);
        let mut attributes = self.creation.attributes_of(
            c.class_id,
            c.gender,
            level,
            &raw_stats,
            &c.equip_type,
            &self.world.equipped_enchants(socket_id, &c.equip),
        );
        let weapon = self.player_weapon_type(c);
        let armor = self.creation.armor_type_of(&c.equip_type);
        let equipped_scope = |effect: &aden_script::skilldata::Effect| {
            effect.scope().split(';').any(|scope| {
                let scope = scope.trim();
                scope == "all"
                    || scope.strip_prefix("armor_").is_some_and(|scope| {
                        aden_script::itemdata::ARMOR_TYPES.get(armor as usize) == Some(&scope)
                    })
                    || aden_script::itemdata::WEAPON_TYPES.get(weapon as usize) == Some(&scope)
            })
        };
        let is_scoped = |name: &str| {
            matches!(
                name,
                "p_physical_attack"
                    | "p_physical_defence"
                    | "p_magical_attack"
                    | "p_magical_defence"
                    | "p_attack_speed"
                    | "p_magic_speed"
                    | "p_hit"
                    | "p_avoid"
                    | "p_hp_regen"
                    | "p_mp_regen"
                    | "p_speed"
            )
        };
        for (id, rank) in self.effective_skills(socket_id) {
            if let Some(skill) = self.creation.skills.at(id, rank)
                && skill.operate_type == "P"
            {
                if let Some(expertise) = skill.effect("p_remove_equip_penalty")
                    && let Some(grade) = aden_script::itemdata::CRYSTAL_TYPES
                        .iter()
                        .position(|name| *name == expertise.scope())
                {
                    attributes.max_grade = grade as i32;
                }
                for effect in skill.effects.iter().filter(|effect| {
                    if is_scoped(&effect.name) {
                        return equipped_scope(effect);
                    }
                    matches!(
                        effect.name.as_str(),
                        "p_reuse_delay"
                            | "p_magic_mp_cost"
                            | "p_hp_regen_by_move_mode"
                            | "p_mp_regen_by_move_mode"
                            | "p_max_hp"
                            | "p_max_mp"
                            | "p_max_cp"
                            | "p_heal_effect"
                            | "p_critical_damage"
                            | "p_critical_rate_position_bonus"
                            | "p_critical_damage_position"
                            | "p_physical_shield_defence"
                            | "p_shield_defence_rate"
                            | "p_physical_shield_defence_angle_all"
                            | "p_critical_rate"
                            | "p_magic_critical_rate"
                    )
                }) {
                    if let Some(effect) = aden_game::buff::Effect::from_skill_effect(effect) {
                        effect.apply_skill_modifier(&mut attributes.modifiers);
                    }
                }
            }
        }
        let mut active = self.world.buffs_of(socket_id);
        for buff in &mut active {
            if let Some(skill) = self.creation.skills.at(buff.skill_id, buff.skill_level) {
                buff.effects = skill
                    .effects
                    .iter()
                    .filter(|e| !is_scoped(&e.name) || equipped_scope(e))
                    .filter_map(aden_game::buff::Effect::from_skill_effect)
                    .collect();
            }
        }
        let skipped = aden_game::buff::fold(&mut attributes.modifiers, &active);
        if !skipped.is_empty() {
            log::info!("socket {socket_id}: unapplied buff modifiers {skipped:?}");
        }
        attributes
    }

    pub(crate) fn player_weapon_type(&self, character: &cached::LoadedCharacter) -> i32 {
        use aden_script::itemdata::{IT_WEAPON, SLOT_BOTH_HAND, SLOT_RIGHT_HAND};
        for slot in [SLOT_RIGHT_HAND, SLOT_BOTH_HAND] {
            if let Some(item) = self.creation.items.of_type(character.equip_type[slot])
                && item.kind == IT_WEAPON
            {
                return item.weapon_type;
            }
        }
        let Some(template) = self.creation.player_template(character.class_id) else {
            return 0;
        };
        let prefix = if character.gender == 0 { "M" } else { "F" };
        self.creation
            .params
            .base_attack_type
            .get(&format!("{prefix}{}", template.kind))
            .copied()
            .unwrap_or(0)
    }

    pub(crate) fn player_vital_limits(
        &self,
        socket: i32,
        character: &cached::LoadedCharacter,
    ) -> [Option<f64>; 3] {
        let params = &self.creation.params;
        let class = character.class_id;
        let level = self.world.level_of(socket).unwrap_or(character.level);
        let attributes = self.player_attributes(socket, character);
        let bonus = &attributes.bonus;
        let modifiers = &attributes.modifiers;
        let armor_mp: i32 = character
            .equip_type
            .iter()
            .filter_map(|id| self.creation.items.of_type(*id))
            .filter(|item| matches!(item.kind, IT_ARMOR | IT_ACCESSARY))
            .map(|item| item.mp_bonus)
            .sum();
        [
            params
                .hp_at(class, level)
                .map(|org| stats::base_hp(bonus, org, 0.0, modifiers.max_hp, 0.0)),
            params.mp_at(class, level).map(|org| {
                stats::base_mp(bonus, org, 0.0, modifiers.max_mp, 0.0, f64::from(armor_mp))
            }),
            params
                .cp_at(class, level)
                .map(|org| stats::base_cp(bonus, org, modifiers.max_cp)),
        ]
    }

    pub(crate) fn refresh_vital_limits(&self, socket: i32) {
        if let Some(character) = self
            .world
            .selected_block(socket)
            .and_then(|block| cached::read_loaded_character(&block).ok())
        {
            self.world
                .update_vital_limits(socket, self.player_vital_limits(socket, &character));
        }
    }
}

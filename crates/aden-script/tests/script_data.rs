use aden_script::itemdata::{IT_ARMOR, IT_WEAPON, ItemData};
use aden_script::npcdata::NpcData;
use std::path::PathBuf;

fn script_dir() -> Option<PathBuf> {
    let dir = PathBuf::from(std::env::var("ADEN_SCRIPT_DIR").ok()?);
    dir.join("Itemdata.txt").exists().then_some(dir)
}

#[test]
fn weapon_and_armor_combat_fields() {
    let Some(dir) = script_dir() else {
        return;
    };
    let items = ItemData::load(&dir.join("Itemdata.txt")).unwrap();
    let sword = items.get("small_sword").unwrap();
    assert_eq!(sword.kind, IT_WEAPON);
    assert_eq!(sword.item_type, 1);
    assert_eq!(sword.physical_damage, 8.0);
    assert_eq!(sword.magical_damage, 6.0);
    assert_eq!(sword.random_damage, 10);
    assert_eq!(sword.critical, 8);
    assert_eq!(sword.attack_speed, 379);
    assert_eq!(sword.attack_range, 40);
    assert_eq!(sword.damage_range, [0, 0, 40, 120]);
    assert_eq!(sword.weapon_type, 1);
    assert_eq!(sword.crystal_type, 0);
    assert_eq!(sword.weight, 1600);

    let armors = items
        .by_name
        .values()
        .filter(|i| i.kind == IT_ARMOR && i.physical_defense > 0.0)
        .count();
    assert!(armors > 500, "only {armors} armors with defence");
}

#[test]
fn gremlin_template() {
    let Some(dir) = script_dir() else {
        return;
    };
    let npcs = NpcData::load(&dir.join("npcdata.txt")).unwrap();
    let gremlin = npcs.get("gremlin").unwrap();
    assert_eq!(gremlin.level, 1);
    assert_eq!(gremlin.strength, 40);
    assert_eq!(gremlin.dexterity, 30);
    assert_eq!(gremlin.constitution, 43);
    assert_eq!(gremlin.base_physical_attack, 8.47458);
    assert_eq!(gremlin.base_defend, 44.44444);
    assert_eq!(gremlin.base_magic_attack, 5.78704);
    assert_eq!(gremlin.base_magic_defend, 32.52252);
    assert_eq!(gremlin.base_critical, 4);
    assert_eq!(gremlin.physical_hit_modify, 4.75);
    assert_eq!(gremlin.attack_speed, 253);
    assert_eq!(gremlin.base_damage_range, [0, 0, 80, 120]);
    assert_eq!(gremlin.base_rand_dam, 30);
    assert_eq!(gremlin.org_hp, 39.74519);
    assert_eq!(gremlin.hit_time_factor, 0.37);
    assert_eq!(gremlin.agro_range, 1000);
    assert!(gremlin.can_be_attacked);
}

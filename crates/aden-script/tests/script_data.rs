use aden_script::itemdata::{IT_ARMOR, IT_WEAPON, ItemData};
use aden_script::npcdata::NpcData;
use aden_script::npcpos::{NpcPos, seconds_of};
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

#[test]
fn respawn_durations() {
    assert_eq!(seconds_of("2hour"), 7200);
    assert_eq!(seconds_of("30sec"), 30);
    assert_eq!(seconds_of("5min"), 300);
    assert_eq!(seconds_of("1day"), 86400);
    assert_eq!(seconds_of("45"), 45);
    assert_eq!(seconds_of("nada"), 0);
}

#[test]
fn spawns_carry_respawn() {
    let Some(dir) = script_dir() else {
        return;
    };
    let spawns = NpcPos::load(&dir.join("npcpos.txt")).unwrap();
    let with_respawn = spawns.spawns.iter().filter(|s| s.respawn > 0).count();
    assert!(
        with_respawn > 2000,
        "only {with_respawn} spawns with respawn"
    );
}

#[test]
fn ai_script_resolves_the_greeting_page() {
    let Some(dir) = script_dir() else {
        return;
    };
    let obj = dir.join("ai.obj");
    if !obj.exists() {
        return;
    }
    let ai = aden_script::ai::AiScript::load(&obj).unwrap();
    assert!(ai.classes.len() > 6000, "only {} classes", ai.classes.len());
    assert_eq!(
        ai.default_param("citizen", "fnHi"),
        Some("chi.htm"),
        "citizen default greeting"
    );

    let npcs = NpcData::load(&dir.join("npcdata.txt")).unwrap();
    let roien = npcs.get("roien").unwrap();
    assert_eq!(roien.ai_class, "roien");
    assert_eq!(
        ai.greeting(&roien.ai_class, &roien.ai_params).as_deref(),
        Some("roien001.htm")
    );

    let lector = npcs.get("lector").unwrap();
    assert_eq!(
        ai.greeting(&lector.ai_class, &lector.ai_params).as_deref(),
        Some("lector001.htm")
    );

    let with_page = npcs
        .by_name
        .values()
        .filter(|n| ai.greeting(&n.ai_class, &n.ai_params).is_some())
        .count();
    assert!(with_page > 1000, "only {with_page} npcs with a greeting");
}

#[test]
fn dataset_loads_every_script_file() {
    let Some(dir) = script_dir() else {
        return;
    };
    use aden_script::dataset::{DATA_FILES, DataSet, FString};
    let set = DataSet::load(&dir, &DATA_FILES).unwrap();
    for (name, file) in &set.files {
        let kinds: Vec<String> = file
            .by_kind
            .iter()
            .map(|(k, n)| format!("{k}={n}"))
            .collect();
        println!(
            "{name:24} {:7} registro(s)  {:5} linha(s) solta(s)  {}",
            file.entries.len(),
            file.unparsed_lines,
            kinds.join(" ")
        );
    }
    println!("total: {} registros", set.total());

    let skills = set.file("skilldata.txt").expect("skilldata");
    assert!(
        skills.entries.len() > 20000,
        "only {} skills",
        skills.entries.len()
    );
    let strike = skills
        .entries
        .iter()
        .find(|e| e.name == "s_power_strike11")
        .expect("s_power_strike11");
    assert_eq!(strike.int("skill_id"), Some(3));
    assert_eq!(strike.int("level"), Some(1));
    assert_eq!(strike.get("operate_type"), Some("A1"));

    let fs = FString::load(&dir.join("fstring.txt")).unwrap();
    assert!(fs.by_id.len() > 1000, "only {} fstrings", fs.by_id.len());
    assert_eq!(fs.get(3), Some("Opening"));
}

#[test]
fn roaming_groups_carry_respawn() {
    let Some(dir) = script_dir() else {
        return;
    };
    let spawns = NpcPos::load(&dir.join("npcpos.txt")).unwrap();
    let gremlins: Vec<&aden_script::npcpos::Roaming> = spawns
        .roaming
        .iter()
        .filter(|r| r.npc_name == "tutorial_gremlin")
        .collect();
    assert!(!gremlins.is_empty(), "nenhum tutorial_gremlin nomade");
    assert_eq!(gremlins[0].respawn, 15, "respawn=15sec do npcpos.txt");
    let with_respawn = spawns.roaming.iter().filter(|r| r.respawn > 0).count();
    assert!(
        with_respawn > 10000,
        "only {with_respawn} roaming groups with respawn"
    );
}

#[test]
fn the_drop_lists_come_out_of_npcdata() {
    let Some(dir) = script_dir() else {
        return;
    };
    let npcs = NpcData::load(&dir.join("npcdata.txt")).unwrap();

    // O gremlin do tutorial dropa adena por additional_make_multi_list. Eu tinha olhado
    // additional_make_list, que e outro campo e esta vazio, e concluido que nao dropava.
    let gremlin = npcs.get("tutorial_gremlin").unwrap();
    assert_eq!(gremlin.multi_drops.len(), 1, "{:?}", gremlin.multi_drops);
    let group = &gremlin.multi_drops[0];
    assert_eq!(group.chance, 100.0);
    assert_eq!(group.drops.len(), 1);
    assert_eq!(group.drops[0].item_name, "adena");
    assert!(group.drops[0].min > 0 && group.drops[0].max >= group.drops[0].min);
    assert_eq!(group.drops[0].chance, 100.0);

    // O kaboo_orc tem lista de cadaver e varios grupos. Os valores do Script/ e do
    // CachedScript/ divergem neste pacote: o Script esta com taxa customizada (o
    // acquire_exp_rate do gremlin e 3997.04 contra 29.39, exatamente 136x), e e o
    // Script/ que o l2server le. O teste confere a forma, nao o numero.
    let kaboo = npcs.get("kaboo_orc").unwrap();
    assert!(!kaboo.corpse_drops.is_empty(), "{:?}", kaboo.corpse_drops);
    assert_eq!(kaboo.corpse_drops[0].item_name, "rp_leather");
    assert!(
        kaboo.multi_drops.len() >= 3,
        "{:?}",
        kaboo.multi_drops.len()
    );
    assert!(
        kaboo.multi_drops[0]
            .drops
            .iter()
            .any(|d| d.item_name == "adena"),
        "o primeiro grupo do kaboo deveria ser adena"
    );

    let with_drops = npcs
        .by_name
        .values()
        .filter(|n| !n.corpse_drops.is_empty() || !n.multi_drops.is_empty())
        .count();
    println!("{with_drops} de {} npcs tem drop", npcs.by_name.len());
    assert!(with_drops > 1500, "so {with_drops} npcs com drop");
}

#[test]
fn maker_areas_combine_polygons_and_apply_banned_zones_before_the_inclusion_test() {
    use aden_script::npcpos::NpcPos;
    let spawns = NpcPos::parse(
        "npcpos",
        "territory_begin [first] {{0;0;-10;10};{10;0;-10;10};{0;10;-10;10}} territory_end
territory_begin [second] {{20;20;-5;5};{30;20;-5;5};{30;30;-5;5};{20;30;-5;5}} territory_end
territory_begin [hole] {{21;21;0;5};{25;21;0;5};{25;25;0;5};{21;25;0;5}} territory_end
npcmaker_ex_begin [first];[second] banned_territory={[hole]}
npc_ex_begin [guard] pos={1;1;0;0} total=1 npc_end
npcmaker_ex_end",
    )
    .unwrap();
    let def = spawns.spawns[0].definition;
    for (at, inside) in [
        ([1, 1, -10], true),
        ([1, 1, 10], true),
        ([1, 1, 11], false),
        ([9, 9, 0], false),
        ([1, 0, 0], false),
        ([25, 25, 1], false),
        ([25, 25, -1], true),
        ([29, 29, 0], true),
    ] {
        assert_eq!(spawns.in_my_territory(def, Some(at)), inside, "{at:?}");
    }
    assert!(!spawns.in_my_territory(def, None));
    assert!(spawns.in_my_territory(usize::MAX, None));
}

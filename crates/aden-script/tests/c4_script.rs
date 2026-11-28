use aden_script::{IntTable, Pch, Record, Records, Value, VarTable, read_utf16};
use std::collections::BTreeMap;
use std::path::PathBuf;

fn script_dir() -> PathBuf {
    PathBuf::from(std::env::var_os("ADEN_SERVER_DIR").expect("ADEN_SERVER_DIR")).join("Script")
}

fn load(name: &str) -> (String, String) {
    let path = script_dir().join(name);
    let body = read_utf16(&path).unwrap();
    (path.display().to_string(), body)
}

fn kinds(file: &str) -> BTreeMap<String, usize> {
    let (path, body) = load(file);
    let mut counts = BTreeMap::new();
    fn tally(record: &Record<'_>, counts: &mut BTreeMap<String, usize>) {
        *counts.entry(record.kind.to_owned()).or_insert(0) += 1;
        for child in &record.children {
            tally(child, counts);
        }
    }
    for record in Records::new(&path, &body) {
        tally(&record.unwrap(), &mut counts);
    }
    assert!(!counts.is_empty(), "{file}: nenhum registro");
    counts
}

#[test]
#[ignore]
fn todo_arquivo_de_registro_le_inteiro() {
    for file in [
        "npcdata.txt",
        "skilldata.txt",
        "Itemdata.txt",
        "npcpos.txt",
        "skillacquire.txt",
        "skillenchantdata.txt",
        "recipe.txt",
        "petdata.txt",
        "doordata.txt",
        "areadata.txt",
        "castledata.txt",
        "multisell.txt",
        "fishingdata.txt",
        "manordata.txt",
        "Dyedata.txt",
        "vehicledata.txt",
        "categorydata.txt",
        "decodata.txt",
        "monrace.txt",
    ] {
        let counts = kinds(file);
        let total: usize = counts.values().sum();
        let detail = counts
            .iter()
            .map(|(k, n)| format!("{k}={n}"))
            .collect::<Vec<_>>()
            .join(" ");
        println!("{file}: {total} registros ({detail})");
    }
}

#[test]
#[ignore]
fn pch_inteiro() {
    for file in [
        "npc_pch.txt",
        "item_pch.txt",
        "skill_pch.txt",
        "quest_pch.txt",
        "category_pch.txt",
        "fishing_pch.txt",
        "manual_pch.txt",
    ] {
        let (path, body) = load(file);
        let pch = Pch::parse(&path, &body).unwrap();
        assert!(!pch.is_empty(), "{file}: empty");
        print!("{file}: {} simbolos", pch.len());
        if !pch.anomalies().is_empty() {
            print!(
                " ({} anomalies in the official data)",
                pch.anomalies().len()
            );
            for a in pch.anomalies() {
                print!("\n    line {}: {} -> `{}`", a.line, a.reason, a.raw.trim());
            }
        }
        println!();
    }
}

#[test]
#[ignore]
fn npc_pch_resolve_nome_e_id() {
    let (path, body) = load("npc_pch.txt");
    let pch = Pch::parse(&path, &body).unwrap();
    assert_eq!(pch.id("gremlin"), Some(1000001));
    assert_eq!(pch.name(1000001), Some("gremlin"));
    assert_eq!(pch.id("rabbit"), Some(1000002));
}

#[test]
#[ignore]
fn gremlin_confere_com_o_dado_oficial() {
    let (path, body) = load("npcdata.txt");
    let gremlin = Records::of(&path, "npc", &body)
        .map(Result::unwrap)
        .find(|r| r.name() == Some("gremlin"))
        .expect("gremlin");
    assert_eq!(gremlin.positional[0], "warrior");
    assert_eq!(gremlin.positional[1], "1");
    assert_eq!(gremlin.get("level").unwrap().as_i64(), Some(1));
    assert_eq!(gremlin.get("race").unwrap().as_str(), Some("fairy"));
    assert_eq!(gremlin.get("org_hp").unwrap().as_f64(), Some(39.74519));
    assert_eq!(gremlin.get("agro_range").unwrap().as_i64(), Some(1000));
    assert_eq!(
        gremlin.get("skill_list").unwrap(),
        Value::List(vec![Value::Ref("s_race_fairy")])
    );
    assert_eq!(
        gremlin.get("collision_radius").unwrap(),
        Value::List(vec![Value::Scalar("10"), Value::Scalar("10")])
    );
    assert_eq!(gremlin.get("clan").unwrap(), Value::List(vec![]));
    let ai = gremlin.get("npc_ai").unwrap();
    assert_eq!(ai.as_list().unwrap()[0], Value::Symbol("gremlin"));
}

#[test]
#[ignore]
fn skill_com_espaco_em_volta_do_igual() {
    let (path, body) = load("skilldata.txt");
    let skill = Records::of(&path, "skill", &body)
        .map(Result::unwrap)
        .find(|r| r.raw("skill_id") == Some("10536"))
        .expect("s_mana_potion");
    assert_eq!(
        skill.get("skill_name").unwrap(),
        Value::Symbol("s_mana_potion")
    );
    assert_eq!(skill.get("operate_type").unwrap().as_str(), Some("A1"));
    assert_eq!(
        skill.get("effect").unwrap(),
        Value::List(vec![Value::List(vec![
            Value::Scalar("i_mp"),
            Value::Scalar("500"),
            Value::Scalar("diff"),
        ])])
    );
}

#[test]
#[ignore]
fn registro_editado_a_mao_com_espaco_em_vez_de_tab() {
    let (path, body) = load("npcdata.txt");
    let flag = Records::of(&path, "npc", &body)
        .map(Result::unwrap)
        .find(|r| r.name() == Some("ctf_flag_b"))
        .expect("ctf_flag_b");
    assert_eq!(flag.positional[0], "citizen");
    assert_eq!(flag.positional[1], "28088");
    assert_eq!(flag.get("level").unwrap().as_i64(), Some(79));
    assert_eq!(
        flag.get("clan").unwrap(),
        Value::List(vec![Value::Ref("zames_flag_b")])
    );
}

#[test]
#[ignore]
fn skill_pch2_e_tabela_de_inteiros_nao_pch() {
    let (path, body) = load("skill_pch2.txt");
    let table = IntTable::parse(&path, &body).unwrap();
    assert_eq!(table.width, 12);
    assert_eq!(table.rows[0], vec![0, 0, 0, 0, 0, 0, 0, -1, 0, 0, 0, 0]);
    assert_eq!(
        table.rows[2],
        vec![769, 40, 0, 10, 3, -52, 29, -1, 0, 2, 12, 0]
    );
    println!(
        "skill_pch2.txt: {} linhas x {} colunas (significado das colunas em aberto)",
        table.len(),
        table.width
    );
}

#[test]
#[ignore]
fn npcpos_blocos_com_filhos() {
    let (path, body) = load("npcpos.txt");
    let mut makers = 0;
    let mut spawns = 0;
    let mut amostra = None;
    for record in Records::new(&path, &body) {
        let record = record.unwrap();
        if record.kind == "npcmaker" || record.kind == "npcmaker_ex" {
            makers += 1;
            spawns += record.children.len();
            if record.name() == Some("aden05agit_2517_01") {
                amostra = Some(record);
            }
        }
    }
    assert_eq!(makers, 4495 + 4409);
    assert_eq!(spawns, 14439 + 11297);
    let maker = amostra.expect("aden05agit_2517_01");
    assert_eq!(maker.get("initial_spawn").unwrap().as_str(), Some("all"));
    assert_eq!(maker.get("maximum_npc").unwrap().as_i64(), Some(35));
    assert_eq!(maker.children.len(), 32);
    let primeiro = &maker.children[0];
    assert_eq!(primeiro.name(), Some("doom_archer_agit"));
    assert_eq!(primeiro.get("respawn").unwrap().as_str(), Some("2hour"));
    assert_eq!(
        primeiro.get("pos").unwrap(),
        Value::List(vec![
            Value::Scalar("178222"),
            Value::Scalar("-14944"),
            Value::Scalar("-2200"),
            Value::Scalar("16384"),
        ])
    );
}

#[test]
#[ignore]
fn quest_pch2_e_tabela_de_largura_variavel() {
    let (path, body) = load("quest_pch2.txt");
    let table = VarTable::parse(&path, &body).unwrap();
    assert_eq!(table.rows[0], (1, vec![687, 688, 1079, 1080]));
    assert_eq!(table.rows[2], (151, vec![703, 704]));
    println!("quest_pch2.txt: {} linhas", table.len());
}

#[test]
#[ignore]
fn skillacquire_tem_blocos_por_classe_com_diretiva_include() {
    let (path, body) = load("skillacquire.txt");
    let mut classes = 0;
    let mut skills = 0;
    let mut com_include = 0;
    let mut warrior = None;
    for record in Records::new(&path, &body) {
        let record = record.unwrap();
        classes += 1;
        skills += record.children.len();
        if !record.directives.is_empty() {
            com_include += 1;
        }
        if record.kind == "warrior" {
            warrior = Some(record);
        }
    }
    let warrior = warrior.expect("warrior");
    assert_eq!(warrior.directives, vec!["include_fighter"]);
    assert!(warrior.children.iter().all(|c| c.kind == "skill"));
    let primeira = &warrior.children[0];
    assert_eq!(
        primeira.get("skill_name").unwrap(),
        Value::Symbol("s_sword_blunt_mastery_war11")
    );
    assert_eq!(primeira.get("get_lv").unwrap().as_i64(), Some(20));
    assert_eq!(primeira.get("lv_up_sp").unwrap().as_i64(), Some(3700));
    assert_eq!(primeira.get("auto_get").unwrap().as_str(), Some("true"));
    println!("skillacquire.txt: {classes} classes, {skills} skills, {com_include} com include");
}

#[test]
#[ignore]
fn setting_txt_le_inteiro() {
    let path = script_dir().join("setting.txt");
    let s = aden_script::Setting::load(&path).unwrap();
    let classes = [
        "human_fighter",
        "human_magician",
        "elf_fighter",
        "elf_magician",
        "darkelf_fighter",
        "darkelf_magician",
        "orc_fighter",
        "orc_shaman",
        "dwarf_apprentice",
    ];
    assert_eq!(s.initial_equipment.len(), classes.len());
    assert_eq!(s.minimum_stat.len(), classes.len());
    assert_eq!(s.maximum_stat.len(), classes.len());
    assert_eq!(s.recommended_stat.len(), classes.len());
    for name in classes {
        let gear = s
            .initial_equipment
            .get(name)
            .unwrap_or_else(|| panic!("{name}"));
        assert!(!gear.is_empty(), "{name} has no initial equipment");
        assert!(s.minimum_stat.contains_key(name), "{name} min");
        assert!(s.maximum_stat.contains_key(name), "{name} max");
        let rec = s.recommended_stat.get(name).unwrap();
        let min = s.minimum_stat.get(name).unwrap();
        let max = s.maximum_stat.get(name).unwrap();
        for i in 0..aden_script::setting::STATS {
            assert!(
                rec[i] >= min[i] && rec[i] <= max[i],
                "{name} stat {i}: {} outside {}..{}",
                rec[i],
                min[i],
                max[i]
            );
        }
        let point = s
            .start_point(name, 0)
            .unwrap_or_else(|| panic!("{name} start"));
        assert!(point.x != 0 || point.y != 0, "{name} start point is zero");
    }
    println!(
        "setting.txt: {} classes, equipamento inicial de {} a {} itens",
        classes.len(),
        s.initial_equipment.values().map(Vec::len).min().unwrap(),
        s.initial_equipment.values().map(Vec::len).max().unwrap()
    );
}

#[test]
#[ignore = "precisa do ADEN_SERVER_DIR"]
fn auto_get_sai_do_skillacquire_oficial() {
    let dir = script_dir();
    let skills = aden_script::SkillData::load(&dir.join("skilldata.txt")).unwrap();
    let mut classes = std::collections::HashMap::new();
    let pch = read_utf16(&dir.join("manual_pch.txt")).unwrap();
    for line in pch.lines() {
        let line = line.trim_start_matches('\u{feff}').trim();
        if let Some(rest) = line.strip_prefix('[')
            && let Some((name, tail)) = rest.split_once(']')
            && let Some((_, value)) = tail.split_once('=')
            && let Ok(id) = value.trim().parse::<i32>()
        {
            classes.insert(name.trim().to_owned(), id);
        }
    }
    let acquire =
        aden_script::SkillAcquire::load(&dir.join("skillacquire.txt"), &classes, &skills).unwrap();

    println!("skills: {}", skills.by_id.len());
    println!("classes com lista: {}", acquire.by_class.len());
    println!("secoes sem id: {:?}", acquire.unknown_sections);
    println!("nomes nao resolvidos: {}", acquire.unknown_skills.len());
    for (class_id, level) in [(10, 1), (10, 8), (0, 1), (0, 20), (11, 20), (94, 80)] {
        let granted = acquire.auto_granted(class_id, level);
        let named: Vec<String> = granted
            .iter()
            .map(|(id, lv)| {
                let name = skills
                    .at(*id, *lv)
                    .map(|s| s.name.clone())
                    .unwrap_or_default();
                format!("{id}/{lv} {name}")
            })
            .collect();
        println!(
            "classe {class_id} nivel {level}: {} skill(s)\n   {}",
            granted.len(),
            named.join("\n   ")
        );
    }
    assert!(!acquire.by_class.is_empty());
}

#[test]
#[ignore = "requires ADEN_SERVER_DIR"]
fn restart_settings_cover_the_official_areas_groups_and_destinations() {
    let setting = aden_script::Setting::load(&script_dir().join("setting.txt")).unwrap();
    let groups = &setting.restart_groups;
    let areas = &setting.restart_areas;
    let names: std::collections::HashSet<_> = groups.iter().map(|g| &g.name).collect();

    assert_eq!(groups.len(), 34);
    assert_eq!(names.len(), groups.len());
    assert_eq!(areas.len(), 89);
    assert_eq!(groups.iter().map(|g| g.points.len()).sum::<usize>(), 416);
    assert_eq!(
        groups.iter().map(|g| g.chaotic_points.len()).sum::<usize>(),
        492
    );
    assert_eq!(groups.iter().map(|g| g.maps.len()).sum::<usize>(), 112);
    assert_eq!(
        areas.iter().map(|g| g.destinations.len()).sum::<usize>(),
        445
    );
    assert!(
        areas
            .iter()
            .all(|a| a.vertices.len() >= 3
                && a.destinations.values().all(|name| names.contains(name)))
    );
    let redirects: Vec<_> = groups
        .iter()
        .filter_map(|g| g.race_redirect.as_ref())
        .collect();
    assert_eq!(redirects.len(), 4);
    assert!(redirects.iter().all(|(_, name)| names.contains(name)));
}

#[test]
#[ignore = "requires ADEN_SERVER_DIR"]
fn restart_lookup_checks_every_map_and_the_official_floran_route() {
    use aden_script::Point;
    let setting = aden_script::Setting::load(&script_dir().join("setting.txt")).unwrap();

    for group in &setting.restart_groups {
        for &[x, y] in &group.maps {
            let position = Point {
                x: (x - 10) * 32768 - 0x50000,
                y: (y - 10) * 32768 - 0x40000,
                z: i32::MAX,
            };
            for race in ["human", "elf", "darkelf", "orc", "dwarf"] {
                let expected = match &group.race_redirect {
                    Some((banned, name)) if banned == race => name,
                    _ => &group.name,
                };
                assert_eq!(
                    &setting.restart_group(race, position).unwrap().name,
                    expected
                );
            }
        }
    }
    let monster_race = setting
        .restart_group(
            "human",
            Point {
                x: 13000,
                y: 182000,
                z: -3496,
            },
        )
        .unwrap();
    assert_eq!(monster_race.name, "monster_race");
    let floran = setting
        .restart_groups
        .iter()
        .find(|g| g.name == "floran_town")
        .unwrap();
    let island = setting
        .restart_groups
        .iter()
        .find(|g| g.name == "talking_island_town")
        .unwrap();
    let position = island.points[0];
    assert_eq!(
        setting.restart_points("human", position, false, 5),
        island.points
    );
    assert_eq!(
        setting.restart_points("human", position, true, 4),
        island.chaotic_points
    );
    assert_eq!(
        setting.restart_points("human", position, true, 5),
        floran.chaotic_points
    );
}

#[test]
#[ignore = "requires ADEN_SERVER_DIR"]
fn death_protection_matches_the_official_skill_data() {
    let skills = aden_script::SkillData::load(&script_dir().join("skilldata.txt")).unwrap();
    let protected: Vec<_> = skills
        .by_id
        .values()
        .filter(|skill| skill.effect("p_preserve_abnormal").is_some())
        .map(|skill| {
            (
                skill.skill_id,
                skill.level,
                skill.abnormal_type.as_str(),
                skill.abnormal_time,
            )
        })
        .collect();
    assert_eq!(protected, [(1323, 1, "preserve_abnormal", 7400)]);
}

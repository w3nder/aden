use aden_script::nasc::{Event, Script, run};
use std::path::PathBuf;

fn ai_lines() -> Option<Vec<String>> {
    let dir = PathBuf::from(std::env::var("ADEN_SCRIPT_DIR").ok()?);
    let path = dir.join("ai.obj");
    if !path.exists() {
        return None;
    }
    let raw = std::fs::read(&path).ok()?;
    let body = if raw.starts_with(&[0xff, 0xfe]) {
        &raw[2..]
    } else {
        &raw[..]
    };
    let units: Vec<u16> = body
        .chunks_exact(2)
        .map(|c| u16::from_le_bytes([c[0], c[1]]))
        .collect();
    let text = String::from_utf16_lossy(&units);
    Some(text.split(['\n', '\0']).map(|s| s.to_owned()).collect())
}

fn script() -> Option<&'static Script> {
    static SCRIPT: std::sync::OnceLock<Option<Script>> = std::sync::OnceLock::new();
    SCRIPT
        .get_or_init(|| Some(Script::parse(ai_lines()?.into_iter()).expect("official AI script")))
        .as_ref()
}

#[test]
fn the_whole_script_parses() {
    let Some(s) = script() else {
        return;
    };
    assert!(s.classes.len() > 6000, "so {} classes", s.classes.len());
    let citizen = s.class("citizen").expect("citizen");
    assert_eq!(citizen.parent, "default_npc");
    assert_eq!(
        citizen.string_params.get("fnHi").map(String::as_str),
        Some("chi.htm")
    );
    assert!(citizen.handlers.contains_key("TALKED"));
    assert!(citizen.handlers.contains_key("MENU_SELECTED"));
    println!(
        "{} classes, campos de evento conhecidos: {}",
        s.classes.len(),
        s.event_fields.len()
    );
    assert_eq!(s.event_fields["ATTACKED"][&704], "myself");
    assert_eq!(s.event_fields["ATTACKED"][&144], "damage");
    assert_eq!(s.event_fields["ON_NPC_CREATED"][&704], "created_npc");
}

#[test]
fn aggressive_immediate_emits_an_attack_desire_for_the_seen_player_after_its_first_second() {
    use aden_script::nasc::{Desire, Host, Value, run_with};
    let Some(script) = script() else { return };
    struct PlayerSeen(i32, i64);
    impl Host for PlayerSeen {
        fn creature_field(&self, id: i32, offset: i64) -> Value {
            Value::Int(i64::from(id == self.0 && offset == 100))
        }
        fn life_time(&self) -> i64 {
            self.1
        }
    }
    let player = 0x48100000;
    let mut event = Event::default();
    event.creatures.insert("creature".to_owned(), player);
    let attack = Desire::Attack {
        target: i64::from(player),
        flag: 1,
        value: 200.0,
    };
    for age in [0, 1] {
        let outcome = run_with(
            script,
            "warrior_aggressive_immediate",
            "SEE_CREATURE",
            &event,
            &PlayerSeen(player, age),
        )
        .unwrap();
        assert_eq!(outcome.desires.contains(&attack), age > 0);
    }
}

#[test]
fn attack_removals_use_the_top_targets_object_id_and_preserve_order() {
    use aden_script::nasc::{Desire, Host, Value, run_with};
    struct CurrentTarget;
    impl Host for CurrentTarget {
        fn npc_target(&self) -> Option<i32> {
            Some(0x48100001)
        }
        fn creature_field(&self, id: i32, offset: i64) -> Value {
            Value::Int(if offset == 36 { i64::from(id) } else { 0 })
        }
    }
    let myself = "push_event // myself\npush_const 704\nadd\nfetch_i";
    let code = format!(
        "class 1 guard : base
handler 0 0 // ATTACKED
{myself}
{myself}
push_const 568
add
fetch_i
push_const 36
add
fetch_i4
func_call 184614938 // func[RemoveAttackDesire]
shift_sp -1
shift_sp -1
{myself}
func_call 184549401 // func[RemoveAllAttackDesire]
shift_sp -1
handler_end
class_end"
    );
    let script = Script::parse(code.lines().map(str::to_owned)).unwrap();
    let outcome = run_with(
        &script,
        "guard",
        "ATTACKED",
        &Event::default(),
        &CurrentTarget,
    )
    .unwrap();
    assert_eq!(
        outcome.desires,
        [Desire::RemoveAttack(0x48100001), Desire::ClearAttacks]
    );
    assert!(outcome.unimplemented.is_empty());
}

#[test]
fn running_talked_gives_the_same_page_as_the_static_reading() {
    let Some(s) = script() else {
        return;
    };
    // A leitura estatica do ai.obj diz que `citizen` mostra o parametro fnHi, que para a
    // classe vale chi.htm. Rodar o bytecode tem que chegar no mesmo lugar: se a VM
    // divergir da leitura que ja esta em producao, uma das duas esta errada.
    let out = run(s, "citizen", "TALKED", &Event::default()).expect("handler TALKED");
    println!(
        "paginas {:?}, chamadas {:?}, nao implementadas {:?}, passos {}",
        out.pages, out.calls, out.unimplemented, out.steps
    );
    assert!(
        out.pages.iter().any(|p| p == "chi.htm"),
        "esperava chi.htm, veio {:?}",
        out.pages
    );
    assert!(
        out.unknown_ops.is_empty(),
        "instrucoes nao entendidas: {:?}",
        out.unknown_ops
    );
}

#[test]
fn a_concrete_npc_reaches_its_own_page() {
    let Some(s) = script() else {
        return;
    };
    // roien tem TALKED proprio com o literal roien001.htm.
    let out = run(s, "roien", "TALKED", &Event::default()).expect("roien TALKED");
    println!(
        "roien TALKED -> paginas {:?}, passos {}, rotulos faltando {:?}, nao implementadas {:?}",
        out.pages, out.steps, out.missing_labels, out.unimplemented
    );
    // Sem estado de quest o TALKED do roien nao chega a uma pagina: ele monta opcoes de
    // dialogo. O que este teste garante e que o bytecode executa inteiro, sem rotulo
    // perdido e sem instrucao desconhecida, e que as opcoes saem.
    assert!(
        out.missing_labels.is_empty(),
        "rotulos perdidos: {:?}",
        out.missing_labels
    );
    assert!(out.steps > 100, "so {} passos", out.steps);
    assert!(
        !out.choices.is_empty(),
        "esperava opcoes de dialogo, veio {:?} e {:?}",
        out.pages,
        out.choices
    );
    for choice in &out.choices {
        println!("choice {}: {}", choice.code, choice.text);
    }
}

#[test]
fn the_menu_handler_runs_with_ask_and_reply() {
    let Some(s) = script() else {
        return;
    };
    // O html do roien manda `bypass -h menu_select?ask=420&reply=31`.
    let event = Event::default().with("ask", 420).with("reply", 31);
    let out = run(s, "roien", "MENU_SELECTED", &event).expect("MENU_SELECTED");
    println!(
        "ask=420 reply=31 -> paginas {:?}, {} passos, nao implementadas {:?}",
        out.pages, out.steps, out.unimplemented
    );
    assert!(
        out.unknown_ops.is_empty(),
        "instrucoes nao entendidas: {:?}",
        out.unknown_ops
    );
}

#[test]
fn how_much_of_the_script_the_vm_understands() {
    let Some(s) = script() else {
        return;
    };
    let mut ops = 0usize;
    let mut unknown = 0usize;
    let mut super_calls = 0usize;
    let mut kinds: std::collections::BTreeMap<String, usize> = Default::default();
    for class in s.classes.values() {
        for handler in class.handlers.values() {
            for op in &handler.ops {
                ops += 1;
                super_calls += usize::from(matches!(op, aden_script::nasc::Op::CallSuper));
                if let aden_script::nasc::Op::Unknown(text) = op {
                    unknown += 1;
                    let head = text.split_whitespace().next().unwrap_or(text).to_owned();
                    *kinds.entry(head).or_default() += 1;
                }
            }
        }
    }
    assert_eq!(super_calls, 4825);
    for (name, expected) in [("party_private_ex", 0), ("raid_archer", 1)] {
        let (_, handler) = s.handler_of(name, "TIMER_FIRED_EX").unwrap();
        let calls = handler
            .ops
            .iter()
            .filter(|op| matches!(op, aden_script::nasc::Op::CallSuper))
            .count();
        assert_eq!(calls, expected, "{name}");
    }
    println!("{ops} instrucoes no ai.obj, {unknown} nao reconhecidas");
    for (kind, n) in kinds.iter().take(10) {
        println!("  {kind}: {n}");
    }
    assert!(
        unknown * 1000 < ops,
        "mais de 0,1% das instrucoes nao reconhecidas: {unknown} de {ops}"
    );
}

#[test]
fn the_filtered_parse_keeps_the_dialogue_path() {
    let Some(lines) = ai_lines() else {
        return;
    };
    use aden_script::nasc::DIALOGUE_EVENTS;
    let full = script().unwrap();
    let slim = Script::parse_events(lines.into_iter(), Some(&DIALOGUE_EVENTS)).unwrap();
    assert_eq!(slim.classes.len(), full.classes.len(), "perdeu classe");
    let count = |s: &Script| -> usize {
        s.classes
            .values()
            .map(|c| c.handlers.values().map(|h| h.ops.len()).sum::<usize>())
            .sum()
    };
    let (big, small) = (count(full), count(&slim));
    println!("{big} instrucoes no total, {small} no caminho de dialogo");
    // Metade do ai.obj e handler de dialogo, entao o filtro economiza metade, nao mais.
    assert!(small < big, "o filtro nao economizou: {small} de {big}");
    assert!(small * 2 >= big / 2, "economizou demais, perdeu codigo");
    // E continua chegando no mesmo lugar.
    let out = run(&slim, "citizen", "TALKED", &Event::default()).unwrap();
    assert!(out.pages.iter().any(|p| p == "chi.htm"));
}

#[test]
fn super_resumes_the_caller_with_its_stack_and_concrete_parameters() {
    use aden_script::nasc::{Class, Handler, Op};
    let say = || Op::Call {
        id: 0,
        name: "Say".into(),
    };
    let mut script = Script::default();
    for (name, parent, ops) in [
        (
            "root",
            "",
            vec![
                Op::CallSuper,
                Op::PushParameter("message".into()),
                say(),
                Op::ExitHandler,
                say(),
            ],
        ),
        ("middle", "root", vec![]),
        (
            "child",
            "middle",
            vec![Op::PushString("after".into()), Op::CallSuper, say()],
        ),
    ] {
        let mut node = Class {
            name: name.into(),
            parent: parent.into(),
            ..Default::default()
        };
        if !ops.is_empty() {
            node.handlers.insert(
                "TALKED".into(),
                Handler {
                    event: "TALKED".into(),
                    ops,
                    ..Default::default()
                },
            );
        }
        script.classes.insert(name.into(), node);
    }
    script
        .classes
        .get_mut("child")
        .unwrap()
        .string_params
        .insert("message".into(), "before".into());
    let result = run(&script, "child", "TALKED", &Event::default()).unwrap();
    assert_eq!(result.says, ["before", "after"]);
    assert!(result.unknown_ops.is_empty());
}

#[test]
fn npc_random_matches_the_c4_sequence_and_zero_bound_behavior() {
    use aden_script::nasc::npc_random;
    let mut state = 1;
    assert_eq!(npc_random(&mut state, 0), 0);
    assert_eq!(npc_random(&mut state, -7), 0);
    assert_eq!(state, 1);
    for expected in [41, 18467, 6334, 26500, 19169] {
        assert_eq!(npc_random(&mut state, 32768), expected);
    }
    let mut scaled = 1;
    assert_eq!(npc_random(&mut scaled, 100), 0);
    assert_eq!(npc_random(&mut scaled, 100), 56);
}

#[test]
#[ignore = "requires ADEN_SCRIPT_DIR"]
fn npc_templates_bind_their_official_class_parameters() {
    use aden_script::nasc::Value;
    use aden_script::npcdata::NpcData;

    let dir = PathBuf::from(std::env::var_os("ADEN_SCRIPT_DIR").unwrap());
    let script = script().unwrap();
    let mut npcs = NpcData::load(&dir.join("npcdata.txt")).unwrap();
    let tables = aden_script::npcdata::ParameterBindingReport::load_tables(&dir).unwrap();
    let report = npcs.bind_ai_parameters(script, &tables);
    let assignments: usize = npcs.by_name.values().map(|npc| npc.ai_params.len()).sum();
    let bindings: usize = npcs.by_name.values().map(|npc| npc.ai_values.len()).sum();
    assert_eq!(
        npcs.by_name
            .values()
            .map(|npc| npc.clans.len())
            .sum::<usize>(),
        2490
    );
    assert_eq!(
        npcs.by_name
            .values()
            .map(|npc| npc.ignored_clan_members.len())
            .sum::<usize>(),
        575
    );
    assert_eq!(
        npcs.by_name
            .values()
            .filter(|npc| npc.clan_help_range == 300)
            .count(),
        4787
    );
    assert_eq!(npcs.by_name.len(), 6335);
    assert_eq!(
        script.class("ai_boss01_queen_ant").unwrap().string_params["Privates"]
            .matches("royal_guard_ant:royal_guard_ant:1:20sec")
            .count(),
        4
    );
    let toma = run(script, "master_toma", "CREATED", &Event::default()).unwrap();
    assert_eq!(toma.timer_period, Some(2700));
    assert_eq!(assignments, 30052);
    assert_eq!(bindings, 28847);
    assert_eq!(report.rejected.values().sum::<usize>(), 1197);
    assert_eq!(report.rejected.len(), 473);
    assert!(report.unknown_constants.is_empty());
    assert_eq!(
        npcs.get("orc_archer").unwrap().ai_values["SetHateRace"],
        Value::Int(0)
    );
    assert_eq!(
        npcs.get("goblin")
            .unwrap()
            .ai_values
            .get("MoveAroundSocial"),
        Some(&Value::Int(42))
    );
    assert_eq!(
        npcs.get("breka_orc_warrior")
            .unwrap()
            .ai_values
            .get("Attack_DecayRatio"),
        Some(&Value::Real(8.0))
    );
    assert_eq!(
        npcs.get("breka_orc_shaman")
            .unwrap()
            .ai_values
            .get("HelpHeroAI"),
        Some(&Value::Text("betrayer_orc_hero".into()))
    );
    struct Instance<'a>(&'a std::collections::HashMap<String, Value>);
    impl aden_script::nasc::Host for Instance<'_> {
        fn parameter(&self, name: &str) -> Option<&Value> {
            self.0.get(name)
        }
    }
    let ein = npcs.get("ein").unwrap();
    let dialogue = aden_script::nasc::run_with(
        script,
        &ein.ai_class,
        "TALKED",
        &Event::default(),
        &Instance(&ein.ai_values),
    )
    .unwrap();
    assert_eq!(dialogue.pages, ["ein001.htm"]);
    let boss = npcs.get("greyclaw_kutus").unwrap();
    assert!(
        boss.ai_values["Privates"]
            .as_text()
            .contains(";pawn_of_kutus:")
    );
    assert!(boss.ai_values.contains_key("RaidSpawnMusic"));
    let mut spawns = aden_script::npcpos::NpcPos::load(&dir.join("npcpos.txt")).unwrap();
    let mut spawn_report = aden_script::npcdata::ParameterBindingReport::default();
    spawns.bind_ai_parameters(script, &npcs, &tables, &mut spawn_report);
    assert_eq!(spawns.ai.len(), 6565);
    let assignments: usize = spawns
        .ai
        .values()
        .map(|config| config.parameters.len())
        .sum();
    assert_eq!(assignments, 24628 + 419);
    assert!(spawn_report.unknown_constants.is_empty());
    let cities = ["gludin", "gludio", "dion", "giran", "aden", "godard"];
    let houses = spawns
        .spawns
        .iter()
        .filter(|entry| entry.npc_name == "auction_dealer_human")
        .collect::<Vec<_>>();
    assert_eq!(houses.len(), cities.len());
    for (spawn, city) in houses.into_iter().zip(cities) {
        let (class, values) = spawns.ai_for(spawn.definition, npcs.get(&spawn.npc_name).unwrap());
        let dialogue = aden_script::nasc::run_with(
            script,
            class,
            "MENU_SELECTED",
            &Event::default().with("ask", -201),
            &Instance(values),
        )
        .unwrap();
        assert_eq!(dialogue.pages, [format!("map_agit_{city}.htm")]);
    }
    let valakas = spawns
        .spawns
        .iter()
        .find(|entry| entry.npc_name == "valakas")
        .unwrap();
    let (_, values) = spawns.ai_for(valakas.definition, npcs.get("valakas").unwrap());
    for (name, count, first, last) in [
        (
            "PrivatePosList1",
            86,
            [211936, -117568, -1264],
            [214704, -117976, -1244],
        ),
        (
            "PrivatePosList2",
            64,
            [212256, -118096, -1280],
            [210112, -116416, -1264],
        ),
        (
            "FleePoints",
            11,
            [212496, -114480, -1636],
            [212608, -117280, -1636],
        ),
    ] {
        let Value::Waypoints(points) = &values[name] else {
            panic!("{name}")
        };
        assert_eq!(
            (points.len(), points[0], points[count - 1]),
            (count, first, last)
        );
    }
    assert_eq!(spawn_report.rejected.values().sum::<usize>(), 1392);
    assert_eq!(spawn_report.rejected.len(), 1357);
    assert_eq!(spawns.ai.values().filter(|c| c.class.is_empty()).count(), 4);
}

#[test]
fn stored_fields_survive_parent_calls_and_keep_each_npc_independent() {
    use aden_script::nasc::{InstanceMemory, NoHost, run_with_memory};
    let source = r#"
class 1 root
S1. "parent.htm"
handler 0 0 // TALKED
push_event // scratch
push_const 288
add
push_reg_sp
fetch_i
push_string S1
assign
shift_sp -1
handler_end
class_end
class 1 child : root
S1. "remembered.htm"
handler 0 0 // TALKED
push_event // myself
push_const 704
add
fetch_i
push_const 308
add
push_reg_sp
fetch_i
push_event // step
push_const 160
add
fetch_i4
assign4
fetch_i4
push_const -1
equal
branch_false L1
call_super
push_const 0
push_const 7
push_event // scratch
push_const 288
add
fetch_i
func_call 184680516 // func[ShowPage]
shift_sp -2
shift_sp -1
L1
handler_end
handler 0 0 // TIMER_FIRED_EX
push_event // myself
push_const 704
add
fetch_i
push_const 308
add
fetch_i4
push_const -1
equal
branch_false L2
push_const 0
push_const 7
push_string S1
func_call 184680516 // func[ShowPage]
shift_sp -2
shift_sp -1
L2
handler_end
class_end
"#;
    let script = Script::parse(source.lines().map(str::to_owned)).unwrap();
    let mut memory = InstanceMemory::default();
    let run = |name: &str, memory: &mut InstanceMemory| {
        run_with_memory(
            &script,
            "child",
            name,
            &Event::default().with("step", 0xffff_ffff),
            &NoHost,
            memory,
        )
        .unwrap()
    };
    assert_eq!(run("TALKED", &mut memory).pages, ["parent.htm"]);
    assert_eq!(run("TIMER_FIRED_EX", &mut memory).pages, ["remembered.htm"]);
    assert!(
        run("TIMER_FIRED_EX", &mut InstanceMemory::default())
            .pages
            .is_empty()
    );
}

#[test]
fn waypoint_indices_and_distances_match_the_npc_host() {
    use aden_script::nasc::{Host, Value};
    use aden_script::npcdata::{Npc, NpcData, ParameterBindingReport};
    use aden_script::npcpos::NpcPos;

    let mut spawns = NpcPos::parse("npcpos.txt", "npc_begin [patrol] pos={1;2;3;0} WayPoints={(2;20;10) ; (2;2;3);(2;3;5);(1;1;8);(2;2;9);(2;2;0)} WayPointDelays={3sec;2min} npc_end").unwrap();
    let mut templates = NpcData::default();
    let npc = Npc {
        name: "patrol".into(),
        ai_class: "guard".into(),
        ..Npc::default()
    };
    templates.by_name.insert(npc.name.clone(), npc);
    let mut code = String::from("class 1 guard : base\nhandler 0 0 // CREATED\n");
    for (index, component) in [(0, 16), (1, 12), (5, 8)] {
        code.push_str("push_const 0\n");
        if index == 5 {
            code.push_str("push_const 0\n");
        }
        code.push_str(&format!("push_const 0\npush_parameter WayPoints\npush_const 2\npush_const 2\npush_const 3\npush_const 9\nfunc_call 184877443 // func[GetCloestPositionList]\nshift_sp -5\npush_const {index}\nfunc_call 318832640 // func[GetPosition]\nshift_sp -1\n"));
        if index == 5 {
            code.push_str("func_call 218169355 // func[IsNull]\nshift_sp -1\n");
        } else {
            code.push_str(&format!("push_const {component}\nadd\nfetch_i4\n"));
        }
        code.push_str("func_call 184614973 // func[Say]\nshift_sp -1\n");
    }
    for index in [0, 1, 2, 3] {
        code.push_str("push_const 0\n");
        code.push_str(&format!("push_const 0\npush_parameter WayPointDelays\npush_const {index}\nfunc_call 184680536 // func[GetWayPointDelay]\nshift_sp -2\nfunc_call 184614973 // func[Say]\nshift_sp -1\n"));
    }
    code.push_str("handler_end\nclass_end");
    let script = Script::parse(code.lines().map(String::from)).unwrap();
    spawns.bind_ai_parameters(
        &script,
        &templates,
        &[],
        &mut ParameterBindingReport::default(),
    );
    struct Instance<'a>(&'a std::collections::HashMap<String, Value>);
    impl Host for Instance<'_> {
        fn parameter(&self, name: &str) -> Option<&Value> {
            self.0.get(name)
        }
    }
    let (class, parameters) = spawns.ai_for(0, templates.get("patrol").unwrap());
    let out = aden_script::nasc::run_with(
        &script,
        class,
        "CREATED",
        &Event::default(),
        &Instance(parameters),
    )
    .unwrap();
    assert!(out.unimplemented.is_empty());
    assert_eq!(out.says, ["3", "3", "1", "0", "3", "120", "0"]);
}

#[test]
#[ignore = "requires ADEN_SCRIPT_DIR"]
fn roien_quest_acceptance_observes_inventory_reward_delay_and_effect_order() {
    use aden_script::nasc::{Host, PlayerEffect, QuestChange, Value, run_with};
    struct Player {
        inventory: [i32; 4],
        last_reward: i32,
    }
    impl Host for Player {
        fn current_tick(&self) -> i64 {
            123
        }
        fn creature_field(&self, id: i32, offset: i64) -> Value {
            assert_eq!((id, offset), (19, 772));
            Value::Int(i64::from(self.last_reward))
        }
        fn inventory_info(&self, who: i64, selector: i64) -> i64 {
            assert_eq!(who, 19);
            i64::from(self.inventory[selector as usize])
        }
    }
    let script = script().unwrap();
    let mut event = Event::default().with("quest_id", 101);
    event.creatures.insert("talker".into(), 19);
    let run = |inventory, last_reward| {
        run_with(
            script,
            "roien",
            "QUEST_ACCEPTED",
            &event,
            &Player {
                inventory,
                last_reward,
            },
        )
        .unwrap()
    };
    let granted = run([1, 80, 10, 1000], 121);
    assert_eq!(
        granted.player_effects,
        [
            (19, PlayerEffect::RewardTime(123)),
            (19, PlayerEffect::Page("roien_q0101_04.htm".into())),
            (19, PlayerEffect::Sound("ItemSound.quest_accept".into())),
            (
                19,
                PlayerEffect::Item {
                    quest: 101,
                    class: 796,
                    delta: 1
                }
            ),
            (
                19,
                PlayerEffect::Memo {
                    quest: 101,
                    change: QuestChange::Add
                }
            ),
            (
                19,
                PlayerEffect::Memo {
                    quest: 101,
                    change: QuestChange::SetBit(1)
                }
            ),
            (
                19,
                PlayerEffect::Log {
                    kind: 1,
                    quest: 101
                }
            ),
        ]
    );
    assert!(granted.unknown_ops.is_empty());
    assert!(granted.unimplemented.is_empty());
    assert!(run([1, 80, 10, 1000], 122).player_effects.is_empty());
    for inventory in [[64, 80, 0, 1000], [1, 80, 800, 1000]] {
        assert_eq!(
            run(inventory, 0).player_effects,
            [(19, PlayerEffect::Message(1118))]
        );
    }
}

#[test]
#[ignore = "requires ADEN_SCRIPT_DIR"]
fn lennunt_orc_death_resolves_the_eligible_attacker_before_rolling_blade_fragments() {
    use aden_script::nasc::{Host, PlayerEffect, run_with};
    struct Hunter {
        distance: f32,
        proof: i64,
        blade: i64,
        roll: i64,
    }
    impl Host for Hunter {
        fn distance_to_target(&self, actor: i64) -> f32 {
            assert_eq!(actor, 41);
            self.distance
        }
        fn own_item_count(&self, actor: i64, item: i64, _: Option<i64>) -> i64 {
            assert_eq!(actor, 41);
            match item {
                937 => self.proof,
                741 => self.blade,
                _ => 0,
            }
        }
        fn rand(&self, bound: i64) -> i64 {
            assert!([32768, 5].contains(&bound));
            self.roll
        }
    }
    let mut record = Event::default();
    record.creatures.insert("last_attacker".into(), 41);
    let run = |distance, proof, blade, roll| {
        let out = run_with(
            script().unwrap(),
            "lennunt_orc_warrior",
            "MY_DYING",
            &record,
            &Hunter {
                distance,
                proof,
                blade,
                roll,
            },
        )
        .unwrap();
        assert!(out.unknown_ops.is_empty());
        assert!(out.missing_labels.is_empty());
        out.player_effects
            .into_iter()
            .filter_map(|(actor, effect)| match effect {
                PlayerEffect::Item {
                    quest,
                    class,
                    delta,
                } => Some((actor, quest, class, delta)),
                _ => None,
            })
            .collect::<Vec<_>>()
    };
    assert_eq!(run(10.0, 1, 0, 0), [(41, 101, 741, 1)]);
    assert_eq!(run(10.0, 1, 1, 0), [(41, 101, 740, 1)]);
    assert!(run(10.0, 0, 0, 0).is_empty());
    assert!(run(10.0, 1, 0, 4).is_empty());
    assert!(run(10000.0, 1, 0, 0).is_empty());
}

#[test]
#[ignore = "requires ADEN_SCRIPT_DIR"]
fn sword_of_solidarity_runs_from_roiens_letter_to_alltrans_sword() {
    use aden_script::nasc::{Host, Outcome, PlayerEffect, QuestChange, Value, run_with};
    use std::collections::BTreeMap;

    #[derive(Default)]
    struct Adventurer {
        items: BTreeMap<i32, i32>,
        active: bool,
        finished: bool,
        tick: i32,
        last_reward: i32,
        newbie: bool,
    }

    impl Host for Adventurer {
        fn own_item_count(&self, _: i64, item: i64, _: Option<i64>) -> i64 {
            i64::from(*self.items.get(&(item as i32)).unwrap_or(&0))
        }
        fn current_tick(&self) -> i64 {
            i64::from(self.tick)
        }
        fn creature_field(&self, _: i32, offset: i64) -> Value {
            Value::Int(match offset {
                772 => self.last_reward as i64,
                984 => self.newbie as i64,
                1092 => 10,
                _ => 0,
            })
        }
        fn inventory_info(&self, _: i64, selector: i64) -> i64 {
            [4, 80, 100, 50000][selector as usize]
        }
        fn have_memo(&self, _: i64, quest: i64) -> bool {
            self.active && quest == 101
        }
        fn quest_flag(&self, _: i64, quest: i64) -> i64 {
            i64::from(self.finished && quest == 101)
        }
        fn in_category(&self, category: i64, class: i64) -> bool {
            (category, class) == (0, 0)
        }
        fn distance_to_target(&self, _: i64) -> f32 {
            10.0
        }
        fn rand(&self, _: i64) -> i64 {
            0
        }
    }
    impl Adventurer {
        fn event(&mut self, class: &str, handler: &str, mut record: Event) -> Outcome {
            self.tick += 2;
            record.creatures.insert(
                if handler == "MY_DYING" {
                    "last_attacker"
                } else {
                    "talker"
                }
                .into(),
                41,
            );
            let out = run_with(script().unwrap(), class, handler, &record, self).unwrap();
            assert!(
                out.unknown_ops.is_empty(),
                "{class}.{handler}: {:?}",
                out.unknown_ops
            );
            assert!(
                out.unimplemented.is_empty(),
                "{class}.{handler}: {:?}",
                out.unimplemented
            );
            for (actor, effect) in &out.player_effects {
                assert_eq!(*actor, 41);
                match effect {
                    PlayerEffect::Item { class, delta, .. } => {
                        let count = self.items.entry(*class).or_default();
                        *count += delta;
                        assert!(*count >= 0);
                        if *count == 0 {
                            self.items.remove(class);
                        }
                    }
                    PlayerEffect::Memo {
                        quest: 101,
                        change: QuestChange::Add,
                    } => self.active = true,
                    PlayerEffect::Memo {
                        quest: 101,
                        change: QuestChange::Remove,
                    } => self.active = false,
                    PlayerEffect::Memo {
                        quest: 101,
                        change: QuestChange::OneTime(set),
                    } => self.finished = *set,
                    PlayerEffect::RewardTime(time) => self.last_reward = *time,
                    _ => (),
                }
            }
            out
        }
    }
    let menu = |reply| Event::default().with("ask", 101).with("reply", reply);
    let choice = |code| Event::default().with("_from_choice", 1).with("_code", code);
    for newbie in [false, true] {
        let mut player = Adventurer {
            newbie,
            ..Default::default()
        };
        player.event(
            "roien",
            "QUEST_ACCEPTED",
            Event::default().with("quest_id", 101),
        );
        assert_eq!(player.items, BTreeMap::from([(796, 1)]));
        player.event("blacksmith_alltran", "MENU_SELECTED", menu(1));
        assert_eq!(player.items, BTreeMap::from([(937, 1)]));
        for _ in 0..2 {
            player.event("lennunt_orc_warrior", "MY_DYING", Event::default());
        }
        assert_eq!(player.items, BTreeMap::from([(937, 1), (741, 1), (740, 1)]));
        player.event("blacksmith_alltran", "TALK_SELECTED", choice(1));
        assert_eq!(player.items, BTreeMap::from([(742, 1)]));
        player.event("roien", "TALK_SELECTED", choice(4));
        assert_eq!(player.items, BTreeMap::from([(739, 1)]));
        let out = player.event("blacksmith_alltran", "MENU_SELECTED", menu(3));
        let mut rewards = BTreeMap::from([
            (738, 1),
            (1060, 100),
            (4414, 10),
            (4415, 10),
            (4416, 10),
            (4413, 10),
            (4412, 10),
        ]);
        if newbie {
            rewards.insert(5789, 7000);
        }
        assert_eq!(player.items, rewards);
        assert_eq!(
            out.pages.last().map(String::as_str),
            Some("blacksmith_alltran_q0101_07.htm")
        );
        assert_eq!(
            out.player_effects.contains(&(
                41,
                PlayerEffect::Voice {
                    name: "tutorial_voice_026".into(),
                    delay: 1000
                }
            )),
            newbie
        );
        assert!(player.finished && !player.active);
        player.event("blacksmith_alltran", "MENU_SELECTED", menu(3));
        assert_eq!(player.items, rewards);
    }
}

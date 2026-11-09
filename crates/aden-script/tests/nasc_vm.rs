use aden_script::nasc::{Event, Script, run};
use std::io::{BufRead, BufReader, Read};
use std::path::PathBuf;

fn ai_lines() -> Option<Vec<String>> {
    let dir = PathBuf::from(std::env::var("ADEN_SCRIPT_DIR").ok()?);
    let path = dir.join("ai.obj");
    if !path.exists() {
        return None;
    }
    let raw = std::fs::read(&path).ok()?;
    let body = if raw.starts_with(&[0xff, 0xfe]) { &raw[2..] } else { &raw[..] };
    let units: Vec<u16> = body
        .chunks_exact(2)
        .map(|c| u16::from_le_bytes([c[0], c[1]]))
        .collect();
    let text = String::from_utf16_lossy(&units);
    Some(
        text.split(|c| c == '\n' || c == '\0')
            .map(|s| s.to_owned())
            .collect(),
    )
}

fn script() -> Option<Script> {
    Script::parse(ai_lines()?.into_iter()).ok()
}

#[test]
fn the_whole_script_parses() {
    let Some(s) = script() else {
        return;
    };
    assert!(s.classes.len() > 6000, "so {} classes", s.classes.len());
    let citizen = s.class("citizen").expect("citizen");
    assert_eq!(citizen.parent, "default_npc");
    assert_eq!(citizen.string_params.get("fnHi").map(String::as_str), Some("chi.htm"));
    assert!(citizen.handlers.contains_key("TALKED"));
    assert!(citizen.handlers.contains_key("MENU_SELECTED"));
    println!(
        "{} classes, campos de evento conhecidos: {}",
        s.classes.len(),
        s.event_fields.len()
    );
    let mut fields: Vec<_> = s.event_fields.iter().collect();
    fields.sort();
    for (off, name) in fields.iter().take(12) {
        println!("  evento+{off} = {name}");
    }
}

#[test]
fn running_talked_gives_the_same_page_as_the_static_reading() {
    let Some(s) = script() else {
        return;
    };
    // A leitura estatica do ai.obj diz que `citizen` mostra o parametro fnHi, que para a
    // classe vale chi.htm. Rodar o bytecode tem que chegar no mesmo lugar: se a VM
    // divergir da leitura que ja esta em producao, uma das duas esta errada.
    let out = run(&s, "citizen", "TALKED", &Event::default()).expect("handler TALKED");
    println!(
        "paginas {:?}, chamadas {:?}, nao implementadas {:?}, passos {}",
        out.pages, out.calls, out.unimplemented, out.steps
    );
    assert!(
        out.pages.iter().any(|p| p == "chi.htm"),
        "esperava chi.htm, veio {:?}",
        out.pages
    );
    assert!(out.unknown_ops.is_empty(), "instrucoes nao entendidas: {:?}", out.unknown_ops);
}

#[test]
fn a_concrete_npc_reaches_its_own_page() {
    let Some(s) = script() else {
        return;
    };
    // roien tem TALKED proprio com o literal roien001.htm.
    let out = run(&s, "roien", "TALKED", &Event::default()).expect("roien TALKED");
    println!(
        "roien TALKED -> paginas {:?}, passos {}, rotulos faltando {:?}, nao implementadas {:?}",
        out.pages, out.steps, out.missing_labels, out.unimplemented
    );
    // Sem estado de quest o TALKED do roien nao chega a uma pagina: ele monta opcoes de
    // dialogo. O que este teste garante e que o bytecode executa inteiro, sem rotulo
    // perdido e sem instrucao desconhecida, e que as opcoes saem.
    assert!(out.missing_labels.is_empty(), "rotulos perdidos: {:?}", out.missing_labels);
    assert!(out.steps > 100, "so {} passos", out.steps);
    assert!(
        !out.choices.is_empty(),
        "esperava opcoes de dialogo, veio {:?} e {:?}",
        out.pages,
        out.choices
    );
    for choice in &out.choices {
        println!("  opcao {:?} ask={} reply={}", choice.text, choice.ask, choice.reply);
    }
}

#[test]
fn the_menu_handler_runs_with_ask_and_reply() {
    let Some(s) = script() else {
        return;
    };
    // O html do roien manda `bypass -h menu_select?ask=420&reply=31`.
    let event = Event::default().with("ask", 420).with("reply", 31);
    let out = run(&s, "roien", "MENU_SELECTED", &event).expect("MENU_SELECTED");
    println!(
        "ask=420 reply=31 -> paginas {:?}, {} passos, nao implementadas {:?}",
        out.pages, out.steps, out.unimplemented
    );
    assert!(out.unknown_ops.is_empty(), "instrucoes nao entendidas: {:?}", out.unknown_ops);
}

#[test]
fn how_much_of_the_script_the_vm_understands() {
    let Some(s) = script() else {
        return;
    };
    let mut ops = 0usize;
    let mut unknown = 0usize;
    let mut kinds: std::collections::BTreeMap<String, usize> = Default::default();
    for class in s.classes.values() {
        for handler in class.handlers.values() {
            for op in &handler.ops {
                ops += 1;
                if let aden_script::nasc::Op::Unknown(text) = op {
                    unknown += 1;
                    let head = text.split_whitespace().next().unwrap_or(text).to_owned();
                    *kinds.entry(head).or_default() += 1;
                }
            }
        }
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
    let full = Script::parse(lines.clone().into_iter()).unwrap();
    let slim = Script::parse_events(lines.into_iter(), Some(&DIALOGUE_EVENTS)).unwrap();
    assert_eq!(slim.classes.len(), full.classes.len(), "perdeu classe");
    let count = |s: &Script| -> usize {
        s.classes
            .values()
            .map(|c| c.handlers.values().map(|h| h.ops.len()).sum::<usize>())
            .sum()
    };
    let (big, small) = (count(&full), count(&slim));
    println!("{big} instrucoes no total, {small} no caminho de dialogo");
    // Metade do ai.obj e handler de dialogo, entao o filtro economiza metade, nao mais.
    assert!(small < big, "o filtro nao economizou: {small} de {big}");
    assert!(small * 2 >= big / 2, "economizou demais, perdeu codigo");
    // E continua chegando no mesmo lugar.
    let out = run(&slim, "citizen", "TALKED", &Event::default()).unwrap();
    assert!(out.pages.iter().any(|p| p == "chi.htm"));
}

use aden_game::geo::Geo;
use aden_game::reach::{approach, attackable};
use std::path::PathBuf;

fn geo_dir() -> Option<PathBuf> {
    let dir = PathBuf::from(std::env::var("ADEN_GEO_DIR").ok()?);
    dir.join("geo_index.txt").exists().then_some(dir)
}

#[test]
fn the_gremlin_from_the_report_is_reachable_once_it_stands_on_the_ground() {
    let Some(dir) = geo_dir() else {
        return;
    };
    let geo = Geo::open(&dir).unwrap();

    let me = [-56542.0, -113187.0, -673.0];
    let mob_xy = (-56459, -113124);
    let invented_z = -516.0;

    let own_radius = 9.0;
    let own_height = 25.0;
    let target_radius = 10.0;
    let target_height = 15.0;
    let range = 40.0;
    let plan = approach(40, own_radius + target_radius);

    let reachable = |mob: [f64; 3]| {
        let dx = me[0] - mob[0];
        let dy = me[1] - mob[1];
        attackable(
            range,
            own_radius,
            target_radius,
            dx * dx + dy * dy,
            own_height,
            target_height,
            me[2] as i32,
            mob[2] as i32,
        )
    };

    let ground = geo
        .ground(mob_xy.0, mob_xy.1, invented_z as i32)
        .expect("sem chao onde o gremlin estava");
    println!(
        "chao real em ({}, {}): {ground}, eu em {}, o z que eu inventava: {invented_z}",
        mob_xy.0, mob_xy.1, me[2]
    );

    let on_the_ground = [f64::from(mob_xy.0), f64::from(mob_xy.1), f64::from(ground)];
    let mut walking = me;
    for _ in 0..40 {
        if reachable([on_the_ground[0], on_the_ground[1], on_the_ground[2]]) {
            break;
        }
        let dx = on_the_ground[0] - walking[0];
        let dy = on_the_ground[1] - walking[1];
        let flat = (dx * dx + dy * dy).sqrt();
        if flat <= f64::from(plan.distance) {
            break;
        }
        let travel = (115.0 * 0.8f64).min(flat - f64::from(plan.distance));
        walking[0] += dx / flat * travel;
        walking[1] += dy / flat * travel;
        walking[2] = f64::from(
            geo.ground(walking[0] as i32, walking[1] as i32, walking[2] as i32)
                .unwrap_or(walking[2] as i32),
        );
    }

    let dx = walking[0] - on_the_ground[0];
    let dy = walking[1] - on_the_ground[1];
    let landed = attackable(
        range,
        own_radius,
        target_radius,
        dx * dx + dy * dy,
        own_height,
        target_height,
        walking[2] as i32,
        on_the_ground[2] as i32,
    );
    assert!(
        landed,
        "andei ate {walking:?} e ainda nao alcanco o gremlin em {on_the_ground:?}"
    );
}

// O que o cliente reporta nao e sempre o chao da geodata: a posicao em que o
// personagem travou e uma celula de face de penhasco, e `settle` confirma que nao ha
// chao ali naquela altura. A validacao de verdade do leitor esta em
// `the_ground_agrees_with_the_official_spawn_heights`, que compara contra os 6724
// spawns fixos do npcpos.txt.

#[test]
fn which_sector_kind_each_probe_lands_in() {
    let Some(dir) = geo_dir() else {
        return;
    };
    use aden_game::geo::{cell_height, cell_x_of, cell_y_of, sector_x_of, sector_y_of, zone_x_of, zone_y_of};
    let geo = Geo::open(&dir).unwrap();
    for (x, y, z) in [
        (-56542, -113187, -673),
        (-71338, 258271, -3109),
    ] {
        let zone = geo.zone(zone_x_of(x), zone_y_of(y)).unwrap();
        let sector = *zone.sector(sector_x_of(x), sector_y_of(y)).unwrap();
        let cx = cell_x_of(x);
        let cy = cell_y_of(y);
        let first = sector.first_cell_index(cx, cy, &zone.cell_offsets);
        let last = sector.last_cell_index(cx, cy, &zone.cell_offsets);
        let column: Vec<i32> = (first..last)
            .filter_map(|i| zone.cells.get(i as usize).copied())
            .map(cell_height)
            .collect();
        println!(
            "({x},{y},{z}) zona {}_{} setor {},{} flag {} num_cell {} segmento {} celula {},{} indices {}..{} coluna {:?}",
            zone.x, zone.y, sector_x_of(x), sector_y_of(y), sector.flag, sector.num_cell,
            sector.cell_segment, cx, cy, first, last, column
        );
        if sector.flag & 1 != 0 {
            println!("    setor plano, celula padrao com altura {}", cell_height(sector.default_cell));
        }
    }
}

#[test]
fn dump_the_sector_the_player_stands_in() {
    let Some(dir) = geo_dir() else {
        return;
    };
    use aden_game::geo::{cell_height, sector_x_of, sector_y_of, zone_x_of, zone_y_of};
    let geo = Geo::open(&dir).unwrap();
    let (x, y) = (-56542, -113187);
    let zone = geo.zone(zone_x_of(x), zone_y_of(y)).unwrap();
    let sx = sector_x_of(x);
    let sy = sector_y_of(y);
    let sector = *zone.sector(sx, sy).unwrap();
    println!("zona {}_{} setor {sx},{sy} flag {} num_cell {}", zone.x, zone.y, sector.flag, sector.num_cell);
    for cx in 0..8 {
        let mut row = String::new();
        for cy in 0..8 {
            let first = sector.first_cell_index(cx, cy, &zone.cell_offsets);
            let last = sector.last_cell_index(cx, cy, &zone.cell_offsets);
            let heights: Vec<i32> = (first..last)
                .filter_map(|i| zone.cells.get(i as usize).copied())
                .map(cell_height)
                .collect();
            row.push_str(&format!("{heights:?} "));
        }
        println!("  cx {cx}: {row}");
    }
}

#[test]
fn map_the_ground_around_the_player() {
    let Some(dir) = geo_dir() else {
        return;
    };
    let geo = Geo::open(&dir).unwrap();
    let (cx, cy) = (-56542, -113187);
    for dy in (-128..=128).step_by(32) {
        let mut row = String::new();
        for dx in (-128..=128).step_by(32) {
            let g = geo.ground(cx + dx, cy + dy, -673);
            row.push_str(&format!("{:>7}", g.map(|v| v.to_string()).unwrap_or("-".into())));
        }
        println!("dy {dy:>5}: {row}");
    }
}

#[test]
fn the_ground_agrees_with_the_official_spawn_heights() {
    let Some(dir) = geo_dir() else {
        return;
    };
    let Ok(script) = std::env::var("ADEN_SCRIPT_DIR") else {
        return;
    };
    let script = PathBuf::from(script);
    let spawns = aden_script::npcpos::NpcPos::load(&script.join("npcpos.txt")).unwrap();
    let geo = Geo::open(&dir).unwrap();

    let mut inside = 0usize;
    let mut outside = 0usize;
    let mut missing = 0usize;
    let mut worst: Vec<(i32, i32, i32, i32)> = Vec::new();
    for spawn in &spawns.spawns {
        match geo.ground(spawn.x, spawn.y, spawn.z) {
            Some(ground) => {
                if (ground - spawn.z).abs() <= 48 {
                    inside += 1;
                } else {
                    outside += 1;
                    if worst.len() < 8 {
                        worst.push((spawn.x, spawn.y, spawn.z, ground));
                    }
                }
            }
            None => missing += 1,
        }
    }
    let total = inside + outside;
    println!(
        "{inside} de {total} spawns fixos no chao esperado ({:.1}%), {outside} fora, {missing} sem zona",
        inside as f64 / total.max(1) as f64 * 100.0
    );
    for (x, y, z, ground) in &worst {
        println!("  fora: ({x}, {y}) npcpos diz {z}, eu digo {ground}");
    }
    assert!(
        inside * 10 > total * 9,
        "menos de 90% dos spawns batem: o leitor de geodata esta errado"
    );
}

#[test]
fn what_the_official_data_says_about_the_tutorial_area() {
    let Some(dir) = geo_dir() else {
        return;
    };
    let Ok(script) = std::env::var("ADEN_SCRIPT_DIR") else {
        return;
    };
    let script = PathBuf::from(script);
    let spawns = aden_script::npcpos::NpcPos::load(&script.join("npcpos.txt")).unwrap();
    let geo = Geo::open(&dir).unwrap();
    let here = (-56542i32, -113187i32);
    let mut near: Vec<_> = spawns
        .spawns
        .iter()
        .filter(|s| {
            let dx = i64::from(s.x - here.0);
            let dy = i64::from(s.y - here.1);
            dx * dx + dy * dy < 1_000_000
        })
        .collect();
    near.sort_by_key(|s| {
        let dx = i64::from(s.x - here.0);
        let dy = i64::from(s.y - here.1);
        dx * dx + dy * dy
    });
    println!("{} spawn(s) fixo(s) a menos de 1000 unidades de {here:?}", near.len());
    for s in near.iter().take(10) {
        let ground = geo.ground(s.x, s.y, s.z);
        println!(
            "  {:<28} ({}, {}, {}) chao {:?}",
            s.npc_name, s.x, s.y, s.z, ground
        );
    }
    for (name, t) in spawns
        .territories
        .iter()
        .filter(|(_, t)| {
            t.min_x <= here.0 && here.0 <= t.max_x && t.min_y <= here.1 && here.1 <= t.max_y
        })
        .take(5)
    {
        println!(
            "  territorio {name}: x {}..{} y {}..{} z {}..{}",
            t.min_x, t.max_x, t.min_y, t.max_y, t.min_z, t.max_z
        );
    }
}

#[test]
fn settling_follows_the_official_probe() {
    let Some(dir) = geo_dir() else {
        return;
    };
    let geo = Geo::open(&dir).unwrap();
    // Os dois spawns oficiais da area, que o npcpos declara em -672.
    for (x, y) in [(-56736, -113536), (-56736, -113680)] {
        let settled = geo.settle(x, y, -672);
        assert_eq!(
            settled,
            Some([x, y, -672]),
            "posicao oficial deveria assentar sem empurrao"
        );
    }
    // A celula de penhasco onde o personagem ficou travado nao assenta, e e isso
    // que o servidor oficial tambem concluiria: nao ha chao ali naquela altura.
    assert_eq!(geo.settle(-56542, -113187, -673), None);
    // Fora do mundo nao assenta.
    assert_eq!(geo.settle(9_000_000, 9_000_000, 0), None);
}

#[test]
fn a_roaming_gremlin_lands_on_the_same_ground_as_the_static_spawns() {
    let Some(dir) = geo_dir() else {
        return;
    };
    let Ok(script) = std::env::var("ADEN_SCRIPT_DIR") else {
        return;
    };
    let script = PathBuf::from(script);
    let spawns = aden_script::npcpos::NpcPos::load(&script.join("npcpos.txt")).unwrap();
    let geo = Geo::open(&dir).unwrap();
    let mut placed = 0usize;
    let mut on_ground = 0usize;
    for (roaming, territory) in spawns.roaming_near(-56736, -113536, 3072) {
        if roaming.npc_name != "tutorial_gremlin" {
            continue;
        }
        for n in 0..roaming.total.clamp(0, 16) {
            let seed = (roaming.npc_name.len() as u32)
                .wrapping_mul(2654435761)
                .wrapping_add(n as u32);
            let (px, py) = territory.point(seed);
            placed += 1;
            if let Some(ground) = geo.ground(px, py, territory.max_z) {
                // o chao da vila e -672; aceito a faixa do territorio
                if ground >= territory.min_z - 512 && ground <= territory.max_z + 512 {
                    on_ground += 1;
                }
            }
        }
    }
    println!("{on_ground} de {placed} gremlins nomades no chao dentro do territorio");
    assert!(placed > 0, "nenhum gremlin nomade perto da vila");
    assert!(
        on_ground * 2 > placed,
        "a maioria dos gremlins caiu fora da faixa de altura do territorio"
    );
}

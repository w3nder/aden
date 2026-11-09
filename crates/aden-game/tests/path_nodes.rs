use aden_game::geo::Geo;
use aden_game::path::{DEFAULT_VISIT_LIMIT, NODE_BYTES, Outcome, PathNodes};
use std::path::PathBuf;

fn geo_dir() -> Option<PathBuf> {
    let dir = PathBuf::from(std::env::var("ADEN_GEO_DIR").ok()?);
    dir.join("pathnode.idx").exists().then_some(dir)
}

#[test]
fn the_index_and_the_node_file_agree() {
    let Some(dir) = geo_dir() else {
        return;
    };
    let nodes = PathNodes::open(&dir).unwrap();
    assert_eq!(nodes.max_index(), 9_168_308, "Total do pathnode.idx");
    let bytes = std::fs::metadata(dir.join("pathnode.bin")).unwrap().len();
    assert_eq!(
        bytes,
        (u64::from(nodes.max_index()) + 1) * NODE_BYTES as u64,
        "o .bin tem que ser exatamente (Total + 1) registros de 44 bytes"
    );
}

#[test]
fn a_node_reads_back_where_its_section_says_it_is() {
    let Some(dir) = geo_dir() else {
        return;
    };
    let nodes = PathNodes::open(&dir).unwrap();
    let mut checked = 0usize;
    for (x, y) in [
        (-56682, -113730),
        (-71338, 258271),
        (82698, 148638),
        (15670, 142983),
    ] {
        let Some((offset, count)) = nodes.section(x, y) else {
            continue;
        };
        assert!(count > 0, "secao em ({x},{y}) sem nos");
        for step in 0..count {
            let node = nodes.node(offset + step).expect("no fora do arquivo");
            let section_x = (x as u32) >> 8;
            let section_y = (y as u32) >> 8;
            assert_eq!(
                (node.x as u32) >> 8,
                section_x,
                "no {} fora da secao em x: {:?}",
                offset + step,
                node
            );
            assert_eq!(
                (node.y as u32) >> 8,
                section_y,
                "no {} fora da secao em y: {:?}",
                offset + step,
                node
            );
            for neighbour in node.neighbours {
                assert!(
                    neighbour <= nodes.max_index(),
                    "vizinho {neighbour} acima do maximo"
                );
            }
            checked += 1;
        }
    }
    assert!(checked > 0, "nenhum no conferido");
    println!("{checked} nos conferidos contra a secao declarada");
}

#[test]
fn an_open_line_answers_can_go_without_searching() {
    let Some(dir) = geo_dir() else {
        return;
    };
    let geo = Geo::open(&dir).unwrap();
    let nodes = PathNodes::open(&dir).unwrap();
    let from = [-56682.0, -113730.0, -690.0];
    let Some(ground) = geo.ground(from[0] as i32, from[1] as i32, from[2] as i32) else {
        return;
    };
    let start = [from[0], from[1], f64::from(ground)];
    let near = [from[0] + 64.0, from[1] + 64.0, f64::from(ground)];
    match nodes.find(&geo, start, near, DEFAULT_VISIT_LIMIT) {
        Outcome::CanGo(at) => {
            assert!((at[0] - near[0]).abs() <= 64.0, "parou em {at:?}");
        }
        other => panic!("esperava CanGo para uma linha curta e aberta, veio {other:?}"),
    }
}

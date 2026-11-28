use aden_game::geo::{
    Geo, OPEN_MASK, Zone, cell_height, cell_x_of, flat_cell, grid_center_x, grid_x_of, sector_x_of,
    zone_x_of, zone_y_of,
};
use std::path::PathBuf;

fn geo_dir() -> Option<PathBuf> {
    let dir = PathBuf::from(std::env::var("ADEN_GEO_DIR").ok()?);
    dir.join("geo_index.txt").exists().then_some(dir)
}

#[test]
fn the_coordinate_grid_matches_the_official_shifts() {
    assert_eq!(zone_x_of(0), 20);
    assert_eq!(zone_y_of(0), 18);
    assert_eq!(zone_x_of(-56682), 18);
    assert_eq!(zone_y_of(-113730), 14);
    assert_eq!(grid_x_of(0), 0x5000);
    assert_eq!(grid_center_x(grid_x_of(0)), 8);
    for x in [-100000, -16, 0, 16, 123456] {
        let grid = grid_x_of(x);
        let centre = grid_center_x(grid);
        assert_eq!(grid_x_of(centre), grid, "centro de {x} saiu da celula");
        assert!((centre - x).abs() <= 16, "centro longe de {x}");
    }
    assert_eq!(cell_x_of(8), 0);
    assert_eq!(cell_x_of(24), 1);
    assert_eq!(sector_x_of(8), 0);
    assert_eq!(sector_x_of(136), 1);
}

#[test]
fn the_cell_packs_height_above_the_four_direction_bits() {
    let made = flat_cell(-2328);
    assert_eq!(cell_height(made), -2328);
    assert_eq!((made as u16) & OPEN_MASK, OPEN_MASK);
    assert_eq!(cell_height(0), 0);
    assert_eq!(cell_height(-16), -8);
}

#[test]
fn every_zone_file_parses_with_its_declared_totals() {
    let Some(dir) = geo_dir() else {
        return;
    };
    let mut parsed = 0usize;
    let mut cells = 0usize;
    for entry in std::fs::read_dir(&dir).unwrap() {
        let path = entry.unwrap().path();
        if path.extension().and_then(|e| e.to_str()) != Some("dat") {
            continue;
        }
        let name = path.file_name().unwrap().to_string_lossy().into_owned();
        if !name.ends_with("_conv.dat") {
            continue;
        }
        let bytes = std::fs::read(&path).unwrap();
        let zone = Zone::parse(&name, &bytes).unwrap_or_else(|e| panic!("{name} nao parseou: {e}"));
        assert_eq!(zone.sectors.len(), 65536);
        cells += zone.cells.len();
        parsed += 1;
    }
    assert!(parsed >= 180, "so {parsed} zonas");
    println!("{parsed} zonas, {cells} celulas");
}

#[test]
fn the_ground_is_found_where_the_orc_village_is() {
    let Some(dir) = geo_dir() else {
        return;
    };
    let geo = Geo::open(&dir).unwrap();
    assert_eq!(
        geo.known_zones(),
        119,
        "o geo_index.txt do C4 declara 119 zonas, nao o numero de arquivos na pasta"
    );
    let ground = geo.ground(-56682, -113730, -690);
    assert!(ground.is_some(), "sem chao na vila orc");
    let z = ground.unwrap();
    assert!((-2000..2000).contains(&z), "altura implausivel: {z}");
    assert_eq!(
        geo.loaded_zones(),
        1,
        "carregou mais zonas do que precisava"
    );
}

#[test]
fn walking_a_short_line_stays_on_the_ground() {
    let Some(dir) = geo_dir() else {
        return;
    };
    let geo = Geo::open(&dir).unwrap();
    let from = [-56682.0, -113730.0, -690.0];
    let Some(ground) = geo.ground(from[0] as i32, from[1] as i32, from[2] as i32) else {
        return;
    };
    let start = [from[0], from[1], f64::from(ground)];
    let to = [from[0] + 92.0, from[1], f64::from(ground)];
    let walk = geo.move_straight(start, to, 92.0);
    assert!(walk.travelled > 0.0, "nao andou nada");
    assert!(
        (walk.at[0] - to[0]).abs() <= 92.0,
        "foi parar em {:?}",
        walk.at
    );
}

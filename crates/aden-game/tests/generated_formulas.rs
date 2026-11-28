use aden_game::generated::formulas as bin;
use aden_game::movement::{self, SpeedMod};
use aden_game::stats::{self, Bonus, Modifier};

// O que o servidor usa esta escrito a mao em stats.rs, combat.rs e movement.rs. O que
// esta em generated/formulas.rs saiu da desmontagem do L2Server.exe do C4. Estes testes
// amarram um no outro: se eu mexer no codigo a mao e sair do que o binario faz, falha
// aqui. E se o binario for relido e sair diferente, falha tambem.

const LEVEL_BONUS: f64 = 1.08;
const STR_BONUS: f64 = 1.31;
const INT_BONUS: f64 = 1.22;
const MEN_BONUS: f64 = 1.17;
const DEX_BONUS: f64 = 1.09;
const WIT_BONUS: f64 = 1.05;
const PER: f64 = 1.0;
const DIFF: f64 = 0.0;

fn bonus() -> Bonus {
    Bonus {
        level: LEVEL_BONUS,
        strength: STR_BONUS,
        intellect: INT_BONUS,
        mentality: MEN_BONUS,
        dexterity: DEX_BONUS,
        wit: WIT_BONUS,
        constitution: 1.0,
    }
}

fn same(hand: f64, generated: f64, what: &str) {
    assert!(
        (hand - generated).abs() < 1e-12,
        "{what}: a mao deu {hand}, o binario deu {generated}"
    );
}

#[test]
fn p_attack_matches_the_binary() {
    same(
        stats::p_attack(
            &bonus(),
            31,
            Modifier {
                per: PER,
                diff: DIFF,
            },
        ),
        bin::p_attack_at_4dcc20(LEVEL_BONUS, STR_BONUS, 31.0, PER, DIFF),
        "P.Atk",
    );
}

#[test]
fn p_defend_matches_the_binary() {
    same(
        stats::p_defend(
            &bonus(),
            214,
            0.0,
            Modifier {
                per: PER,
                diff: DIFF,
            },
        ),
        bin::p_defend_at_4dcdb0(LEVEL_BONUS, 214.0, 0.0, PER, DIFF),
        "P.Def",
    );
}

#[test]
fn m_attack_matches_the_binary() {
    same(
        stats::m_attack(
            &bonus(),
            21,
            Modifier {
                per: PER,
                diff: DIFF,
            },
        ),
        bin::m_attack_at_4e7cb0(LEVEL_BONUS, INT_BONUS, 21.0, PER, DIFF),
        "M.Atk",
    );
}

#[test]
fn m_defend_matches_the_binary() {
    same(
        stats::m_defend(
            &bonus(),
            41,
            0.0,
            Modifier {
                per: PER,
                diff: DIFF,
            },
        ),
        bin::m_defend_at_4dcf20(LEVEL_BONUS, MEN_BONUS, 41.0, 0.0, PER, DIFF),
        "M.Def",
    );
}

#[test]
fn attack_speed_matches_the_binary() {
    same(
        stats::attack_speed(
            &bonus(),
            379,
            1.0,
            Modifier {
                per: PER,
                diff: DIFF,
            },
        ),
        bin::attack_speed_at_4dd0a0(DEX_BONUS, 379.0, 1.0, PER, DIFF),
        "velocidade de ataque",
    );
}

#[test]
fn p_critical_matches_the_binary() {
    let org = 8.0;
    same(
        stats::p_critical(
            &bonus(),
            org,
            Modifier {
                per: PER,
                diff: DIFF,
            },
        ),
        bin::p_critical_at_4dc130(DEX_BONUS, org, PER, DIFF),
        "critico",
    );
}

#[test]
fn p_hit_matches_the_binary() {
    let level = 12;
    let dex = 36;
    let weapon = 4.5;
    let penalty = 0.0;
    let hand = stats::p_hit(
        level,
        dex,
        weapon,
        penalty,
        Modifier {
            per: PER,
            diff: DIFF,
        },
        Modifier {
            per: PER,
            diff: DIFF,
        },
    );
    let made = bin::p_hit_at_4e3c20(penalty, weapon, f64::from(level), f64::from(dex), PER, DIFF);
    same(hand, bin::p_hit_at_4e3c20_2(PER, made, DIFF), "precisao");
}

#[test]
fn run_speed_matches_the_binary() {
    let base = 115.0;
    same(
        movement::speed(DEX_BONUS, base, 0, &SpeedMod::default()),
        bin::speed_at_4e4340(DEX_BONUS, base, 0.0, 0.0, 1.0, 1.0, 1.0, 0.0, 1.0),
        "velocidade de corrida",
    );
}

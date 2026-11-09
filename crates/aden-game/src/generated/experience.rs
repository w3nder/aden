// Gerado por scripts/gen_exp_table.py a partir do L2Server.exe do C4.
// Nao editar a mao.
//
// Tabela em 0x98b4d0, achada pela assinatura 0, 68, 363, 1168. O indice 0 e o
// nivel 1. A extracao para onde os valores passam a crescer de 50000 em 50000,
// que e enchimento depois do nivel maximo.

pub const EXPERIENCE_FOR_LEVEL: [i64; 79] = [
    0, 68, 363, 1168, 2884, 6038, 11287, 19423,
    31378, 48229, 71202, 101677, 141193, 191454, 254330, 331867,
    426288, 540000, 675596, 835862, 1023784, 1242546, 1495543, 1786379,
    2118876, 2497077, 2925250, 3407897, 3949754, 4555796, 5231246, 5981576,
    6812513, 7730044, 8740422, 9850166, 11066072, 12395215, 13844951, 15422929,
    17137087, 18995665, 21007203, 23180550, 25524868, 28049635, 30764654, 33680052,
    36806289, 40154162, 45525133, 51262490, 57383988, 63907911, 70853089, 80700831,
    91162654, 102265881, 114038596, 126509653, 146308200, 167244337, 189364894, 212717908,
    237352644, 271975263, 308443198, 346827154, 387199547, 429634523, 474207979, 532694979,
    606322775, 696381369, 804225364, 931275828, 1151275834, 1511275834, 2099275834,
];

pub const MAX_LEVEL: i32 = EXPERIENCE_FOR_LEVEL.len() as i32;

/// Nivel que a experiencia dada alcanca, pela tabela do binario.
pub fn level_for(experience: i64) -> i32 {
    let mut level = 1;
    for (index, needed) in EXPERIENCE_FOR_LEVEL.iter().enumerate() {
        if experience >= *needed {
            level = index as i32 + 1;
        } else {
            break;
        }
    }
    level
}

pub fn experience_for(level: i32) -> i64 {
    let index = (level - 1).clamp(0, MAX_LEVEL - 1) as usize;
    EXPERIENCE_FOR_LEVEL[index]
}

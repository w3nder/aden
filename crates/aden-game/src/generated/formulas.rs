// Gerado por scripts/gen_formulas.py a partir do L2Server.exe do C4.
// Nao editar a mao.
//
// Cada funcao e a aritmetica de ponto flutuante de um endereco do binario,
// traduzida da desmontagem pelo scripts/l2_formula.py. Formula com instrucao nao
// entendida NAO entra aqui. Formula cuja funcao tem desvio entra com o desvio
// anotado, porque o tronco reto sozinho nao e a formula completa: teto, piso e
// ramo condicional continuam sendo trabalho humano.
//
// O que o servidor usa de verdade vive em stats.rs, combat.rs e movement.rs,
// escrito a mao e conferido. Isto e a referencia contra a qual aquilo e testado.

#![allow(dead_code)]
#![allow(clippy::too_many_arguments)]

// ================= atributos 0x4dc000..0x4f0000
// 0x4dbf60 escreve campo_4f8
pub fn campo_4f8_at_4dbf60(
    men_bonus: f64,
    level_bonus: f64,
    campo_4e0: f64,
    campo_718: f64,
    campo_720: f64,
    campo_b90: f64,
) -> f64 {
    (((men_bonus * (level_bonus * campo_4e0)) * campo_718) + campo_720) * campo_b90
}
// 0x4dc130 escreve p_critical
pub fn p_critical_at_4dc130(
    dex_bonus: f64,
    org_p_critical: f64,
    campo_760: f64,
    campo_768: f64,
) -> f64 {
    // 2 desvio(s) nao resolvido(s): o tronco reto sozinho nao e a formula completa
    ((dex_bonus * org_p_critical) * campo_760) + campo_768
}
// 0x4dcc20 escreve p_attack
pub fn p_attack_at_4dcc20(
    level_bonus: f64,
    str_bonus: f64,
    org_p_attack: f64,
    campo_6c8: f64,
    campo_6d0: f64,
) -> f64 {
    ((level_bonus * (str_bonus * org_p_attack)) * campo_6c8) + campo_6d0
}
// 0x4dcdb0 escreve p_defend
pub fn p_defend_at_4dcdb0(
    level_bonus: f64,
    org_p_defend: f64,
    campo_6a0: f64,
    campo_6d8: f64,
    campo_6e0: f64,
) -> f64 {
    ((level_bonus * (org_p_defend + campo_6a0)) * campo_6d8) + campo_6e0
}
// 0x4dcf20 escreve m_defend
pub fn m_defend_at_4dcf20(
    level_bonus: f64,
    men_bonus: f64,
    org_m_defend: f64,
    campo_6a8: f64,
    campo_6f8: f64,
    campo_700: f64,
) -> f64 {
    ((level_bonus * (men_bonus * (org_m_defend + campo_6a8))) * campo_6f8) + campo_700
}
// 0x4dd0a0 escreve attack_speed
pub fn attack_speed_at_4dd0a0(
    dex_bonus: f64,
    org_attack_speed: f64,
    campo_738: f64,
    campo_820: f64,
    campo_828: f64,
) -> f64 {
    // 5 desvio(s) nao resolvido(s): o tronco reto sozinho nao e a formula completa
    (((dex_bonus * org_attack_speed) * campo_738) * campo_820) + campo_828
}
// 0x4dd0a0 escreve attack_speed
pub fn attack_speed_at_4dd0a0_2(attack_speed: f64) -> f64 {
    // 5 desvio(s) nao resolvido(s): o tronco reto sozinho nao e a formula completa
    attack_speed * 0.5
}
// 0x4dd0a0 escreve attack_speed
pub fn attack_speed_at_4dd0a0_3(stat_408: f64) -> f64 {
    // 5 desvio(s) nao resolvido(s): o tronco reto sozinho nao e a formula completa
    stat_408
}
// 0x4dd290 escreve p_use_speed
pub fn p_use_speed_at_4dd290(dex_bonus: f64, org_attack_speed: f64, campo_738: f64) -> f64 {
    (dex_bonus * (org_attack_speed / 333.0)) * campo_738
}
// 0x4e3c20 escreve p_hit
pub fn p_hit_at_4e3c20(
    call_4e3a90: f64,
    call_4e3900: f64,
    level: f64,
    dexterity: f64,
    campo_7a0: f64,
    campo_750: f64,
) -> f64 {
    ((call_4e3a90 + (call_4e3900 + (level + ((dexterity).sqrt() * 6.0)))) * campo_7a0) + campo_750
}
// 0x4e3c20 escreve p_hit
pub fn p_hit_at_4e3c20_2(campo_998: f64, p_hit: f64, campo_9a0: f64) -> f64 {
    (campo_998 * p_hit) + campo_9a0
}
// 0x4e41d0 escreve m_use_speed
pub fn m_use_speed_at_4e41d0(
    wit_bonus: f64,
    call_4e3250: f64,
    campo_740: f64,
    campo_748: f64,
) -> f64 {
    ((wit_bonus * (1.0 / call_4e3250)) * campo_740) + campo_748
}
// 0x4e4340 escreve speed
pub fn speed_at_4e4340(
    dex_bonus: f64,
    base_speed: f64,
    campo_6c0: f64,
    stat_574: f64,
    call_4e3250: f64,
    campo_728: f64,
    campo_b50: f64,
    campo_730: f64,
    campo_b80: f64,
) -> f64 {
    // 4 desvio(s) nao resolvido(s): o tronco reto sozinho nao e a formula completa
    ((((((dex_bonus * (base_speed + campo_6c0)) * ((stat_574 * 0.5) + 1.0)) / call_4e3250)
        * campo_728)
        * campo_b50)
        + campo_730)
        * campo_b80
}
// 0x4e7cb0 escreve m_attack
pub fn m_attack_at_4e7cb0(
    level_bonus: f64,
    int_bonus: f64,
    org_m_attack: f64,
    campo_6e8: f64,
    campo_6f0: f64,
) -> f64 {
    ((level_bonus * (level_bonus * (int_bonus * (int_bonus * org_m_attack)))) * campo_6e8)
        + campo_6f0
}

// ================= dano_e_skill 0x7a0000..0x7c0000
// 0x7ab970 escreve campo_188
pub fn campo_188_at_7ab970(campo_10: f64, campo_4c0: f64, campo_188: f64) -> f64 {
    // 6 desvio(s) nao resolvido(s): o tronco reto sozinho nao e a formula completa
    ((campo_10 / 100.0) * campo_4c0) + campo_188
}
// 0x7ab970 escreve campo_188
pub fn campo_188_at_7ab970_2(campo_4c0: f64) -> f64 {
    // 6 desvio(s) nao resolvido(s): o tronco reto sozinho nao e a formula completa
    campo_4c0
}
// 0x7abb80 escreve campo_190
pub fn campo_190_at_7abb80(campo_10: f64, campo_4c8: f64, campo_190: f64) -> f64 {
    // 7 desvio(s) nao resolvido(s): o tronco reto sozinho nao e a formula completa
    ((campo_10 / 100.0) * campo_4c8) + campo_190
}
// 0x7abb80 escreve campo_190
pub fn campo_190_at_7abb80_2(campo_4c8: f64) -> f64 {
    // 7 desvio(s) nao resolvido(s): o tronco reto sozinho nao e a formula completa
    campo_4c8
}
// 0x7adb60 escreve campo_370
pub fn campo_370_at_7adb60(campo_10: f64) -> f64 {
    // 2 desvio(s) nao resolvido(s): o tronco reto sozinho nao e a formula completa
    campo_10 / 100.0
}
// 0x7adb60 escreve campo_378
pub fn campo_378_at_7adb60(campo_18: f64) -> f64 {
    // 2 desvio(s) nao resolvido(s): o tronco reto sozinho nao e a formula completa
    campo_18 / 100.0
}
// 0x7b8440 escreve campo_6d0
pub fn campo_6d0_at_7b8440(campo_20: f64, campo_6d0: f64) -> f64 {
    campo_20 + campo_6d0
}
// 0x7b8440 escreve campo_6c8
pub fn campo_6c8_at_7b8440(campo_20: f64, campo_6c8: f64) -> f64 {
    ((campo_20 + 100.0) / 100.0) * campo_6c8
}
// 0x7b8650 escreve campo_6e0
pub fn campo_6e0_at_7b8650(campo_18: f64, campo_6e0: f64) -> f64 {
    campo_18 + campo_6e0
}
// 0x7b8650 escreve campo_6d8
pub fn campo_6d8_at_7b8650(campo_18: f64, campo_6d8: f64) -> f64 {
    ((campo_18 + 100.0) / 100.0) * campo_6d8
}
// 0x7b88d0 escreve campo_6d0
pub fn campo_6d0_at_7b88d0(campo_18: f64, campo_6d0: f64) -> f64 {
    campo_18 + campo_6d0
}
// 0x7b88d0 escreve campo_6c8
pub fn campo_6c8_at_7b88d0(campo_18: f64, campo_6c8: f64) -> f64 {
    ((campo_18 + 100.0) / 100.0) * campo_6c8
}
// 0x7b89f0 escreve campo_6e0
pub fn campo_6e0_at_7b89f0(campo_18: f64, campo_6e0: f64) -> f64 {
    campo_18 + campo_6e0
}
// 0x7b89f0 escreve campo_6d8
pub fn campo_6d8_at_7b89f0(campo_18: f64, campo_6d8: f64) -> f64 {
    ((campo_18 + 100.0) / 100.0) * campo_6d8
}
// 0x7b8c00 escreve campo_700
pub fn campo_700_at_7b8c00(campo_10: f64, campo_700: f64) -> f64 {
    campo_10 + campo_700
}
// 0x7b8c00 escreve campo_6f8
pub fn campo_6f8_at_7b8c00(campo_10: f64, campo_6f8: f64) -> f64 {
    ((campo_10 + 100.0) / 100.0) * campo_6f8
}
// 0x7b9010 escreve campo_1228
pub fn campo_1228_at_7b9010(campo_18: f64, campo_1228: f64) -> f64 {
    // 3 desvio(s) nao resolvido(s): o tronco reto sozinho nao e a formula completa
    ((campo_18 + 100.0) / 100.0) * campo_1228
}
// 0x7b9290 escreve campo_710
pub fn campo_710_at_7b9290(campo_10: f64, campo_710: f64) -> f64 {
    campo_10 + campo_710
}
// 0x7b9290 escreve campo_708
pub fn campo_708_at_7b9290(campo_10: f64, campo_708: f64) -> f64 {
    ((campo_10 + 100.0) / 100.0) * campo_708
}
// 0x7b94a0 escreve campo_720
pub fn campo_720_at_7b94a0(campo_10: f64, campo_720: f64) -> f64 {
    campo_10 + campo_720
}
// 0x7b94a0 escreve campo_718
pub fn campo_718_at_7b94a0(campo_10: f64, campo_718: f64) -> f64 {
    ((campo_10 + 100.0) / 100.0) * campo_718
}
// 0x7b96b0 escreve campo_730
pub fn campo_730_at_7b96b0(campo_10: f64, campo_730: f64) -> f64 {
    campo_10 + campo_730
}
// 0x7b96b0 escreve campo_728
pub fn campo_728_at_7b96b0(campo_10: f64, campo_728: f64) -> f64 {
    ((campo_10 + 100.0) / 100.0) * campo_728
}
// 0x7b9920 escreve campo_738
pub fn campo_738_at_7b9920(campo_10: f64, campo_738: f64) -> f64 {
    campo_10 + campo_738
}
// 0x7b9920 escreve campo_738
pub fn campo_738_at_7b9920_2(campo_10: f64, campo_738: f64) -> f64 {
    ((campo_10 + 100.0) / 100.0) * campo_738
}
// 0x7ba860 escreve campo_748
pub fn campo_748_at_7ba860(campo_10: f64, campo_748: f64) -> f64 {
    campo_10 + campo_748
}
// 0x7ba860 escreve campo_740
pub fn campo_740_at_7ba860(campo_10: f64, campo_740: f64) -> f64 {
    ((campo_10 + 100.0) / 100.0) * campo_740
}
// 0x7baaf0 escreve campo_758
pub fn campo_758_at_7baaf0(campo_10: f64, campo_758: f64) -> f64 {
    campo_10 + campo_758
}
// 0x7baaf0 escreve campo_758
pub fn campo_758_at_7baaf0_2(campo_10: f64, campo_758: f64) -> f64 {
    ((campo_10 + 100.0) / 100.0) * campo_758
}
// 0x7bbaf0 escreve campo_7a8
pub fn campo_7a8_at_7bbaf0(campo_10: f64, campo_7a8: f64) -> f64 {
    campo_10 + campo_7a8
}
// 0x7bbaf0 escreve campo_7b0
pub fn campo_7b0_at_7bbaf0(campo_10: f64, campo_7b0: f64) -> f64 {
    ((campo_10 + 100.0) / 100.0) * campo_7b0
}
// 0x7bbd50 escreve campo_7b8
pub fn campo_7b8_at_7bbd50(campo_10: f64, campo_7b8: f64) -> f64 {
    campo_10 + campo_7b8
}
// 0x7bbd50 escreve campo_7c0
pub fn campo_7c0_at_7bbd50(campo_10: f64, campo_7c0: f64) -> f64 {
    ((campo_10 + 100.0) / 100.0) * campo_7c0
}
// 0x7bbfb0 escreve campo_7c8
pub fn campo_7c8_at_7bbfb0(campo_10: f64, campo_7c8: f64) -> f64 {
    campo_10 + campo_7c8
}
// 0x7bbfb0 escreve campo_7d0
pub fn campo_7d0_at_7bbfb0(campo_10: f64, campo_7d0: f64) -> f64 {
    ((campo_10 + 100.0) / 100.0) * campo_7d0
}
// 0x7bc240 escreve campo_750
pub fn campo_750_at_7bc240(campo_10: f64, campo_750: f64) -> f64 {
    campo_10 + campo_750
}
// 0x7bc240 escreve campo_7a0
pub fn campo_7a0_at_7bc240(campo_10: f64, campo_7a0: f64) -> f64 {
    ((campo_10 + 100.0) / 100.0) * campo_7a0
}
// 0x7bc4c0 escreve campo_6f0
pub fn campo_6f0_at_7bc4c0(campo_20: f64, campo_6f0: f64) -> f64 {
    campo_20 + campo_6f0
}
// 0x7bc4c0 escreve campo_6e8
pub fn campo_6e8_at_7bc4c0(campo_20: f64, campo_6e8: f64) -> f64 {
    ((campo_20 + 100.0) / 100.0) * campo_6e8
}
// 0x7bc740 escreve campo_7d8
pub fn campo_7d8_at_7bc740(campo_20: f64, campo_7d8: f64) -> f64 {
    campo_20 + campo_7d8
}
// 0x7bc740 escreve campo_7e0
pub fn campo_7e0_at_7bc740(campo_20: f64, campo_7e0: f64) -> f64 {
    ((campo_20 + 100.0) / 100.0) * campo_7e0
}
// 0x7bc9a0 escreve campo_768
pub fn campo_768_at_7bc9a0(campo_10: f64, campo_768: f64) -> f64 {
    campo_10 + campo_768
}
// 0x7bc9a0 escreve campo_760
pub fn campo_760_at_7bc9a0(campo_10: f64, campo_760: f64) -> f64 {
    (campo_10 / 100.0) + campo_760
}
// 0x7bcc00 escreve campo_7e8
pub fn campo_7e8_at_7bcc00(campo_10: f64, campo_7e8: f64) -> f64 {
    campo_10 + campo_7e8
}
// 0x7bcc00 escreve campo_7f0
pub fn campo_7f0_at_7bcc00(campo_10: f64, campo_7f0: f64) -> f64 {
    ((campo_10 + 100.0) / 100.0) * campo_7f0
}
// 0x7bce90 escreve campo_8f0
pub fn campo_8f0_at_7bce90(campo_10: f64, campo_8f0: f64) -> f64 {
    campo_10 + campo_8f0
}
// 0x7bce90 escreve campo_8d0
pub fn campo_8d0_at_7bce90(campo_10: f64, campo_8d0: f64) -> f64 {
    ((campo_10 + 100.0) / 100.0) * campo_8d0
}
// 0x7bd100 escreve campo_7f8
pub fn campo_7f8_at_7bd100(campo_10: f64, campo_7f8: f64) -> f64 {
    // 1 desvio(s) nao resolvido(s): o tronco reto sozinho nao e a formula completa
    ((campo_10 + 100.0) / 100.0) * campo_7f8
}
// 0x7bd100 escreve campo_800
pub fn campo_800_at_7bd100(campo_10: f64, campo_800: f64) -> f64 {
    // 1 desvio(s) nao resolvido(s): o tronco reto sozinho nao e a formula completa
    ((campo_10 + 100.0) / 100.0) * campo_800
}
// 0x7bd100 escreve campo_808
pub fn campo_808_at_7bd100(campo_10: f64, campo_808: f64) -> f64 {
    // 1 desvio(s) nao resolvido(s): o tronco reto sozinho nao e a formula completa
    ((campo_10 + 100.0) / 100.0) * campo_808
}
// 0x7bd3a0 escreve campo_810
pub fn campo_810_at_7bd3a0(campo_10: f64, campo_810: f64) -> f64 {
    campo_10 + campo_810
}
// 0x7bd3a0 escreve campo_818
pub fn campo_818_at_7bd3a0(campo_10: f64, campo_818: f64) -> f64 {
    ((campo_10 + 100.0) / 100.0) * campo_818
}
// 0x7bd620 escreve campo_828
pub fn campo_828_at_7bd620(campo_20: f64, campo_828: f64) -> f64 {
    campo_20 + campo_828
}
// 0x7bd620 escreve campo_820
pub fn campo_820_at_7bd620(campo_20: f64, campo_820: f64) -> f64 {
    ((campo_20 + 100.0) / 100.0) * campo_820
}
// 0x7bd880 escreve campo_830
pub fn campo_830_at_7bd880(campo_10: f64, campo_830: f64) -> f64 {
    ((campo_10 + 100.0) / 100.0) * campo_830
}
// 0x7bdaf0 escreve campo_870
pub fn campo_870_at_7bdaf0(campo_10: f64, campo_870: f64) -> f64 {
    campo_10 + campo_870
}
// 0x7bdaf0 escreve campo_850
pub fn campo_850_at_7bdaf0(campo_10: f64, campo_850: f64) -> f64 {
    ((campo_10 + 100.0) / 100.0) * campo_850
}
// 0x7bdd90 escreve campo_8b0
pub fn campo_8b0_at_7bdd90(campo_10: f64, campo_8b0: f64) -> f64 {
    campo_10 + campo_8b0
}
// 0x7bdd90 escreve campo_890
pub fn campo_890_at_7bdd90(campo_10: f64, campo_890: f64) -> f64 {
    ((campo_10 + 100.0) / 100.0) * campo_890
}
// 0x7be020 escreve campo_918
pub fn campo_918_at_7be020(campo_10: f64, campo_918: f64) -> f64 {
    campo_10 + campo_918
}
// 0x7be020 escreve campo_910
pub fn campo_910_at_7be020(campo_10: f64, campo_910: f64) -> f64 {
    ((campo_10 + 100.0) / 100.0) * campo_910
}
// 0x7be2a0 escreve campo_928
pub fn campo_928_at_7be2a0(campo_10: f64, campo_928: f64) -> f64 {
    campo_10 + campo_928
}
// 0x7be2a0 escreve campo_920
pub fn campo_920_at_7be2a0(campo_10: f64, campo_920: f64) -> f64 {
    ((campo_10 + 100.0) / 100.0) * campo_920
}
// 0x7be520 escreve campo_790
pub fn campo_790_at_7be520(campo_10: f64, campo_790: f64) -> f64 {
    (((campo_10 + 100.0) / 100.0) + campo_790) - 1.0
}
// 0x7bec50 escreve campo_930
pub fn campo_930_at_7bec50(campo_10: f64, campo_930: f64) -> f64 {
    ((campo_10 + 100.0) / 100.0) * campo_930
}
// 0x7beeb0 escreve campo_940
pub fn campo_940_at_7beeb0(campo_10: f64, campo_940: f64) -> f64 {
    ((campo_10 + 100.0) / 100.0) * campo_940
}
// 0x7beeb0 escreve campo_948
pub fn campo_948_at_7beeb0(campo_18: f64, campo_948: f64) -> f64 {
    ((campo_18 + 100.0) / 100.0) * campo_948
}
// 0x7beeb0 escreve campo_950
pub fn campo_950_at_7beeb0(campo_20: f64, campo_950: f64) -> f64 {
    ((campo_20 + 100.0) / 100.0) * campo_950
}
// 0x7beeb0 escreve campo_958
pub fn campo_958_at_7beeb0(campo_28: f64, campo_958: f64) -> f64 {
    ((campo_28 + 100.0) / 100.0) * campo_958
}
// 0x7beeb0 escreve campo_960
pub fn campo_960_at_7beeb0(campo_30: f64, campo_960: f64) -> f64 {
    ((campo_30 + 100.0) / 100.0) * campo_960
}
// 0x7beeb0 escreve campo_968
pub fn campo_968_at_7beeb0(campo_38: f64, campo_968: f64) -> f64 {
    ((campo_38 + 100.0) / 100.0) * campo_968
}
// 0x7bfc30 escreve campo_978
pub fn campo_978_at_7bfc30(campo_10: f64, campo_978: f64) -> f64 {
    ((campo_10 + 100.0) / 100.0) * campo_978
}
// 0x7bfe90 escreve campo_990
pub fn campo_990_at_7bfe90(campo_10: f64, campo_990: f64) -> f64 {
    campo_10 + campo_990
}
// 0x7bfe90 escreve campo_988
pub fn campo_988_at_7bfe90(campo_10: f64, campo_988: f64) -> f64 {
    ((campo_10 + 100.0) / 100.0) * campo_988
}

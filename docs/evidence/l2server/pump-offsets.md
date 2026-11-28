# Os 60 efeitos `p_*` e o par per/diff que cada um empurra

Como foi achado: cada `CSkillEffect_p_*` tem no `.pdata` um grupo de funcoes com a mesma
forma — um thunk de 22 bytes, o corpo do `Pump`, outro thunk, e o
`CheckPumpCondition` de 196 bytes. Varrendo as entradas seguintes a cada
`CheckPumpCondition` nomeado e pegando a que escreve `movsd [reg + off], xmm0/xmm1`, sai
o par de cada efeito.

A semantica e uma so, de `CSkillEffect_p_physical_attack::Pump` 0x7b8440..0x7b853a:

```text
if [efeito + 0x28] == 0:                        ; "per" no skilldata
    xmm1 = ([efeito + 0x20] + 100.0) / 100.0
    xmm1 *= [creature + <per>]
    [creature + <per>] = xmm1
elif [efeito + 0x28] == 1:                      ; "diff" no skilldata
    [creature + <diff>] += [efeito + 0x20]
```

Ou seja percentual multiplica o lado `per` e fixo soma no lado `diff`. Os 60 efeitos sao
esse mesmo Pump apontado para pares diferentes.

| efeito | per | diff |
|---|---|---|
| p_physical_attack | 0x6c8 | 0x6d0 |
| p_physical_defence | 0x6d8 | 0x6e0 |
| p_physical_attack_by_material | 0x6c8 | 0x6d0 |
| p_magical_attack | 0x6e8 | 0x6f0 |
| p_magical_defence | 0x6f8 | 0x700 |
| p_hp_regen | 0x708 | 0x710 |
| p_mp_regen | 0x718 | 0x720 |
| p_speed | 0x728 | 0x730 |
| p_attack_speed | 0x738 | 0x738 |
| p_magic_speed | 0x740 | 0x748 |
| p_hit | 0x7a0 | 0x750 |
| p_avoid | 0x758 | 0x758 |
| p_critical_rate | - | 0x760 |
| p_magic_critical_rate | 0x770 | 0x778 |
| p_damage_shield | 0x790 | - |
| p_vampiric_attack | 0x798 | - |
| p_2h_sword_bonus / p_2h_blunt_bonus | - | 0x7a0 |
| p_max_hp | 0x7b0 | 0x7a8 |
| p_max_mp | 0x7c0 | 0x7b8 |
| p_max_cp | 0x7d0 | 0x7c8 |
| p_attack_range | 0x7e0 | 0x7d8 |
| p_critical_damage | 0x7f0 | 0x7e8 |
| p_reuse_delay | 0x808 | - |
| p_reduce_cancel | 0x818 | 0x810 |
| p_attack_speed_by_weapon | 0x820 | 0x828 |
| p_shield_defence_rate | 0x830 | - |
| p_safe_fall_height | 0x910 | 0x918 |
| p_breath | 0x920 | 0x928 |
| p_weight_limit | 0x930 | - |
| p_trade | 0x960 | 0x968 |
| p_heal_effect | 0x978 | - |
| p_area_damage | 0x988 | 0x990 |
| p_hit_at_night | 0x998 | 0x9a0 |
| p_fatal_blow_rate | 0x9b0 | 0x9b8 |
| p_critical_rate_position_bonus | 0x9c0 | 0x9c8 |
| p_critical_damage_position | 0x9f0 | 0x9f8 |
| p_physical_shield_defence | 0xa20 | 0xa28 |
| p_magic_mp_cost | 0xa50 | 0xa58 |
| p_pvp_physical_attack_dmg_bonus | 0xa60 | - |
| p_pvp_physical_skill_dmg_bonus | 0xa68 | - |
| p_pvp_magical_skill_dmg_bonus | 0xa70 | - |
| p_skill_critical_probability | 0xa88 | 0xa90 |
| p_resist_dispel_by_category | 0xaa8 | 0xab0 |
| p_resist_abnormal_by_category | 0xab8 | 0xab8 |
| p_set_collected | 0x1240 | 0x1290 |

As variantes `_by_hp1`/`_by_hp2` e `p_cub_*` apontam para o mesmo par da versao base.

## O que essa tabela fechou

Tres lacunas que eu tinha declarado como "campo de origem desconhecida" eram pares de
modificador deste mapa:

- **Critico magico**: `[caster + 0x770]` e `[caster + 0x778]`, usados em
  `CSkillEffect_i_m_attack::Instant` 0x7a904e, sao o par de `p_magic_critical_rate`.
  Neutro e `per = 1.0, diff = 0`, logo a chance base e `bonus_WIT * 0.5` por cento.
- **Taxa de cura do alvo**: `[alvo + 0x978]` do `i_heal` e o `per` de `p_heal_effect`.
- **Taxa de dano magico em PvP**: `[+0xa70]` e o `per` de
  `p_pvp_magical_skill_dmg_bonus`, e nao um campo de configuracao como eu supunha.

E confirmou por via independente offsets que eu ja havia portado de outro lado:
`p_hp_regen` 0x708/0x710 e `p_mp_regen` 0x718/0x720 sao os mesmos modificadores das
`ValidateHPRegen`/`ValidateMPRegen`; `p_max_hp` 0x7b0/0x7a8, `p_max_mp` 0x7c0/0x7b8 e
`p_max_cp` 0x7d0/0x7c8 sao os mesmos das `ValidateBase*`; e `p_weight_limit` 0x930 e o
`[rbx + 0x930]` do `ValidateCarryWeight`.

## Estado anormal

`User::SendAbnormalStatusInfo` 0x827c20..0x828193 manda o opcode **0x7f** com formato
`chb`: contagem e um bloco de registros `"dhd"` (id da skill, nivel como `h`, segundos
restantes, grampeados em zero por `cmovs` em 0x827f1b). O limite e
**MAX_ABNORMAL_STATUS = 20** (0x827d51). O slot vem do `abnormal_type` do skilldata e
`CCreature::AddAbnormalStatus(slot, nivel)` 0x4d9640 sobrescreve o que estava nele.

`abnormal_time` esta em **segundos**: 1200 aparece 2217 vezes, que sao os 20 minutos
classicos de buff do C4, e os debuffs ficam em 9, 10, 15, 20, 30 e 120.

## Máscaras de equipamento e maestrias

O script mantém grupos de argumentos internos. Em Sword/Blunt Mastery
217 rank 1 o conjunto {sword;blunt} ocupa um argumento, seguido de
1.5 e diff. CheckPumpCondition de p_physical_attack, em 0x7b8350, consulta
a arma em +0x56c. Com arma equipada, ValidateAllOnWeapon copia o tipo
em 0x5170af. Sem arma, usa o tipo do corpo em 0x51715c.
Todos os 18 corpos do PC_parameter C4 fornecido declaram fist. A
condição de p_physical_defence em 0x7b8560 consulta a armadura em
+0x574. Os efeitos passivos de ataque, defesa, precisão, esquiva e
velocidade usam a máscara do equipamento atual. O servidor também
reavalia os efeitos ativos ao trocar arma ou armadura.

Para p_critical_rate, o corpo em 0x7bca33–0x7bca72 distingue duas
somas: os pontos fixos vão para +0x768, o percentual dividido por cem
para +0x760. Portanto dois bônus percentuais de probabilidade de
crítico físico somam os percentuais. O Pump de crítico mágico em
0x7c5998–0x7c59b2 multiplica o fator anterior. Nos dados oficiais,
p_avoid aparece 498 vezes com diff, p_hit 700 vezes com diff e
p_attack_speed 1.048 vezes com per.

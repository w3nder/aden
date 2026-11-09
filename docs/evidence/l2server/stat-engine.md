# Motor de atributos do C4 (CCreature::Validate*)

Como foi achado: o `UserInfo` (0x04) le P.Atk em `m_data+0x5b0`, P.Def em `+0x5b8`,
M.Atk em `+0x5c0`, M.Def em `+0x5c8`, velocidade de ataque em `+0x5d0`, precisao em
`+0x538` e evasao em `+0x540`. Logo a funcao que calcula P.Atk e, por definicao, a
unica que escreve em `+0x5b0`. `scripts/l2_field.py` varre o `.text` por essas
escritas; `scripts/l2_body.py` mostra o corpo sem o ruido do L2_GUARD.

Nenhuma dessas funcoes tem nome no binario. Os nomes aqui vem do
`L2OFF162/L2Server/src/CreatureServer.cpp`, que tem a mesma familia de funcoes com
nome e com a formula legivel. **O 162 serve de mapa, nao de fonte**: ele e uma revisao
muito posterior e tem termos que o C4 nao tem. As diferencas achadas estao marcadas.

## Layout

`this` = CCreature. `m_data` = `[this+0x588]`.

| campo | offset em m_data |
| --- | --- |
| `m_Stat.m_N[]` (INT, STR, CON, MEN, DEX, WIT) | `+0x41c` .. `+0x430`, int, passo 4 |
| `m_nSlotIndex[18]` | `+0x128`, int, passo 4 |
| `orgPAttack` | `+0x594` |
| `orgPDefend` | `+0x598` |
| `orgAttackSpeed` | `+0x59c` |
| `orgMAttack` | `+0x5a4` |
| `orgMDefend` | `+0x5a8` |
| `rideType` | `+0x344` |
| base hit modify | `+0x748` |
| base avoid modify | `+0x750` |
| P.Hit | `+0x538` |
| P.Avoid | `+0x540` |
| P.Atk | `+0x5b0` |
| P.Def | `+0x5b8` |
| M.Atk | `+0x5c0` |
| M.Def | `+0x5c8` |
| velocidade de ataque | `+0x5d0` |

A ordem de `m_Stat.m_N[]` sai do proprio `UserInfo`, que manda na ordem
STR, DEX, CON, INT, WIT, MEN lendo `+0x420, +0x42c, +0x424, +0x41c, +0x430, +0x428`.
Isso fixa `m_N[0]=INT, [1]=STR, [2]=CON, [3]=MEN, [4]=DEX, [5]=WIT`, a mesma ordem
das colunas do `PC_parameter.txt`. O 162 usa `m_N[7]` para CHA; **o C4 nao tem CHA**
(ver abaixo) e por isso o vetor para em seis.

Em C4 cada atributo tem sua propria funcao virtual de penalidade de grade
(`vtable[0x400]` para P.Atk, `vtable[0x3c0]` para P.Def, `vtable[0x3d8]` para
velocidade), nao uma funcao indexada por `VALIDATE::Enum` como no 162. Portanto em
C4 estes **nao sao vetores indexados**, e campos nomeados. Portei como campos.

## Funcoes auxiliares (slots de vtable)

| slot | funcao | tabela do PC_parameter.txt |
| --- | --- | --- |
| `vtable[0x388]` | `LevelBonus()` | `level_bonus[nivel]` |
| `vtable[0x648]` | `IntBonusF()` | `int_bonus[INT]` |
| `vtable[0x650]` | `DexBonusF()` | `dex_bonus[DEX]` |
| `vtable[0x658]` | `MenBonusF()` | `men_bonus[MEN]` |
| `vtable[0x668]` | `StrBonusF()` | `str_bonus[STR]` |
| `vtable[0x678]` | `GetLevel()` | — |

As tabelas `*_bonus` do `PC_parameter.txt` entram como `1.0 + valor/100.0`
(`crates/aden-script/src/pc_parameter.rs`).

## ValidatePAttack — 0x4dcc20, escreve 0x4dcd0e

```
str   = StrBonusF()
org   = (double) m_data->orgPAttack
level = LevelBonus()
pAtk  = level * (str * org) * per[this+0x6c8] + diff[this+0x6d0]
vtable[0x400]()
```

**Diferenca com o 162:** o 162 multiplica ainda por `sqrt(GetParamBonus(PC_CHA_BONUS,
m_Stat.m_N[7]))`. O C4 nao tem esse fator: sao tres multiplicacoes, nao quatro.
Confirmado tambem por ausencia: a busca por constantes (`scripts/l2_const.py 1.21`)
nao acha `1.21` em lugar nenhum do binario, e `1.21` e a correcao de nivel 70+ que o
162 aplica em precisao e evasao.

## ValidatePDefend — 0x4dcdb0, escreve 0x4dce83

```
level = LevelBonus()
pDef  = level * ((double) m_data->orgPDefend + [this+0x6a0])
        * per[this+0x6d8] + diff[this+0x6e0]
vtable[0x3c0]()
```

## ValidateMAttack — 0x4e7cb0, escreve 0x4e7dce

```
i1 = IntBonusF();  org = (double) m_data->orgMAttack
t  = i1 * org
i2 = IntBonusF();  t = i2 * t
l1 = LevelBonus(); t = l1 * t
l2 = LevelBonus(); t = l2 * t
mAtk = t * per[this+0x6e8] + diff[this+0x6f0]
```

O bonus de INT e o de nivel entram ao quadrado, cada um por duas chamadas separadas.
Tambem aqui falta o fator de CHA que o 162 tem.

## ValidateMDefend — 0x4dcf20, escreve 0x4dd016

```
men   = MenBonusF()
t     = men * ((double) m_data->orgMDefend + [this+0x6a8])
level = LevelBonus()
mDef  = level * t * per[this+0x6f8] + diff[this+0x700]
```

## ValidateAttackSpeed — 0x4dd0a0, escreve 0x4dd173

```
dex = DexBonusF()
spd = dex * (double) m_data->orgAttackSpeed
    * [this+0x738] * [this+0x820] + [this+0x828]
if m_data->rideType == 1 {
    if vtable[0x28]() {
        p = vtable[0x58]()
        if (double) p[0x2c2c] * 0.5 > (double) p[0x2c28] { spd *= 0.5 }
    }
} else if m_data->rideType == 2 {
    spd = (double) m_data[0x408]
}
vtable[0x3d8]()
```

## ValidatePHit — 0x4e3c20, escreve 0x4e3d26 e 0x4e3d4d

```
base = (double) GetLevel() + sqrt((double) m_data->m_Stat.m_N[DEX]) * 6.0
a    = WeaponHitModify()        // 0x4e3900
b    = WeaponGradePenaltyHit()  // 0x4e3a90
hit  = (b + (a + base)) * per[this+0x7a0] + diff[this+0x750]
hit  = [this+0x998] * hit + [this+0x9a0]
```

**Diferenca com o 162:** o 162 usa `sqrt(DEX) * 5.0`, soma `m_nOrgParam[PHIT]` e
aplica a correcao de nivel 70+. O C4 usa **6.0**, nao soma nenhum `org` e nao tem
correcao de nivel. A segunda escrita (0x4e3d4d) e o bonus noturno, que no 162
aparece como `HitBonusAtNight` dentro da mesma expressao.

### WeaponHitModify — 0x4e3900

```
r = m_data[0x748]
para cada um dos 18 slots de m_data->m_nSlotIndex:
    item = GetData(slot)
    se item e item->m_Type == 0 (arma):
        r += itemConstant[0xd0]   // hit_modify do Itemdata.txt
        para
```

### WeaponGradePenaltyHit — 0x4e3a90

```
r = 0.0
para cada um dos 18 slots:
    se item->m_Type == 0 (arma):
        se itemConstant[0x5c] > this[0xac8]:   // grade da arma > grade maxima
            r = -20.0
        para
```

Vinte pontos de precisao a menos por usar arma de grade acima da permitida.

## ValidatePAvoid — 0x4e3de0, escreve 0x4e3edf

```
base  = (double) GetLevel() + sqrt((double) m_data->m_Stat.m_N[DEX]) * 6.0
base += [this+0x758]
c     = ArmorAvoidModify()       // 0x4e3760
d     = ArmorGradePenalty()      // 0x4e3410
avoid = (c + base) - d
```

Mesmo `6.0`, mesma ausencia de `org` e de correcao de nivel.

### ArmorAvoidModify — 0x4e3760

```
r = m_data[0x750]
para cada um dos 18 slots (pulando o 15, onepiece):
    se item->m_Type == 1 (armadura):
        r += itemConstant[0xd8]   // avoid_modify do Itemdata.txt
```

Soma todas as pecas; nao para na primeira.

### ArmorGradePenalty — 0x4e3410

```
r = 0.0
para cada um dos 18 slots:
    se item->m_Type == 1 ou 2 (armadura ou acessorio):
        se grade <= 5 e grade > this[0xac8]: acumula
```

No 162 a funcao equivalente (`GetArmorGradePenalty`) conta as pecas acima do grade e
limita a contagem em 4.

## Origem dos valores `org`

Para NPC saem direto do `npcdata.txt`: `base_physical_attack`, `base_defend`,
`base_magic_attack`, `base_magic_defend`, `base_attack_speed`, `base_critical`,
`physical_hit_modify`, `physical_avoid_modify`, `str/int/dex/wit/con/men`, `org_hp`.

Para personagem, o 162 faz `orgPAttack = EquipedWeaponValidate(PATTACK) +
EquipedArmorsValidate(PATTACK)`, e cai no `m_nBaseParam` quando o resultado e zero —
e o `m_nBaseParam` vem do `base_physical_attack` do `PC_parameter.txt`, por
`<sexo><tipo de corpo>`.

O mapa entre campo do `Itemdata.txt` e parametro (`physical_damage` -> P.Atk,
`physical_defense` -> P.Def, `magical_damage` -> M.Atk, `magical_defense` -> M.Def,
`attack_speed` -> velocidade, `critical` -> critico, `hit_modify` -> precisao,
`avoid_modify` -> evasao, `shield_defense`/`shield_defense_rate` -> escudo) vem do
nome dos campos no proprio `Itemdata.txt` mais o uso de `m_dValidate[]` no 162.
**Isso e rastreado, nao provado:** os nomes de campo do `Itemdata.txt` nao aparecem
nem no `L2Server.exe` nem no `Cached.exe`, nem em ASCII nem em UTF-16, portanto o
arquivo e lido por um parser gerado (o compilador em `yacc/` do fonte do C1) e nao
consegui confirmar a ordem no binario. Os dois offsets que **estao** confirmados sao
`itemConstant[0xd0]` = hit_modify e `itemConstant[0xd8]` = avoid_modify, pelas duas
funcoes acima, e `itemConstant[0x5c]` = grade.

## ValidateAttackTime — 0x4d8e20, escreve 0x4d8e35 e 0x4d8e4f

```
se m_data[0x5d0] (velocidade de ataque) == 0.0:
    m_data[0x548] = 1.8                      // 0x3ffccccccccccccd
senao:
    m_data[0x548] = 500.0 / m_data[0x5d0]
```

Em segundos. Confirmado pelas duas constantes vizinhas em `.rdata`: 500.0 em
`0x9b1548` e 1.8 em `0x9b1550`, cada uma com um unico uso, os dois nessa funcao.

Logo depois, em 0x4d8e60, o multiplicador de animacao:

```
se m_data[0x59c] (orgAttackSpeed) <= 0: retorna 1.0
retorna 1.8 / m_data[0x548]
```

## Dano fisico — 0x7a6c00

Achada por intersecao: e a funcao que le P.Atk (`m_data+0x5b0`, em 0x7a6eea) **e**
P.Def do alvo (`m_data+0x5b8`, em 0x7a6ff0). Outras seis funcoes na mesma regiao
(0x7a7ac0, 0x7ab125, 0x7ad47f, 0x7af188, 0x7b40ab) leem o mesmo par: sao as
variantes por tipo de golpe.

```
pAtk        = atacante.m_data[0x5b0]
randomDam   = (double) atacante.m_data[0x590]       // random_damage da arma
pDef        = alvo.m_data[0x5b8]                     // se o alvo nao e criatura, usa pAtk

// fator aleatorio da arma, 0x7a710a..0x7a713e
baixo  = -0.0 - randomDam
faixa  = randomDam - baixo                           // 2 * randomDam
fator  = (rand() / 32767.0 * faixa + baixo) / 100.0 + 1.0

// 0x7a71ec..0x7a7222
dano = multiplicadorCritico * pAtk
dano = dano + [descritor+0x10]                       // acrescimo de posicao
dano = dano * fator
dano = dano * 70.0                                   // 0xa073c0
dano = dano / (pDef + defesaDeEscudo)
dano = dano * bonusA                                 // 0x4e01f0
dano = dano * bonusB                                 // 0x4d8f10
se <condicao>: dano = dano * [rax+0xa68]

// 0x7a724b..0x7a7292: sorteio do critico
se prob * (double)[descritor+0x18] / 100.0 > rand()/32767.0*100.0:
    dano = dano * 2.0
```

**A constante do dano no C4 e 70.0, uma so.** Nao existe 77.0 no binario: a busca
por essa constante (`scripts/l2_const.py 77.0`) nao acha nada. A divisao 77.0
corpo-a-corpo / 70.0 a distancia que o `L2OFF162` faz em `NewAction.cpp:990` e
posterior ao C4.

O multiplicador de critico vem de `[rax+0x360] + 1.0` (0x7a71b1), e a defesa de
escudo entra somada a P.Def (0x7a7213), nao como reducao separada. O escudo e
sorteado antes: `taxaDeEscudo * 2.0 >= rand()/32767.0*100.0` (0x7a7084..0x7a7090).

Os bits do byte de acerto do `AttackPacket` (0x05) vem do lado do cliente, do
`ReceiveAttack` em 0x10413aa0 do `engine.dll` e de quem consome o resultado
(`Action_Attack` 0x105ed2d0): **0x80 errou, 0x40 escudo, 0x20 critico, 0x10
soulshot**, nibble baixo = grau do soulshot. Registrado em
`killer-web/docs/evidence/animation.md`.

### O que ficou de fora, de proposito

- `bonusA` (0x4e01f0) e `bonusB` (0x4d8f10): vao como 1.0. Nao li as duas funcoes.
- `[descritor+0x10]` (acrescimo de posicao, costas/lado) e `[descritor+0x18]`
  (taxa de critico do golpe): vao como 0 e `base_critical`. O descritor e o quarto
  argumento da funcao e nao rastreei como e montado.
- `[rax+0xa68]`: multiplicador extra condicional, nao identificado.

Nenhum desses esta inventado com valor diferente de neutro.

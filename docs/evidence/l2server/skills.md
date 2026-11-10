# Skills: concessao automatica e cast

## Por que o Alt+T estava vazio

`lin2world.user_skill` nao tinha nenhuma linha para o personagem, e o servidor mandava
`SkillList` com zero entradas. Isso nao era um dado faltando: no servidor oficial as
skills de `auto_get` **nao sao gravadas no banco**. Elas sao estado derivado,
recalculado a cada entrada no mundo.

## A regra de auto_get, do binario

`CCreature::EnterWorld`, L2Server.exe **0x518910..0x5192ca**. O laco esta em
0x518e4e..0x518f21:

```text
r13d = [chardata + 0x444]              ; nivel
rdi  = [chardata + 0xc0] * 32          ; class_id indexa a tabela por classe
vetor = tabela[class][0xe017348 .. 0xe017350]
para cada entrada:
  if [entry + 0x5d] == 0: continua     ; auto_get desligado
  if [entry + 0x10] > nivel: continua  ; get_lv acima do nivel
  call 0x4f8760(skill_id=[entry+0], nivel=[entry+4], ...)   ; concede em memoria
```

Layout da entrada: `+0x00` skill_id, `+0x04` nivel da skill, `+0x10` get_lv, `+0x5d`
auto_get. A mesma tabela e percorrida por `CCreature::LevelUp` (0x515a10),
`CCreature::LevelDown` (0x515370), `CCreature::ChangeClass` (0x519330),
`User::ValidateSubJobParameters` e `User::OnChangeSubJobEnd`.

Importante: o laco chama **0x4f8760**, que e o setter em memoria, e nao
`SendAcquiredSkillToDB`. Quem grava no banco e o caminho do cliente pedindo para
aprender (`RequestAcquireSkill` 0x865da0) e a limpeza do `User::EnterWorld`.

`User::EnterWorld` (0x84ced0) tem um segundo laco sobre a mesma tabela em
0x84dc9c..0x84de1c que **nao concede, rebaixa**: quando `[entry+0x10] > nivel + 10` ele
chama o setter e `SendAcquiredSkillToDB` com `nivel - 1` e `bMayDown = 1`. E a faxina de
quem ficou com skill alta demais para o nivel.

`CDB::SendAcquiredSkill` esta em 0x520a60: opcode **0x27**, formato **`cdddd`**. O C1
(`packet047_RequestAquireSkill`) usava `ddd` com characterId, skillId, skillLevel; o C4
somou o `bMayDown` que o C1 passava fixo em `false`.

## A cadeia de classes esta nos dados

`SkillAcquire.txt` tem 90 secoes e **80 diretivas `include_<classe>`** no inicio delas:
`warrior` inclui `fighter`, `warlord` inclui `warrior`, `dreadnought` inclui `warlord`.
Por isso `archmage_begin` tem so 5 entradas proprias e ainda assim um archmage recebe 69
skills no nivel 80: a lista achatada e a dos pais mais a propria. Isso casa com a tabela
por classe que o binario indexa por `class_id * 32`, montada no load.

O nome da secao vira id por `manual_pch.txt`: `[fighter] = 0`, `[mage] = 10`,
`[archmage] = 94`. Das 90 secoes, 89 resolvem. A que sobra e `fishing`, e sobra
corretamente: nao e classe, e outro **tipo** de lista, o argumento de
`User::SendSkillAcquireList(int type)`.

Duas secoes tem grafia diferente do pch e precisam de ponte, senao a cadeia quebra em
`abyss_walker` e `wind_rider`: `assasin` -> `[assassin] = 35` e `plain_walker` ->
`[plains_walker] = 23`.

Dos 13627 nomes de skill referenciados, 2 nao existem no `skilldata.txt`:
`s_arcane_protection1` e `s_divine_protection1`. Sao referencias soltas no dado oficial,
nao falha de parse.

Resultado medido: classe 10 (mage) nivel 1 -> 7 skills, nivel 8 -> 17 skills;
classe 0 (fighter) nivel 20 -> 11; classe 11 (wizard) nivel 20 -> 35;
classe 94 (archmage) nivel 80 -> 69.

## Dano magico

`CSkillEffect_i_m_attack::Instant`, L2Server.exe **0x7a8c20..0x7a9437**. Nucleo em
0x7a90a7..0x7a90f5:

```text
xmm14 += xmm6             ; M.Atk de [chardata+0x5c0] mais bonus condicional de [+0x370]
xmm6 = sqrt(xmm14)
xmm6 *= [efeito + 0x10]   ; power, o 12 de {i_m_attack;12}
xmm6 *= 91.0
xmm6 /= xmm9              ; M.Def do alvo, [chardata+0x5c8]
xmm6 *= xmm7              ; fator de atributo do alvo
if alvo e jogador: xmm6 *= [config + 0xa70]
```

Os offsets 0x5c0 e 0x5c8 sao exatamente os que o `UserInfo` le para M.Atk e M.Def, o que
amarra essa funcao ao motor de atributos ja portado.

Critico magico, 0x7a904e..0x7a9071: a chance e `nivel * 0.5 * [caster+0x770] +
[caster+0x778]`, comparada contra `rand()/32767 * 100`; quando passa, o multiplicador e
**4.0**. Resistencia parcial corta pela metade (0x7a91bf) e resistencia total deixa o
dano em **1**, nao em zero (0x7a9162).

## Cast

O handler oficial de `RequestMagicSkillUse` (0x2f) esta em **0x87aee0..0x87b232**.
Desmonta o corpo com **`"ddc"`** (skill_id, ctrl, shift), trata os casos de olimpiada e
event match, e chama o virtual `+0x618` do `User` com `ctrl != 0` e `shift != 0` como
bool. O log da pilha confirma o pacote do cliente: `[2f, 99 04 00 00, 00 00 00 00, 00]`
= skill 0x499 = 1177.

`MagicSkillUse` S>C e o opcode **0x48**. A tabela do engine.dll da `dddddddddh`, e os
emissores do servidor usam `cdddddddddh` mais um bloco contado pelo `h` (posicoes de
solo, tres dwords cada); com contagem zero o bloco nao existe.

`skill_hit_time` e `reuse_delay` estao em **segundos**. Isso sai da distribuicao do
proprio dado: os valores incluem 0.83, 1.08, 1.5, 1.9, 2.5 e o maior e 300, o que
descarta milissegundos e descarta contagem de ticks. Wind strike tem 4, ou seja 4000ms
em velocidade base.

Eu tinha colocado `USE_SPEED_UNIT` (333.0) como unidade aqui e **estava errado**. Os
cinco usos dessa constante, em 0x9b2788, sao `CCreature::ValidatePUseSpeed` e os pacotes
de info (`SendUserInfo` 0x855740, `SendCharInfo` 0x857ac0, `SendNPCInfo` 0x6c1370,
`SendSummonInfo` 0x750930): 333 e a **unidade de fio** da velocidade de uso, que
internamente e um fator em torno de 1.0 e vira x333 ao ir para o cliente. Nao e divisor
de tempo de cast.

A divisao por `m_use_speed` segue sendo inferencia: eu nao li a instrucao que a faz. Ela
espelha o lado corpo a corpo, que divide `ATTACK_TIME_CONSTANT` pela velocidade.

## Declarado como falta

- MP nao e modelado, entao `mp_consume1` e `mp_consume2` sao lidos e logados mas nao
  descontados, e nao ha recusa por falta de MP.
- `reuse_delay` viaja no pacote mas o servidor nao impede o recast.
- O fator de atributo do alvo sai de uma tabela de resistencia ([alvo + indice*8 +
  0x1228], lida em 0x7a8f41) que nao esta portada; fica neutro em 1.0.
- A taxa de dano magico em PvP ([config + 0xa70]) fica neutra em 1.0.
- O critico magico fica desligado porque `[caster+0x770]` e `[caster+0x778]` vem de
  atributos que eu ainda nao portei; passar zero ali seria inventar a chance.
- Os testes de resistencia (as duas chamadas virtuais com 95.0, -130.0, -100.0 e 7.0 em
  0x7a9117..0x7a91b9) nao estao portados: todo cast conta como `Resist::None`.
- Efeitos diferentes de `i_m_attack` sao logados pelo nome e nao aplicados.
- A cadeia de classes achata `include`, mas `fishing` fica de fora e
  `SendSkillAcquireList(type)` (a janela de aprender skill) nao existe.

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
if alvo e jogador: xmm6 *= [lancador + 0xa70]
```

Os offsets 0x5c0 e 0x5c8 sao exatamente os que o `UserInfo` le para M.Atk e M.Def, o que
amarra essa funcao ao motor de atributos ja portado.

Critico magico, 0x7a904e..0x7a9071: a chance e `bonus_WIT * 0.5 * [caster+0x770] +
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

O despacho temporal e os custos de MP estão portados e medidos nas seções
abaixo. Os treinadores e a aquisição por pesca estão em [aprendizado.md](aprendizado.md).

## Resistência e crítico no impacto mágico

No impacto contra NPC, o Aden lê os bônus atuais de WIT dos dois atores.
O slot virtual +0x670 de CNPC e User resolve para 0x4d9310 e consulta
pc_parameter com o seletor 4. O crítico compara o sorteio com metade
do bônus WIT do lançador, multiplicada por +0x770 e acrescida de +0x778.
O usuário que causa o crítico recebe a mensagem 1280.

A vtable do efeito em 0xad7cb8 resolve +0x40 para 0x7985d0. Em
0x7986b4–0x798716 a chance de resistência total usa a diferença entre
o nível do alvo e magic_level da skill, vezes 7, menos 130. Uma arma
acima da proficiência do lançador soma 160. ValidateMAttackPenaltyByCrystal
grava o estado da arma em +0x610 em 0x4e7bf1–0x4e7c2c.
O resultado é multiplicado pelo quadrado da razão entre os bônus de WIT
do alvo e do lançador e limitado ao intervalo de 0 a 95. Se o primeiro
sorteio falhar, o segundo usa −100 e limites de 1 a 95. Em ambos vale
a comparação estrita com uma amostra independente de 15 bits.
Em 0x7a9117–0x7a91ec a resistência total deixa 1 de dano e a parcial
divide o dano por dois. O fator de crítico é aplicado depois. O jogador
que lança a magia recebe a mensagem 158 quando o NPC resiste.
O dano mágico contra outro jogador e o modificador de PvP do lançador em +0xa70
permanecem pendentes.

## Bloqueio de reutilização

`CSkillAction2::OnStart` 0x6b28f0 consulta o prazo pelo par skill/rank
em 0x6b338c e 0x6b55e4. A comparação em 0x693350 considera o prazo
encerrado quando ele é menor ou igual ao tick atual. A rejeição em
0x6b3487 e 0x6b56f5 envia `cddddd(0x64, 0x30, 1, 4, skill, rank)`.
O setter em 0x4f8d10 registra o tick atual mais a duração, via 0x61df20.

Para a duração base, os tipos físico e mágico dividem pelo fator de
velocidade correspondente. O tipo especial não divide. O Aden aplica
essa regra e os multiplicadores de `p_reuse_delay`. Em 0x7bd193 o
`Pump` exige modo percentual. Os ramos em 0x7bd199–0x7bd210
multiplicam +0x7f8 para escopo 0, +0x800 para escopo 1 ou +0x808
para os demais, sempre por `(100 + valor) / 100`. A contagem no
`skilldata.txt` oficial encontrou 176 efeitos, todos percentuais.
A sessão calcula os fatores com passivas aprendidas e efeitos ativos no
próprio jogador. Efeitos em outros alvos e exceções específicas do início
da ação permanecem em `CSkillAction2::OnStart` 0x6b28f0.

`User::SendCoolTime` 0x82aa70 enumera os prazos com mais de 1.000 ms,
recalcula a duração e, se ela ficar abaixo do prazo restante, usa
restante mais 1.000 ms. O registro em 0x82ad2f é `dddd` com skill,
rank, duração e restante, ambos os tempos truncados para segundos.
Emite `cdb` opcode 0xc1 apenas se houver registros. O Aden guarda prazos em sessão e os persiste no formato abaixo.


`SaveSkillUsedTime` 0x4f19c0 converte os prazos futuros para segundos
Unix em 0x4f1b50–0x4f1b79. Cada registro tem o ID da skill e o prazo
absoluto (`dd`). O emissor 0x5280fc envia `cddb` com opcode
0x7b, ID do personagem, contagem e bloco de até 0x400 bytes.
O handler 0x47bd30 atualiza um registro de skill existente na
subclasse ativa, como `lin_SetSkillCoolTime`. O Aden usa o mesmo
critério e conserva a última entrada se houver dois ranks do mesmo ID.

A restauração vem no campo `to_end_time` da resposta 0x1c.
O L2Server reconstrói o prazo em 0x575f10–0x575f7b. O Aden converte
prazos futuros no recebimento da lista, salva periodicamente e na
saída, e evita encurtar um prazo que já está ativo durante uma
recarga da lista. Skills automáticas sem registro em `user_skill`
seguem a limitação original desse caminho de persistência.

## Momento de aplicação de efeitos

`CSkillAction2::OnTick` (0x6b70f0) valida o ator e o alvo em
0x6b7257–0x6b728f antes da resolução. O slot +0x250 verifica se
o ator está vivo. Nos ramos de resolução há chamadas à ativação
em 0x6b873e, 0x6b89c2 e 0x6b8df9, com destino 0x799000.

O Aden aplica os buffs do próprio jogador no final do cast e
conta a duração a partir desse momento. Um cast perde seus efeitos se o ator está morto ou ausente
na resolução. O mesmo vale para
casts contra os NPCs atualmente suportados se o alvo morreu ou
sumiu. Os demais gatilhos de interrupção e a aplicação de efeitos
temporários em outros alvos seguem em 0x6b70f0 e 0x6b1830.

Em 0x7a9027–0x7a9049 o sorteio crítico mágico usa um valor de 15 bits,
dividido por 32767 e multiplicado por 100. O Aden usa o mesmo sorteio
de 15 bits do combate físico. Limitar por saturação uma amostra de 16
bits concentrava 32.769 dos 65.536 resultados no valor máximo.

### Preparação, lançamento, impacto e recuperação

CSkillAction2::OnStart lê o tipo da habilidade em 0x6b6070. Para uma
habilidade física usa +0x5e8, para mágica usa +0x5f0 com o bônus de carga
+0x378, e para os demais tipos usa 1.0. Em 0x6b60b8–0x6b614b calcula
o tempo anunciado e divide a ação em preparação, intervalo até o impacto
e recuperação. A conversão para milissegundos trunca. O intervalo
reservado ao impacto é de pelo menos 500 ms após a divisão pela
velocidade. As habilidades 1312..1314 usam zero nesse intervalo.
A preparação inferior a 10 ms avança imediatamente (0x6b6e6a).
Os intervalos de impacto e recuperação inferiores a 80 ms também
avançam imediatamente (0x6b808a e 0x6b8fd6).

A primeira transição em 0x6b73f8 coloca a ação na fase 1. O pedido 0x37
com flag zero durante a preparação chega a CSkillAction2::OnLostTarget
por 0x86f4ab. A fase positiva mantém a ação (0x6b085a). Na fase de
preparação o envio em 0x6b089d publica MagicSkillCanceled 0x49 e
mantém o alvo selecionado. Fora da ação de skill, ou com flag diferente
de zero, 0x86f4c4 e 0x86f4da chamam ChangeTarget com alvo nulo. O
usuário visível publica TargetUnselected 0x2a em 0x4ef05e com raio
2048. O último dword do formato nesse ramo não tem atribuição explícita.

No início, 0x6b538c compara o HP com o custo. 0x6b5424–0x6b54be
compara o MP com a soma das duas parcelas. Falta de HP envia mensagem
23 e falta de MP envia 24. O débito inicial usa +0x20 em 0x6b6053.
No impacto, 0x6b8443–0x6b853f recalcula o custo de MP de +0x24 usando
o par por tipo (0xa30/38, 0xa40/48 ou 0xa50/58), verifica os vitais
e paga a segunda parcela. 0x6b855e desconta o HP de +0x28.
Os efeitos p_magic_mp_cost do pack usam os tipos 0 e 1. A carga de
spiritshot e os multiplicadores de consumo específicos da ação continuam
vinculados às leituras de +0x378 e action+0x28.

MagicSkillUse, MagicSkillLaunched e MagicSkillCanceled usam alcance
3072, reduzido a 1024 acima de 300 jogadores em vista (0x69dd39,
0x69e268 e 0x69e011). User::InSight incrementa o contador de jogadores
em 0x841605 e User::OutOfSight o decrementa em 0x84210d.

## Limites de HP, MP e CP e magia em outro jogador

ValidateBaseHP 0x4db600, ValidateBaseMP 0x4db850 e ValidateBaseCP 0x4dba50
partem das tabelas por classe e nível, combinadas com CON para HP/CP e
MEN para MP. As três funções aplicam o par próprio de p_max_hp, p_max_mp
ou p_max_cp e um mínimo de um. Nessas skills, o primeiro argumento é o
valor e o segundo é per/diff. EquipedArmorsMpBonus 0x4e35d0 soma +0xca
de armaduras e acessórios, pulando o alias nativo de peça única. O Aden
revalida ao entrar, trocar equipamento, aprender skill, mudar de nível ou
aplicar e expirar buffs. A recarga preserva MP zero. Os bônus extras de
User +0x2c58 e +0x2c60 (lidos por ValidateBaseHP/MP) e outros bônus de
itens especiais continuam fora desse cálculo.

Para habilidades benéficas de alvo único, o Aden conserva o SID e a vida
do destinatário através do preparo e do impacto. O custo permanece com
o lançador e o buff salvo em outro jogador recebe self_cast zero.
CSkillEffect_i_heal::Instant compara os IDs em 0x7a826d. A autocura usa
1066 com o total truncado e a cura por outro User usa 1067 com nome do
lançador e total (0x7a8310). O efeito usa a taxa do alvo em +0x978 em
0x7a820b. O par equivalente para i_mp é 1068/1069 em 0x7aad08 e
0x7aad90. O teste usa Heal 1011 e Wind Walk 1204 do skilldata oficial
entre dois jogadores. As regras de PvP, grupo em área, cura de invocações
e reação de NPC a ajuda continuam vinculadas a CSkillAction2::OnTick,
0x6b70f0, e às respectivas funções Instant.

## Resistências do npcdata

O campo skill_list fornece 17.224 referências com prefixo @ nas 6.348
linhas de NPC com lista do pack. SkillData resolve os nomes e os níveis.
Em 0x7b90e9–0x7b9116 o Pump de p_defence_attribute multiplica o valor já
presente em +0x1228+8×atributo por (100+percentual)/100. O Pump de
p_attack_attribute marca um byte por índice em +0x1200 em 0x7b8ec6,
de modo que duas fontes do mesmo atributo só contam uma vez. O caminho
i_m_attack consulta a resistência tanto para o atributo da magia quanto
para os atributos de ataque do lançador. O teste com salamander, NPC
109, encontra s_npc_resist_fire3 e s_npc_weakness_water2. As magias de
fogo recebem o fator 0,50, as de água 1,15.

No cálculo da defesa, EquipedArmorsMDefend lê o inteiro shared+0x414
para o NPC em 0x4edecc. ValidateOrgMDefend grava o inteiro em +0x5a8.
ValidateMDefend multiplica pelo bônus MEN, pelo bônus de nível e pelo
modificador +0x6f8, soma +0x700 e grava shared+0x5c8 em 0x4dd016.
O caminho de defesa física lê shared+0x404 em 0x4eda96. As regressões
usam salamander e lienrik_lad_a. A segunda tem a passiva
s_npc_resist_magical_dmg4, que multiplica a defesa mágica por 1,25.

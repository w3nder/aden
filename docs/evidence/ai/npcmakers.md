# Territórios e makers de NPC do C4

As assinaturas de referência estão em `docs/evidence/symbols/L2NPC.tsv`. O
`npcpos.txt` oficial tem 4.495 blocos `npcmaker_begin` e 4.409 blocos
`npcmaker_ex_begin`. As classes NASC de makers estão nos blocos `class 2`
de `ai.obj`.

## Coordenadas de nascimento

`TerritoryInfo::InitializeRadomPos` (0x5470f0) constrói uma tabela por
maker a partir dos polígonos. O passo da grade em cada eixo é a extensão
dividida por 20, com piso de uma unidade. Para cada candidato, o servidor
consulta a altura da geodata, o interior do território, os quatro bits
de passagem e a possibilidade de andar 100 unidades nas quatro direções.
Se a grade resulta vazia, tenta o centro de cada polígono e até 50 sorteios
para formar uma tabela de até 25 candidatos. Cada coordenada aleatória é
uma média dos vértices com pesos aleatórios quadráticos
(`CTerritory::PickRandomPos`, 0x5fa160).

`TerritoryInfo::PickRandomPos` (0x548820) usa o resto da divisão do sorteio
pelo tamanho da tabela. Os caminhos de nascimento de NPCs comuns e
scriptados consultam o território em 0x58aca3 e 0x588435. A integração
Rust mantém a tabela compartilhada pelas definições de um maker e volta
a consultar a tabela quando renasce uma instância `pos=anywhere`. O
teste de perseguição usa o território dos gremlins, o polígono e a
geodata da vila dos anões do C4.

## Makers NASC

`NpcMakerEx::IncreaseTotal` (0x54f160) recebe um lote. O limite zero
permite a reserva. Com um limite positivo, a reserva inteira precisa
caber. O total do maker e os contadores individuais das definições são
distintos. As próprias classes NASC decidem o momento de chamar
`IncreaseTotal`, `IncCount`, `DecCount`, `Spawn` e `Despawn`.
O caminho de `Spawn` em 0x58782d recebe o atraso em segundos. Os
temporizadores de maker recebem o atraso em milissegundos
(adaptador em 0x5459f0).

Os handlers `ON_START`, `ON_NPC_CREATED`, `ON_NPC_DELETED`,
`ON_TIMER` e `ON_SCRIPT_EVENT` executam com a memória do maker. A
morte, a remoção do corpo e o evento de exclusão são etapas distintas.
`GetNpcMaker`, `GetMyMaker` e `SendMakerScriptEvent` permitem que um
script ative outro maker pelo nome do `npcpos.txt`. Em
`CNPC::GetDateTime` (0x51f910), os campos vêm da data local. O horário
de jogo é mantido no L2Server e consultado por `GetL2Time`. O intervalo
noturno inclui o minuto 360 (L2Server.exe 0x64ae56–0x64aed3).

O teste `official_makers_enforce_whole_definition_quota_and_schedule_their_own_respawns`
carrega o bytecode oficial. Verifica a cota do `default_maker`, o sorteio
entre definições, a espera de três segundos antes do renascimento e
os eventos 1001 e 1000 para criar e remover NPCs. Verifica também que
`royal_spawn_treasurebox` conserva vazia a definição com capacidade 200
até receber a condição correspondente.

## Makers comuns e inicialização do mundo

`CNpcMaker::OnStart` (0x54b410) inicia os makers comuns de tipo zero,
consulta o evento pelo nome para o tipo oito e aguarda os eventos do
mundo nos outros tipos. Em `L2Server::InitAllNpcPosEvent` (0x790be0),
as dez chamadas entre 0x790cd6 e 0x79113b iniciam desativados os nove
eventos dos selos e `ssq_event`. O pack tem 2.174 makers comuns com
`event_name`, 192 com `spawn_time`, 2.080 incondicionais em modo
`all` e 49 incondicionais em modo `random3`.

`CreateNPC` (0x54b5d0) percorre as definições em ordem nos modos 0 e 3.
Cada `CNpcSpawnDefine::CreateNPC` reserva uma unidade por vez, até o
total da definição ou a capacidade do maker (0x58b060–0x58b0d1).
`CNpcMaker::OnNpcDeleted` (0x54cf50) decrementa a população. No modo
3, ao chegar a zero, tenta reservar e repor cada definição pelo lote
inteiro. O ramo em 0x58c2fa evita também o renascimento individual.
Nos outros modos, 0x58c303–0x58c338 exige atraso positivo e reserva
individual. `CNpcSpawnDefine::GetRespawnTime` (0x58a930) retorna 15
quando a variação iguala ou supera uma base positiva. Com variação
positiva válida usa base menos variação mais o resto da divisão de
`rand()` pelo dobro da variação.

O servidor Rust inicia os makers ao abrir o mundo e conserva a mesma
instância caso o primeiro jogador chegue durante a inicialização.
O teste `the_official_spawn_world_boots_without_a_connected_player`
carrega o pack inteiro e a geodata, verifica o nascimento de uma
`guard_ant` e verifica a ausência de um `event_orc` de coleta de letras.
A ativação posterior por eventos e as condições externas de cercos
ainda exigem integração.

## CacheD dos NPCs nomeados

O `l2npc.ini` do C4 aponta a conexão de NPCs para a porta 2008. As
mensagens têm cabeçalho little-endian de dois bytes que inclui o próprio
cabeçalho, conforme Cached.exe 0x44ddb4–0x44dde2. O corpo tem entre 1 e
8.191 bytes. A revisão enviada por L2NPC.exe 0x44edae e validada por
Cached.exe 0x44d075–0x44d08a é 20.

| Sentido | ID | Formato | Conteúdo |
| --- | --- | --- | --- |
| NPC → CacheD | 1 | cd | Revisão |
| NPC → CacheD | 2 | cSp | Nome persistido e identificador opaco de oito bytes da definição |
| NPC → CacheD | 10 | cSpd | Mesmo pedido com argumento do script |
| CacheD → NPC | 2 / 5 | cSpc / cSpdc | Eco do pedido comum ou estendido, seguido do indicador de vivo |
| NPC → CacheD | 3 | cScddddd / cScd | Vivo com HP, MP e posição, ou morto com a hora Unix da morte |
| NPC → CacheD | 4 | cSd | Valor inteiro persistido pelo script |

Os pedidos de carga saem em 0x44f2da e 0x44f4be. As respostas de um NPC
vivo incluem seis inteiros na ordem valor, HP, MP, X, Y, Z
(Cached.exe 0x44fc05 e 0x45039f). Para um morto retornam a hora da
morte e zero (0x44fc2e e 0x4503cd). A ausência de linha retorna os dois
inteiros zerados (0x44fc72 e 0x450419). Os formatos de gravação estão em
L2NPC.exe 0x44ef9a, 0x44f139 e 0x44f669. O banco do pack usa
`lin2world.npc_boss`, com chave única `npc_db_name` e hora em `time_low`.

O identificador ecoado no Rust é uma sequência opaca associada ao pedido
pendente. A reconexão começa pela revisão, reenvia as gravações pendentes
e repete as cargas ainda sem resposta. A resposta aceita consome a
associação. O teste com o bytecode de `default_use_db_maker` verifica a
reposição do mesmo chefe apenas uma vez após resposta repetida.

`ReplyLoadNpcInfoEx` (0x450b50) envia ao maker `ON_DB_NPC_INFO`. O
registro usado por `ai.obj` tem HP/MP em +60/+64, X/Y/Z em +68/+72/+76,
morte em +80, vivo em +84, valor em +88 e argumento em +92. Com um
registro vivo, `SpawnEx` restaura posição e recursos e `SetDBLoaded`
determina `reply` de `CREATED`. Nos comuns, `ReplyLoadNpcInfo` (0x44ffe0)
restaura o NPC diretamente. Um registro morto agenda a volta no tempo
absoluto. `CRespawnTimer` arma o primeiro vencimento após 25.000 ms em
0x558cd8 e repete a verificação com esse período em 0x558f8d. O retorno
exige que o tempo absoluto seja estritamente menor que o horário atual.

`CNPC::SetDBValue` compara e altera o inteiro em +0x8cc, verifica o
nome de banco e envia a atualização em 0x4d186b. A entrada no mundo
chama `Save` nos caminhos 0x588ef7 e 0x58be59. O pacote de morte chama
`SaveDie` em 0x5cc0ff. O C4 também verifica a gravação no 17º ciclo
normal de AI em 0x4dac77–0x4dac9e. O intervalo entre esses ciclos varia
com a atividade do NPC.

# A família da Queen Ant no C4

O bloco `queenant_room` do npcpos registra a Queen como NPC persistido
`queen_ant`, classe 12001, em (-21610, 181594, -5734). O nascimento
passa pelo pedido DBNPC comum 0x02. A classe `queen_ant` de ai.obj
herda `ai_boss01_queen_ant`. O parâmetro `Privates` da instância no
npcpos prevalece sobre o padrão dessa classe.

`CREATED` atribui peso 10 à líder, chama `CreatePrivates` e cria a
larva por `CreateOnePrivateEx` na posição (-21600, 179482, -5846).
A lista da instância contém três entradas nurse_ant e quatro entradas
royal_guard_ant. Cada entrada cria um NPC. Os campos da entrada trazem
o nome do NPC, classe da AI, peso e tempo de reaparecimento. Os sete
privates da lista oficial têm peso 2. A nurse recebe 10 segundos, o
guarda recebe seis minutos e a larva recebe peso e duração zero.

`CNPC::CreatePrivates` começa em L2NPC.exe 0x4f2ad0. A conversão de
minutos e horas está em 0x4f30f4–0x4f3120. Antes de enviar cada criação,
a definição solicita uma vaga no maker. No caminho normal,
`CNpcSpawnDefine::ReserveNPC` (0x58b1d0) chama `IncreaseTotal(1)`.
A seleção de X e Y ao redor da líder sorteia por eixo `rand()%300-150`
e desloca o resultado em 50 unidades para fora. O laço em
0x4f3190–0x4f339d considera até dez candidatos. O C4 conserva o
ponto de referência quando esgota as tentativas. Em
`CNpcSpawnDefine::CreateMakerKey` (0x58a3e0), o contador está no maker
em +0x18c. O caminho de `CreateOnePrivate` arma a criação atrasada em
0x4f4f4f. A criação privada mantém uma classe de AI própria e a ligação
com a líder em `myself.boss` (+560).

`CNPC::PartyAttacked` (0x4ce230), `PartySpelled` (0x4ce9c0) e
`PartyDied` (0x4cfc10) levam a ocorrência à família do NPC. As fábricas
dos eventos aparecem em 0x536c00, 0x536f20 e 0x537260. A Queen usa
`private.npc_class_id` (+1928), o nome da AI (+1644) e o peso (+1932)
para repor um subordinado morto. No handler `PARTY_DIED`, a nurse
recebe atraso 10. Para as outras classes o atraso é 280 + Rand(40).

O teste de canal `queen_ant_spawns_its_official_private_party_and_replaces_a_dead_nurse`
usa o npcpos, npcdata, bytecode e geodata do pack, injeta a resposta
oficial do CacheD e verifica os SIDs anunciados em NpcInfo. Comprova os
oito subordinados, a posição da larva e o renascimento da nurse com
outro SID depois de dez segundos.

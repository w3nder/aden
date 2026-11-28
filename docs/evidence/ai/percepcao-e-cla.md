# Percepção de jogadores e ajuda entre NPCs

## Entrada no campo de visão

CCreature::LookNeighbor no L2Server (0x4f6980) ignora o candidato morto em
0x4f6f30 e usa distância euclidiana tridimensional ao quadrado em
0x4f6f68–0x4f6f99. Para a dupla jogador/NPC comum, 0x4f7002 testa a
diferença vertical de até 500 e 0x4f700e exige distância **menor** que
450, com 202500 em 0x9b67a8. Para boss, 0x4f6fe2–0x4f7029 também aceita
distância menor que o maior agro_range dos dois. O caminho de boss em
0x4f70f5 pula a inserção no conjunto de vizinhos já percebidos. Para
as criaturas comuns, o conjunto só perde a entrada após distância
**maior** que 600 em 0x4f7342–0x4f7353 (360000 em 0x9b67a0).

A seleção PC/NPC e os indicadores de evento são testados em
0x4f7283–0x4f730e. Em 0x4f7516 o servidor envia os IDs para o NPCServer.
O destinatário em 0x5ced90 resolve a criatura e invoca seu método virtual
em 0x5cf0fc. CNPCEventFactory::CreateSeeCreatureEvent (0x53b0e0)
grava o tipo 5 em 0x53b2e3. No ai.obj, creature ocupa +112 no evento e myself
ocupa +704. Por exemplo, warrior_aggressive_immediate verifica se
creature é um jogador, o tempo de vida e o território antes de
AddAttackDesire(creature, 1, 200).

O servidor Rust verifica a percepção na carga dos NPCs da área e em
ValidatePosition. A lista enviada ao cliente e o estado de percepção
são independentes. O registro de desejo contém o ator escolhido pelo
NASC. O socket zero pode ser alvo. A troca de alvo conserva o laço de
combate já ativo. O decaimento periódico da fila, a disputa com outras ações,
a percepção entre NPCs e a supressão por efeitos de invisibilidade
ainda exigem integração.

## Resposta ao ataque de um aliado

ComputeClanHelpTable começa em 0x6bfe90. O caso de classe idêntica com
clã único −1 é tratado em 0x6c001c–0x6c0036. No caso comum, a tabela
cruza os IDs de clã das duas classes e verifica a lista de exceções do
candidato que prestaria ajuda. Os 102 nomes de clã encontrados nos
templates do conjunto C4 têm valores distintos em manual_pch.txt. Há
ainda o valor especial −1. A contagem sobre os 6.335 templates efetivos
é de 2.490 entradas de clã e 575 membros ignorados. Desses templates,
4.787 configuram clan_help_range igual a 300.

CWorld::Attack (0x8b77f0) percorre as criaturas na vizinhança da
vítima. Em 0x8b8f6b–0x8b8f9f compara o quadrado da distância 3D
com o alcance. O limite é inclusivo. Em 0x8b8fa5–0x8b8fb5 exclui a
própria vítima. A linha da tabela é a classe da vítima e a coluna é a
classe do candidato. A leitura do bit ocorre em 0x8b9056–0x8b906b.
CLAN_ATTACKED não exige que a vítima tenha sobrevivido ao golpe.

No L2NPC, a fábrica em 0x537870 grava tipo 23, myself em +704, attacker
em +48, victim em +56, arma em +200, skill_name_id em +180 e damage em
+144. CNPC::Spelled em 0x4ce7b6–0x4ce7e0 e CNPC::ClanSpelled em
0x4cf5da–0x4cf627 usam o ID empacotado (skill_id << 8) | nível e
convertem effect_point negativo em dano positivo para os eventos
ATTACKED e CLAN_ATTACKED. Para efeito não negativo existe a fábrica
própria de SPELLED ou CLAN_SPELLED. A fase de impacto do cast usa essas
distinções ao notificar o NPC e os aliados.

O teste integrado atravessa os limites 449/450 e 600/601 com um jogador,
confere o alvo gravado pelo bytecode, aplica um golpe letal e verifica
que um aliado a 300 recebe o evento enquanto outro com a exceção de
clã permanece sem alvo. Cerco, objetos estáticos, alvos simultâneos e
regras de host ainda sem implementação continuam fora desse fluxo.

## Varredura pedida pelo bytecode

No conjunto oficial há 36 chamadas a LookNeighbor, 27 delas em
TIMER_FIRED_EX. CNPC::LookNeighbor (L2NPC 0x4e6c40) usa GetTickCount e
a subtração sem sinal em 0x4e6e32–0x4e6e46. O intervalo precisa exceder
o DWORD em 0x76f56c, distribuído com 30000 ms. O envio em 0x4e6e48
atualiza a última chamada antes de pedir o opcode 0x4f. O L2Server
recebe em 0x6d6790 e agenda CCreature::LookNeighborByNPC (0x4f7720).
A busca varre células de 1024 em torno de ±2048, mede a distância
3D e volta a avaliar até os vizinhos conhecidos (0x4f7e64). O caso
de jogador em 0x4f8034–0x4f8061 não consome a quota de até cinco NPCs.

O teste de mundo usa o pedido pelo TIMER_FIRED_EX, confere a primeira
notificação para um jogador já percebido, repete após exatamente
30000 ms e novamente após 30001 ms. Filtros específicos de região
inativa e a alteração administrativa do intervalo seguem pendentes.

## Território do NPC

InMyTerritory em 0x4ffd90 dá verdadeiro se o NPC não tem definição de
spawn. Com definição mas criatura nula retorna falso. Em 0x4fff64–0x4fff90
lê x, y e z do argumento e habilita a checagem de altura.
TerritoryInfo::IsInTerritory (0x548af0) testa primeiro as áreas proibidas
em 0x548c25 e depois as áreas permitidas em 0x548cb4. CTerritory::IsInside
(0x5f9e40) usa altura inteira inclusiva em 0x5f9fa3 e alterna a paridade
a cada cruzamento de aresta válido em 0x5fa05e–0x5fa0a0. O limite
inferior em y é aberto, o superior é fechado, com a travessia estritamente
à esquerda do ponto. O algoritmo preserva esses limites inclusive sobre
os vértices de polígonos não retangulares.

O npcpos.txt oficial contém 8302 definições de território, 213 makers com
mais de uma área permitida e 28 com banned_territory. A VM usa a posição
da criatura passada a InMyTerritory, incluindo o próprio NPC, jogadores
e outras criaturas presentes. O registro do campo npc_class_id aparece
no L2NPC em 0x431111–0x431123 e retorna +0x788 em 0x431b5b. Os IDs em
npc_pch.txt têm o deslocamento de 1000000 de npcdata.txt.

## Desejos de ataque

CNPC::AddAttackDesire em 0x4df190 resolve o alvo e chama AddAttackDesireEx
(0x4de990). Valores positivos passam pelo teste em 0x4dea98. MakeAttack
atribui estado 3, ID do alvo em +0x20 e força float em +0x90
(0x4bda0b–0x4bda20). A igualdade entre ataques compara apenas o ID do
alvo em 0x4531a5. AddValue soma a contribuição com ADDSS em 0x455499
e limita a soma a 3,3 × 10³⁰ em 0x4554d5–0x4554df. Dois ataques que
pontuam o mesmo ator podem ultrapassar um desejo individual mais forte.
O servidor leva os desejos de todos os eventos da VM à mesma fila e
mantém um executor de ações por vida do NPC.

O descritor de RemoveAttackDesire em 0x771130 chama 0x4c2a40 e depois
0x4e29c0. A implementação recompõe a chave de ataque e invoca RemoveKey
em 0x4e2b89. RemoveAllAttackDesire chama RemoveAllDesire(3) em 0x4e2862;
RemoveAllDesire chama RemoveAll em 0x4e255f. Os efeitos correspondentes
do bytecode são aplicados pela ordem de emissão. O registro de
top_desire_target aponta para +568 em 0x4c217d e o processamento de
fila vazia limpa esse ponteiro em 0x4db31c. GetTopDesireValue, apesar
do nome, retorna zero no C4 original (XORPS em 0x4e358c).

AsyncTimerExpired consulta o tempo em 0x4daeaa–0x4daebd e, após mais de
5000 ms, chama Decay. A subtração de Attack_DecayRatio em precisão
simples está em 0x458060–0x458077. A fila Rust aplica o decaimento de
ataque, deslocamento a um ponto e espera. O mecanismo de boost e os
outros estados físicos continuam pendentes.

## Perseguição física

CNPC::dPAttack (L2NPC 0x4d2d90) descarta a ação quando a distância XY
ao quadrado ultrapassa 4000000 (0x4d313e) ou |dz| ultrapassa 500
(0x4d3184–0x4d319e). O despachante retira a chave do alvo quando
dPAttack falha (0x4dbe89–0x4dbedf). O modo vem de AddAttackDesire e
de +0x50 na chave. Em 0x4d347f–0x4d3498 o modo zero escolhe caminhada
e os demais escolhem corrida. Em 0x4d3502–0x4d3510 o modo estático
exige distância 3D estritamente menor que o alcance acrescido dos dois
raios de colisão. O modo móvel encaminha o ataque ao L2Server em
0x4d35f2–0x4d3616. Um novo AddValue para a mesma chave soma a força
e atualiza o indicador force, preservando o modo do primeiro pedido.

A tabela de velocidades lida por CNPC::ValidateOrgSpeed está em
0x6be5db–0x6be60d. O setter de vetores CNPC::Set começa em 0x6c8dc0.
Os laços que começam em 0x6c90a5 e 0x6c917d copiam o primeiro
elemento da tripla para as velocidades originais. No npcdata oficial,
ground_low do gremlin é {20;0;0} e ground_high é {50;0;0}. A validação
de velocidade do movimento em 0x4e4402–0x4e448d chama o slot +0x650.
Nas seis tabelas que apontam para CNPC::ValidateOrgSpeed, ele aponta
para 0x4d9290, que usa o atributo DEX (+0x42c do SharedData) e a
entrada 3 da tabela de bônus em 0x744fc0.

CMoveToTargetAction::SetMoving chama ActionBroadcastMoveToTarget em
0x6ad6e5, 0x6ad888 e 0x6ae15f. O último trio do pacote 0x60 vem da
posição de partida vStart em 0x69c8b3–0x69c932. A direção é atan2(dy,dx)
multiplicada por 65535 e dividida por 2π, com truncamento para int em
0x6ada75–0x6adaa6. A rota Rust compartilha os passos de até 800 ms e
os leitores da geodata e dos pathnodes. A posição só muda se o NPC
ainda estiver vivo, na origem daquele passo, e tiver o mesmo alvo.
Ataque, deslocamento e morte do jogador chegam aos vizinhos. O respawn
restaura o ponto e o heading da definição.

O teste virtual cobre o mesmo NPC em ataque estático e depois em
perseguição, os pacotes de dois observadores e as distâncias ao fim
de quatro passos. A prova com os arquivos C4 usa os dois pontos de
spawn de altura −672 em x −56736 e y −113536/−113680. O gremlin
atravessa o terreno, termina sobre uma célula oficial e emite o ataque.

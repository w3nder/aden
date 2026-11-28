# Parâmetros de instância da IA

No L2Server, o lexer de NPCs avança dois bytes sobre o prefixo UTF-16 de
`@nome` em 0x8d71d9 e chama `CPrecompiledHeaderDB::Search` em 0x8d71e7.
Com resultado −1, registra o nome em 0x8d7214. Entrega o mesmo inteiro ao
parser em 0x8d7219. Os 1.568 símbolos distintos usados nos campos
`npc_ai` do arquivo C4 resolvem em cinco tabelas oficiais. São 1.241
símbolos de skills, 292 de NPCs, 19 de itens, 11 manuais e cinco de categorias.

No L2NPC, `CNpcSpawnDefine::SetAIParameter` chama a versão textual de
`CNPC::SetParameter` em 0x58b6ee. A função consulta a declaração do nome
em 0x4cb714. Na ausência de declaração, registra a rejeição e retorna
zero em 0x4cb789. O tipo declarado decide como interpretar o valor.
Para inteiro usa conversão decimal de 32 bits (0x4cb7a6, 0x61fcd0).
Para float converte para double e arredonda para precisão simples
(0x4cb7ca–0x4cb7d3). Para string duplica o valor (0x4cb7f3). A cópia
da instância recebe o par tipo e valor em 0x4cb850–0x4cb853. Outros
tipos recebidos pelo caminho textual são rejeitados em 0x4cb8c6–0x4cb942.

O opcode de leitura consulta o objeto de parâmetros recebido pelo
interpretador em 0x5c5822–0x5c582a. A busca em 0x452798–0x4527a4
devolve a entrada local. Quando ela falta, 0x4527df–0x4527ed passa a
consulta ao pai. Assim, um diálogo herdado vê a atribuição feita para
aquele NPC. A VM usa o mesmo contexto quando executa `call_super`.

## Conferência com os arquivos C4

`npcdata.txt` contém 6.348 registros e 6.335 nomes distintos. As 13
repetições de nome já convergiam para a última entrada no catálogo do Aden.
Os registros contêm ao todo 30.301 atribuições textuais. Sobre os 6.335
templates efetivos, restam 30.052. Delas, 1.197 são rejeitadas em 473
pares de classe e nome. Entre elas estão quatro atribuições numéricas
de WayPoints ou WayPointDelays, que exigem o setter de outro tipo. Há
oito repetições de chave nas atribuições aceitas, deixando 28.847 valores
efetivos. A carga agrega os diagnósticos por classe e nome.

A leitura preserva espaços e ponto e vírgula dentro de valores entre
colchetes, inclusive a lista Privates de greyclaw_kutus. O teste sobre a
base inteira percorre as referências das cinco tabelas, verifica contagens e
tipos e executa o diálogo de ein pela VM com o contexto da instância.
O ai.obj contém uma declaração de string de três linhas em
ai_boss01_queen_ant. As quatro entradas de royal_guard_ant são preservadas.

## Configuração por entrada de spawn

No L2NPC.exe, CNpcSpawnDefine::SetAIParameter aplica o template em 0x58b6ee,
Privates em 0x58b868, o par WayPoints/WayPointDelays em 0x58b8cc e as
atribuições de ai_parameters em 0x58b935. Para NpcSpawnDefineEx, os pontos
correspondentes são 0x58884f, 0x5888f3, 0x588975 e 0x588a4c. A chamada em
0x588975 passa o nome do vetor e suas coordenadas a CNPC::SetWayPoints.
O setter copia a lista e grava o tipo e o ponteiro no mapa da instância
em 0x4cc070–0x4cc08b.

Em npcpos.txt, 6.565 entradas de NPC têm configuração própria. São 24.628
atribuições explícitas, 419 campos Privates e uma entrada com rotas nomeadas.
Quatro entradas se referem a templates ausentes do catálogo. Para as
demais, a ligação com a classe rejeita 1.392 atribuições em 1.357 pares de
classe e nome. Nenhuma constante de spawn ficou sem resolução nas cinco
tabelas PCH. Para verificar o contexto no código executado, o teste invoca
MENU_SELECTED com ask = −201 nos seis auction_dealer_human da lista fixa
e confere o HTML de Gludin, Gludio, Dion, Giran, Aden e Godard.

A posição fixa ou territorial retém a entrada de origem e o índice do NPC
dentro do total. Essa chave identifica a instância durante mudanças de
posição e leituras simultâneas de visibilidade. As três rotas de Valakas,
PrivatePosList1, PrivatePosList2 e FleePoints, chegam à sua VM com 86, 64 e
11 pontos, respectivamente.

No host C4, GetCloestPositionList (0x51f330) copia a lista de entrada e
ordena por distância tridimensional ao ponto indicado. Retorna ponteiro nulo
para entrada nula (0x51f415) ou ao exceder as cinco listas temporárias
(0x51f470). O laço lê o limite assinado em 0x51f57b e copia até cinco
coordenadas inteiras a partir de 0x51f589. GetPosition em 0x4c1fd0 verifica
o índice a partir de zero e a capacidade do resultado. GetWayPointDelay em
0x4c2e10 usa 1 para o primeiro atraso e retorna zero fora dos limites.
IsNull em 0x4c6a60 compara um ponteiro com zero. A ordem de pontos com
distâncias iguais depende do algoritmo de ordenação do C4 e ainda carece
de comparação caso a caso. O deslocamento de NPC por desejos de patrulha
e o spawn de subordinados de Valakas continuam pendentes.

# Party no C4OFF

No L2Server, 0x889dba lê o nome e o modo de distribuição de 0x29 com
`Sd`. A janela de convite usa 0x39, `cSd`, em 0x88a677 e 0x88a6b6.
Uma party existente fornece seu próprio modo. Quando o solicitante está
sozinho, 0x88a68a guarda o modo no usuário até a resposta. Os caminhos
em 0x889f2a, 0x88a08c, 0x88a2d3, 0x88a357, 0x88a47a e 0x88a738
distinguem alvo inexistente ou próprio, solicitante ocupado, solicitante
sem liderança, grupo cheio, alvo agrupado e alvo ocupado. O retorno é
0x3a com zero, seguido de SystemMessage 152, 164, 154, 155, 160 ou 153.
Os dois últimos levam o nome em um parâmetro de texto.

0x88a5d3 passa 60 segundos e o tipo 2 ao gerenciador de resposta. O
gerenciador registra o mesmo pedido nas duas pontas em 0x85cbf8 e
0x85cc15 e agenda o relógio em milissegundos em 0x85cc21. No
vencimento, 0x77544d–0x775459 envia a mensagem 135 com o nome do
convidado ao solicitante. 0x7754df–0x7754f2 envia a 136 ao convidado
com o nome do solicitante. O Rust associa cada temporizador ao convite
que o criou. O vencimento de um convite antigo preserva um novo pedido
entre os mesmos jogadores.

0x88a948 lê o dword de 0x2a e 0x88aac8 compara com 1. A ausência de
pedido gera a mensagem 161 em 0x88a986. A recusa envia 0x3a com zero
ao solicitante em 0x88b58a. A aceitação cria CParty em 0x88ac25, define
o líder em 0x88ac3c e insere solicitante e convidado nessa ordem em
0x88ac4c e 0x88ac57. Ao entrar em uma party existente, 0x88b181
adiciona o membro. 0x88b517 confirma ao solicitante com 0x3a e valor
1. O nome no protocolo é UTF-16LE com terminador.

## Identidade e slots

0x7184ae–0x7184df registra a classe 13, usando o índice +0x28 da
estrutura compartilhada, e grava o ID em +0x24 tanto no objeto como na
estrutura. A capacidade efetiva de 10.000 está no dword que 0x716ebb
lê em 0xbf72b0. O primeiro ID de uma fábrica vazia é 0x68100000. O
limite por party é nove em 0x88a337. O vetor compartilhado começa
em +0x70, com ID de objeto e índice de criatura por slot. 0x71eb50
procura o primeiro slot livre. No L2NPC, GetMemberOfParty em 0x505c2d
começa pelo índice zero e conta só slots ocupados até 0x505c59.
GetPartyFromID valida a classe em 0x5064f9, extrai o índice baixo em
0x506536 e valida o limite da fábrica. O líder fica separado em +0x68.
A transferência preserva a ordem dos slots.

## Notificações

| Opcode | Emissor no L2Server | Campo ou efeito |
| --- | --- | --- |
| 0x4e | 0x71a10c, 0x71a2f9 | Líder, distribuição, número de outros membros e registros. Exclui o destinatário. |
| 0x4f | 0x719da5 | Líder, distribuição e registro do novo membro para os demais. |
| 0x50 | 0x719518, 0x71a528 | Fecha a janela. |
| 0x51 | 0x71fb96, 0x7202e9 | ID e nome de quem saiu para os membros restantes. |
| 0x52 | 0x7198d3 | ID, nome, CP, HP e MP atuais e máximos, nível, classe. |
| 0xee | 0x853f43, 0x851146 | Zero, ID da origem, contagem e registros `dhd` com ID da skill, nível e segundos restantes. O corte de 20 fica em 0x850f7a. |
| 0xa7 | 0x718ea6, 0x718f83 | Contagem, ID e XYZ de todos os membros, enviados a todos. O timer parte em 0x718544, usa 2.500 ms e publica a cada cinco chamadas em 0x71911c–0x71914c. |

Os registros de 0x4e e 0x4f acrescentam sexo e raça no fim da linha de
0x52. Os valores de vida saem de doubles truncados em inteiros. O
caminho de HP chama a atualização de tipo 1 em 0x8465e9 e envia
0x0e com HP e CP depois de 0x52, em 0x719933. O de MP usa tipo 2 em
0x80edfc, com os pares de MP atual e máximo. UserInfo usa tipo zero em
0x85778c. A party nova abre ambas as janelas e publica os efeitos de
ambos em 0x88acdb–0x88ad37. Na admissão posterior, 0x88b197–0x88b1b2
atualiza os veteranos, abre a janela do recém-chegado e sincroniza seus
efeitos nas duas direções.

A entrada 3 da tabela de Say2 em 0x8875f0 leva a 0x88707b.
0x88707e–0x887086 encerra sem eco quando o emissor está sem party.
0x8870af enumera todos os membros e 0x88712e–0x887148 envia a cada
um o texto no canal 3, com o autor e seu nome. O remetente figura
na mesma lista e a entrega independe da distância.

## Saída, expulsão e transferência

0x2b em 0x86ed30 dissolve a party quando o próprio líder pede para sair
em 0x86ee3d. O membro comum passa por Withdraw e obtém 0x3b com o
resultado. O último par se dissolve em 0x7200a6–0x7200b0. 0x2c em
0x86eef0 exige líder e recusa expulsar a si mesmo. Oust valida a
associação do alvo em 0x71f900. Num grupo maior que dois, fecha a
janela do expulso e lhe envia 0x3d. Os demais recebem 0x51 e a
mensagem 201. A saída voluntária usa a mensagem 108. O líder recebe
0x3c com o resultado da expulsão. 0x2d em 0x86f1b0 exige líder para
dissolver e responde 0x3e. DismissImpl envia 0x3f com dword 1, seguido
de 0x50 para cada participante em 0x7194ff e 0x719518.

0x86bf28 despacha a extensão de 0xd0 da tabela em 0xbf8140. O registro
em 0x961dd2–0x961dd9 grava o handler 0x85bb00 na entrada 4. Ele lê o
nome e valida liderança, existência, identidade, transação pendente e
associação ao grupo. A troca em 0x7207a0–0x7207d1 anuncia a mensagem
1384 com o nome do sucessor. 0x71ed2b–0x71ed3b fecha e reabre as janelas
e republica os efeitos.

A desconexão entra por User::LeaveWorld em 0x850303. ProcessMyParty,
em 0x80df8b–0x80dfd6, substitui o líder de uma party com mais de dois
participantes antes de removê-lo. GetMasterCandidate devolve o primeiro
ocupante diferente do líder em 0x71cb50–0x71cb68. Um par se dissolve.

A interface social atende os jogadores registrados ao entrar no mundo.
A [sala de busca de grupo](party-matching.md) e o [canal de comando](canal-de-comando.md) acompanham entrada, saída e troca de líder. As conexões com EventMatch, Olimpíada, observador e outros tipos de transação dependem desses sistemas. Distribuição de itens e
experiência usa rotinas distintas de CParty.

## Ordem de admissão e rodízio

A estrutura compartilhada que o NASC consulta usa o primeiro slot livre. A lista que L2Server mantém em CParty+0x4c tem ordem de admissão. AddMember anexa a 0x71eb08. A remoção compacta a lista em 0x716490–0x7164fc e recua o cursor de distribuição quando a posição removida precede o cursor em 0x716500–0x71650b. O Rust mantém as duas ordens. O teste de rodízio cobre expulsão, admissão em um slot reutilizado, salto de membro inelegível e retorno ao primeiro membro.

## Contribuição, experiência e SP

O dano usado na contribuição é limitado ao HP restante em 0x5145a3–0x5145bc. O caminho passa por 0x514673, 0x4f853c e 0x6f5ce9. A morte consome uma vez as contribuições acumuladas da encarnação do NPC. CContributeData parte de nível² × acquire_exp_rate e do valor inteiro de acquire_sp em 0x6f6731–0x6f675f. O corpus fornecido dá 3997,04 de experiência e 340 de SP para gremlin; orc tem nível 6, taxa 807,6768 e 1020 de SP. A fração inicial de cada atacante é dano individual dividido pela soma do dano. GetParty e ArrangePartyContribute em 0x6f6e12 e 0x6f6e54 reúnem os contribuintes que pertencem à mesma party no instante da morte.

Para o jogador solo, 0x6f7155–0x6f7195 exige distância tridimensional estritamente menor que 1500 em relação à vítima. Para a party, GetAllMemberWhoCanGetExpSp repete a fronteira em 0x71d57a. O maior nível entre os candidatos vem de 0x6f7d60–0x6f7d84. Todos entram na soma de nível² em 0x6f7ded–0x6f7e02. Quem está morto não recebe sua parcela. Para o multiplicador, 0x6f7e52–0x6f7f28 conta vivos que estão a menos de 20 níveis do maior. A tabela de dez doubles em 0xa37000, indexada em 0x6f816f, é 1, 1, 1,30, 1,39, 1,50, 1,54, 1,58, 1,63, 1,67 e 1,72. O INI C4 fornecido traz partyexprate=100. O TOML do porte aceita party_exp_rate também em porcentagem.

0x6f8260–0x6f82a1 multiplica nível² pelo bônus e divide pela soma dos quadrados; então trunca a parcela de XP e a de SP. Se a soma truncada ficar abaixo do orçamento original antes do bônus, 0x6f8324–0x6f83a5 sorteia um índice para cada unidade restante. O mesmo membro pode receber unidades repetidas. A rotina inicializadora 0x95e320–0x95e397 constrói a tabela de penalidade de nível com base 1,2 em 0xa23ab8. As diferenças de 0 a 5 usam 1; a diferença é limitada a 78. O jogador solo divide antes da truncagem final em 0x6f71db–0x6f71eb. A party aplica a penalidade a cada parcela já inteira. As duas rotas emitem SystemMessage 95 com dois números em 0x6f750d e 0x6f8f3c. O aumento de nível também solicita o recálculo de newbie de 0x517e1e.

O compartilhamento com invocações, o multiplicador de over-hit e os modificadores de tempo de jogo do original têm ramos próprios em 0x6f71df, 0x6f72ac e 0x6f730c. Dependem da implementação desses sistemas.

## Coleta de itens do chão

CWorld::PickItem separa adena pelo identificador 57 em 0x8befd1 e chama CParty::DistributeAdena em 0x8bf024 em todos os modos. GetAllMemberWhoCanAddItem testa se cabe a pilha inteira antes da divisão, mede a distância 3D em relação ao item e inclui 1500 exatamente em 0x71d221–0x71d287. O rateio usa divisão inteira e sorteia o resto unidade a unidade em 0x71e6a7–0x71e721. Quem recebe zero não obtém item. A entrega das frações passa bIsPick=0 em 0x71e8d0–0x71e8dc, e a mensagem é 52 no retorno do banco em 0x553e18. Adena recolhida fora do grupo usa 28 em 0x553dde.

Para itens comuns CParty::RouteItem usa o próprio coletor no modo 0, sorteio nos modos 1 e 2, e rodízio nos modos 3 e 4 em 0x71a6c8–0x71a702. A exceção de 0x71a6b4–0x71a6c2 verifica o subtipo 8 de etcitem. User::DropCastleGuard identifica o mesmo subtipo em 0x86d409–0x86d432. O arquivo Itemdata.txt tem 404 classes castle_guard, inclusive 3960. O escolhido deve estar vivo, comportar o item e estar a menos de 1500 do coletor. CParty::GetItemWinnerOrderly avança o cursor em 0x717cc2. Na falta de candidato, 0x71a80e tenta o inventário do coletor e 0x71a8f5 emite 129 em caso de falha. CInventory::CheckAddable em 0x618830 verifica slots, pilha, peso do tipo de consumo e capacidade. A pilha de adena existente tem saída antecipada em 0x618d05–0x618d61.

A animação de coleta 0x0d inclui os IDs dinâmicos e a posição do coletor em 0x8bfd9d. O retorno de criação confirma o novo registro antes de enviá-lo ao cliente. Os retornos em 0x553e72 e 0x553f14 usam 29 e 30 para o recebedor. User::BroadcastItemGet2Party em 0x842a40 envia 299 e 300 aos demais para itens comuns sem encantamento. O teste de integração exercita limites de distância, transferências pelo CacheD, duas coletas feitas antes de chegar o primeiro retorno, uma pilha por personagem e devolução ao chão quando o link falha.

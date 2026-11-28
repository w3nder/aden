# Salas de busca de party do C4

A tabela de símbolos de L2Server e os limites de função de `.pdata` de
`L2Server.exe` identificam o registro das salas, a lista de espera, os
participantes de party e as respostas que chegam ao cliente. Os IDs de
personagem usados nesses pacotes são IDs de objeto da sessão.

## Pedidos e respostas

| Pedido | Efeito confirmado |
|---|---|
| `0x6f ddd`, página, localização, filtro de nível | `0x876560` encaminha para `ListRoom` em `0x729880`. `0x721aa0` e `0x72f830` enviam `0x96` com a página, quantidade nesta página e até 15 registros. Cada registro contém ID da sala, título, localização do líder, limites de nível, ocupação, capacidade e nome do líder. A primeira página é 1. |
| `0x70 dddddS`, ID, capacidade, nível mínimo, máximo, distribuição e título | `0x876a19–0x876a54` limita o buffer do título a 64 bytes. `VDisassemble` em `0x61f37f–0x61f3c5` reserva uma unidade UTF-16 para o terminador, restando 31. A party existente fornece a distribuição em `0x876a5c–0x876a6e`. ID zero cria e os demais IDs editam. `0x736820` exige mínimo menor ou igual ao máximo. `0x737f3b–0x737fcb` aplica mínimo de nível 1, máximo 78 e capacidade máxima 12. |
| `0x71 dd`, ID e localização | `0x876c50` chama `JoinRoom` em `0x7284a0`. ID zero passa por `FindByAuto` em `0x739b60`. O predicado chama `CanJoin` e verifica localização em `0x738f35` e `0x738f70`. Um jogador já em party recebe 1390. Quando a sala está lotada, ausente ou fora do nível permitido, recebe 1413. |
| `0xd0` subopcodes 1, 2 e 3 | `0x85b390`, `0x85ae90` e `0x85abf0` implementam expulsar, encerrar e sair/fechar. O candidato expulso recebe 1393, e quem sai por conta própria recebe 1391. `0x72d7e4` e `0x72d1a4` tentam reabrir a lista. O mesmo limite de frequência do pedido de listagem também se aplica à reabertura. |

A comparação de `User+0x2d48` com o relógio usa 1000 ms para listar
(`0x72997e–0x72998f`) e 3000 ms para entrar (`0x72859f–0x7285b0`).
O construtor inicializa esse relógio em `0x84ae38`. Ao concluir a
operação, a guarda `0x7212a0` chama `0x720970` e atualiza a mesma marca
em `0x720a6e`. Uma tentativa dentro do intervalo retorna antes de
atualizá-la. O filtro de nível 0 considera o nível do candidato e 1
mostra todos. Na localização, -1 mostra todas, -2 usa a região do
candidato e 1 a 13 seleciona uma região. Os filtros são
`0x7380b0` e `0x738310`.

`GetNextRoomId` em `0x736840` parte de 1. A resposta de criação em
`0x722db0` busca o líder em `0x722f1f`, envia a ele os dados da sala
(`0x97 ddddddS`), a lista de membros (`0xfe/0x0e`) e a mensagem 1388.
Quando a party já existe, os parceiros constam no registro e podem abrir
a janela. Uma edição em `0x723430` distribui os novos dados e 1389.

## Membros, saída e posição

`GetMemberList` em `0x736650` põe primeiro o líder, depois os integrantes
da party e por fim as pessoas em espera. O cabeçalho de `0xfe/0x0e` contém
o papel do destinatário e a quantidade. Cada registro leva ID, nome,
classe, nível, localização e papel. As tabelas virtuais das três classes
(`0xa41d78`, `0xa41e58`, `0xa41f38`) retornam 0 para espera, 1 para líder
e 2 para integrante da party. O pacote incremental `0xfe/0x10` usa
operação 0 para incluir, 1 para alterar e 2 para retirar um participante.
O chat de sala usa Say2, canal 14, e segue `0x729070` e `0x72f610`.

Ao incorporar um candidato à party, `OnJoinParty` em `0x72a600` e
`ResponseOnMemberDirectJoin` em `0x723f60` atualizam a lista. A troca
de líder usa `0x72b110`. Sair de uma party com mais de dois membros
aciona `OnWithdrawParty` em `0x7201f8`. Quando restam dois parceiros,
`0x7200a6–0x7200b0` toma outro caminho. `DismissByWithdraw` chama
`OnDismissParty` em `0x71e14d`. `CPartyRoom::DismissParty` conserva o
líder, cria um registro de espera para cada antigo parceiro e o acrescenta
depois dos candidatos anteriores em `0x735e84–0x735ef7`. A resposta
`0x7256d0` fecha a janela (`0xfe/0x0f`) e volta a exibir os dados e a lista.
A dissolução explícita pelo líder chama `DismissRoom` em `0x71e383`;
a sala encerra para todos com 1395. A saída do mundo chega a `0x72e4a0`.

`DoesShowPartyWantedMessage` em `0x73fba0` consulta o estado da janela, o
líder e a associação à party. No cliente o indicador ocupa o byte após
os cubics em UserInfo (`0x857004–0x857149`) e CharInfo (`0x858a31`).
A localização é o resultado do ponto regional de reinício para raça 0 e
tipo 1. O construtor a guarda em `0x84c1d7`. `TimerExpiredOnPartyMatching`
em `0x80d550` compara a região a cada dez ticks enquanto a janela estiver
aberta, chama `OnChangeLocation` ao detectar mudança e memoriza a nova
região em `0x80d71e`.

## Verificação

As regressões de canal em `apps/l2server/src/authlink.rs` com prefixo
`party_matching_` percorrem a criação, edição, filtros, limites de tempo
compartilhados, entrada por ID e automática, chat, expulsão, saída,
desconexão e a diferença entre dissolução implícita e explícita. A
segunda regressão lê os papéis e a ordem dos candidatos em pacotes reais
do servidor Rust. A inspeção administrativa de sala tem função própria
em `0x72c4f0` e permanece fora desses testes.

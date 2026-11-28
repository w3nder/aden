# Amigos, presença e bloqueio de usuários

## Convite e persistência

O cliente C4 pede amizade com `0x5e S`. O despachante em `0x88c750`
chama `FriendAddRequest` em `0x88ba80`. Este resolve o nome no mundo,
confere as duas listas e reserva o pedido com o mesmo `CReplyChecker`
usado pela party. O tipo 5 é reservado por 60 segundos em `0x88c4f6`.
O alvo recebe `0x7d S` com o nome do autor. A expiração libera os dois
participantes. O ramo do temporizador em `0x775306–0x775329` não envia
mensagem para o tipo 5. As listas admitem até 64 amigos. Repetir o pedido
quando já há amizade produz 484 e a resposta negativa `0x77 d`.

A resposta do cliente `0x5f d` chega a `0x88caf0 → 0x88c8b0`. O valor
1 aceita. O CacheD recebe `0x2f dSddSd` em `0x521c9a–0x521cb3`.
Os campos de cada participante são DBID, nome e ID da criatura nesta sessão.
O CacheD confirma com `0x24 ddd` (sucesso e os dois IDs de criatura).
O L2Server envia `0x77` ao autor e as mensagens 479 e `0xfb` aos dois
(`0x555440`). A recusa dispensa a ida ao CacheD. A falha de gravação dá
480 e `0x77` negativo ao autor.

A remoção `0x61 S` busca o nome na lista local. O pedido ao CacheD
`0x30 ddd` leva DBID do autor, ID da sua criatura e DBID do amigo
(`0x521d60`). A resposta `0x25` atualiza os dois clientes online
(`0x555af0`, `0x832090`). O autor recebe a mensagem 481. O lote
`0x2e` da purga de personagens comunica cada exclusão com o registro
`0xfb` de tipo 3 em `0x578f65–0x579037`. Nesse caminho específico o
binário escreve o nome do próprio destinatário no registro de remoção.

`CacheD.exe` usa `user_friend` com uma relação em cada direção. O porte
insere as duas linhas na mesma instrução e recupera o nome atual via
`user_data`, excluindo personagens de conta -1. As definições oficiais
estão em `C4L2OFF/dbscriptsSQL/7_lin2world.sql`, nas rotinas
`lin_EstablishFriendship`, `lin_BreakFriendship` e `lin_LoadFriends`.

## Lista, presença e conversa

| Operação | Evidência no L2Server |
|---|---|
| Carga ao entrar | `0x2e dd` solicita DBID e ID da criatura. `ReplyLoadFriendList` em `0x5949f0` lê `0x23 dd` e registros `dS`. `0x594f73–0x59511d` avisa os amigos online com 503 e `0xfc dSd` e envia a lista `0xfa` ao próprio usuário. |
| Consulta | `0xcb` cai em `0x883240` e devolve `0xfa db`. `0x60` também mostra 487, 488 para os online, 489 para os offline e 490. A lista deste comando usa `0x7a`. `CFriends::GetFriendList` em `0x5c34e0` percorre DBIDs em ordem e escreve `dSdd` por amigo (DBID, nome, online, ID da criatura). |
| Saída | `User::SendLogOffMsgToFriendList` em `0x82dbc0` envia `0xfc` aos amigos online com o estado zero. A presença não ocupa coluna na tabela de amizades. |
| Conversa | `0xcc SS` contém mensagem e nome de destino (`0x883750`). `User::SayToFriend` em `0x82d180` emite `0xfd dSSS` com resultado, destinatário, autor e mensagem. O código é 0 na entrega, 145 para usuário ausente e 620 para bloqueio individual. |
| Atualização individual | `0xfb ddSdd` contém tipo de operação (1 entra, 3 sai), DBID, nome, presença e ID da criatura. Uma entrada offline leva zero nos dois últimos campos. |

## Lista de bloqueio

`RequestBlockPacket` (`0xa0`) em `0x8819d0` lê a operação de 32 bits.
0 adiciona o nome, 1 remove, 2 mostra a lista. 3 e 4 ligam e desligam
o bloqueio geral na sessão (`User+0x28ca`, mensagens 961 e 962). 100
encaminha a adição iniciada no HTML. O limite é 64 (mensagem 706). Bloquear
o próprio personagem dá 705, e um alvo online com nível de builder 1–5 dá
827. A verificação do builder existe também no SQL para alvos offline.
A lista textual usa 613, 614 com posição iniciada em um e nome, e 490
(`User::SendBlockList` em `0x821a00`).

| Tráfego | Layout e efeito |
|---|---|
| Adicionar | `0xa2 ddSd`, DBID do autor, ID da criatura, nome e origem HTML. A confirmação `0x91 ddSd` traz ID da criatura, DBID do alvo, nome e origem. A versão curta `0x91 dd` tem DBID do alvo zero. Ver `0x52b6f7`, CacheD `0x481e5b–0x481e81` e L2Server `0x57ea53–0x57eb44`. 615 informa erro. 617 confirma ao autor e 619 avisa o alvo online. |
| Remover | `0xa3 ddS` em `0x52b8ac`. O CacheD confirma com `0x92 ddS`. `0x563230` remove a entrada por DBID, mostra 618 no sucesso e 616 na falha. |
| Restaurar | `CDB::RequestLoadSkill` em `0x521649–0x52167d` escreve DBID seguido do ID da criatura. Para personagem existente, o CacheD chama primeiro `SendBlockList` em `0x4719e6`, depois envia as skills. A primeira resposta é `0x93 dd` com ID da criatura e número de registros, seguida de `dS` por pessoa. Também há resposta para lista vazia (`0x4a0fe5–0x4a102c`). O L2Server lê em `0x563520`. |
| Recusar convites | O alvo em bloqueio geral produz 940, e o bloqueio individual produz 620. O pedido de amizade só recebe a mensagem nesses ramos (`0x88be3c–0x88bf23`). A party também envia `0x3a` negativo depois da mensagem e testa o bloqueio geral do próprio autor antes de ler o alvo (`0x889d41`, `0x88a125`, `0x88a1c6`). |

O bloqueio individual é unilateral e persiste em `user_blocklist`.
`lin_AddBlockList`, `lin_DeleteBlockList` e `lin_LoadBlockList` no SQL
oficial definem as colunas. A mensagem de amigo consulta só a entrada
individual em `0x82d275`.

O teste de canal percorre as duas versões de lista, amizade, submissão ao
CacheD, presença, conversa, expiração, remoção e bloqueio. O teste de
processo em `apps/cached/tests/lifecycle.rs` exige PostgreSQL para conferir
as duas direções e a lista de bloqueio depois de reiniciar o CacheD.

## Painel de amigos e bloqueios

O painel usa os arquivos UTF-16 `html/bbs_friend_list.htm` e
`html/bbs_block_list.htm` do C4OFF. `CHtmlGenerator::ParseTemplet` em
`0x610620` separa os fragmentos marcados por `<!--TEMPLETn` e `TEMPLET-->`.
`ListFriendHtmlBuilder::BuildHtmlInternal` (`0x5f2290`) preenche o número e
os IDs selecionados, os nomes com estado `on/off` e os links de seleção.
`0x5eb204` limita a seleção a cinco IDs e descarta o primeiro ao incluir
outro. Os nomes escolhidos abrem um novo link que os retira da seleção
(`0x5ef7e5–0x5ef81f`). `ListBlockHtmlBuilder::BuildHtmlInternal` em
`0x5efbe0` substitui nome e DBID em cada linha. O texto de confirmação
de exclusão vem do fragmento 3 para bloqueios e 4 para amigos.

O pacote de painel `0x6e ccSSSSSSSSS` leva as abas nativas e uma página
prefixada por `101`, `102` ou `103`, seguida de U+0008. As três partes
são emitidas inclusive quando a segunda e a terceira estão vazias. Cada
uma comporta 3.700 unidades UTF-16. A rotina rejeita HTML acima de 11.100
unidades em `0x60f8df`. Os três envios estão em `0x60fa3f`, `0x60fb7e`
e `0x60fcc2`.

O bypass `_friendlist_0_` mostra amigos, e `_friendblocklist_` abre
bloqueios. O painel envia `0x22` e seis strings ao incluir um nome.
`AddBlock::ParseParameter` em `0x604a50` lê o terceiro campo após o
comando, e `0x6049be` reutiliza `RequestBlockPacket` com operação 100.
Após confirmação positiva do CacheD, `0x57eb44` redesenha os bloqueios.
A remoção individual pelo painel despacha o mesmo `0xa3` da lista de
texto e atualiza o HTML local em `0x60a796–0x60a7cc`.

A confirmação em lote de bloqueios usa `0xf7/0x15` com DBID do autor,
ID da criatura, contagem e registros `dS` (`0x52bbc1`). A resposta
`0xd6/0x12` traz ID da criatura, contagem e resultado por registro
(CacheD `0x4393ce`). O servidor emite 618 por sucesso e uma mensagem
616 se houver falhas. Após essa resposta, o binário abre a lista de
**amigos**. `DeleteBlockBatchHandler::SendHtml` chama `0x5f2df0`,
cuja vtable aponta para `ListFriendHtmlBuilder`. Com lista de bloqueios
já vazia, o bypass reabre os bloqueios em `0x60c674–0x60c687`.

A exclusão de amigos selecionados ou de todos usa `0xf7/0x14` com DBID
do autor, ID da criatura e lista de DBIDs (`0x53acd4`). O CacheD retorna
`0xd6/0x11` com ID de criatura, lista de sucessos e lista de falhas
(`0x43a7bd–0x43a7ca`). O cliente recebe 481 por sucesso, 480 quando há
falha e o novo painel (`0x5e5a20`, `0x5f3cd0`). A regressão em release
com os dois arquivos HTML oficiais confere seleção, presença, confirmação,
troca de painel, pacotes de lote e as três partes de `0x6e`.

Os comandos GM de aceitar amigos (`0x449410`, `0x449560`) e o silêncio
administrativo `User+0x2944` para a conversa (`0x883909`, `0x883b01`)
dependem da administração de jogadores. O correio aberto pela aba do
painel envolve tabelas e comandos próprios.

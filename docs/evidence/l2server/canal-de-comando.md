# Canal de comando entre parties

O C4 registra um canal por ID de party principal e associa a ele as parties
participantes. A identidade do comandante acompanha a liderança da party
principal. Os convites usam a reserva de diálogo social e expiram após
60 segundos. O registro dura a sessão de jogo. A evidência é do
`L2Server.exe` C4OFF e da tabela de símbolos do repositório.

## Convite e registro

| Entrada | Comportamento |
|---|---|
| `0xd0/0x0d S` | A tabela de extensões em `0xbf8140` aponta para `AskJoinMPCC`, `0x85ce90`. O nome tem buffer de 50 bytes. O servidor consulta bloqueios, busca as duas parties e resolve o líder da party convidada em `0x85d3df`. O jogador pode indicar pelo nome um membro comum dessa party. |
| `0xfe/0x27 S` | `0x85d5bf–0x85d604` reserva convite tipo 9 por 60 segundos e envia o nome do comandante ao líder convidado. A tentativa sem permissão produz 1593, a party já registrada produz 1594 com nome e a ocupação do diálogo usa 164 ou 153. |
| `0xd0/0x0e d` | `AcceptJoinMPCC`, `0x85d790`, compara a resposta com 1. A recusa informa 1680 ao remetente. Sem remetente válido, a resposta é 1591 para o destinatário. No aceite, `0x85d981–0x85da3e` abre o canal quando necessário e incorpora a party. |
| `0xd0/0x0f S` | `OustFromMPCC`, `0x85c070`, resolve um integrante pelo nome e identifica o líder do seu grupo. A implementação de `Oust`, `0x6895b0`, confirma a associação, a autoridade do solicitante e a party a retirar. |

`CanOpen`, `0x68d1f0`, exige liderança de party e de clã. Apesar do nome
`IsEnoughPledgeSkillLevel`, o teste em `0x68b308–0x68b31d` lê diretamente
o nível do clã e exige pelo menos 5. A disponibilidade em `0x68e57a`
exige menos de 100 canais. `AddParty` em `0x688918` compara a quantidade
já registrada com 50 antes de inserir e rejeita se ela for maior.

`BroadcastChannelOpened` e `BroadcastChannelClosed` produzem
`0xfe/0x25` e `0xfe/0x26`, sem campos, em `0x69084e` e `0x69098e`.
A abertura visita a party principal e informa 1580 ao comandante.
`Join` em `0x689067–0x6890ab` abre a janela para a party que ingressa e
envia 1582 a seus integrantes.

## Comandos, chat e alterações da party

`RequestUserCommand` (`0xaa`, `0x88ef50`) lê um inteiro e despacha por
duas tabelas em `0x88fe50` e `0x88fe0c`. O comando 93 fecha o canal,
96 retira a party solicitante e 97 consulta os participantes. O pacote
de consulta é `0xfe/0x30 Sddb`: nome do comandante, total de jogadores,
número de parties e registros contendo o nome do líder e a quantidade
de integrantes (`0x68e1ed–0x68e24c`, `0x68e2bb–0x68e34f`).

Na tabela de `Say2` (`0x8875f0`), o canal 15 chega a `Command` em
`0x8874fc`. A ordem do comandante alcança todos os jogadores. O canal
16 passa por `InterPartyMasterChat` em `0x887539` e alcança apenas os
líderes. `BroadcastCommand::Work` e `BroadcastInterPartyMasterChat::Work`
gravam os valores 15 e 16 no envio em `0x690715` e `0x69110b`.

A expulsão fecha a janela e envia 1583 aos expulsos e 1584 com o nome
do líder retirado ao comandante. A saída voluntária envia 1586 aos que
saem e 1587 com o nome ao comandante. Ao restar somente a party principal,
`0x687c20` aciona o encerramento automático. `CloseInternal` em
`0x688b3f–0x688c47` fecha as janelas, informa 1581 e desfaz o registro.
O ingresso e a saída de um jogador comum passam por `0x68a830` e
`0x68aa50`. Quando a party principal entrega o comando a outro líder,
`0x68b067–0x68b0d8` comunica 1589 com o novo nome para todo o canal.
`OnDismissParty` em `0x68ac70` fecha o canal quando a party se dissolve
ou retira o grupo se for participante.

O teste `command_channel_invites_a_party_and_routes_commands_and_its_roster`
aciona o protocolo entre quatro jogadores. Compara os bytes de convite,
abertura, consulta, conversa, transferência, expulsão e encerramento.
Verifica a recusa por nível de clã, a expiração do convite e a dissolução
da party de dois membros depois de uma desconexão. A coleta de saque de
chefes por canal de comando e as saídas do L2LogD são fluxos independentes.

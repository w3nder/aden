# Estado do porte do Aden C4

Levantamento de 26/11/2026. A unidade de trabalho é o fluxo observável pelo cliente,
com estado, persistência e respostas. Os índices do Ghidra mostram material para
investigação. Uma função indexada, um formato gerado ou uma procedure traduzida
pode ainda estar fora do caminho de execução.

## Cobertura verificada

| Superfície | Inventário | Presença no runtime |
|---|---:|---|
| Cliente → mundo | 202 opcodes únicos em [client_coverage.tsv](evidence/generated/client_coverage.tsv) | 78 entradas explícitas em [client.rs](../apps/l2server/src/client.rs), contando o handshake. 124 sem despacho explícito. |
| Mundo → CacheD | 251 opcodes únicos em [opcodes.tsv](evidence/cached/opcodes.tsv) | 54 opcodes distintos em [main.rs](../apps/cached/src/main.rs). 197 caem no caminho padrão de opcode sem implementação. |
| CacheD → mundo | 214 entradas em [replies.tsv](evidence/cached/replies.tsv) | 44 retornos com despacho em [authlink.rs](../apps/l2server/src/authlink.rs), 170 sem despacho explícito. |
| Serviços do jogo | AuthD, CacheD, L2Server, L2NPC, L2Comm e L2LogD | Três processos no [launcher](../run.sh). Parte do L2NPC roda dentro do mundo. L2Comm e L2LogD ainda não têm processo Aden. |

O comando `python3 scripts/port_coverage.py --missing` reproduz as contagens e lista os endereços ausentes. O canal dedicado DBNPC usa uma tabela própria.

A contagem compara os opcodes numéricos da evidência com os valores tratados no despacho, incluindo intervalos, constantes e subopcodes estendidos contados uma vez. Mede entrada no código. Por exemplo, o servidor apenas registra `C_MAGIC_SKILL_LIST`.
O índice cliente → mundo tem rótulos provisórios. Em `0x2f`, ele rotula
`0x87aee0` como `StartRotatingPacket`, embora a leitura do corpo e da chamada
virtual em [skills.md](evidence/l2server/skills.md) identifique o fluxo de cast.
Para cada porte, conferir a função por endereço e os leitores e emissores reais.

Os diretórios decompilados contêm 419 arquivos C de [L2Server](evidence/decompiled/L2Server/INDEX.md),
659 de [Cached](evidence/decompiled/Cached/INDEX.md), 338 de [L2AuthD](evidence/decompiled/L2AuthD/INDEX.md),
237 de [L2NPC](evidence/decompiled/L2NPC/INDEX.md), 111 de [L2Comm](evidence/decompiled/L2Comm/INDEX.md)
e 74 de [L2LogD](evidence/decompiled/L2LogD/INDEX.md). O
[inventário de símbolos](evidence/symbols.md) e a tabela `.pdata` permitem
investigar funções fora desses lotes.

## Lacunas por fluxo

| Área | Estado e trabalho pendente | Ponto de retomada no C4 |
|---|---|---|
| Lobby e sessão | Login, criação, seleção, apagar e restaurar já entram no fluxo. O retorno à seleção pela mesma conexão usa 0x46, 0x5f e nova lista do CacheD. A limpeza de deletes vencidos já roda no CacheD. O logout explícito já responde ao cliente e o mundo envia 0x16/0x17 ao CacheD. Faltam o save dos itens e efeitos auxiliares de saída, além do filtro de glifos configurável do mundo. As faixas de nome por idioma já são aplicadas. | [LogoutPacket](evidence/l2server/logout.md) 0x85ffe0 no L2Server. CacheD `CheckCharacterName`, tabela de salto em 0x4b0b64. L2Server `NFontCheck::CheckCode` 0x5c2ac0. |
| Morte e retorno ao jogo | O mundo trata morte e respawn de NPC. A leitura e a seleção dos grupos de retorno por área, mapa e raça já usam `setting.txt`. O jogador morto por NPC já pode voltar à cidade. A perda de XP comum por NPC já é aplicada. Faltam os modificadores por região e cerco, retorno por sede, castelo ou acampamento e aceite de convite de ressurreição. | [RestartPointPacket](evidence/l2server/restart.md) 0x866750, `ReviveReplyPacket` 0x866ad0 e [User::Restart](evidence/decompiled/L2Server/User__Restart_824120.c), que consulta pontos e distingue opções de retorno. |
| Mundo e interação | Geodata, pathfinding e visibilidade de NPCs e jogadores já rodam. CharInfo, seleção e troca de região têm regressões de canal. Correr, andar, sentar e levantar já alteram o estado e notificam vizinhos. Faltam o teleporte completo, portas, veículos e os efeitos de montaria e ambiente sobre movimento. | `User::TeleportToLocation` 0x8151e0, `CDoor::TimerExpired` 0x59e1b0, `CVehicle::TimerExpired` 0x89fc30, `ChangeMoveTypePacket` 0x861130 e `ChangeStopTypePacket` 0x86d8e0. |
| Inventário e equipamento | Vestir e desequipar peças atualiza o mundo e o CacheD. A primeira UserInfo já espera a carga de itens e skills, calcula peso e limite de slots. Armas, peças compostas, atalhos de item e o ID dinâmico são tratados no protocolo. A defesa é calculada por slot e o encantamento usa as tabelas oficiais por grau. O guia de itens navega por páginas e a calculadora abre no cliente. Faltam as demais ações de uso, descarte, flechas, iscas e persistência com PostgreSQL real nesta sessão. | `UseItemPacket` 0x86c8e0 e [CInventory::CheckAddable](evidence/decompiled/L2Server/CInventory__CheckAddable_618830.c), que distingue as regras por tipo. `ValidateCarringWeight` 0x616ed0, `UseArrow` 0x61ae50 e `UseLure` 0x61b230. |
| Economia e armazenamento | Compra e venda no mercador, troca bilateral com confirmação e armazéns pessoal e de clã passam pelo inventário e CacheD. O armazém de clã verifica líder e privilégios. Faltam multisell, lojas privadas, frete e a verificação das transações com PostgreSQL real. | L2Server `SellPacket` 0x879f60, `BuyPacket` 0x87d230, `RequestMultiSellChoose` 0x868480, `PrivateStoreManage` 0x8707e0; [User::TradeDone](evidence/decompiled/L2Server/User__TradeDone_80f510.c) encaminha a confirmação e cancela se ela falhar. CacheD `0x0e` e `0x11–0x13`. |
| Skills e combate | Já há ataque, cast com cancelamento e custos por fase, dano mágico, buffs persistentes, spoil/sweeper e auto-get. O pulso natural de HP/MP/CP usa o nível e modo de movimento. Os treinadores comuns e de pesca usam os dados oficiais. Klufe verifica saldo e cobra pela habilidade. O recast já aplica os modificadores por tipo e carrega os tempos salvos. A cura e os buffs alcançam outro jogador. O ataque físico considera posição, altura, falha, crítico e escudo. O dano mágico em NPC usa WIT, grau da arma, defesas passivas e atributos elementais. Faltam a verificação da persistência com o PostgreSQL real, o combate entre jogadores e a regra de CP em combate. A gravação já usa os vitais atuais. | [User::SendSkillAcquireList](evidence/decompiled/L2Server/User__SendSkillAcquireList_84e5e0.c) separa tipos de lista; `RequestAcquireSkill` 0x865da0, `CDB::SendAcquiredSkill` 0x520a60, `SaveSkillUsedTime` 0x4f19c0, e ramo de resistência 0x7a9117–0x7a91b9. |
| Progressão e atalhos | Atalhos e macros já têm criação, edição, exclusão e leitura via CacheD. Faltam subclasses, receitas, fabricação e henna. As regressões de banco ainda exigem PostgreSQL acessível. | `CDB::RequestSetShortCut` 0x51ece0, `RequestMakeMacro` 0x869fe0, `RequestCreateSubJob` 0x533500, `RequestChangeSubJob` 0x533de0, `RequestRecipeBookItemMake` 0x868fd0 e `RequestHennaEquip` 0x8698f0. |
| NASC, quests e NPC | O mundo já despacha diálogo, aceite de missão, criação, temporizadores, ataque e morte. Movimentos autônomos e os eventos de spawn dos makers usam o bytecode e os territórios oficiais. O canal DBNPC lê e grava o estado de chefes. No ensaio da Queen Ant, o maker cria a larva e sete formigas de guarda e enfermagem, e repõe uma enfermeira morta ao fim de dez segundos. A missão 101 percorre do aceite à entrega da espada na VM do ai.obj. O teste de canal verifica o aceite e o abandono da missão, incluindo a recusa de exclusão pelo CacheD. Há 16 slots de diário, bitmap, categorias e estado de iniciante. A missão 422 usa a exclusão de coleira pelo CacheD no abandono. Faltam a interação com pet invocado, a execução com o banco real, outras missões e parte das chamadas ao mundo. | L2NPC `HandleEvent` 0x4998f0, `CNPC::HandleEvent` 0x4dd470, `CNPC::Attacked` 0x4cdf50, `CNPC::TimerExpired` 0x4d9e70. L2Server [User::SendQuestList](evidence/decompiled/L2Server/User__SendQuestList_81eb20.c). Cruzar com [classes.tsv](evidence/ai/classes.tsv) e [functions.txt](evidence/ai/functions.txt). |
| Social, clãs e cercos | Chat local e regional, sussurro, amigos, bloqueios, chat da party, convite e resposta, janela dos membros, troca do líder, expulsão e saída estão portados. O combate divide XP/SP por contribuição e proximidade. A coleta de adena, itens comuns e despojos do Sweeper respeita os modos de distribuição. Amigos têm convite, aceite, remoção bilateral, presença, conversa e lista persistente de bloqueio. As páginas oficiais de amigos e bloqueios abrem e confirmam exclusões em lote. A integração de banco tem regressão que exige PostgreSQL. As [salas de party](evidence/l2server/party-matching.md) têm criação, filtros, chat, transferência de líder, expulsão e retorno à espera ao se desfazer o último par. O [canal de comando](evidence/l2server/canal-de-comando.md) reúne parties, distribui ordens e lista seus líderes. O clã tem lista, poderes, convite e ingresso. Faltam o restante do painel comunitário, a gestão completa de clãs e alianças, guerra, castelos e registros de cerco. | `JoinPartyPacket` 0x889c50, `User::TimerExpiredOnPartyMatching` 0x80d550, `JoinPledgePacket` 0x888e10, `FriendAddRequest` 0x88c750, `RequestJoinCastleSiegePacket` 0x873d50. |
| Sistemas de mundo | Faltam os ciclos completos de Seven Signs, Olympiad, manor, pesca, pets e corrida de monstros. Há dados e símbolos para iniciar cada fluxo. | `SSQSystem::TimerExpired` 0x7d8850, `COlympiadUser::RegisterOlympiadEntry` 0x705950, `RequestBuySeed` 0x86a600, `CFishingController::StartFishing` 0x5c0b70, `PetUseItemPacket` 0x8720a0, `CMonRaceDB::RequestEndBuyTicket` 0x6740c0. |
| Integração e operação | Login básico e registro do mundo existem. Integrações legadas do auth, comunicação entre mundos e coleta de logs oficiais ainda precisam de escopo e implementação. | [AuthD CheckPersonalPayStat](evidence/decompiled/L2AuthD/AccountDB__CheckPersonalPayStat_40481a.c), [CommVersionPacket](evidence/decompiled/L2Comm/CommVersionPacket_417090.c) e [L2LogD CBCPLogFile::BulkInsert](evidence/decompiled/L2LogD/CBCPLogFile__BulkInsert_406d50.c). |

## Sequência proposta

1. Fechar o ciclo de sessão e morte do jogador. Provar logout, retorno ao mundo,
   recarga de vitais e respostas do cliente.
2. Fechar equipamentos, capacidade e mutações de inventário. Provar que o
   cliente, o estado do mundo e o CacheD concordam após reconectar.
3. Fechar transações de NPC e a aquisição de skills. Esses fluxos dão os
   contratos de inventário e persistência que o host NASC vai chamar.
4. Portar quests completas a partir dos eventos do NASC. Verificar dados, estado
   salvo e reentrada antes de ampliar a cobertura de classes.
5. Portar os fluxos sociais, ciclos de mundo e serviços auxiliares com seus
   contratos de rede e banco.

Os lotes já definidos em [scripts/ghidra/jobs](../scripts/ghidra/jobs) delimitam
a extração seguinte quando o decompilado estiver ausente. Para cada fluxo, seguir
do handler ao emissor oficial e ao CacheD, registrar os endereços e verificar a
ordem das respostas e os efeitos de uma reconexão.

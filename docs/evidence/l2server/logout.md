# Logout explícito no C4

`L2Server.exe`, handler `LogoutPacket` em 0x85ffe0–0x86018c, opcode cliente
0x09. O handler não lê corpo. Consulta o personagem do socket em +0x158.
Sem personagem, retorna 1 em 0x860089–0x860096 sem emitir pacote.

Com personagem, testa a flag +0xca5. Se apagada, envia `c(0x7e)`
em 0x8600a4–0x8600b4 e grava 2 no motivo de fechamento do socket (+0x19c).
Se setada, chama 0x61d210 com o timestamp +0xca8 e a janela de 15 segundos.
A função compara `timestamp + 15 > agora` e exige timestamp diferente de zero.
Fora da janela, 0x8600f6–0x86010b repete o aceite. Dentro da janela,
0x860131–0x86014e emite `cdd(0x64, 101, 0)` e mantém a sessão.
O `ReceiveLogOutOk` do cliente C4 em `engine.dll` 0x10415e10 fecha a conexão
local após receber o aceite.

`CCreature::GotDamageBy` (0x513970) grava a flag e atualiza o timestamp
dos participantes em 0x51446c–0x514487 e 0x51456b–0x51458e. O timer da
criatura também limpa a flag após a janela em 0x50e120–0x50e14c.
O Aden registra o último segundo de combate para os golpes com dano que já
executa, incluindo dano mágico contra NPC e dano de NPC contra jogador.
O aceite entra na fila antes de o Aden encerrar a conexão pelo caminho normal
de gravação e encerramento da sessão. No C4, o handler marca o motivo e o
cliente inicia o fechamento.

## Fronteira com o CacheD

- `User::EnterWorld` (0x84ced0) chama `CDB::ReqLoginCharacter` em
  0x84d868. O emissor 0x51f6d0 usa `cddddd` em 0x51f7b0–0x51f7c4.
  Envia opcode 0x16, ID do personagem e quatro octetos IPv4 como dwords.
- [User::LeaveWorld](../decompiled/L2Server/User__LeaveWorld_84fe10.c)
  grava a ficha em 0x84ffdf e chama outras rotinas de persistência.
  [User::SendLogout](../decompiled/L2Server/User__SendLogout_80da90.c)
  chama `CDB::SendLogout` 0x53c920, que encaminha `SendSaveItemInfo`
  0x539760 quando a criatura está ativa. Essa rotina emite `SaveItemsPacket`
  (CacheD 0x09, handler 0x4919c0) em 0x53a020–0x53a034. Esse envio ainda falta.
  O nome do pacote é amplo: o receptor limita a lista a 200 entradas em
  0x491ad9–0x491b19, soma Adena e itens em 0x491b9e–0x491baf e compara a Adena
  recebida com a do warehouse em 0x491cfe–0x491d2d. Para fechar o ramo de
  contabilização, seguir a chamada em 0x491e3e para 0x4a21a0.
- `User::SendLogout` chama `CDB::ReqLogoutCharacter` em 0x80ddce
  ou 0x80de25. O emissor 0x51f860 usa `cdddbdddd` em 0x51f9ab–0x51f9d3.
  Envia 0x17, ID do personagem, tempo de uso, tempo de jogo semanal,
  16 bytes de `SYSTEMTIME` local e os quatro octetos de IP em dwords.

O Aden abre a visita na primeira entrada do personagem no mundo e envia o
0x16. Ao encerrá-la, enfileira a ficha antes do 0x17. A ficha usa o HP e
o MP atuais, conforme os campos de `CDB::SendSaveCharacterInfo` 0x53a250. A troca de socket
para o mesmo personagem enfileira o encerramento anterior antes do novo 0x16.
Uma saída atrasada do socket antigo não encerra a visita nova. O CacheD já
calcula o tempo acumulado pela diferença entre seus próprios instantes
de login e logout.

O tempo dessa visita preenche os dois tempos de fio enquanto o Aden não porta
o contador semanal e os ramos de contabilização em 0x80da90–0x80de25.
O CacheD do Aden só usa o ID desse pacote para atualizar o banco. Uma conexão
IPv6 sem endereço IPv4 mapeado envia quatro zeros, pois o formato original
traz quatro octetos.

## Retorno à seleção na mesma conexão

O cliente 656 registra RequestRestart em 0x46. A função nativa
0x88b7b0–0x88ba3a grava 0x46 no histórico do socket e exige um User
no mundo (+0x50, fixado em CWorld::EnterWorld). A flag de combate em
+0xca5 produz SystemMessage 102 sem parâmetros em 0x88b981–0x88b99e.
Na saída, chama User::SendLogout em 0x88b921, remove o User do socket
em 0x88b92b, envia 0x5f com dword 1 e a string UTF-16 literal
`ok merong~ khaha` em 0x88b930–0x88b950 e requisita a lista via
CDB::RequestLoadChar em 0x88b97a. Na resposta, LoadCharacterPacket
0x573ef0 envia 0x13 e repõe o último opcode lógico em 8. A conexão
e a sessão AuthD permanecem abertas. O Aden interrompe os timers dessa
visita, libera os IDs dos objetos, invalida ações atrasadas e aceita a
próxima seleção usando os IDs recebidos do CacheD.

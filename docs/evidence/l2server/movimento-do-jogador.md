# Movimento do jogador

No L2Server C4, ChangeMoveTypePacket lê um dword no opcode 0x1c em
0x8611f6. Sem usuário associado, retorna 1 em 0x861248. Para 0 ou 1
chama o slot virtual +0x5d8 em 0x861262. Outros valores recebem log
e o handler retorna 0. A ação de ícone 1 também alterna o modo em
User::IconAction (0x837850), recebida como 0x45 com formato ddc em
0x863b0d. Na entrada, 0x518a66–0x518a96 inicializa corrida e ambiente
de chão. O estado é local à visita do personagem.

A tabela de User em 0xa871b8 resolve +0x5d8 para CCreature::ChangeMoveType
(0x4ee6f0). A função retorna sem alterar jogadores sobre strider ou
wyvern, modos 1 e 2 em +0x344. Para os demais, atribui o modo a +0x1a4
mesmo se repetido, guarda o ambiente +0x1ac e a posição e chama
ValidateAllOnMotionEx em 0x4ee8ca. Para jogador envia UserInfo via
+0x728 em 0x4ee902 e marca +0xca4 para atualização posterior. Na rota
de visibilidade normal, 0x4ee979–0x4ee9af transmite cddd, opcode 0x2e,
id do personagem, modo e ambiente. Com a flag +0xfc (slot +0x4e8), a
emissão em 0x4ee95f vai somente ao jogador. O Aden executa o fluxo do
jogador visível em chão. Montaria, ambiente aquático, invisibilidade
e publicação diferida de CharInfo dependem dos estados correspondentes
de User::Ride, CCreature::ChangeEnvironmentType e User::TimerExpired.

A tabela de velocidades de PC_parameter alterna caminhada e corrida em
cada ambiente. O carregador 0x744a80 distribui as oito colunas. O emissor
UserInfo consulta em 0x855afd–0x855c7d os modos 1 e 0 nos ambientes 0, 1,
3 e 2. Em 0x8567da–0x85683c prepara os valores para envio. Por isso os
índices de emissão são 1, 0, 3, 2, 7, 6, 5, 4. O multiplicador de
movimento vem de +0x510 / +0x508 em 0x4d8e90. Para base menor ou igual
a zero, substitui o denominador por 1. O Aden usa o modo atual tanto
na velocidade da perseguição quanto no multiplicador de UserInfo.

BroadcastToNeighbor (0x4aff20) percorre o retângulo de células que cobre
origem ±2048. A divisão por 1024 trunca rumo a zero. Os deslocamentos
são 0x50000, 0x40000 e 0x4000, com limites 639, 511 e 31
(0x4b0255–0x4b031d). Em 0x4b040d–0x4b041e a altura somente divide as
listas de destinatários onde o índice da coluna é menor que −1. O
construtor da tabela em 0x63c4d5–0x63c5b0 inicializa a grade e marca
as 200 colunas X=417..436 e Y=267..276. Nas demais, uma única lista
serve toda a coluna. O envio inclui o jogador que originou a mudança.

## Sentar e levantar

O handler 0x86d8e0 lê um dword para o opcode 0x1d. Sem usuário associado
retorna 1. A partir de 0x86d9e5, o valor 0 solicita CSitAction e o valor
1 solicita CStandAction. Outros valores encerram o pedido sem envio.
User::IconAction em 0x837850, ícone 0, escolhe a ação oposta à postura
em +0x1a8. A inicialização desse campo para 1 está em CCreature::EnterWorld.
A animação no chão usa 0 sentado e 1 em pé.

A matriz do controlador em 0xbf35b4 e 0xbf35b8 (colunas de levantar e
sentar, passo de linha 0x44) determina o resultado durante outra ação.
Com a ação atual 0, ambas começam. Durante levantar (linha 1), levantar
é recusado e sentar é enfileirado. Durante sentar (linha 2), levantar é
enfileirado e sentar é recusado. Os dois controladores retornam ActionFailed
ao cliente para os caminhos de recusa e de fila em 0x6a4afb e 0x6a4db8.
O slot virtual +0x628 em User é 0x800d00 e envia apenas o byte 0x25.
Em repouso, os testes de 0x697a92 e 0x697fda impedem repetir a animação
de uma postura que já foi atingida.

CStandAction::Set em 0x697056 e CSitAction::Set em 0x693ef4 guardam o
atraso de 0x9f6. Em OnStart, o estado é escrito em 0x697aa9 ou 0x697ff7.
O temporizador é armado em 0x697b59 ou 0x698153 e o slot +0x4d0 emite a
nova postura imediatamente. A cadeia de temporização passa por 0x695400
e 0x626257, que soma o atraso ao contador de milissegundos. Na rota
visível comum, CCreature::BroadcastWaitType em 0x4eb922–0x4eb99c
transmite 0x2f com cinco dwords na ordem id, postura, X, Y e Z.

O controlador de movimento chamado por MoveBackwardToLocationPacket
recusa a postura 0 em 0x6a6fd0, com ActionFailed em 0x6a7191. O de
ataque faz o mesmo em 0x6a4f36 e 0x6a500b. Em CSkillAction2::OnStart,
0x6b2e48–0x6b2e98 emite SystemMessage 31 sem parâmetros e ActionFailed
para a ação de habilidade executada sentada.

O teste de chão cobre ambos os opcodes de saída, vizinho próximo e
distante, fila, repetição e invalidação por morte. A matriz completa
entre ações de classes diferentes é usada nos controladores 0x6a4970,
0x6a4ba0 e 0x6a4e60. A fila do Aden cobre as duas posturas entre si.
A integração do tutorial usa CheckTutorialEvent(0x800000) em 0x6a4cd9.
Cadeiras têm reserva em 0x6980f7 e publicação própria em 0x698173.
Os ramos de morte fingida e visibilidade especial estão em BroadcastWaitType,
0x4eb6a2–0x4eb922. A regeneração dependente de postura usa
User::RegenBonusByMotionEx em 0x7fd970 e ValidateHPRegen em 0x4dbd90.
O pulso de regeneração está integrado ao servidor. O tutorial, cadeiras e morte fingida ainda têm caminhos próprios a portar.

## Classes avançadas

O construtor de User (0x84abb0) e User::ValidateSubJobParameters
(0x851c70) consultam as tabelas de raça e ocupação da classe corrente
em 0xbf6570 e 0xbf6750. Com o par obtido escolhem uma das nove
classes-base para preencher os atributos. O Aden usa essa resolução
para o personagem carregado, inclusive velocidades, colisão e bônus de
DEX. O pedido de criar um personagem continua consultando as nove
classes iniciais diretamente. O teste com o executável C4 lê todos os
120 pares, inclusive a faixa com raça −1 e a entrada 119 das tabelas.

## Pulso de regeneração

User::TimerExpired em 0x845146 chama CCreature::TimerExpired (0x50d680).
A entrada fixa o tick em 666 ms em 0x51909d. O primeiro disparo recebe
666 + (sorteio % 666) + 1 ms em 0x51923b–0x519258. Os seguintes são
rearmados em 0x5116bb. O contador é incrementado em 0x50d7fe e testado
módulo 5 em 0x511131. O intervalo entre pulsos vale 3330 ms. O despacho
consulta os estados impeditivos em 0x511159 e 0x511182.

O slot +0x390 de User chama User::RegenBonusByMotionEx (0x7fd970).
O slot +0x6c8 resolve para 0x4d2200, que retorna 0 para sentado,
1 para parado em pé, 2 para caminhada e 3 para corrida. Os quatro
coeficientes vêm de regen_move_mode_bonus no PC_parameter oficial. Os
valores originais de HP e CP consultam 0x745360 e os de MP, 0x7454b0.
As oito faixas de nível de cada corpo usam (nível − 1) / 10.
Em 0x5111c1–0x511203 o timer aplica o bônus de movimento a HP, MP e CP.
Para HP e MP, também aplica os modificadores específicos do estado. A
partir de 0x511230 entram bônus de acampamento e residência. O trecho
0x5112b3–0x5113c4 só altera uma barra abaixo do máximo, com recuperação
mínima de 1 e limite no máximo da barra. A publicação de jogador
ocorre pelos slots +0x738 e +0x740 em 0x51147e e 0x51148d.

O Aden lê as oito faixas por sexo e corpo, usa o nível atual, conserva as
frações entre pulsos e publica as barras do jogador e da party. A troca de
modo usa a postura e o movimento vigente. Para movimento iniciado pelo
cliente, a duração entre origem e destino é estimada pela velocidade no
chão, encerrada também pela confirmação da posição. Habilidades passivas
e buffs alteram as parcelas globais e específicas de HP e MP. O teste com
o pack oficial percorre os quatro modos, máximo e morte. Os bônus de
residência e acampamento em 0x51121f–0x5112b3 dependem dos respectivos
serviços de mundo.

## Velocidade com equipamento e Wind Walk

Em 0x7fe1c0 o ramo a pé usa a DEX, a velocidade da tabela, o divisor por
equipamento e os pares multiplicador e soma de p_speed. EquipedArmorSpeedByCrystal
(0x4e3250) multiplica por 1,2 para cada armadura ou acessório de grau maior
que a perícia vigente, até S, e limita o divisor a 2 em 0x4e3374. O Pump de
p_remove_equip_penalty fornece o grau em 0x7ba411 e o setter 0x4d8aa0
atualiza +0xac8. O dado oficial de Expertise (239) fornece D, C, B, A, S nos
cinco ranks. O movimento e a aparência usam a mesma velocidade calculada.
No dado, Wind Walk 1204 rank 1 acrescenta 20. Para os efeitos restritos por
armadura, 0x4e408d–0x4e4141 só aceita peito e pernas de mesmo tipo ou o
tipo do traje de peça única. CheckPumpCondition lê o tipo em 0x7b944c.

## Gestos e rotação

SocialActionPacket (0x860e30) lê o identificador do gesto. O slot +0x5c8
de User resolve para 0x4ed090. O teste sem sinal em 0x4ed132 admite
0..1000. Para um usuário vivo e em pé, a emissão ordinária em 0x4ed1fa
envia 0x2d, SID e gesto. Pesca, invisibilidade e estados de bloqueio
têm ramos próprios no handler.

StartRotatingPacket lê ângulo e direção em 0x87b342. A emissão em 0x87b440
envia 0x62 com SID, ângulo, direção e zero. FinishRotatingPacket guarda a
orientação em 0x87b5cd e envia 0x63 em 0x87b669. O último dword desse
pacote usa uma posição da pilha sem inicialização explícita nesse ramo.
O Aden escreve zero. A interrupção do deslocamento durante a rotação
passa pelo controlador em 0x4e4cb0.

As três chamadas usam BroadcastToNeighborDist (0x4747b0) com raio 2048.
Para esse raio, as células candidatas em X e Y cobrem uma célula de cada
lado da origem (0x474bd7–0x474c56). O teste final em 0x474f82–0x474fb6
inclui quem está exatamente no raio e considera a diferença em Z.

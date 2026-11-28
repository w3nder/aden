# Movimento a um ponto e espera de NPCs no C4

Em L2NPC.exe, o caminho vazio de AsyncTimerExpired limpa o alvo do NPC,
chama SendNoDesireEvent e rearma o temporizador interno por 1000 ms em
0x4db31c–0x4db33d. O Rust entrega NO_DESIRE a cada segundo quando a fila
está vazia e a classe possui um handler executável. Cada vida conserva
seu temporizador e sua memória. Um guarda sem jogadores próximos ainda
termina o deslocamento e recebe o evento de chegada.

O ai.obj oficial define guard_stand.NO_DESIRE e warrior_hold.NO_DESIRE
com AddMoveToDesire(start_x, start_y, start_z, 30). Os campos do CNPC
ficam em +588, +592 e +596. Os descritores são inicializados em 0x4c25a0,
0x4c2596 e 0x4c258c. São as coordenadas de nascimento da instância e
permanecem fixas enquanto o personagem anda. MOVE_TO_FINISHED compara
x, y e z com esses três campos. Se coincidirem, ambas as classes chamam
AddDoNothingDesire(40, 30). Em outro destino, pedem o retorno à origem.

CDesire::MakeMoveTo em 0x4be850 cria o estado físico 11. A igualdade
entre dois destinos admite distância XY ao quadrado menor que 400 e
diferença absoluta de Z menor que 30 em 0x453346–0x45339e. Em 0x455491
AddValue soma os pesos em precisão simples e mantém a chave anterior.
Ataque, movimento e espera disputam o maior peso na mesma fila. No
CDesirePQ::Decay, 0x458060–0x458077 subtrai o valor da classe, também
em precisão simples. O intervalo precisa ultrapassar 5000 ms em
0x4daea8–0x4daef5. Pesos menores ou iguais a zero são removidos em
0x45810c. A tabela em 0x77f530 contém os nomes Attack_DecayRatio,
MoveTo_DecayRatio e DoNothing_DecayRatio nos índices 3, 11 e 2.

CNPC::dMoveTo (0x4d89e0) considera chegada quando XY² é menor que 400
em 0x4d8c1c–0x4d8c2c. Remove a chave e emite MOVE_TO_FINISHED em
0x4d8d1d–0x4d8def. A fábrica 0x5391f0 grava o destino solicitado nos
campos +208/+212/+216. O cliente acompanha deslocamentos pelo pacote
MoveToLocation 0x01. O passo usa a velocidade do modo atual, o chão e
os nós da geodata carregada. O código descarta um passo pendente quando
a ação vencedora muda durante o deslocamento.

Para distância 3D maior que 8192 (double em 0x7016b8) ou mais de vinte
falhas de movimento, dMoveTo envia o pedido 0x21 e define intervalo de
3000 ms em 0x4d8b85–0x4d8bb3 e 0x4d8edf–0x4d8f4e.
L2Server::NpcInstantTeleport recebe o pedido em 0x6d28e0. Em
CNPC::TeleportToLocation, 0x6c1142–0x6c1188 exige uma região existente
nas colunas 10 a 29 e nas linhas 10 a 25. O broadcast em 0x6c1243–0x6c1286
envia 0x28, object ID, X, Y, Z e o inteiro zero à posição anterior.

MakeDoNothing em 0x4bd856–0x4bd86d cria estado 2 com o prazo DWORD
GetTickCount() + segundos × 1000. A igualdade dos desejos desse estado
vai direto para verdadeiro em 0x453171. Há uma particularidade da
versão C4 nesta espera. Em 0x4dbcce–0x4dbd2d o executável subtrai 3 do
valor copiado de +0x4c pelo CMP e testa o sinal com JNS. Não consulta
GetTickCount nessa comparação. Rearma por 3000 ms enquanto o sinal
é positivo ou zero e por 1000 ms quando remove a chave. O decaimento
também termina a espera. guard_stand define DoNothing_DecayRatio = 1.

O teste an_official_standing_guard_returns_to_its_spawn_and_waits_after_losing_the_player
executa os dois handlers extraídos de ai.obj, afasta o jogador durante
a perseguição e confere as coordenadas e o pacote recebido pelo segundo
observador. O teste da fila cobre limites exatos de 20 e 30, combinação
de coordenadas vizinhas e retomada de uma ação de peso inferior após
o decaimento do ataque. Voo, patrulha por superpontos e interrupção de skills seguem caminhos
próprios no binário.

## Caminhada pedida pelo guerreiro

O ai.obj contém 29 chamadas a AddMoveAroundDesire. warrior.NO_DESIRE
empilha AddMoveAroundDesire(5,5). CNPC::AddMoveAroundDesire em
0x4dd770 passa apenas o float ao construtor CDesire::MakeMoveAround
em 0x4dd867–0x4dd86f. O argumento inteiro do script não determina a
duração do movimento. O estado físico é 1.

CNPC::dMoveAround em 0x4d1cc0 seleciona caminhada em 0x4d1e57 e força
uma tentativa ao entrar nesse estado em 0x4d1e61. Ao repetir o estado,
o contador em +0x880 precisa estar na fase 9 e rand() % 4 precisa ser
zero. Outras fases avançam o contador e adiam a tentativa por
1200 + rand() % 400 ms em 0x4d20df–0x4d212b. Fora do intervalo 0–9
o programa sorteia outra fase em 0x4d20b9–0x4d20d4. Quando emite o
movimento, zera a fase em 0x4d288d. A função rand em 0x61c470 é a
mesma sequência MSVCRT já usada pela VM, aqui com redução por módulo.

Em 0x4d218b–0x4d218d a duração é 2 + rand() % 3 segundos. Em
0x4d21d4–0x4d2249 o valor inteiro de rand() é usado como ângulo em
radianos. A distância resulta da duração multiplicada pela velocidade
de caminhada. O deslocamento XY toma o cosseno e o seno desse ângulo.
Há duas sondas, uma até o destino e outra à distância acrescida do
raio de colisão. A seleção exige o território do maker e os dois testes
MoveStraightTest da geodata em 0x4d230f–0x4d247f. A falha adia a
próxima tentativa em 2000 ms. Um destino válido envia o pedido de
movimento do NPC e retira a chave em 0x4d2701–0x4d27e7.

Fora do território o executável usa GetTeleportPosOnLost (0x4e41b0).
SetTeleportPosOnLost em 0x4e44d6–0x4e44ec salva as três coordenadas
por vida do NPC. As três iguais a zero restauram a posição do maker.
Quando o script não definiu a posição, o Rust sorteia outra coordenada da
tabela do maker para NPCs itinerantes e usa a posição de nascimento nos
NPCs fixos. A recuperação após 30 falhas consecutivas ao caminhar fora
da área ainda requer integração.

O teste an_idle_warrior_walks_two_to_four_seconds_in_a_random_direction
executa o handler oficial, verifica as coordenadas do pacote 0x01 e
acompanha a caminhada até o destino. O teste de fase injeta os valores
do sorteio e confere os intervalos e o reinício do contador.

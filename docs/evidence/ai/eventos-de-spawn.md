# Eventos de criação e temporizadores do NPC

## L2NPC.exe C4

O spawn comum chama CNPCEventFactory::CreateCreatedEvent em 0x58be8a,
passando o indicador de carga do banco do spawn. Na definição estendida,
0x588f32 passa o campo de 32 bits em +0x238. A fábrica grava 13 no tipo
do evento, myself em +0x2c0 e reply em +0xa4 (0x53c1d2–0x53c1e0).
O Aden repassa o valor do maker em reply. O nascimento comum recebe zero
e a restauração de um boss vivo a partir do CacheD recebe um.
A restauração de estado persistido de NPC continua pendente.

A tabela de métodos de NPC em 0x771748 registra AddTimerEx com dois
argumentos. O adaptador em 0x4c2b20 os passa a CNPC::AddTimerEx
(0x4e4730), que verifica id > 0 em 0x4e480c e msec > 0 em
0x4e4909. O caminho válido chama o agendador com o intervalo e o
identificador em 0x4e4986–0x4e498e. O método registrado é void.
Cada chamada agenda uma expiração, inclusive quando o mesmo ID se repete.

Na entrega a um NPC comum, 0x4da935–0x4da94d verifica o ID e o estado
vivo antes de criar o evento. A fábrica registra tipo 12, myself em
+0x2c0 e o ID do timer em +0xec (0x53bed2–0x53bee0). O arquivo ai.obj
contém 409 handlers TIMER_FIRED_EX e 1.024 chamadas com o nome AddTimerEx,
incluindo as classes de makers. Os makers têm outro adaptador em 0x5459f0.

O timer periódico usa SetTimerPeriodByTick (0x4e8483–0x4e848f) ou
SetTimerPeriod (0x4e85f3–0x4e8607). A primeira forma grava o argumento
diretamente e a segunda multiplica por três em 32 bits e divide por dois
com truncamento para zero. Ambas atualizam a marca inicial. O ciclo de
0x4daff7–0x4db032 verifica o período positivo em segundos e, ao atingir
o prazo, chama a fábrica do evento 11. O único usuário dessa forma no
ai.obj é master_toma. Seu CREATED passa 1800 e configura 2700 segundos.
O agendador Rust desperta no prazo; o C4 verifica o prazo ao processar
o tick do NPC.

O próprio código de citizen usa myself + 544 para obter sm, e lê hp,
max_hp e alive em +392, +1216 e +104. GetLifeTime subtrai a marca de
nascimento do contador de milissegundos de 32 bits e divide por 1000
em 0x4e368e–0x4e36a8.

## Verificação no servidor Rust

O teste com relógio virtual faz dois jogadores observarem o mesmo spawn,
fecha os dois sockets e confere a mudança de memória aos 10 ms.
Dois timers de ID igual vencem separadamente. O teste cobre ainda IDs
e intervalos inválidos, cancelamento dos efeitos da vida anterior,
limpeza da memória no respawn, entrega dos timers da vida nova,
repetição do evento periódico e sua desativação pelo próprio handler.

Os eventos são disparados pelo mecanismo de spawn e respawn já presente
no Aden. Makers, AtomicAddTimerEx, persistência e
os efeitos externos específicos dos métodos NASC ainda sem host ficam
pendentes. O arquivo npcpos contém também entradas de criação acionadas
por eventos de maker.

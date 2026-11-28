# Chamada ao handler da classe pai no NASC

O construtor de CNPCEventHandler guarda o pai em +0x30 em L2NPC.exe
0x499430. HandleEvent chama RunNPCScript em 0x499ad5 com o evento,
o handler e o código encontrado. Quando a classe não define o evento,
0x499b16–0x499b31 procura o handler na classe pai.

Em RunNPCScript, 0x5c42d8 guarda o handler em r15 e 0x5c42db guarda
o evento em rbp. Em 0x5c60cf–0x5c60f0 o ramo de chamada ao pai
consulta +0x30 e chama o método virtual +8 sobre o pai com o mesmo
evento e os parâmetros da instância. O caminho sem pai e o retorno da
chamada convergem no avanço do interpretador. Cada execução de
RunNPCScript reserva uma pilha local própria (0x5c42a2). O filho retoma
na instrução seguinte com sua pilha preservada.

O ai.obj do C4 contém 4.827 instruções call_super. O teste de regressão
cobre uma classe intermediária sem handler, parâmetros sobrescritos pelo
filho, retorno explícito do pai e retomada da pilha do filho.

Há quatro pares de handlers duplicados na listagem. AddEventHandler
(0x4994f0) encontra a chave existente em 0x49960d–0x499610 e grava o
ponteiro de código em 0x499675 tanto para inserção quanto para substituição.
A definição mais recente vence. As primeiras definições de TIMER_FIRED_EX
de party_private_ex e raid_archer contêm uma chamada ao pai cada. Por isso
sobram 4.825 instruções call_super nos handlers registrados. Os outros pares
são master_lv3_hec/SUBJOB_CREATED e summon_magicalattack/ATTACKED.

## Campos do evento durante o despacho

A listagem associa seis offsets a nomes distintos conforme o evento
(656, 672, 680, 688, 696 e 704). Dentro de um mesmo tipo de evento cada
offset tem nome consistente. Em ATTACKED, +704 contém myself e +144 contém
damage. Em ON_NPC_CREATED, +704 contém created_npc. A VM resolve o offset
no mapa do tipo de evento atual, inclusive na chamada herdada.
CreateAttackedEvent em 0x534310–0x534332 grava o NPC em +704, o atacante
em +48, o dano convertido para inteiro em +144, a arma em +200 e a skill
em +180. O despacho de golpe do Aden agora fornece o dano no campo damage.

## Sorteio de decisões NASC

GlobalObject::Rand (0x51f730) testa o limite assinado. Para zero ou
negativo, registra o diagnóstico e retorna zero antes de sortear. Para
limite positivo, 0x51f862–0x51f87b chama a rotina do CRT, converte para
double, multiplica por 1/32768 (0x6f4528) e pelo limite e trunca.
Em 0x61c479–0x61c494 o estado por thread avança por
`state = state * 214013 + 2531011` em 32 bits e devolve os bits 16–30.
IOThread_common chama o relógio 0x61d020 e inicializa o estado em
0x480176–0x48017d. A rotina de tempo subtrai a diferença entre as épocas
FILETIME e Unix e converte para segundos. O Aden inicializa cada thread
com os segundos Unix no primeiro uso de Rand. O instante do primeiro
uso e a ordem das chamadas dependem do escalonamento do Tokio.

## Atribuição, pilha e aritmética

Em L2NPC.exe, RunNPCScript 0x5c5b7a–0x5c5b90 empilha o endereço
da célula que estava no topo. O padrão `push_reg_sp; fetch_i` deixa
duas cópias do operando. Em 0x5c5fa3–0x5c5fc3 o penúltimo operando é
o destino e o último é o valor de 64 bits. Em 0x5c6033–0x5c6052
a gravação é de 32 bits. Ambas removem dois operandos. Assim, depois
de uma atribuição, o compilador ainda pode usar a primeira cópia do
endereço para ler o valor da expressão. O ai.obj contém 15.995
instruções `assign` e 25.767 `assign4`. O evento é compartilhado com
o handler pai. Os campos de instância, como i_ai1 em +312 usado por
guard_patrol/MOVE_TO_WAY_POINT_FINISHED, persistem entre eventos do
mesmo NPC.

O identificador de função leva o número de argumentos nos bits
16–23 (0x5c5bc8–0x5c5bcb). O slot do receptor fica essa distância
abaixo do topo (0x5c5bff–0x5c5c09) e recebe o retorno em 0x5c5f1b.
Os shift_sp seguintes são instruções independentes.

As operações com reais usam precisão simples. Multiplicação e divisão
convertem inclusive o par de inteiros para float. Para par inteiro,
0x5c4bda–0x5c4be5 e 0x5c4cd3–0x5c4cde truncam o resultado para inteiro
assinado de 32 bits e o estendem para 64. As comparações de ordem também
convertem inteiros para float em 0x5c5194–0x5c5318.

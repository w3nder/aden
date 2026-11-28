# Peso e capacidade de inventário

L2NPC.exe, CNPC::GetInventoryInfo em 0x4f6400. Os índices 0, 1, 2 e 3
leem, respectivamente, os dwords +0x494, +0x490 e +0x498 e o double
+0x4a0 truncado para inteiro. Alvo nulo retorna 0. Parâmetro fora de
0–3 para um alvo válido retorna −1 (0x4f6541–0x4f6635).

## Contagem e peso

No L2Server.exe, CInventory::Push (0x615ef0) incrementa +0x494 uma
vez por objeto inserido, inclusive itens equipados e de missão. Pop
(0x6166c0) decrementa uma vez. GetTotalCount (0x616e0e) lê o total.

CInventory::ValidateCarringWeight (0x616ed0) percorre a lista desde a
cabeça. Push insere na cabeça. O tipo de consumo 3 não acrescenta peso,
o tipo 1 acrescenta um peso unitário, e os demais acrescentam peso da
definição multiplicado pela quantidade da instância. A multiplicação e
a soma usam dwords. O laço verifica profundidade maior que 300 após
processar o registro, portanto considera até 301. Se houver uma troca
em andamento, soma ainda CTrade::GetTradeItemWeight. O estado de troca
entre personagens precisa ser integrado quando o servidor portar CTrade.
A varredura das 7.905 definições oficiais encontrou 2.442 normais,
seis ativos e 5.457 empilháveis. O tipo 3 tem teste sintético.

## Limites e passivas

CPCParamDB em 0x745520 retorna 100 slots se a raça da classe na tabela
0xbf6570 for 4, e 80 para as demais. User::ValidateStorageSlot
(0x80b940) acrescenta seis por nível da expansão em +0xacc e limita
o resultado a 0–148 para raça corrente 4 ou 0–128 nas demais.
O Pump de p_enlarge_storage (0x7c8ab0) atribui o nível a
+0xacc + 4 × tipo. Um segundo efeito do mesmo tipo substitui o valor.
No skilldata oficial há nove registros com inventory_normal, todos
passivos.

CCreature::ValidateCarryWeight (0x4dd4a0) escreve o peso corrente
em +0x498. Para PC, a capacidade é 69000.0 (0x9b1170) vezes o bônus
de CON do virtual +0x660 vezes o modificador +0x930. O valor double
vai para +0x4a0; o NASC e UserInfo truncam com cvttsd2si. O Pump de
p_weight_limit em 0x7bec50 aceita o modo percentual e multiplica
+0x930 por (100 + valor) / 100. O efeito tem dois parâmetros,
sem campo de escopo. Foram verificados todos os dez registros do
skilldata, inclusive o valor 300000 do nível 1 de Quiver of Holding.

## UserInfo

O emissor de 0x04 carrega o peso em 0x8559a2 e a capacidade em
0x8559af. O dword seguinte no fio vem do virtual +0x6e8 em 0x857038,
que retorna SharedData +0x57c em 0x4d2240. Esse é o alcance de ataque:
a arma fornece o campo em 0x5170e6 e o desarmado usa o valor original
em 0x51717c. O slot de inventário é o short após o dword final do
bloco bhhdh. UserInfo consulta o virtual +0x540 em 0x8562f7,
lê o resultado como short em 0x856fcc e o passa ao emissor em 0x8570ed.

A entrada no mundo do Aden aguarda as duas respostas de Cached, itens e
habilidades, antes de publicar UserInfo. Assim, a primeira carga inclui
os objetos persistidos e a primeira capacidade inclui as passivas. O
cliente recebe UserInfo antes da lista de itens mesmo quando Cached
responde primeiro à consulta de habilidades.

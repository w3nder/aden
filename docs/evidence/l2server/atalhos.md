# Atalhos no C4

No cliente, 0x33 leva quatro inteiros na ordem tipo, slot, ID e categoria.
RequestShortCutReg (0x861927–0x861985) subtrai um da categoria e chama
CShortCut::AddShortCut. 0x35 traz apenas o slot, lido em 0x861c01.
Os dois handlers encerram a conexão sem personagem associado. O pedido
0x34 só registra um diagnóstico em 0x861ad2.

AddShortCut aceita slots de 0 a 119 e tipos de 1 a 5
(0x791b94–0x791bc9). Para item, resolve o ID do objeto em 0x791de6,
guarda o ID de banco e devolve o ID de objeto. O mundo do Aden já usa
o ID do banco como ID do inventário para o cliente. Para skill, a
busca na árvore do jogador em 0x791c12–0x791cf6 fornece o rank. Uma
skill ausente deixa o slot intacto. Para skill aprendida cuja definição
não resolve ou cujo tipo de operação é 4, o ramo 0x791d66–0x791da8
apaga o slot. Ação, macro e receita mantêm o ID recebido.

O registro atualiza a memória em 0x791e49, envia 0x10 ao CacheD em
0x791eb8 e responde 0x44 ao cliente. Os emissores 0x791f39,
0x791f6b, 0x791f9d e 0x792000 escrevem quatro dwords com tipo, slot,
ID e categoria externa. Para skill, 0x791fd1 inclui o rank entre ID e
categoria. A exclusão zera o tipo e envia somente 0x10 com tipo, ID e
categoria zerados (0x7919ac–0x7919f9).

CDB::RequestSetShortCut envia cddddddS em 0x51edf9 com personagem,
subclasse, slot, tipo, ID, categoria interna e texto UTF-16.
No CacheD, 0x463544 lê os seis dwords e o texto. 0x463560–0x463563
combina o tipo com a categoria deslocada 16 bits. lin_SetShortCut
mantém uma linha por personagem, slot e subclasse, removendo a linha
quando o tipo combinado é zero. O Aden usa a chave primária composta
para inserir ou substituir atomicamente.

No carregamento, a requisição 0x0f transmite o identificador de retorno,
o ID do personagem e a subclasse em 0x51ec25–0x51ec4a. O Aden usa o
identificador da sessão como identificador de retorno. O CacheD extrai
a categoria dos 16 bits superiores em 0x46b6e0–0x46b714 e devolve
0x0e com identificador de retorno, contagem e tuplas de quatro dwords
(slot, tipo, ID, categoria interna). O L2Server consome as quatro
colunas em 0x551e38 e resolve itens e skills antes da resposta. A
inicialização 0x45 percorre os 120 slots em ordem e inclui somente os
itens e skills resolvidos. Os formatos de cada linha em 0x7922c9,
0x792303, 0x79233d, 0x7924d7 e 0x792529 correspondem ao registro 0x44.

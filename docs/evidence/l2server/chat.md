# Chat entre jogadores

SayPacket2 recebe texto UTF-16 e canal em 0x8869ee. Para os canais
ordinários, 0x886a02–0x886a12 terminam a string na unidade UTF-16 de
índice 255. As vírgulas substituídas em 0x886a80 ficam em outra cópia
usada pelo log. A tabela em 0x8875f0 manda 0 ao slot +0x2e0 de User
(0x817fd0), 1 a User::Shout, 2 a User::Tell, 3 à party e 8 a 0x819140.

O chat comum seleciona as células horizontais em 0x818279–0x8182f4
e compara a distância tridimensional ao quadrado com 1.000.000 em
0x818560–0x818579, incluindo igualdade. Shout (0x818a30) e Trade
(0x819140) usam o retângulo das células que cobrem origem ±16.384,
com as divisões de altura da grade. O envio ao jogador em +0x720
resolve para 0x82d810; o pacote ordinário é cddSS com opcode 0x4a.

O sussurro lê mais uma string em 0x886ce4 e busca o personagem pelo nome.
Ausente, 0x88702b prepara SystemMessage 145 sem parâmetros. O remetente
com bloqueio geral recebe 961 em 0x886af5. User::Tell, 0x82d450,
responde 940 para bloqueio geral do destinatário e 620 para bloqueio
individual, cada um com o nome do destinatário como argumento. No caminho
aceito envia primeiro ao destinatário com o nome do remetente e depois
ao remetente com o nome do destinatário precedido de `->`. As duas
mensagens trazem o SID do remetente. As restrições de punição, GM,
observador e os canais de aliança, petição e comando têm ramos próprios
em 0x886870–0x887638.

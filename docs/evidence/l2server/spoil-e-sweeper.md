# Spoil e Sweeper no C4

## Aplicação ao monstro vivo

Em `CSkillEffect_i_spoil::Instant` (0x7d0570), o tipo 0x51 recebe a mensagem
661. Um monstro já marcado recebe 357. De 0x7d074c a 0x7d07ee, o servidor
calcula `max(5, 100 − 5 × max(0, nível do monstro − magic_level))`. O
sorteio precisa ficar estritamente abaixo desse percentual. O gerador
0x4434a0 interpola entre as pontas com `rand()/32767`, incluindo ambas.

Em 0x7d0810–0x7d084c o servidor marca o spoil, grava o ID do autor, concede
acesso à party corrente do autor e aumenta o tempo do corpo em dez segundos.
A mensagem de sucesso é 612 em 0x7d0aac. O segundo sorteio compara
`rand() % 100` com um limite inclusivo que depende da diferença de níveis
entre monstro e jogador. O limite é 100 até cinco níveis acima do monstro,
10 a partir de onze e `190 + 18 × (nível do monstro − nível do jogador)`
entre seis e dez (0x7d0875–0x7d08ef).

O laço em 0x7d0919–0x7d0a61 aplica `spoilrate` a cada chance de
`corpse_make_list`. Acima de 100, soma o quociente inteiro por 100 à
quantidade e usa o resto inteiro como chance. A quantidade sorteada interpola
entre mínimo e máximo e arredonda com +0,5. O mapa da criatura soma
quantidades por classe de item. A configuração 0x4cdacb–0x4cdaeb usa 100
como valor padrão da chave. A configuração distribuída lê 50.

## Alvos, morte e duração

Spoil Festival, skill 302, possui 69 níveis no arquivo C4. Todos especificam
alcance de efeito 200 e limite `{9;10}`. O seletor em 0x5077b0 percorre
os candidatos da região, testa o raio em três dimensões e confronta um
contador pré-incrementado com o limite em 0x5080cf. A ação acrescenta o alvo
principal por último em 0x6b7906–0x6b793d. O pacote 0x76 transporta o vetor
resultante, inclusive quando há apenas um alvo. Em regiões densas, a ordem
de travessia das listas de célula em 0x5077b0 ainda precisa ser reproduzida.
O Aden percorre os candidatos em ordem de ID.

A emissão de morte em 0x5131c6–0x51321a testa o tamanho do mapa em +0x1348
para indicar materiais recuperáveis. Um Spoil bem-sucedido com mapa vazio
continua marcado. O construtor de estado em 0x6bf370–0x6bf379 converte
tempos de corpo inferiores a cinco segundos em sete. Ao morrer, o contador
+0xc9c começa em zero (0x51321f). Cada tick de 666 ms o incrementa
(0x50e3b1), e a remoção por tempo exige `ticks × 666 > corpse_time × 1000`
(0x50e3fa–0x50e41a). A entrada da criatura sorteia o deslocamento do primeiro
tick em 0x519214–0x519258.

## Condições e entrega

`op_sweeper` (0x7ce210) verifica alvo morto e a marca do Spoil (343).
Em modos de party 2 e 4, a consulta de capacidade trabalha sobre o protótipo
de cada item, e uma falha informa 1139 sem encerrar a condição
(0x7ce5e2–0x7ce610). A alocação do protótipo zera seu bloco em 0x62b0e9.
Nos outros modos o jogador precisa poder carregar o lote completo
(0x7ce66e–0x7ce6bb). A decisão final em 0x7ce770–0x7ce8e7 aceita o autor
ou um membro da party atual do autor e pode informar 683.

`consume_body::CanUse` recusa com 1247 quando `ticks × 666` supera
`(corpse_time − 2) × 1000` (0x7cc716–0x7cc75d). A primeira condição aceita
reserva o corpo em +0x391, sob lock, em 0x7cc797–0x7cc7d3.
`i_consume_body` marca +0x390 em 0x7ae944. O tick seguinte chama
`CNPC::LeaveWorld` (0x50e3bb–0x50e3f8, virtual +0x588 da tabela 0xa1abb8).

`i_sweeper` distribui em ordem de classe. Os modos 2 e 4 usam
`CParty::SweepItem`, pulando adena, em 0x7d3124–0x7d3157. Nos demais,
o jogador recebe o item com `bIsPick=false` em 0x7d315c–0x7d3176.
Os membros recebem 608 ou 609 para quantidade plural ou unitária.
Os encantamentos de recuperação de Sweeper 0x7aea40 e 0x7aed30 reduzem a
potência em 10% por nível do jogador acima da vítima. As funções atualizam
os vitais e o servidor limita o resultado ao máximo. O custo e a entrega
são aplicados no impacto da skill.

O teste de corpus valida os 944 NPCs, suas 1.381 entradas e os respectivos
itens. Também confere 141 níveis com `i_spoil` e 61 com `i_sweeper`.
A aplicação dos efeitos adicionais de Spoil Crush e dos encantamentos de
Spoil Festival ainda depende dos efeitos físicos e de anormalidade em NPCs.

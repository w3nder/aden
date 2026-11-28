# Morte e pontos de retorno

O bloco `restart_point` do `Script/setting.txt` oficial tem 89 áreas e 34
grupos. Cada área tem um polígono de tuplas `{x;y;z_min;z_max}` e associa a
raça a um grupo pelo nome. Cada grupo reúne listas de pontos normais e caóticos,
mapas, um redirecionamento por raça opcional e os campos `bbs` e `loc_name`.

O leitor Rust percorre o bloco inteiro. O teste verifica 445 destinos de área,
quatro redirecionamentos, 416 pontos normais, 492 pontos caóticos e 112 pares
de mapa. No arquivo há também 15 entradas `map={}`, que deixam a lista vazia
quando não há associação a uma região da grade. Todos os destinos e
redirecionamentos resolvem para grupos do próprio arquivo.

`RestartPointPacket` (L2Server.exe 0x866750) lê o dword em 0x866806.
Valores fora do intervalo unsigned 0–3 viram zero em 0x86680f–0x866844.
Sem personagem, o handler retorna 1. Com personagem vivo, registra a
posição e retorna sem chamar o reinício. Para personagem morto, o ramo
0x8668d0–0x8668e8 trata o estado especial 2 antes de chamar
[User::Restart](../decompiled/L2Server/User__Restart_824120.c).

## Seleção de destino

`CSetting::GetRestartPointGroup` 0x7852b0 percorre as áreas em ordem
do script (0x785363–0x785480), considerando a raça e chamando
`CTerritory::IsInside` 0x7ef6b0 com o teste de altura ligado.
O teste de Z é inclusivo (0x7ef7d1–0x7ef7df). Todas as 89 áreas oficiais
têm limites de Z iguais ao longo de seus vértices. O teste em XY conta
interseções com a semirreta à esquerda, usando o intervalo vertical
aberto embaixo e fechado em cima para cada aresta (0x7ef89c–0x7ef8e0).

Se nenhuma área resolver, consulta o mapa em 0x7854b1–0x785508.
Os índices internos são `(x + 0x50000) >> 15` e `(y + 0x40000) >> 15`,
com dimensões 20 × 16. `MapRestartPointGroup` 0x78468e–0x7846b0
subtrai 10 dos dois índices do script. Se o mapa redireciona a raça,
usa o grupo alternativo. A busca final (0x785528–0x7856f4) compara a
distância quadrática em XY ao primeiro ponto normal de cada grupo
e ignora grupos proibidos para a raça. Empates preservam o primeiro
grupo em ordem de registro. Sem candidato, o binário usa o grupo zero.

[GetRestartPoint](../decompiled/L2Server/CSetting__GetRestartPoint_7857b0.c)
escolhe a lista normal via 0x7843b0 ou caótica via 0x7844b0. A lista
caótica vazia cai na normal em 0x7844fc. Quando o personagem é caótico
e tem pelo menos cinco PKs, o grupo pode redirecionar para Floran
(0x7857b0). `PostProcessRestartPointGroup` compara os nomes em
0x784c2a–0x784ff6, marca os onze grupos que redirecionam em 0x785094 e
guarda `floran_town` em `CSetting+0x1958` em 0x785015.

Os testes conferem as 112 células para as cinco raças, o limite de
cinco PKs em Talking Island, a prioridade de área no Monster Race,
os limites do polígono e o desempate por ordem de registro. O Aden sorteia um ponto da lista elegível para o retorno à cidade.

No ramo de cidade (0x824c3a), `User::Restart` passa a raça de +0xbc,
o número de PKs de +0x1cc e `karma > 0` de +0x1d4. A sequência
posterior normaliza o Z via 0x5cc860, chama o teleporte virtual e grava
a ficha em 0x824e52. Para o morto, restaura HP em 65% do máximo
(constante double em 0xa2a6e0), marca o personagem vivo e chama
`CDB::SaveDieDropExp` antes das emissões `c(0x07)d(objeto)` e
`c(0xed)dd(0,0)` em 0x82547e e no envio seguinte.


## Integração com o mundo

Em morte comum por NPC, o Aden usa a forma de `SendDiePacket` 0x828fa0,
emissor 0x8293be, com somente o retorno à cidade habilitado. O caminho
de retorno usa `0x28` para o teleporte, grava a ficha no destino e
usa `0x07` para a ressurreição e `0xed` para encerrar a confirmação.
O Aden também atualiza os vitais e envia os NPCs próximos ao novo ponto.
A sequência de visibilidade e de efeitos auxiliares do teleporte ainda
precisa conferir o emissor completo em `User::TeleportToLocation` 0x8151e0.

`SaveDieDropExp` transmite `cdd(0x73, char_id, exp)` em 0x527f8f–0x527fa3.
O handler do CacheD 0x47ae20 atualiza o objeto via 0x4a2760 em 0x47af3a
e envia a alteração ao banco em 0x47af65. O Aden usa a atualização
`lin2world.user_data.drop_exp` da procedure `lin_SaveDropExp`.
O retorno à cidade manda zero. Na morte comum por NPC, o Aden envia a
perda calculada antes de gravar a ficha.

As opções 1–3 dependem dos ramos em `User::Restart` 0x824120 para
sede de clã, castelo e acampamento de batalha. A resposta ao convite
de ressurreição segue em `ReviveReplyPacket` 0x866ad0.

`User::EnterWorld` 0x84ced0 testa HP em 0x84d385 e envia
`SendDiePacket` para o personagem morto em 0x84d8de–0x84d8e7.
O Aden preserva HP zero ao carregar e reabre o menu quando o personagem
reconecta nesse estado.


## Perda de XP na morte comum

O ramo comum em `User::Die` (0x81e6b3–0x81e6d8) calcula o delta em
0x545280, trunca para inteiro com `cvttsd2si` e chama `User::ExpDown`
0x8040f0. A função lê os limites contíguos da tabela em 0x9ccb50.
O delta é o negativo da diferença até o próximo nível multiplicada por
`max(10.0 - (nível - 1) × 0.125, 4.0) / 100.0`. As constantes estão em
0x988780, 0x9ccfa8, 0x9ccfb0 e 0x98e5a0. As 79 entradas da tabela Rust
coincidem com 0x9ccb50, e a entrada imediatamente seguinte é 2.099.325.834.

A tabela virtual do usuário em 0xa871b8 resolve +0x370 para
`User::ExpInc` 0x7ff470. O caminho 0x4d8b30 soma o delta ao XP e
0x4d8ab0 limita o resultado, grava o novo XP e chama
`CCreature::ValidateLevel` 0x517bf0. `User::ExpDown` publica
`UserInfo` pelo slot +0x728. Em 0x81e900–0x81e923, a morte envia ao
CacheD o delta solicitado, mesmo quando o XP do personagem atingiu zero,
e depois grava a ficha. O teste de todos os níveis compara a assinatura
calculada com as constantes e a tabela lidas diretamente do executável.

Os ramos de região especial, cerco, guerra e bloqueio de penalidade de
0x81e560–0x81e6b1 ainda precisam de seus estados no mundo. `CCreature::LevelDown` 0x515370 chama `ValidateSkillList` e
`ValidateAllOnSIM` em 0x51568e–0x515696. Depois limita HP e MP aos
novos máximos em 0x5156a2–0x5156e0, e limita CP para o jogador em
0x5156eb–0x515715. O Aden atualiza os máximos de `PC_parameter.txt` e
aplica esses limites antes do save. Isso preserva HP zero na morte e
faz o retorno à cidade usar os 65% do novo máximo. As skills aprendidas são percorridas na ordem da árvore da classe para
personagens sem privilégio de builder. Em 0x515533–0x515556, o requisito
precisa exceder nível novo + 10 e o personagem precisa possuir a skill.
A entrada de rank 1 remove a skill. Para ranks maiores, `HaveSkill` em
0x4f09d4 exige o rank exato antes de reduzir para rank − 1. O Aden envia
0x3a para apagar ou 0x27 com `may_down=1` para gravar o rank reduzido.
Os emissores são 0x520d80 e 0x520a60 e os receptores do CacheD são
0x474310 e 0x470b30. O estado persistido é da subclasse ativa.

As concessões automáticas continuam derivadas da árvore e do nível.
O efeito de entradas automáticas sobre skills também registradas no banco,
a ordem completa dos demais efeitos de 0x51544c–0x515696 e as notificações
adicionais acima de 0x51571d ainda precisam de verificação.

## Dano antes da morte

`CCreature::GotDamageBy` 0x513970 testa o tipo do alvo e do atacante pelo
slot virtual +0x28. Para o alvo jogador, a alocação em CP em
0x514e00–0x514e5d e 0x514f04–0x514f64 exige um atacante jogador
ou a referência de mestre em `[rsp+0xd0]`. O NPC sem mestre pula essas
escritas pelos saltos de 0x514df4 e 0x514ef8. O Aden aplica o dano de NPC
diretamente em HP. O teste confirma que um golpe pode matar com CP cheio.
Os ramos de dano de jogadores e criaturas controladas permanecem no
endereço acima.

## Entrada única na morte e ordem da penalidade

Em `CCreature::Die`, o teste em 0x511ee2 retorna falso em 0x511f09 quando
o campo +0x68 já está zerado. O caminho de morte zera esse campo em
0x511f77 antes de liberar a proteção em 0x511fb1. No Aden a transição do
NPC para HP zero e a decisão de aceitar o golpe usam o mesmo mutex. Só o
golpe que efetua essa transição pode conceder XP e agendar o cadáver.

`User::Die` chama `CCreature::Die` em 0x81e23c e verifica seu retorno em
0x81e241. Dentro dessa chamada, a criatura jogadora passa por
`SendDiePacket` em 0x51319b. Por isso o pacote de morte precede os efeitos
de `ExpDown` em 0x81e6d3 e a gravação da ficha em 0x81e923.

O efeito `p_preserve_abnormal` escreve 1 no byte +0x786 em 0x7c891c.
No dado C4, a skill 1323 contém esse efeito. A morte testa o byte
em 0x5120b7. Com zero, limpa o vetor e os slots em 0x51236e e 0x51237a.
Com a proteção ativa, o laço compara o slot +0xd0 com 0x6a e 0x6f em
0x512174 e 0x5121c8 e apaga ambos em 0x51232b e 0x51233c. O parser
associa esses números a `reduce_drop_penalty` e `preserve_abnormal` em
0x7a5eca e 0x7a5f6a. Os demais buffs mantêm seu vencimento.
A notificação virtual +0x300 marca +0x2b90 em 0x84c6b5. O timer consome
a marca em 0x846297 para atualizar observadores e membros da party em
`SendSpelledInfoChanged` (0x853ca0).

Para NPC, o construtor zera +0x1348 em 0x4d652a. A emissão de morte
0x5131c6–0x51321a monta `cddddddd` com opcode 6, objeto, quatro zeros,
o teste unsigned `[criatura+0x1348] > 0` e um zero final. O Aden usa o
tamanho do mapa de materiais produzido pelo Spoil nesse indicador.
[Spoil e Sweeper](spoil-e-sweeper.md).

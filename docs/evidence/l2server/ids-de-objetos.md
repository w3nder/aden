# Identificadores de objetos no C4

User::OnCreate (0x7fd6e3) e CNPC::OnCreate (0x6c88ec) passam por
CCreature::OnCreate. A sequência 0x4d3dd3–0x4d3df2 lê o índice da
estrutura compartilhada em +0x28, passa a classe 9 ao registrador em
0x4d34c0 e grava o identificador retornado em CObject +0x24. CItem
faz o mesmo com a classe 8 em 0x62dc88–0x62dca4. A fórmula em
0x4d25eb–0x4d2618 para criaturas e em 0x62ab4b–0x62ab78 para itens é

```
(classe << 27) | (geração << 20) | índice
```

O índice ocupa os 20 bits baixos. A geração é mantida por índice, avança
antes da composição e usa módulo 128. O inicializador de criaturas zera
os 70.000 contadores em 0x943d3d–0x943d4c. O limite de índice aceito
pelas especializações do registrador é 70.000 em 0x4d36ac e 900.000 em
0x62d59c. CObject::GetObject extrai a classe em 0x6f49b9. Pela classe e
pela geração, um objeto vivo distingue-se de um inteiro pequeno de banco
e de um objeto recém-destruído no mesmo índice.

A fábrica extrai a cabeça da lista de índices em 0x4d2ed5–0x4d2ed8 e
escreve o índice da nova criatura em 0x4d2f3d. A liberação acrescenta
o índice ao fim da lista em 0x4d334c–0x4d3375. O Aden emite índices
novos em ordem e reaproveita os liberados em ordem de liberação.
O conjunto de templates já materializados e a ordem de nascimento em um
processo C4 alteram os números concretos observados numa sessão. A
inicialização do mundo do Aden ainda materializa NPCs por proximidade.

## Fronteiras

O primeiro dword depois do nome em CharSelected (0x58b9f3) leva o ID do
objeto. A lista de personagens na seleção de slot e os pedidos ao CacheD
mantêm os IDs de banco. UserInfo, notificações de movimento e postura,
ataques, barra de conjuração, vida, morte, retorno e chat usam o ID vivo
do ator. No registro compartilhado lido pelo NASC, +36 é o ID vivo e +988
é o de banco. O executor continua vinculando memos e recompensas ao
personagem persistido.

Uma vida de NPC ocupa um índice de criatura. Ao voltar após a morte
recebe outro ID, e a antiga referência deixa de selecionar a criatura.
Um item derrubado recebe um índice de item. A resposta de criação do
CacheD associa o DBID ao ID de mundo reservado no chão. Se o banco
recusa a criação, o item volta ao chão com a posição, quantidade e ID
originais. A resposta tardia para uma sessão encerrada não recria o
inventário da sessão. Empilhar libera o ID do objeto consumido. As
associações dos itens carregados sobrevivem a novas listas da mesma
sessão e são liberadas na saída e na troca de personagem.

Os testes percorrem todos os 70.000 índices de criaturas e 900.000 de
itens, a volta da geração a zero e a liberação de um ID obsoleto. Um
teste do Channel lê o pacote CharSelected e passa uma recusa e uma
confirmação do CacheD ao mesmo item. Nesse teste, jogador e item
recebem o mesmo número 42 no banco e identificadores de mundo distintos.

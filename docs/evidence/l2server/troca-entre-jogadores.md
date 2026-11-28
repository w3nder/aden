# Troca direta entre jogadores no C4

Em L2Server.exe, o cliente inicia com `0x15 d` em `0x87c930`. O alvo recebe `0x5e` com o ID de objeto do solicitante. O solicitante recebe SystemMessage 118 com o nome do alvo em `User::RequestTrade 0x82def0`. Uma resposta `0x44 d` igual a 1 chama `User::TradeStart` em `0x8606f9`. `CTrade::Request 0x7f46f0` abre as duas listas `0x1e cd hb` e envia a mensagem 120 com o nome do parceiro. `CTrade::CheckTradable 0x7f2d90` verifica as virtuais do item em +0x2e8 e +0x150 e percorre os 18 slots de equipamento. O Rust aplica as propriedades da tabela de itens e os slots do personagem.

`CTrade::AddItems 0x7fadc0` lê uma contagem dword até 200 e pares de dwords com ID de objeto e quantidade. A comparação em `0x7fb0e2` permite até 2.000.000.000 por linha para o tipo de consumo interno 3 e 99.999 para os demais. O objeto da oferta parcial é uma cópia em `0x7fb7ce`. Os pacotes `0x20` e `0x21` usam o ID da cópia e a quantidade acrescentada. `0x74` usa o objeto original e o código 2 para a retirada completa, ou 3 para alteração do saldo. As linhas de itens usam `hdddhhdhhh`. A atualização de saldo acrescenta um word no começo. A cópia parcial usa o pool C4. O cancelamento e o fim da troca liberam esse ID.

`CTrade::PressDone 0x7f7220` verifica distância horizontal ao quadrado até 62.500 em `0x7f775e`. A confirmação de um lado gera `0x75` para o próprio cliente, `0x7c` e a mensagem 121 para o outro. Com as duas confirmações, os clientes recebem `0x22 d=1` em `0x7f8d18` e `0x7f8d79`. Há pedido ao CacheD quando pelo menos um dos lados oferece itens. `CTrade::Canceled 0x7f5330` encerra com `0x22 d=2` e a mensagem 124. `User::IsNowTrade 0x80f840` consulta `ChcekTradeTimeout 0x80ccd0`, que testa 300.000 milissegundos. A sessão Rust verifica a expiração quando um participante volta a interagir. Depois que o CacheD responde, `User::TradeEnd 0x80f6b0` chama `0x7f6e20`, que envia 123 aos dois.

## Persistência

`CTrade::PressDone` monta sete dwords em `0x7f88d9` e `0x7f893b`. `0x51dbd0` envia o opcode `0x21`, dois IDs de personagem e dois blocos contados. Cada linha contém o modo, ID de banco e ID de objeto da origem, os mesmos três campos do destino e a quantidade. `Cached.exe RequestTrade 0x4720f0` chama `CWareHouse::TradeItems 0x4c6d40`. A resposta `0x2d` preserva a ordem dos personagens e substitui a quantidade por dois saldos, um após cada tripla. Quando a operação inteira falha, os dois contadores são zero.

| Modo da origem | Modo do destino | Operação |
| --- | --- | --- |
| 1 | 1 | Reduz a pilha da origem e aumenta uma pilha existente no destino |
| 1 | 2 | Divide a pilha e cria um registro do mesmo tipo, com os atributos do original |
| 3 | 1 | Remove o registro da origem e soma o total à pilha do destino |
| 3 | 4 | Muda o dono do registro inteiro. A resposta traz zero no campo de ID da origem e conserva o ID do registro no destino |

O CacheD Rust bloqueia as linhas dos dois personagens por ordem de ID e grava os dois sentidos dentro da mesma transação PostgreSQL. Confere dono, armazém, equipamento, saldo e tipo do destino. O L2Server vincula a resposta à sessão dos dois atores, compara os campos com o pedido e só então publica os saldos. Uma resposta repetida encontra a sessão encerrada. O teste integrado de dois jogadores transfere parte da adena em um sentido e um equipamento encantado no outro. O teste de ciclo do CacheD também cobre a divisão com criação de registro, fusão com remoção da origem e rollback quando uma linha do segundo participante falha.

O handler consulta o modo de silêncio do destinatário em `0x87cf5d` (mensagem 940) e a lista dele em `0x87cfde` (620). Dentro de `User::RequestTrade`, o silêncio do solicitante gera 939 e o bloqueio em sua própria lista gera 617. Um alvo inexistente ou que não é jogador gera 109 em `0x87d131` ou `0x87ca57`. O comércio privado usa outra família de pacotes. O teste PostgreSQL se encontra em `apps/cached/tests/lifecycle.rs` e exige acesso ao banco.

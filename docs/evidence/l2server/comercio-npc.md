# Compra e venda nos comerciantes C4

No NASC, os verbos descrevem a ação do comerciante. O método `Sell` abre a compra para o jogador. O método `Buy` abre a venda para o comerciante. A classe `merchant` recebe `MENU_SELECTED` com `ask=-1`. A resposta 0 usa `SellList0` e a resposta 8 usa `BuyList0` com ajuste de −50%. Uma classe derivada pode substituir a lista e herdar o handler. Sabrin usa exatamente esse caminho para a sua primeira lista.

| Caminho | Código oficial | Dados no fio |
| --- | --- | --- |
| Mercador vende | `NpcShowSellPagePacket`, 0x6e5c20 | Cliente recebe 0x11 com adena, referência da janela e contagem de entradas; 0x6e6925 monta uma entrada `hdddhhdhhhd`. |
| Mercador compra | `NpcShowBuyPagePacket`, 0x6e4c70 | Cliente recebe 0x10 com o mesmo cabeçalho. Em 0x6e558e e 0x6e5645 o ID de objeto da entrada pertence à bolsa do jogador. |
| Cliente compra | `BuyPacket`, 0x87d230 | Cliente envia 0x1f, referência e contagem, seguido de pares classe e quantidade. `CDB::RequestBuyItems` em 0x51f070 envia 0x13 com personagem, objeto do jogador, NPC, total, tributo, clã, contagem e triplas classe, quantidade e tipo de consumo. |
| Cliente vende | `SellPacket`, 0x879f60 | Cliente envia 0x1e, referência e contagem, seguido de triplas ID do objeto, classe e quantidade. `CDB::RequestSellItems` em 0x51eea0 envia 0x12 com personagem, objeto do jogador, NPC, total, contagem e pares ID de banco e quantidade. |
| Cache confirma compra | `CWareHouse::BuyItems`, 0x4c02e0 | 0x11 contém objeto do jogador, ID da adena, novo saldo, tributo, resultado e contagem. As linhas em 0x4c0cfe usam nove dwords para ID de banco, classe, saldo, encantamento, dano, bênção, identificação, desejo e zero. |
| Cache confirma venda | `CWareHouse::SellItems`, 0x4c14e0 | 0x10 contém objeto do jogador, ID da adena, novo saldo, resultado e contagem. As linhas em 0x4c1d48 trazem o ID de banco e o saldo restante da peça. |

O comprador do NPC paga `default_price × (100 + margem da lista + tributo) / 100` antes do modificador de comércio do jogador. O cálculo em 0x87ddda–0x87de1c trunca a fração no preço unitário. O ramo de revenda em 0x87a820–0x87a83f usa o ajuste passado pelo NASC. A vtable de `CQuestItem` em 0xa0abd8 resolve a posição +0x150 para a constante verdadeira de 0x693830. Peças equipadas são excluídas em 0x6e52c9; em 0x6e53b1–0x6e53de, pertencer à `BuyList` também exclui a peça. Em 0x87d773 a distância horizontal máxima do pedido tem quadrado 62.500.

As entradas de quatro campos do `ai.obj` carregam classe, margem percentual, probabilidade e quantidade de reposição. Probabilidade zero identifica oferta contínua. Ofertas limitadas verificam novamente a reposição quando o estoque acaba e passam mais de 3.600 segundos, conforme 0x6e6464–0x6e6521 e 0x87dc5d. O estoque é compartilhado pela lista. No Aden, uma falha de pagamento devolve a reserva ao estoque.

O CacheD agrupa o débito e o crédito em uma transação PostgreSQL. O teste com a IA oficial de Sabrin cobre compra de uma espada de classe 2 por 163.200 adena e revenda por 68.000. O teste do CacheD cobre reversão de lotes inválidos e reinício entre compra e venda.

A integração atual usa tributo zero e o multiplicador normal de preço. O estado fiscal do castelo e os seis multiplicadores de comércio do personagem em +0x940 a +0x968 dependem de seus próprios subsistemas. `SellPreview` usa outra janela e outro pedido do cliente.

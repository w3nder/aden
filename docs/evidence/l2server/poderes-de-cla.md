# Poderes de clã

No L2Server C4, `RequestManagePledgePower` começa em `0x875a60`. O cliente 656 envia `0xc0 d(objeto) d(modo)`. Em `0x875b3b` o primeiro destino do leitor é `[rsp+0xb4]`, consultado como ID do objeto. O segundo é `[rsp+0xb0]`, comparado com 3 em `0x875d57`. O ID é o da criatura on-line. Zero consulta o próprio solicitante em qualquer modo, inclusive no modo 3.

| Caminho | Efeito observado |
| --- | --- |
| Objeto zero ou modo diferente de 3 | `0x875b6b` e `0x875d60` devolvem `0x30 d(objeto) d(modo) b(32)` apenas ao solicitante. O líder aparece com todos os bits ativos. Para os demais, os bytes vêm de `CSharedCreatureData+0x8e8`. |
| Alteração de outro objeto, modo 3 | `0x875e1d` exige o sinal de líder no solicitante (`+0x320`) e o mesmo ID do clã (`+0x318`) nos dois personagens. `0x87610c` envia a mensagem de sistema 795 quando a autorização falha. O objeto inexistente sai antes da resposta em `0x875d30`. |
| Alteração autorizada | `0x875e4a` lê quatro palavras de 64 bits do restante do pacote. `0x875e7f` solicita a gravação. `0x8760c7` confirma ao solicitante com o modo e o objeto originais. `0x8760db` chama a atualização do alvo. |
| Seleção e entrada | O bloco de personagem traz os 32 bytes gravados no campo 83. `User::EnterWorld` em `0x84ced0` limpa o campo quando o personagem não tem clã e o preenche com `ff` para o líder. `User::SendUserInfo` em `0x855740` envia os 32 bytes no pacote `0x04`. |

`CDB::RequestSavePledgePower` (`0x52e0c0`) obtém um identificador de contexto em `0x52e198` e envia `0xc6 d(contexto) d(id de personagem no banco) b(32)` em `0x52e1ea`. CacheD (`0x488080`) lê a máscara de tamanho fixo, busca o personagem e chama `CUser::SavePledgePower` em `0x4881a4`. A função `0x49e3a0` grava `user_data.power_flag` e copia os bytes ao objeto de cache (`+0x404`). A resposta `0xb0 d(contexto) d(sucesso) b(32)` aparece em `0x488172` e `0x4881c7`. No L2Server, `ReplySavePledgePower` (`0x548150`) registra a falha. A confirmação ao cliente sai quando a escrita é enfileirada, antes da resposta do banco.

O teste `a_ruler_changes_online_member_power_and_refreshes_their_user_info` usa três atores para exercitar consulta própria e de terceiros, escrita truncada, autorização, gravação e atualização dos 32 bytes no `UserInfo`. O teste PostgreSQL `clan_warehouse_checks_membership_power_and_leadership_on_every_transfer` atravessa os pacotes de escrita, relê o personagem e verifica o efeito da permissão sobre a consulta ao depósito.

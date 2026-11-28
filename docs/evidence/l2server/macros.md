# Macros do jogador no C4OFF

O único chamador direto de `CDB::RequestGetMacro` no L2Server é `LoadItemsPacket` em `0x572095`. A carga inicial acompanha o retorno do inventário. Em `0x53155f` e `0x531571`, o emissor obtém o ID de objeto do jogador e o identificador do personagem no banco. No retorno, `0x54d575` valida o índice e a geração do objeto antes de entregar o pacote ao jogador. O Aden usa o ID de objeto alocado para a seleção atual do personagem.

| Operação | Leitor ou emissor oficial | Campos depois do opcode |
| --- | --- | --- |
| Criar ou editar | L2Server `RequestMakeMacro`, `0x869fe0`, recebe `0xc1` | `dSSScc` para ID, nome, descrição, sigla, ícone, contagem; cada comando `ccdcS` contém ordem, tipo, argumento, atalho e texto |
| Excluir | L2Server `RequestDeleteMacro`, `0x86a490`, recebe `0xc2` | ID em `d` |
| Gravar no cache | L2Server `0x531630` → CacheD `0x496620`, `0xe0` | `ddd` para personagem, referência e ação 1, seguido do corpo completo da macro |
| Excluir no cache | L2Server `0x5317d0`, `0xe0` | `dddd`, ação 2 e ID |
| Listar | L2Server `0x5314b0`, `0xe0` | `ddd`, ação 3 |
| Retorno de cada macro | CacheD `0x496f58` e `0x497082`, `0xc5` | `dddcdccdSSSccdb` |
| Retorno da lista vazia | CacheD `0x4970db`, `0xc5` | `dddcdccdSSSccd`, com os campos de macro, contagens e tamanho zerados |
| Lista ao jogador | L2Server `ReplyManMacro`, `0x54d720` e `0x54d675`, `0xe7` | `cdccdSSSccb` com entrada; `cdcc` quando o total é zero |

Em `0x86a243`, o servidor descarta a criação quando a contagem excede 24. O leitor `S` em `0x61f37f` percorre a string original inteira e copia até a capacidade do destino descontado o terminador. Em `0x86a21a` e `0x86a2f1`, os limites úteis do cliente são 12, 32 e 4 unidades UTF-16 para os três campos do cabeçalho e 32 por comando.

Depois de uma alteração, o CacheD consulta toda a lista. O cabeçalho contém o modo 3, o tipo da alteração, o ID afetado, o total de macros e o indicador de entrada. Criar usa tipo 1 com o ID novo, editar usa 2 e excluir usa 0. A carga inicial usa 1 e ID zero (`0x496743`). O L2Server retira a referência de sessão, o personagem, o modo e o tamanho em bytes do bloco antes de enviar ao cliente. `b` consome comprimento e ponteiro no emissor e só escreve os bytes do bloco.

Na cópia oficial de `procedure.sql`, `lin_SetMacro` descarta as linhas anteriores. `lin_CreateMacroInfo` mantém o texto da primeira ocorrência de uma ordem repetida e substitui os três campos numéricos. `lin_GetMacro` ordena pelo ID da macro e pela ordem da linha. O `LEFT JOIN` também devolve uma linha para uma macro sem comandos, e o laço em `0x496f77` monta um comando para cada linha recebida. O Aden representa os campos SQL nulos desse comando por zeros e texto vazio. `lin_DeleteMacro` remove tanto a macro como seus comandos.

O PostgreSQL executa cada alteração e a leitura da resposta em uma transação. A operação usa a identidade do personagem para localizar a macro que está sendo modificada ou excluída.

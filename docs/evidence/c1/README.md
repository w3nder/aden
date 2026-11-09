# O que o fonte revertido do C1 (`l2_c1`) serve e o que nao serve

`/Users/wender/projetos/lineage2/l2_c1` e o fonte revertido do L2OFF **Chronicle 1**
(servidor da China, 2004-06-04). Ele tem **L2Auth, CacheD, L2LogD, PetitionD, L2Core**
e o runtime do compilador de script em `yacc/`. **Nao tem L2Server**: o README do
proprio projeto diz "L2Server: To be done". Logo nao ha ali motor de atributos, nem
dano, nem IA. Essa parte continua saindo do binario do C4 mais o `L2OFF162` como mapa.

## O enlace cliente<->servidor e o MESMO no C1 e no C4

Conferido nome por nome contra a tabela extraida do `engine.dll` do C4:
MoveToLocation 0x01, EnterWorld 0x03, Action 0x04, CharacterCreate 0x0b,
CharacterDelete 0x0c, CharacterSelect 0x0d, NewCharacter 0x0e, ItemList 0x0f,
EquipItem 0x10, UnequipItem 0x11, DropItem 0x12, GetItem 0x13, UseItem 0x14,
Trade 0x15..0x17, Teleport 0x1a, Sell 0x1e, Buy 0x1f, MagicSkillList 0x2e,
MagicSkillUse 0x2f — todos no mesmo lugar.

Entao os **155 nomes oficiais** do `ClientToServerPackets.h` do C1 valem direto para o
C4. Os nomes do lado do servidor as vezes diferem do nome que o cliente usa
(`MoveToLocationPacket` no servidor e `MoveBackwardToLocation` no cliente,
`CharacterSelectPacket` e `RequestGameStart`, `ItemListPacket` e `RequestItemList`):
sao o mesmo pacote, visto dos dois lados.

As unicas posicoes que de fato divergem sao 0x00, 0x02 e 0x08, e porque ali a tabela
do `engine.dll` lista pacotes do **enlace de login** (`RequestLogin`,
`RequestServerLogin`), que e outro protocolo compartilhando opcodes baixos.

## Os enlaces com o CacheD renumeraram: ali o C1 da NOME, nunca opcode

| pacote | C1 | C4 (do binario) |
| --- | --- | --- |
| LoadItems | 5 | 4 |
| RequestShortCutInfo | 20 | 15 |
| UseItem | 26 | 20 |
| RequestLoadSkill | 55 | 45 |
| LoadSelectedCharacter | 71 | 57 |

A diferenca cresce com o indice, o que e deslocamento por pacote removido, nao um
offset fixo. **Opcode do CacheD so vem do binario.** O que o C1 da aqui, e que o
binario nao da, e o **nome de cada campo**: os handlers do C1 chamam
`PacketUtils::Assemble` com os campos nomeados, e dai sai o significado de cada
posicao do formato que eu extraio do `Cached.exe`.

Confirmacao de que isso casa: o `packet002_CreateCharacterPacket` do C1 monta
`SSddddddddffdddd`, e o que eu extrai do binario do C4 para `request_create_char` e
`cSSddddddddffdddd` — identico mais o byte de opcode.

## Arquivos gerados

`scripts/c1_extract.py` produz:

- `opcodes.tsv` — 729 opcodes nomeados nos nove enlaces (ClientToServer 155,
  ServerToCache 221, CacheToServer 176, NpcToServer 77, ServerToNpc 64,
  ServerToAuth 21, AuthToServer 9, NpcToCache 4, CacheToNpc 2).
- `formats.tsv` — 368 chamadas de `Assemble`/`Disassemble` com formato e nome de
  campo, 363 delas no CacheD, com o endereco original do C1 quando o comentario do
  fonte traz.

`ServerToNpcPackets.h` e `NpcToServerPackets.h` nomeiam o enlace com o L2NPC
(`AttackPacket = 5`, `AttackedPacket = 6`, `DiePacket = 7`, `SeeAttack = 21`,
`FriendAttacked = 28`), que e por onde o `ai.obj` conversa com o servidor. E a
referencia para quando eu chegar na IA.

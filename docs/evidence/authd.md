# Login C4: protocolo, cripto e verificação de senha

Portado em `crates/aden-crypto`, `crates/aden-proto`, `crates/aden-auth` e `apps/authd`.

## Fontes

| O que | De onde |
|---|---|
| Formato dos pacotes que o servidor **emite** | os emissores do próprio `L2AuthD.exe` (ver a seção de correção) |
| Formato dos pacotes que o servidor **recebe** | handlers do `engine.dll` do cliente C4, extraídos em `killer-web/crates/l2-net/src/login/` |
| Cripto do login | mesma origem: Blowfish-LE com chave estática de 21 bytes |
| Verificação de senha | `CAccount::CheckPassword` em `0x401acf` e `EncPwd` no `L2AuthD.exe`, com os nomes do PDB de build original |
| Estado da conta | `CAccount::Load` em `0x4012a9` → `{CALL dbo.ap_GStat (?,?,?,?,?,?,?,?,?,?) }` |
| Configuração | `C4L2OFF/C4_L2AuthD/etc/config.txt` |

## Correção: o cliente não serve de fonte para o que o servidor emite

A primeira versão deste porte tirou os layouts de emissão do cliente. Os leitores do C4 toleram
corpo curto, então o cliente aceitava tanto o layout certo quanto o errado, e três erros passaram:

| O que eu fiz | O que o binário emite | Onde está a prova |
|---|---|---|
| `LoginOk` com 8 dwords e 16 bytes de nomes proibidos (49 bytes) | `"cddddddddd"` — opcode e **9 dwords**, 37 bytes, sem os 16 bytes | `AccountDB::RegAccount` (0x4025de), formato em 0x4672bc |
| entrada de `ServerList` com 21 bytes, com um byte `brackets` no fim | **20 bytes**, sem `brackets` | `CServerList::MakeServerListFrame3` (0x434a4f), passo `0x14` |
| deslocamento de tamanho 0 no canal do game server | **3**, de `PacketSizeType` | `FUN_438da3`: `local_24 = DAT_00478558 + tamanho_do_quadro` |

A terceira é a que amarra tudo: com deslocamento 3, `cabeçalho = payload + 2` — ou seja "o tamanho
inclui o cabeçalho", **a mesma regra nos dois canais**. Com 0 eu tinha duas regras diferentes e
nenhuma das duas casava com o cliente.

E o `Frame3` é o que o C4 usa: o handler do `RequestServerList` fixa o índice em `3`
(`local_844 = '\x03'`) e indexa as tabelas de quadro em 0x480dec/0x480e14 com ele. `Frame1` tem
passo 16 e `Frame2` tem 56 com nome em UTF-16 — são outras versões de protocolo.

## Envelope e cripto

Quadro: 2 bytes de tamanho em little-endian **contando o próprio cabeçalho**, depois o corpo.

O primeiro pacote, `Init` (opcode `0x00`, **9 bytes**), vai **em texto claro**: opcode + id de
sessão + versão de protocolo. Daí em diante tudo é Blowfish-LE com a chave estática de 21 bytes
do C4 — C4 não tem a troca de chave RSA que aparece a partir do C6.

Selar: completa o payload para múltiplo de 8, escreve nos 4 bytes seguintes o XOR de todas as
palavras de 32 bits, completa o bloco e cifra tudo. Abrir: decifra, confere que o XOR das
palavras (menos as 4 últimas) dá zero, e corta 8 bytes. **O payload aberto vem com o enchimento
do bloco** — o cliente lê os campos e ignora a cauda, e o servidor faz o mesmo.

`config.txt` oficial: cliente na porta **2106** (`serverExPort`), `ProtocolVersion = 30810`,
`GameID = 8`.

## Senha: EncPwd

`CAccount::CheckPassword` (0x401acf):

1. `LoadPassword` chama `{CALL dbo.ap_GPwd (?,?) }` — parâmetro 1 de entrada é a conta
   (`varchar`), parâmetro 2 de saída são **16 bytes binários**. Conta inexistente devolve `2`.
2. `(*EncPwd)(senha)` transforma a senha **no lugar**, no buffer de 16 bytes que veio do pacote.
3. `strcmp` entre o resultado e o que veio do banco. Diferente → devolve `3`.
4. `Load` lê o estado da conta e testa as marcas.

`EncPwd` é um ponteiro de função em `0x47f898`, escolhido por **`GameID`** numa tabela de salto em
`0x42ce03`: `GameID - 4` indexa a tabela de bytes em `0x42d344`, e o índice escolhe entre três
funções, todas nomeadas pelo PDB:

| Função | Endereço | Multiplicadores | Quando |
|---|---|---|---|
| `EncPwdShalo` | `0x43aa2b` | `0x343fd, 0x34127, 0x33ffb, 0x33b1d` | `GameID` 4 |
| `EncPwdL2` | `0x43ab0c` | `0x3407f, 0x340ff, 0x340d3, 0x3433d` | `GameID` 8, 16, 32 |
| `EncPwdDev` | `0x43abed` | — (não faz nada) | o resto |

O algoritmo, igual nas duas variantes com números diferentes: lê os 16 bytes como quatro `i32`
little-endian, calcula `palavra * multiplicador + constante` para cada um (constantes
`0x269735, 0x269741, 0x269935, 0x269acd`, iguais nas duas), e usa os 16 bytes desses quatro
resultados como semente. Então `p[0] ^= semente[0]`, `p[i] ^= p[i-1] ^ semente[i]` para
`i` de 1 a 15, e por fim **todo byte nulo vira `'f'`**.

Essa última linha é o que faz o `strcmp` do original funcionar: depois do embaralhamento nenhum
byte é nulo, então a comparação sempre percorre os 16. O porte mantém a semântica de `strcmp`
(`strcmp_eq`), que para no primeiro nulo de qualquer dos lados.

**Conferido byte a byte contra o binário.** `scripts/enc_pwd_oracle.py` carrega o `L2AuthD.exe`
no Unicorn, chama `EncPwdL2` e `EncPwdShalo` com cada entrada e imprime o resultado;
`crates/aden-crypto/tests/enc_pwd_parity.rs` tem esses 20 vetores, **gerados, não escritos à
mão**, e exige igualdade exata.

## Estado da conta

`ap_GStat(conta, OUT uid, pay_stat, login_flag, warn_flag, block_flag, block_flag2,
subscription_flag, last_world, block_end_date)`.

O `CheckPassword` testa o **4º parâmetro** do `SQLBindParameter`, que é a 3ª saída —
`login_flag`:

```
if (!exige_assinatura || login_flag & 0x10 || login_flag & 0x20) {
    if (login_flag & 3) == 0  ->  ok
    else                      ->  0x11
} else                        ->  0x10
```

`exige_assinatura` é a flag de config em `0x478575` (`require_subscription` no TOML).

O porte lê a saída **por posição** (índice 2), não por nome, porque é assim que o original faz
(`SQLBindParameter` é posicional) — e porque o tradutor de procedures prefixa os parâmetros com
`v_`, então a coluna do PostgreSQL se chama `v_loginflag`, não `login_flag`.

## Códigos de recusa

Os códigos do `CheckPassword` são repassados como estão, sem remapear:

| Código | Situação | O que vai para o cliente |
|---|---|---|
| `0x02` | conta não existe | `LoginFail` |
| `0x03` | senha errada | `LoginFail` |
| `0x10` | sem assinatura | `AccountKicked` |
| `0x11` | `login_flag & 3` | `AccountKicked` |

O cliente, em `describe_refusal`, lê `0x02` como "senha incorreta" e `0x03` como "usuário ou
senha incorretos". A inversão aparente é do original: o código do `CheckPassword` vai direto para
o campo do `LoginFail`.

## Sequência

```
servidor -> Init (claro, 9 bytes)
cliente  -> RequestAuthLogin   (32 bytes: conta em [1..15), senha em [15..31), [31] = 8)
servidor -> LoginOk (49 bytes: chave de sessao, marcas, 16 bytes de nomes proibidos)
cliente  -> RequestServerList  (chave de login)
servidor -> ServerList
cliente  -> RequestServerLogin (chave de login + id do servidor)
servidor -> PlayOk (chave de jogo)
```

Chave de login errada encerra a conexão. A sessão guarda conta, chave de login, chave de jogo e o
servidor escolhido, com validade de 5 minutos — é ela que o `l2server` vai consultar.

### `LoginOk`, campo por campo, do emissor

`AccountDB::RegAccount` monta `"cddddddddd"` com:

| campo | origem |
|---|---|
| d1 | id da conta — é por ele que o `FindAccount` acha a conta depois |
| d2 | **`CSocketServerEx::GetMd5Key(socket)`**, o campo `+0xa0` do socket do cliente |
| d3, d4 | `g_updateKey`, `g_updateKey2` |
| d5 | `LoginUser+0xc` — é o que o cliente lê como `flags` |
| d6, d7 | `param_4`, `param_5` do `RegAccount` |
| d8, d9 | `LoginUser+0x40`, `LoginUser+0x3c` |

O `md5key` tem um segundo papel: `CSocketServerEx::OnCreate` (0x439c87) deriva dele a chave XOR
com `chave_alta = (md5key >> 31) | 0x87546ca1` — **a mesma derivação do XOR do servidor de jogo**.
É o caminho usado quando `NewEncrypt = true`; esta distribuição tem `false`, e aí o login usa o
Blowfish estático e o `md5key` fica só como token da sessão.

### `PlayOk` vem do canal do game server

Formato `"cddc"` (0x46a194), emitido pelo handler do opcode 0 do canal do game server
(`FUN_40f680`), com `(opcode 7, segundo dword que o servidor mandou, id da conta, id do servidor)`.
Ou seja **o game server escolhe o token de jogo** — o AuthD só repassa. Ver
[`int-protocol.md`](int-protocol.md).

## Teste de ponta a ponta

`apps/authd/tests/login_e2e.rs` cria a conta no PostgreSQL com a senha passada pelo `EncPwdL2`,
sobe o `authd` de verdade e faz o handshake completo:

| Teste | Confere |
|---|---|
| `full_c4_login_handshake` | `Init` em claro com `protocol = 30810`, `LoginOk`, `ServerList` com ip e porta, `PlayOk` com par de chaves próprio |
| `wrong_password_is_refused_and_a_bad_key_drops_the_link` | `0x03` para senha errada, `0x02` para conta inexistente, e chave de sessão trocada fecha a conexão |
| `a_blocked_account_is_kicked` | `login_flag = 1` → `AccountKicked` com `0x11` |
| `garbage_before_the_handshake_is_dropped` | checksum inválido fecha a conexão |

```sh
ADEN_PG_CONTAINER=<container> ADEN_PG_USER=<usuario> ADEN_PG_DB=lineage PGPASSWORD=<senha> \
  cargo test -p authd -- --ignored --test-threads=1
```

## Em aberto, com o alvo nomeado

- As palavras 2, 3, 5, 6 e 7 do `LoginOk` e os 16 bytes de nomes proibidos: o cliente ignora as
  primeiras e o servidor oficial preenche alguma coisa. Resolve-se no handler do `L2AuthD` que
  monta o pacote (procurar o opcode `0x03` nos emissores).
- `ap_GPwdWithFlag(?,?,?)` existe no binário e é a variante usada quando `NewEncrypt = true`.
  O `config.txt` desta distribuição tem `NewEncrypt = false`.

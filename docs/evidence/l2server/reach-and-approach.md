# Alcance de ataque e distancia de aproximacao (C4)

Antes disso eu tinha inventado o alcance (`alcance da arma + raios de colisao`) e um
remendo de "tres passos sem avanco, bate daqui". As duas coisas sairam. O que esta aqui
vem do binario.

Como foi achado: as constantes. `scripts/l2_const.py 0.67 25.0 4194304.0` acha as tres
em `.rdata` e mostra quem as usa:

| constante | endereco | usada em |
| --- | --- | --- |
| `0.67` | `0xa271d8` | `0x6aacd5`, `0x6aad82`, `0x6aae1a`, `0x6aae6f` |
| `25.0` | `0x9b7920` | `0x696231`, `0x6967f4`, `0x696998`, `0x6b1276` |
| `4194304.0` = 2048² | `0xa24368` | `0x699863`, `0x6a18fd` |

Isso aponta duas funcoes, e a identidade da primeira esta confirmada pelo proprio
binario: no ramo de erro em `0x6962bd` ele carrega a string `".\NewAction.cpp"` com a
linha `0xc11`. E `CAttackActionHelper::CheckAttackable`, a mesma do
`L2OFF162/L2Server/src/NewActionHelper.cpp`.

## CheckAttackable — 0x696100, le 25.0 em 0x696230

```
combinado   = raioAtacante + raioAlvo
separados   = combinado² - distanciaAoQuadrado < 0

centroAtacante = alturaAtacante * 0.5 + zAtacante
baseAtacante   = centroAtacante - alturaAtacante
centroAlvo     = alturaAlvo * 0.5 + zAlvo
baseAlvo       = centroAlvo - alturaAlvo

sobrepoe = centroAtacante + 25.0 >= baseAlvo  &&  centroAlvo + 25.0 >= baseAtacante
vao      = sobrepoe ? 0 : max(max(baseAlvo - centroAtacante, baseAtacante - centroAlvo), 0)

se nao separados:
    retorna sobrepoe || alcance >= vao
se sobrepoe:
    estendido = combinado + alcance
    retorna estendido² >= distanciaAoQuadrado
horizontal = sqrt(distanciaAoQuadrado) - raioAtacante - raioAlvo
retorna alcance² >= vao² + horizontal²
```

No chao plano isso reduz a `distancia <= alcance + raioAtacante + raioAlvo`, que era o
meu palpite. A diferenca e que agora o caso vertical existe: so da para bater em quem
esta num nivel diferente se o vao caber no alcance.

Instrucoes conferidas uma a uma: `0x6961a6` soma os raios, `0x6961b4` eleva ao quadrado,
`0x6961b8` subtrai a distancia, `0x6961d9` e o `0.5` da altura, `0x696230` o `25.0`,
`0x696255..0x696273` o maximo com zero do vao, `0x696294` o ramo do `estendido²`,
`0x6962e1` a raiz quadrada e `0x6962f0..0x696300` a soma dos quadrados.

## DecideDistance — 0x6aac00, le 0.67 em 0x6aacd4

```
colisao = raioProprio + raioAlvo
ajustado = alcance <= 300 ? alcance * 0.67 : alcance - 100
distancia        = (int)(colisao + ajustado)     // ate onde andar
aceitavel        = (int)(alcance + colisao)      // de onde ja da para bater
```

O limite e `0x12c` = 300, conferido em `0x6aacbe`, `0x6aad6b`, `0x6aae03` e `0x6aae58`:
`cmp ecx, 0x12c` com `jle` para o ramo do `0.67`.

**Isso resolve na raiz o bug em que o personagem andava, chegava perto e parava.** O
servidor oficial manda andar ate `0.67 * alcance + colisao` mas aceita o golpe a
`alcance + colisao`. Para uma arma de alcance 40 com raios somando 21, anda ate 47 e
aceita a 61: catorze unidades de folga. Eu mandava andar ate 61 e exigia 61, entao
qualquer arredondamento de uma unidade travava para sempre.

Alvo nao inimigo (`0x6aad3f` e `0x6aad50`): PC contra NPC usa `100` e `110` fixos; o
resto usa `colisao + 100` com `+10` de folga.

## Limite da perseguicao

`4194304.0` = 2048², comparado em `0x699863` e `0x6a18fd`. Acima disso o ataque falha em
vez de perseguir.

## O que AINDA e meu, nao do binario

O **avanco da posicao no tempo**. Eu interpolo a posicao do personagem a cada 300 ms na
velocidade de corrida do `PC_parameter.txt`. O servidor oficial tem um motor de movimento
com caminho e passo proprio; os dois usos de `4194304.0` acima (`0x699863` e `0x6a18fd`)
sao os pontos de entrada para achar esse motor. Enquanto nao estiver portado, a posicao
que o servidor guarda e uma aproximacao, corrigida quando chega um `ValidatePosition` do
cliente.

Com a folga de catorze unidades do `DecideDistance` essa aproximacao e suficiente para o
golpe sair, mas ela nao e fiel e esta aqui declarada como divida.

---

# Motor de movimento (C4)

Isto substitui o avanco de posicao que eu tinha inventado (300 ms na velocidade do
arquivo). Nada aqui e meu.

Como foi achado: `MoveTick` vale 800 e a chegada e `tick < 750`. Varri o `.text` pelos
imediatos `0x320` (800) e `0x2ee` (750) e procurei onde os dois caem na mesma funcao.
`750` aparece em quatro lugares no binario inteiro, e dois deles ficam ao lado de um
`800`: `0x69f23e` e `0x6a617e`. Sao as duas versoes do `CalcMidDest` (movimento normal e
relativo).

## CalcMidDest — 0x69ec00, nucleo em 0x69f1e0

```
0x69f1e0  distancia = sqrt(dx² + dy² + dz²)
0x69f21c  distancia = distancia * 1000.0
0x69f220  distancia = distancia / velocidade
0x69f225  tick = (int) distancia
0x69f229  tick = min(tick, 800)
0x69f237  se naoConsumiu  ou  tick < 750:  chegou = 1
```

e no ramo de rota incompleta, em `0x69ee4f`:

```
tick = min(tick, 800)
tick = max(tick, 100)
chegou = 1
```

Logo:

```
passo    = velocidade * 800 / 1000          // distancia de um tick cheio
se a distancia restante > passo:
    anda `passo` na direcao do destino, tick = 800, nao chegou
senao:
    vai direto ao destino, tick = min((int)(andado * 1000 / velocidade), 800)
tick = max(tick, 100)
chegou = naoConsumiu || tick < 750
```

Com velocidade 115 isso da **92 unidades a cada 800 ms**, e o tick encurta
proporcionalmente no ultimo pulo. Era a cadencia que eu nao tinha: eu usava 300 ms fixos
e 34,5 unidades, numeros meus.

Velocidade `<= 0.5`: tick 100 e nao sai do lugar (`CMoveActionBase::CalcMidDest` do 162,
mesma estrutura).

## De onde vem a velocidade

O movimento le a velocidade em `m_data + 0x510`, e a posicao em `m_data + 0x38/0x40/0x48`
como tres doubles. Achado varrendo a funcao por leituras de double com deslocamento de
struct: `0x510` e o unico deslocamento grande que ela le.

## ValidateSpeed — 0x4e4340, escreve 0x4e448d

```
se m_data[0x344] (tipo de montaria) == 2:        // wyvern
    velocidade = 200.0
senao:
    velocidade  = DexBonusF() * (m_data[0x508] + [this+0x6c0])
    velocidade *= (double)[this+0x574] * 0.5 + 1.0
    velocidade /= penalidadeDeGrade()             // 0x4e3250, 1.2 por peca acima do grade
    velocidade *= [this+0x728]
    velocidade *= [this+0xb50]
    velocidade += [this+0x730]
    velocidade *= [this+0xb80]
se 0.0 <= velocidade <= 1200.0:  m_data[0x510] = velocidade
senao: registra erro e nao escreve
```

`m_data[0x508]` e a velocidade base, que vem do `moving_speed` do `PC_parameter.txt`
(indice 1 = corrida). O teto de 1200.0 esta em `0x9b4300` e o 200.0 da wyvern em
`0x9b4308`.

`[this+0x574]` nao identifiquei: e um inteiro que entra como `x * 0.5 + 1.0`. Vai como 0,
que da fator 1.0, e esta declarado aqui como nao identificado em vez de chutado.

## O que continua faltando, nomeado

- **Geodata.** O `CalcMidDest` chama `geo->MoveStraight`, que recorta o passo contra o
  terreno e devolve se a rota vale. Sem geodata eu ando em linha reta, o que e o mesmo
  resultado em terreno livre e errado perto de parede ou degrau. O `GeoData.rar` do
  `C4L2OFF` tem os dados.
- **Pathfinding.** `g_pnWorld.PathFind(origem, destino, saida, 400, ator)` com os tres
  resultados `CAN_GO`, `PATH_FOUND`, `ERROR`. Sem isso nao existe desvio de obstaculo.
- **`ValidateSpeed`: o termo `[this+0x574]`**, acima.

Essas tres sao dividas declaradas, nao aproximacoes disfarcadas de resultado.

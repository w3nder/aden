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

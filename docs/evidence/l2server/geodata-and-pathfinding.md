# Geodata e pathfinding do C4

O que o `CalcMidDest` chamava e eu nao tinha: `geo->MoveStraight` para recortar o passo
contra o terreno, e `g_pnWorld.PathFind` para desviar de obstaculo. Os dois agora existem.

Os dados sairam do `C4L2OFF/GeoData.rar` (177 MiB comprimido, 953 MiB abertos):

| arquivo | tamanho | conteudo |
| --- | --- | --- |
| `geo_index.txt` | 1,9 KiB | conta e lista as zonas a carregar: **119** |
| `*_conv.dat` | 180 arquivos | altura e passagem por celula |
| `pathnode.idx` | 41 MiB | **texto**: total de nos e contagem por secao |
| `pathnode.bin` | 403 MiB | 9.168.309 nos de 44 bytes |
| `SuperPoint.bin` | 40 KiB | nao usado ainda |

## O formato do C4 nao e o do L2OFF162

O `L2OFF162/Shared/src/Runtime/GeoDataSource.cpp` exige `sectorSize == 128` e
`cellSize == 16` nos bytes 2..5 do cabecalho. No C4 esses bytes trazem dois valores
diferentes (`0x00100080` e `0xe3aedc5c`) e **nao sao** esses campos.

Em vez de assumir, provei: parseei os 180 arquivos e conferi cada total declarado no
cabecalho contra o que o corpo entrega — celulas, setores nao complexos, setores planos,
numero de offsets e o tamanho exato do arquivo. **180 de 180 fecham**, 210.895.748
celulas. Um formato errado nao fecharia cinco totais independentes em 180 arquivos.

```
cabecalho, 18 bytes:
  u8  zonaX                 10..29
  u8  zonaY                 10..26
  4 bytes                   assinatura, nao usados na leitura
  i32 celulas
  i32 setoresNaoComplexos   0..65536
  i32 setoresPlanos         <= setoresNaoComplexos

65536 setores, ordem (indice/256, indice%256):
  i16 contagem
   0  -> setor plano:     + 4 bytes; celula = (i16 lido << 1 & 0xfff0) | 0x000f
   64 -> setor simples:   64 celulas i16 em sequencia
   n  -> setor complexo:  64 colunas de (i16 camadas, depois camadas * i16)
                          e um offset acumulado por coluna

celula = i16: bits 4..15 = altura * 2, bits 0..3 = passagem
              leste 1, oeste 2, sul 4, norte 8
celula 16 unidades; setor 8x8 celulas = 128; zona 256x256 setores = 32768
zonaX = ((x + 0x50000) >> 15) + 10        setorX = ((x + 0x50000) >> 7) & 0xff
zonaY = ((y + 0x40000) >> 15) + 10        celulaX = ((x + 0x50000) >> 4) & 7
gradeX = (x + 0x50000) >> 4               centroX = gradeX * 16 - 0x4fff8
```

A busca da celula de base e a do `CGeoData::GetBaseCellFromSector`: setor plano devolve a
celula padrao; os outros caminham do primeiro ao ultimo indice da coluna e param na
primeira celula cuja altura nao passa de `z + 26`.

## MoveStraight

Portado do `CGeoData::MoveStraight`. Anda em passos de uma celula (16 unidades) na direcao
do destino; em cada travessia de grade confere o bit de passagem da celula atual na direcao
do movimento, e na diagonal confere os **dois** caminhos intermediarios (primeiro em X
depois em Y, e primeiro em Y depois em X). Encurta o passo para um oitavo quando falta
menos de 16 unidades, desde que o passo reduzido ainda tenha comprimento ao quadrado
acima de 0,5. Na chegada, recusa se a diferenca de altura passar de **48**.

O retorno alimenta o `CalcMidDest` como antes: `naoConsumiu` ou rota invalida encurtam o
tick proporcionalmente.

## O indice do pathnode e texto

```
Total = 9168308\r\n\r\n
--- Zone(10,10)[0] ---\r\n\r\n
--- Zone(10,11)[3] ---\r\n\r\n
-327680 -262144 2\r\n
-327680 -261888 0\r\n
...
```

`(Total + 1) * 44 = 403.405.596`, que e exatamente o tamanho do `pathnode.bin`. Essa
divisao exata e o que confirma que `CPathNode` sao 44 bytes: `i32 x, i32 y, i32 z` e
`u32 vizinho[8]`.

Cada secao cobre 256 unidades (`0x100`), 128x128 por zona. O indice guarda um u32 por
secao com `(offsetAcumulado + 1) << 8 | contagem`: o offset nos 24 bits de cima, a
contagem nos 8 de baixo. O `+1` reserva o indice 0 como nulo, e e o que o
`GetPathNodeArray` usa para recusar secao vazia.

**Diferenca do C4 para o 162:** o `pathnode.idx` do C4 tem **320** cabecalhos de zona,
Y de 10 a 25, enquanto o 162 percorre 17 linhas de Y (10 a 26). Por isso o leitor segue o
arquivo, nao um intervalo fixo, e confere que as zonas vem em ordem crescente.

Confirmacao independente: um teste pega quatro posicoes do mundo, le todos os nos que o
indice declara naquela secao e exige que cada no caia dentro da secao que o declarou. Se
a aritmetica do offset estivesse errada em um unico no, os nos sairiam da secao.

## PathFind

Portado do `CPathNodeWorld::PathFind`:

1. tenta `MoveStraight(origem, destino, 8192.0)`. Se a linha vale, devolve `CanGo` com o
   ponto alcancado e nao busca nada.
2. acha ate 16 nos proximos na origem e 16 no destino, um por setor angular de 16
   (`atan2` dividido por `-pi/8`, limitado a 0..15), exigindo que a linha reta ate o no
   valha — na origem no sentido origem->no, no destino no sentido no->destino.
3. busca em fila de prioridade por `distancia + limiteInferior`, com `limiteInferior` =
   distancia euclidiana ao destino. Ao tirar da fila um no que esta no conjunto de
   destino, devolve `PathFound` com a posicao do **primeiro salto**, que e o que o
   `SetMoving` usa como destino intermediario.
4. na profundidade 1, tenta primeiro a linha reta da origem ate o vizinho; se vale, o
   vizinho entra como novo ponto de partida em vez de filho.
5. teto de 400 nos visitados (`maximumVisitCount` do `SetMoving`), depois `Failed`.

A tabela de visitados tem a mesma semantica do `CNodeVisitHash::Visit`: devolve falso
quando ja existe entrada com distancia menor ou igual, e atualiza so quando pedido. Usei
um mapa em vez do pool fixo de 4200 entradas do original, que estoura sem checagem.

## Custo

O indice (4,39 milhoes de linhas, 41 MiB) le em **1,2 s**. As zonas de geodata carregam
sob demanda, uma por vez: consultar o chao na vila orc carrega uma zona, nao as 119.
Carregar tudo passaria de 1 GiB. O `pathnode.bin` nao e lido inteiro: cada no sai por
leitura posicionada de 44 bytes.

## O que continua faltando

- **`MoveStraightFloating` e `MoveStraightFly`**, para agua e voo. O terreno a pe esta
  portado; nadar e voar nao.
- **`SuperPoint.bin`**, que o `AddMoveSuperPointDesire` da IA usa.
- O `CWorldPlaneCollision` e as `BlockTerritory` que o `SetMoving` confere junto com a
  geodata.

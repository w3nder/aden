# Aparência e seleção de personagens

No L2Server C4, User::SendCharInfo (0x857ac0) usa o formato em 0x993aa0.
O envio individual em 0x858e12 e o envio aos vizinhos em 0x85990b
usam o opcode 0x03. Depois de XYZ vêm o SID do veículo, obtido de
CContainerDB::GetVehicleID (0x788790), o SID da criatura e o nome UTF-16.
O usuário a pé tem SID de veículo zero.

A classe base vem de shared+0xac. A classe ativa vem de +0xc0 em outro
campo do mesmo pacote. As onze posições públicas de equipamento são
0, 6..14 e 16 no vetor de templates do mundo. O último índice corresponde
ao cabelo, posição 15 do bloco de 16 itens recebido do CacheD. As duas
velocidades de uso vêm de +0x5f0 e +0x5e8, multiplicadas por 333.
Os multiplicadores de movimento e animação de ataque têm funções próprias
em 0x4d8e90 e 0x4d8e60. A recomendação pública vem de
User::GetSocialityCount (0x807170). Para o nome, User::User (0x84c1e4)
inicializa a cor branca e o bloco de seleção do CacheD carrega a cor salva.

A regressão de protocolo verifica o pacote até o último byte com uma
subclasse, título UTF-16, equipamento encantado, duas cúbicas e uma cor
de nome personalizada. A regressão de mundo cobre a entrada, a comunicação
entre dois vizinhos, a travessia da fronteira, o reencontro e a saída.
Os estados de montaria, loja privada, invisibilidade, cerco, emblemas,
pesca e herói têm campos próprios no emissor e exigem os respectivos
sistemas de jogo.

CCreature::ChangeTarget (0x4eea70) envia MyTargetSelected em 0x4eeeaf.
O campo final é um inteiro de 16 bits. Para CNPC, vale nível do usuário
menos nível do alvo. Para outro User vale zero. As vtables de CNPC e
User em 0xa289d8 e 0xa871b8 resolvem o predicado +0xe0 para verdadeiro
e falso, respectivamente. O slot +0x678 lê o nível em shared+0x444.
A seleção ordinária é publicada aos demais em 0x4eef3a como 0x29 com
SID do observador, SID do alvo e XYZ do observador.
User::ChangeTarget envia a quem selecionou primeiro HP máximo, depois
HP atual em 0x800fb3 e, para outra criatura em terra, a posição e o
heading em 0x80110f. O ramo de veículo usa 0x73 em 0x80106b.

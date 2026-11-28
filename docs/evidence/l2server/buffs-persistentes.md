# Gravação e recarga de efeitos temporários

User::SaveInfectedSkills (0x842f60) guarda a duração restante em segundos.
O vetor em +0xe48 tem entradas de 24 bytes. De cada entrada, o emissor
obtém ID e nível da habilidade, tempo restante e indicação de lançamento
pelo próprio usuário. Para o tempo, soma a duração do efeito ao instante de
aplicação e subtrai o tempo atual. O temporizador do usuário em 0x84619a
e a saída em 0x84fffe chamam a gravação.

CDB::SaveInfectedSkills (0x528770) envia 0x80, ID persistente do personagem,
quantidade e quatro dwords por entrada. Uma lista vazia limpa os efeitos.
CDB::LoadInfectedSkills (0x528910), chamada em 0x5720c5, envia 0x81
com ID do personagem e SID do jogador. Cached.exe percorre 20 posições
de 16 bytes e devolve apenas as que têm ID de skill positivo
(0x47ccb5, 0x47cde0). O retorno 0x6f contém SID, número de efeitos e
as entradas. As colunas s1..s20, l1..l20, d1..d20 e c1..c20 de
lin2world.user_activeskill preservam a ordem, o nível, o tempo e a
origem. Uma única escrita substitui as vinte posições no PostgreSQL.

ReplyLoadAbnormalStatus (0x58c970) descarta rank zero, procura a
habilidade por ID e rank e reconstrói o início usando a duração
restante (0x58cc4f–0x58cca8). A flag de origem é verdadeira para
o valor 1. O tempo em que o personagem fica desconectado preserva
essa duração. Os ramos de penalidades especiais em 0x58ccbd e
0x58cd7c dependem de seus respectivos sistemas de jogo.

O Aden espera o retorno junto de itens e habilidades na entrada. O
save periódico e o logout só gravam depois que a sessão carregou a
lista. O SID vincula a resposta à visita do personagem. A expiração
remove o ícone e atualiza os atributos também quando o jogador está
parado. User::SendAbnormalStatusInfo usa o nível de skill em +0xc
(0x827e67). O nível de abnormal em +0xcc governa a substituição de
efeitos do mesmo tipo. CCreature::InfectedSkillBy recusa um nível
menor em 0x50559d–0x5055aa.

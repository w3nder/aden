# Memória de missões, CacheD e NASC no C4

No CacheD, LoadItemsPacket 0x4675f0 chama CUser::LoadQuest em 0x46772c antes de enviar os itens. Para personagem ausente envia apenas a lista de itens vazia. CUser::LoadQuestFromDB 0x49e840 lê 16 grupos (qN, sN, s2_N, jN) da tabela quest. CUser::LoadQuest 0x4a8650 emite 0x17, o contexto do socket, 16 grupos de quatro dwords e os 32 bytes de quest_flag. LoadQuestPacket 0x552590 resolve o contexto e lê os grupos a partir de 0x55288b.

CDB::SaveQuestInfo 0x538850 monta o mesmo corpo de 288 bytes; o envelope é 0x18 e o ID do personagem no banco. RequestQuestSet 0x46c530 entrega o restante a 0x4a8300. O Aden grava os 64 inteiros e o bitmap em uma única instrução PostgreSQL. Uma sessão precisa ter recebido a carga de missões antes de gravar o primeiro snapshot.

Em L2NPC, GetOneTimeQuestFlag 0x4f5e80 exige criatura e ID entre 0 e 255. O teste em 0x4f6042 usa bit de ordem baixa do dword primeiro. GetMemoState 0x4ebfd0 e GetMemoStateEx 0x4ec210 procuram o ID nos 16 slots. O slot de estado 0 corresponde a +4 e o 1 a +8. Ausência devolve −1. HaveMemo 0x4eb4c0 devolve presença. TALKED identifica talker em +40 e ATTACKED identifica attacker em +48. As consultas NASC usam o personagem associado ao argumento da função.

MemoControl::Do 0x434ad0 despacha SetMemo, SetMemoState, SetJournal, SetFlagJournal, ResetFlagJournal, RemoveMemo e SetOneTimeQuestFlag. A inclusão ocupa o primeiro slot livre, inicializa os dois estados em 0 e o journal em 1 (0x431d05). A alteração de estado cria a missão se necessário (0x431f64). A remoção zera o ID e os estados e grava 1 no journal (0x429e23). SetFlagJournal ativa também o bit de sinal (0x429aaa) e ResetFlagJournal limpa o bit indicado (0x429c6a). A escrita do bitmap é 0x431360. O servidor envia a lista depois do despacho em 0x434f1c. A tarefa de persistência separada SaveQuestInfo::Do chama o emissor em 0x435148. No Aden as mutações NASC são entregues ao mundo após a execução do handler, e a gravação é enfileirada junto com a alteração em memória.

O pedido 0x63 em 0x865330 chama User::SendQuestList (0x81eb20). O pacote 0x80 contém contagem de pares ID/journal com ID positivo e contagem de itens de missão. Para cada item de tipo 3 envia quatro dwords (objeto, classe, quantidade, slot). A rotina C4 aborta o envio ao ultrapassar 200 itens percorridos. O caminho de abandono com destruição de itens passa por DestroyQuest 0x865460 e CQuestItemDB::DestroyQuestItem 0x634900.

## Aceite de missão e diálogo

Na distribuição C4, 304 links das 15.621 páginas chamam `quest_accept`.
No L2Server, 0x897b35 identifica o comando e 0x897be3 aponta para
`quest_id`. O envio ao NPC em 0x897c4c leva opcode 10, jogador, NPC e
missão. A fábrica 0x53a110 do L2NPC inicializa QUEST_ACCEPTED com código
31, talker em +40, quest_id em +156 e myself em +704. O servidor C4
consulta o HTML em 0x89497c e registra falhas em 0x8949d4. No Aden a
sessão só segue links e aceita missões que a última página enviada pelo
mesmo NPC ofereceu.

Em GetInventoryInfo (0x4f6400), os seletores 0, 1, 2 e 3 representam
número de objetos, limite de slots, peso e capacidade. Retorna zero para
alvo ausente e −1 para seletor desconhecido. GetCurrentTick chama
GetTickCount em 0x4e3926 e calcula segundos inteiros a partir do contador
de 32 bits. O campo gravável do jogador em +772 guarda o horário da
última recompensa nesta sessão. OwnItemCount em 0x4eea03–0x4eea1c soma
quantidades para tipos de consumo 2 ou 3 e conta os outros objetos
individualmente. OwnItemCountEx aceita qualquer encantamento para filtros
negativos em 0x4ed9f9. GetMemoCount conta apenas IDs positivos nos 16
slots em 0x4eb440.

Roien oferece a missão 101 pelo link de roien_q0101_03.htm para
roien_q0101_09.htm. Seu QUEST_ACCEPTED recusa o aceite com a mensagem
1118 ao atingir 80% dos slots **ou** da capacidade de carga. A diferença
em segundos para a última recompensa precisa ser maior que um. O caminho
de sucesso entrega a página roien_q0101_04.htm, toca ItemSound.quest_accept,
pede uma unidade do item 796, inclui o memo 101, ativa o primeiro bit do
journal e emite o registro de missão tipo 1. O pedido de item usa o
CacheD 0x1f e a confirmação usa 0x1a. O cliente recebe a mensagem e o
InventoryUpdate após a confirmação. O teste de Channel usa as páginas e o
ai.obj da distribuição e simula o transporte do CacheD.

Em L2NPC 0x4fce70, AddChoice recebe um código e um texto. Reserva até
100 escolhas e copia até 999 unidades UTF-16 por texto. ShowChoicePage
(0x4fd0d0) lê também o argumento option em r8d. Com duas ou mais opções
monta a página com links `quest_choice?choice=<código>&option=<opção>`.
Ao escolher, 0x5ceba2–0x5cebbf cria TALKED para option zero.
0x5cec2f–0x5cec41 cria TALK_SELECTED para os demais. Ambos recebem
_from_choice igual a um e _code igual ao código da escolha.

Os campos do jogador foram conferidos na listagem oficial pelos pares
de acesso a talker e attacker (offset e nome anotado da propriedade).
Entre eles estão level +1092, occupation +192, race +188, nome +200,
hp +392, max_hp +1216, sp +288, pledge_id +792 e dbid +988. O acesso
a nome passa o endereço do buffer UTF-16 diretamente.

## Morte de NPC e distribuição dos itens da missão

CreateMyDyingEvent em L2NPC 0x5359a0 inicializa MY_DYING com
myself em +704, last_attacker em +656 e lparty em +672. A fábrica lê o último
atacante e troca para o dono se o golpe foi dado por sua criatura.
No mundo Aden, golpes físicos e mágicos que reduzem os PV do NPC a zero
passam pelo mesmo despacho. O snapshot de jogador associa +36 ao objeto
no mundo e +988 ao personagem no banco.

O pool de AllocCodeInfoList tem cinco listas por execução (0x5213bd).
CodeInfoList::SetInfo (0x4c17f0) agrupa pelo código em +60 e remove
duplicatas pelo ID do alvo. O pool compartilhado tem 32 códigos
(0x4c1a2c). Next tem cursores separados para as listas (+64 em 0x4c1d12)
e para os jogadores de cada código (+56 em 0x4c1701). RandomSelectOne
usa o resto da divisão do sorteio do CRT pelo tamanho, como em 0x4c1d8b.
DistFromMe retorna a distância 3D em precisão simples ou 1.000.000 se o
alvo estiver ausente (0x4e8045–0x4e808a).

O teste executa MY_DYING de lennunt_orc_warrior no ai.obj. Com a prova
937 e um sorteio favorável, o caçador recebe a parte 741. Se já possui
741, pode receber 740. Também cobre morte distante, ausência da prova e
sorteio sem recompensa.

GetParty consulta o grupo do personagem. GetMemberOfParty
(0x505b20) e Party_GetCreature (0x505250) usam índices de base zero
entre os lugares ocupados. Party_GetCount retorna zero sem grupo
e o campo +100 quando há grupo (0x504fe7). O campo +36 identifica o
grupo. O contexto de missões resolve o socket atual pelo ID de objeto
de cada participante antes de entregar a recompensa.

## Abandono e lista de itens

O pedido 0x64 em 0x865460 lê o ID, chama DestroyQuestItem em 0x865548,
RemoveMemo em 0x865563 e SaveQuestInfo em 0x86557a quando havia memo.
A resposta QuestList sai em 0x865673, inclusive quando o memo já estava
ausente. CQuestItemDB::Load (0x636210) obtém os itens de quest_pch2.txt.
Há 286 linhas no pack. Para a missão 101 as classes são 796, 937, 739,
740, 741 e 742. O prêmio 738 fica fora dessa lista. A lista enviada ao
cliente usa o ID do objeto no mundo, lido em +0x24 de cada objeto.

No Aden o mundo pede um inventário fresco ao CacheD para incluir
recompensas anteriores ainda em trânsito. A correlação usa o negativo
do SID no campo opaco devolvido pelo CacheD. As exclusões percorrem as
classes da missão e usam uma transação 0x1f. Um retorno 0x1a sem alterações
mantém o memo. Em caso de sucesso o mundo salva o diário por 0x18.
Se a conexão cair entre o commit dos itens e a gravação do diário,
a missão pode continuar ativa e um novo pedido conclui o abandono.
Para coleiras, o C4 consulta o byte +0x58 e pode emitir a mensagem 557
(0x634eb5, 0x634f84). CEtcItem::Copy inicializa esse byte com 1 em
0x633228 e 0x6332a5. Na retirada de uma coleira em repouso, 0x63536a
chama CPet::DestroyPet, que envia 0x88 com motivo 1 em 0x7488e0.
O Aden aguarda a resposta 0x76 da coleira correspondente e relê o
inventário para concluir a remoção dos demais itens e do memo.
No pack esse caso inclui o item 4425. A alternância da proteção enquanto
o pet está invocado depende de User::SummonPet (0x8169f0).

## Iniciantes, categorias e entrega da espada

User::EnterWorld em 0x84d991 e o aumento de nível em 0x517e1e pedem
CDB::RequestNewbieCheck (0x538f70). O CacheD recebe 0xf8, subcomando
zero, com cinco dwords. São o SID, o ID do personagem, a conta, o nível
e o estado. A resposta repete o bloco com o estado preenchido, em 0xd7
(0x42fef0–0x42ff14 de Cached.exe). O mundo grava o estado em +984
(0x5a19ca), que o NASC lê em 0x510e49.

CNewbieCheck::DoCacheDJob em 0x42e710 consulta o nível do jogador e o
maior nível da conta. As constantes 6 e 25 estão em 0x562fa0 e 0x562fa4.
Um personagem de nível 25 ou mais torna a conta experiente. Abaixo disso,
uma conta ainda sem personagem escolhido segue as condições de seleção
em 0x42e841–0x42e942. O personagem atual vence o empate com o maior nível.
Para um empate entre outros personagens, a consulta PostgreSQL usa ID
crescente. A ordem interna de iteração do mapa do CacheD para esse caso
ainda precisa de comparação com uma captura.

IsInCategory consulta a classe, inclusive IDs de NPC, no grupo declarado
em categorydata.txt (L2NPC 0x4ffc00 e 0x440be0). O pack tem 48 grupos.
VoiceEffect em 0x4ef770 solicita o som ao mundo. User::PlayVoice em
0x806360 envia 0x98, tipo 2, com o atraso no último dword.

O teste sword_of_solidarity_runs_from_roiens_letter_to_alltrans_sword
executa os eventos originais de Roien, Alltran e Lennunt Orc Warrior.
Da carta 796 o jogador passa pela prova 937, fragmentos 741/740 e
itens 742/739, recebe a espada 738, poções e cristais de eco, e termina
com o flag de missão única. O iniciante da categoria 0 recebe também
7.000 unidades de 5789 e tutorial_voice_026 com atraso 1.000. Uma
segunda entrega não repete as recompensas. O teste usa a VM, inventário
em memória e sorteio controlado. O teste de canal separado verifica a
serialização do CacheD, o ID no cliente e o abandono após rejeição e
nova tentativa.

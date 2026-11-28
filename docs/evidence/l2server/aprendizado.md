# Aprendizado com treinadores no C4

O clique em `learn_skill` dispara `LEARN_SKILL_REQUESTED` no alvo. Em `ai.obj`, `guild_coach` usa `ShowSkillList(talker, "")`. `fighter_coach` testa `myself.sm.race` (+188) e a categoria da classe do jogador antes de abrir a lista. `fisher` e `fisher_for_chaotic` passam o tipo 1 a `ShowEtcSkillList`. O handler `ONE_SKILL_SELECTED` recebe `skill_name_id = (skill_id << 8) | rank` e chama `ShowGrowSkillMessage` ou `ShowGrowEtcSkillMessage`. A composição do identificador aparece em L2Server.exe 0x865c40–0x865c47.

## Lista e consulta

`NpcShowSkillList` chama `User::SendSkillAcquireList` em 0x6da742. Em 0x84e6b8–0x84e6ec, o tipo zero escolhe a tabela da classe do jogador e os tipos positivos indexam a tabela de outras habilidades. O script C4 usa 1 para a seção `fishing`. No nível atual do jogador, o servidor seleciona o primeiro rank disponível ou o rank adquirido mais um e informa também o maior rank cujo `get_lv` já foi atingido. A resposta 0x8a contém o tipo, a quantidade e as linhas de cinco dwords ordenadas por skill. Cada linha leva ID, rank oferecido, rank máximo, SP e presença de requisito material. Em 0x84e5e0, o ramo de lista vazia envia 0x8e e a mensagem 607 com o próximo nível, ou 750 quando nenhuma entrada manual futura existe.

`RequestAcquireSkillInfo` (0x8658d0) e `RequestAcquireSkill` (0x865da0) leem três dwords no cliente, ID, rank e tipo. Ambos comparam a distância horizontal ao quadrado com 62500. Em 0x865c38–0x865c74, a consulta envia a informação da skill para a IA do NPC. `NpcGrowSkillSuggestion` escreve 0x8b, ID, rank, SP, tipo e número de requisitos em 0x6daee0–0x6daf2d. Cada requisito usa quatro dwords em 0x6dae0e–0x6dae30, tipo de item, ID do template, quantidade e máscara de slot.

## Pagamento e persistência

O C4 compara SP em 0x8662b3 e a quantidade de cada material em 0x866354. Falta de SP envia 278 e falta do item envia 276. O caminho de sucesso chama `CCreature::DeleteItemInInventory` em 0x866449. A função entra em `CDB::CreateUpdateItems` por 0x4efcf0. O Rust solicita a transação de inventário 0x1f e correlaciona a resposta 0x1a pelo identificador da operação.

Em 0x86647b–0x8664ae, o servidor subtrai SP, altera o rank em memória e executa `User::SendAcquiredSkillToDB` com `bMayDown=0`. `CDB::SendAcquiredSkill` (0x520a60) envia 0x27 ao CacheD. O valor de SP viaja no save do personagem 0x08. A confirmação ao cliente leva o SystemMessage 277 e um parâmetro de tipo 4 contendo o ID e o rank (0x8664e5–0x866522). O servidor volta à lista do treinador em 0x866573. A consulta 0x2d/0x1c recupera os ranks persistidos da subclasse ativa.

## Verificação com os arquivos fornecidos

As 13.627 linhas de skill do SkillAcquire.txt local trazem `auto_get = true`. O caminho de entrada no mundo percorre a tabela da classe, inclusive seus ancestrais. Isso explica a lista vazia de Terry em um personagem humano nível 5. `fishing` possui tabela própria. Aos cinco níveis, Klufe oferece Fishing Expertise 1315 rank 1 por 10 adena e anuncia o rank máximo 2. A integração exercita os dois NPCs oficiais, recusa de tipo e saldo, confirmação pelo CacheD e bloqueio de repetição. O teste unitário de SP cobre saldo insuficiente, recusas da conexão e débito único. O teste de reinício do CacheD depende de PostgreSQL e socket local.

Encantamento de skills, execução da pesca e recuperação após perda da conexão entre o débito material e a gravação do rank seguem fora desta prova.

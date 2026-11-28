# Ataque físico no L2Server C4

`CAttackAction::CheckIsHit` em `0x69a150` combina precisão do atacante, evasão do alvo, altura e direção. Os fatores de posição são 1 de frente, 1,2 pelo lado e 1,3 pelas costas. A chance final fica entre 30 e 98 por cento. Em `GenerateAttackTargetData` (`0x69a960`) o golpe que erra recebe o indicador de falha no pacote de ataque.

`CheckCritical` em `0x699ee0` lê a taxa crítica do atacante e os modificadores relativos à direção e à altura do golpe. A defesa por escudo passa por `CheckShieldDefense` (`0x695b60`) e pelos parâmetros de `ValidateShieldDefend` (`0x4edfa0`). Aegis estende o setor coberto. Após o bloqueio, o ramo `0x69af28–0x69af6a` faz a segunda rolagem de defesa perfeita, que reduz o dano a um ponto.

`CalcDamage` em `0x695f90` aplica a variação da arma e o multiplicador de crítico antes de somar o bônus fixo de dano crítico. A defesa entra no denominador com mínimo de 1. As regressões de combate exercitam limites de chance, posição e crítico, e as regressões com o pacote oficial carregam as passivas dos equipamentos e dos NPCs.

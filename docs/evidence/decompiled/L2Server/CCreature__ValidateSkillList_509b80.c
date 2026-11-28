// void CCreature::ValidateSkillList() @ 0x509b80 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CCreature::ValidateSkillList() */

void __thiscall CCreature::ValidateSkillList(CCreature *this)

{
  CCreature *pCVar1;
  char cVar2;
  CCreature CVar3;
  int iVar4;
  longlong *plVar5;
  longlong lVar6;
  undefined8 *puVar7;
  longlong *plVar8;
  CCreature *pCVar9;
  CCreature *pCVar10;
  undefined8 *puVar11;
  ulonglong uVar12;
  CCreature *pCVar13;
  CCreature **ppCVar14;
  longlong lVar15;
  longlong *plVar16;
  undefined8 *puVar17;
  ulonglong uVar18;
  undefined8 *puVar19;
  CCreature *pCVar20;
  bool bVar21;
  CCreature *pCVar22;
  CCreature *pCVar23;
  ulonglong uVar24;
  ulonglong uVar25;
  int iVar26;
  CCreature *local_178;
  CCreature *pCStack_170;
  CCreature *local_168;
  CCreature *pCStack_160;
  CCreature local_158 [8];
  CCreature *local_150;
  CCreature *local_148;
  longlong local_140;
  CCreature *local_138;
  CCreature *pCStack_130;
  CCreature local_128 [8];
  CCreature *local_120;
  undefined8 local_118;
  longlong local_108;
  longlong local_100;
  undefined8 local_f8;
  CCreature *local_f0;
  undefined1 local_e8;
  undefined7 uStack_e7;
  undefined8 local_e0;
  CCreature *local_d8;
  CCreature *local_d0;
  CCreature *local_c8;
  CCreature local_c0 [8];
  CCreature *local_b8;
  CCreature *local_b0;
  longlong local_a8;
  CCreature *local_a0;
  CCreature *local_98;
  undefined8 local_90;
  CCreature *local_88;
  CCreature *local_80;
  CCreature *local_78;
  undefined8 local_70;
  undefined1 local_68 [16];
  undefined1 local_58 [16];
  undefined1 local_48 [32];
  
  local_70 = 0xfffffffffffffffe;
  if ((DAT_0104879c & 1) == 0) {
    DAT_0104879c = DAT_0104879c | 1;
    _DAT_01048798 = FUN_00401500(u_void_CCreature__ValidateSkillLis_009b8560);
  }
  lVar15 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                   0x4c158);
  iVar26 = *(int *)(&DAT_01579d70 + lVar15 * 4);
  *(int *)(&DAT_01579d70 + lVar15 * 4) = iVar26 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar15 * 1000 + (longlong)iVar26) * 8) =
       u_void_CCreature__ValidateSkillLis_009b8560;
  local_150 = (CCreature *)0x0;
  local_148 = (CCreature *)0x0;
  local_140 = 0;
  local_b8 = (CCreature *)0x0;
  local_b0 = (CCreature *)0x0;
  local_a8 = 0;
  local_108 = 0;
  local_100 = 0;
  local_f8 = 0;
  FUN_00627d10(this + 0xce8,u___Creature_server_cpp_009b19a8,0x2ce9);
  pCVar1 = this + 0xd18;
  plVar16 = (longlong *)**(undefined8 **)(this + 0xd20);
  local_138 = pCVar1;
  pCStack_130 = (CCreature *)plVar16;
  while( true ) {
    lVar15 = 0;
    plVar5 = *(longlong **)(this + 0xd20);
    if (pCVar1 == (CCreature *)0x0) {
      FUN_00912aa0(0,0,0,0,0);
    }
    if (plVar16 == plVar5) break;
    if (pCVar1 == (CCreature *)0x0) {
      FUN_00912aa0(0,0,0,0,0);
    }
    if (plVar16 == *(longlong **)(this + 0xd20)) {
      FUN_00912aa0(0,0,0,0,0);
    }
    if (plVar16 == *(longlong **)(this + 0xd20)) {
      FUN_00912aa0(0,0,0,0,0);
    }
    pCVar9 = (CCreature *)CSkillDB::GetSkillInfo();
    pCVar10 = local_148;
    pCVar13 = local_150;
    local_f0 = pCVar9;
    if (pCVar9 != (CCreature *)0x0) {
      iVar26 = *(int *)(pCVar9 + 0x1c);
      if (((iVar26 == 0) || (iVar26 == 2)) || (iVar26 == 1)) {
        if (local_150 != (CCreature *)0x0) {
          pCVar22 = (CCreature *)((longlong)local_148 - (longlong)local_150 >> 3);
          pCVar20 = (CCreature *)(local_140 - (longlong)local_150 >> 3);
          if (pCVar22 < pCVar20) {
            local_e0 = 0;
            if (pCVar20 < pCVar22) {
              FUN_00912aa0(0,0,0,0,0);
            }
            local_d8 = pCVar13;
            local_90 = local_e0;
            local_88 = pCVar13;
            local_d0 = pCVar22;
            local_c8 = pCVar20;
            local_80 = pCVar22;
            local_78 = pCVar20;
            if (pCVar20 < pCVar22 + 1) {
              FUN_00912aa0(0,0,0,0,0);
            }
            *(CCreature **)(pCVar13 + (longlong)pCVar22 * 8) = pCVar9;
            local_148 = local_88 + (longlong)(pCVar22 + 1) * 8;
            goto LAB_00509f92;
          }
        }
        if (local_148 < local_150) {
          FUN_00912aa0(0,0,0,0,0);
        }
        pCVar13 = local_150;
        local_178 = local_158;
        pCStack_170 = pCVar10;
        if ((local_150 != (CCreature *)0x0) && ((longlong)local_148 - (longlong)local_150 >> 3 != 0)
           ) {
          if (local_148 < local_150) {
            FUN_00912aa0(0,0,0,0,0);
          }
          lVar15 = (longlong)pCVar10 - (longlong)pCVar13 >> 3;
        }
        local_168 = local_178;
        pCStack_160 = pCStack_170;
        FUN_004f5070(local_158);
        pCVar13 = local_150;
        if (local_148 < local_150) {
          FUN_00912aa0(0,0,0,0,0);
        }
        if ((local_148 < pCVar13 + lVar15 * 8) || (pCVar13 + lVar15 * 8 < local_150)) {
          FUN_00912aa0(0,0,0,0,0);
        }
      }
      else if ((iVar26 == 4) || (iVar26 == 6)) {
        FUN_004fd6a0();
      }
      else if (iVar26 == 5) {
        FUN_004fd6a0();
      }
    }
LAB_00509f92:
    if (*(char *)((longlong)plVar16 + 0x21) == '\0') {
      plVar5 = (longlong *)plVar16[2];
      if (*(char *)((longlong)plVar5 + 0x21) == '\0') {
        cVar2 = *(char *)(*plVar5 + 0x21);
        plVar16 = plVar5;
        plVar5 = (longlong *)*plVar5;
        while (cVar2 == '\0') {
          cVar2 = *(char *)(*plVar5 + 0x21);
          plVar16 = plVar5;
          plVar5 = (longlong *)*plVar5;
        }
      }
      else {
        cVar2 = *(char *)(plVar16[1] + 0x21);
        plVar8 = (longlong *)plVar16[1];
        plVar5 = plVar16;
        while ((plVar16 = plVar8, cVar2 == '\0' && (plVar5 == (longlong *)plVar16[2]))) {
          cVar2 = *(char *)(plVar16[1] + 0x21);
          plVar8 = (longlong *)plVar16[1];
          plVar5 = plVar16;
        }
      }
    }
    else {
      FUN_00912aa0(0,0,0,0,0);
    }
  }
  FUN_00628010(this + 0xce8,u___Creature_server_cpp_009b19a8,0x2cff);
  FUN_00627d10(this + 0xd30,u___Creature_server_cpp_009b19a8,0x2d01);
  pCVar1 = this + 0xd60;
  pCVar13 = (CCreature *)**(undefined8 **)(this + 0xd68);
  local_178 = pCVar1;
  pCStack_170 = pCVar13;
  local_138 = pCVar1;
  pCStack_130 = pCVar13;
  while( true ) {
    uVar24 = 0;
    pCVar10 = *(CCreature **)(this + 0xd68);
    if (pCVar1 == (CCreature *)0x0) {
      FUN_00912aa0(0,0,0,0,0);
    }
    if (pCVar13 == pCVar10) break;
    if (pCVar1 == (CCreature *)0x0) {
      FUN_00912aa0(0,0,0,0,0);
    }
    if (pCVar13 == *(CCreature **)(this + 0xd68)) {
      FUN_00912aa0(0,0,0,0,0);
    }
    if (pCVar13 == *(CCreature **)(this + 0xd68)) {
      FUN_00912aa0(0,0,0,0,0);
    }
    pCVar20 = (CCreature *)CSkillDB::GetSkillInfo();
    pCVar9 = local_148;
    pCVar10 = local_150;
    local_f0 = pCVar20;
    if (pCVar20 != (CCreature *)0x0) {
      iVar26 = *(int *)(pCVar20 + 0x1c);
      if (((iVar26 == 0) || (iVar26 == 2)) || (iVar26 == 1)) {
        if (local_150 != (CCreature *)0x0) {
          pCVar23 = (CCreature *)((longlong)local_148 - (longlong)local_150 >> 3);
          pCVar22 = (CCreature *)(local_140 - (longlong)local_150 >> 3);
          if (pCVar23 < pCVar22) {
            local_e0 = 0;
            if (pCVar22 < pCVar23) {
              FUN_00912aa0(0,0,0,0,0);
            }
            local_d8 = pCVar10;
            local_90 = local_e0;
            local_88 = pCVar10;
            local_d0 = pCVar23;
            local_c8 = pCVar22;
            local_80 = pCVar23;
            local_78 = pCVar22;
            if (pCVar22 < pCVar23 + 1) {
              FUN_00912aa0(0,0,0,0,0);
            }
            *(CCreature **)(pCVar10 + (longlong)pCVar23 * 8) = pCVar20;
            local_148 = local_88 + (longlong)(pCVar23 + 1) * 8;
            goto LAB_0050a33d;
          }
        }
        if (local_148 < local_150) {
          FUN_00912aa0(0,0,0,0,0);
        }
        pCVar10 = local_150;
        local_178 = local_158;
        pCStack_170 = pCVar9;
        if ((local_150 != (CCreature *)0x0) && ((longlong)local_148 - (longlong)local_150 >> 3 != 0)
           ) {
          if (local_148 < local_150) {
            FUN_00912aa0(0,0,0,0,0);
          }
          uVar24 = (longlong)pCVar9 - (longlong)pCVar10 >> 3;
        }
        local_168 = local_178;
        pCStack_160 = pCStack_170;
        FUN_004f5070(local_158);
        pCVar10 = local_150;
        if (local_148 < local_150) {
          FUN_00912aa0(0,0,0,0,0);
        }
        if ((local_148 < pCVar10 + uVar24 * 8) || (pCVar10 + uVar24 * 8 < local_150)) {
          FUN_00912aa0(0,0,0,0,0);
        }
      }
      else if (iVar26 == 4) {
        FUN_004fd6a0();
      }
      else if (iVar26 == 5) {
        FUN_004fd6a0();
      }
    }
LAB_0050a33d:
    if (pCVar13[0x21] == (CCreature)0x0) {
      pCVar10 = *(CCreature **)(pCVar13 + 0x10);
      if (pCVar10[0x21] == (CCreature)0x0) {
        CVar3 = (*(CCreature **)pCVar10)[0x21];
        pCVar13 = pCVar10;
        pCVar10 = *(CCreature **)pCVar10;
        while (CVar3 == (CCreature)0x0) {
          CVar3 = (*(CCreature **)pCVar10)[0x21];
          pCVar13 = pCVar10;
          pCVar10 = *(CCreature **)pCVar10;
        }
      }
      else {
        CVar3 = (*(CCreature **)(pCVar13 + 8))[0x21];
        pCVar9 = *(CCreature **)(pCVar13 + 8);
        pCVar10 = pCVar13;
        while ((pCVar13 = pCVar9, CVar3 == (CCreature)0x0 &&
               (pCVar10 == *(CCreature **)(pCVar13 + 0x10)))) {
          CVar3 = (*(CCreature **)(pCVar13 + 8))[0x21];
          pCVar9 = *(CCreature **)(pCVar13 + 8);
          pCVar10 = pCVar13;
        }
      }
    }
    else {
      FUN_00912aa0(0,0,0,0,0);
    }
  }
  uVar18 = uVar24;
  while( true ) {
    uVar25 = 0;
    if (*(longlong *)(this + 0xd80) == 0) {
      uVar12 = uVar25;
    }
    else {
      uVar12 = *(longlong *)(this + 0xd88) - *(longlong *)(this + 0xd80) >> 2;
    }
    if (uVar12 <= (ulonglong)(longlong)(int)uVar18) break;
    if ((*(longlong *)(this + 0xd80) == 0) ||
       ((ulonglong)(*(longlong *)(this + 0xd88) - *(longlong *)(this + 0xd80) >> 2) <= uVar24)) {
      FUN_00912aa0(0,0,0,0,0);
    }
    pCVar10 = (CCreature *)CSkillDB::GetSkillInfo(&DAT_0e4172c8);
    pCVar13 = local_b0;
    pCVar1 = local_b8;
    local_f0 = pCVar10;
    if ((pCVar10 != (CCreature *)0x0) && (*(int *)(pCVar10 + 0x1c) == 6)) {
      if (local_b8 != (CCreature *)0x0) {
        pCVar20 = (CCreature *)((longlong)local_b0 - (longlong)local_b8 >> 3);
        pCVar9 = (CCreature *)(local_a8 - (longlong)local_b8 >> 3);
        if (pCVar20 < pCVar9) {
          local_e0 = 0;
          if (pCVar9 < pCVar20) {
            FUN_00912aa0(0,0,0,0,0);
          }
          local_d8 = pCVar1;
          local_90 = local_e0;
          local_88 = pCVar1;
          local_d0 = pCVar20;
          local_c8 = pCVar9;
          local_80 = pCVar20;
          local_78 = pCVar9;
          if (pCVar9 < pCVar20 + 1) {
            FUN_00912aa0(0,0,0,0,0);
          }
          *(CCreature **)(pCVar1 + (longlong)pCVar20 * 8) = pCVar10;
          local_b0 = local_88 + (longlong)(pCVar20 + 1) * 8;
          goto LAB_0050a651;
        }
      }
      if (local_b0 < local_b8) {
        FUN_00912aa0(0,0,0,0,0);
      }
      pCVar1 = local_b8;
      local_178 = local_c0;
      pCStack_170 = pCVar13;
      if ((local_b8 != (CCreature *)0x0) && ((longlong)local_b0 - (longlong)local_b8 >> 3 != 0)) {
        if (local_b0 < local_b8) {
          FUN_00912aa0(0,0,0,0,0);
        }
        uVar25 = (longlong)pCVar13 - (longlong)pCVar1 >> 3;
      }
      local_168 = local_178;
      pCStack_160 = pCStack_170;
      FUN_004f5070(local_c0);
      pCVar1 = local_b8;
      if (local_b0 < local_b8) {
        FUN_00912aa0(0,0,0,0,0);
      }
      if ((local_b0 < pCVar1 + uVar25 * 8) || (pCVar1 + uVar25 * 8 < local_b8)) {
        FUN_00912aa0(0,0,0,0,0);
      }
    }
LAB_0050a651:
    uVar18 = (ulonglong)((int)uVar18 + 1);
    uVar24 = uVar24 + 1;
  }
  FUN_00628010(this + 0xd30,u___Creature_server_cpp_009b19a8,0x2d21);
  FUN_00627d10(this + 0xec8,u___Creature_server_cpp_009b19a8,0x2d23);
  pCVar1 = this + 0xef8;
  cVar2 = *(char *)((longlong)*(longlong **)(*(longlong *)(this + 0xf00) + 8) + 0x29);
  plVar16 = *(longlong **)(*(longlong *)(this + 0xf00) + 8);
  pCVar13 = local_150;
  while (local_150 = pCVar13, cVar2 == '\0') {
    FUN_006756e0(pCVar1);
    plVar5 = (longlong *)*plVar16;
    if (plVar16 != (longlong *)0x0) {
      FUN_0066e730(&DAT_01557e00);
    }
    plVar16 = plVar5;
    pCVar13 = local_150;
    cVar2 = *(char *)((longlong)plVar5 + 0x29);
  }
  *(longlong *)(*(longlong *)(this + 0xf00) + 8) = *(longlong *)(this + 0xf00);
  *(undefined8 *)(this + 0xf08) = 0;
  *(undefined8 *)*(undefined8 *)(this + 0xf00) = *(undefined8 *)(this + 0xf00);
  *(longlong *)(*(longlong *)(this + 0xf00) + 0x10) = *(longlong *)(this + 0xf00);
  iVar26 = 0;
  uVar24 = 0;
  while( true ) {
    if (pCVar13 == (CCreature *)0x0) {
      uVar18 = 0;
    }
    else {
      uVar18 = (longlong)local_148 - (longlong)pCVar13 >> 3;
    }
    if (uVar18 <= (ulonglong)(longlong)iVar26) break;
    if ((pCVar13 == (CCreature *)0x0) ||
       ((ulonglong)((longlong)local_148 - (longlong)pCVar13 >> 3) <= uVar24)) {
      FUN_00912aa0(0,0,0,0,0);
      pCVar13 = local_150;
    }
    if ((pCVar13 == (CCreature *)0x0) ||
       (pCVar10 = pCVar13, (ulonglong)((longlong)local_148 - (longlong)pCVar13 >> 3) <= uVar24)) {
      FUN_00912aa0(0,0,0,0,0);
      pCVar10 = local_150;
    }
    iVar4 = *(int *)(*(longlong *)(pCVar10 + uVar24 * 8) + 8);
    local_138 = (CCreature *)CONCAT44(local_138._4_4_,iVar4);
    pCStack_130 = *(CCreature **)(pCVar13 + uVar24 * 8);
    puVar19 = (undefined8 *)(*(undefined8 **)(this + 0xf00))[1];
    bVar21 = true;
    cVar2 = *(char *)((longlong)puVar19 + 0x29);
    puVar17 = *(undefined8 **)(this + 0xf00);
    while (cVar2 == '\0') {
      bVar21 = iVar4 < *(int *)(puVar19 + 3);
      if (bVar21) {
        puVar11 = (undefined8 *)*puVar19;
      }
      else {
        puVar11 = (undefined8 *)puVar19[2];
      }
      puVar17 = puVar19;
      puVar19 = puVar11;
      cVar2 = *(char *)((longlong)puVar11 + 0x29);
    }
    if (bVar21) {
      if (puVar17 != (undefined8 *)**(undefined8 **)(this + 0xf00)) {
        if (*(char *)((longlong)puVar17 + 0x29) == '\0') {
          puVar19 = (undefined8 *)*puVar17;
          if (*(char *)((longlong)puVar19 + 0x29) == '\0') {
            cVar2 = *(char *)((longlong)puVar19[2] + 0x29);
            puVar11 = (undefined8 *)puVar19[2];
            while( true ) {
              puVar17 = puVar19;
              if (cVar2 != '\0') break;
              cVar2 = *(char *)((longlong)puVar11[2] + 0x29);
              puVar19 = puVar11;
              puVar11 = (undefined8 *)puVar11[2];
            }
          }
          else {
            cVar2 = *(char *)((longlong)puVar17[1] + 0x29);
            puVar11 = (undefined8 *)puVar17[1];
            puVar19 = puVar17;
            while ((puVar17 = puVar11, cVar2 == '\0' && (puVar19 == (undefined8 *)*puVar17))) {
              cVar2 = *(char *)((longlong)puVar17[1] + 0x29);
              puVar11 = (undefined8 *)puVar17[1];
              puVar19 = puVar17;
            }
            if (*(char *)((longlong)puVar19 + 0x29) != '\0') {
              FUN_00912aa0(0,0,0,0,0);
              pCVar10 = local_150;
              puVar17 = puVar19;
            }
          }
        }
        else {
          puVar17 = (undefined8 *)puVar17[2];
          if (*(char *)((longlong)puVar17 + 0x29) != '\0') {
            FUN_00912aa0(0,0,0,0,0);
            pCVar10 = local_150;
          }
        }
        goto LAB_0050a8ca;
      }
      FUN_00883e70(pCVar1);
      pCVar13 = local_150;
    }
    else {
LAB_0050a8ca:
      pCVar13 = pCVar10;
      if (*(int *)(puVar17 + 3) < iVar4) {
        FUN_00883e70(pCVar1);
        pCVar13 = local_150;
      }
    }
    iVar26 = iVar26 + 1;
    uVar24 = uVar24 + 1;
  }
  FUN_004a18c0(this + 0xf10);
  iVar26 = 0;
  while( true ) {
    if (local_b8 == (CCreature *)0x0) {
      uVar24 = 0;
    }
    else {
      uVar24 = (longlong)local_b0 - (longlong)local_b8 >> 3;
    }
    uVar18 = (ulonglong)iVar26;
    if (uVar24 <= uVar18) break;
    if ((local_b8 == (CCreature *)0x0) ||
       ((ulonglong)((longlong)local_b0 - (longlong)local_b8 >> 3) <= uVar18)) {
      FUN_00912aa0(0,0,0,0,0);
    }
    FUN_004fd6a0(this + 0xf10,local_b8 + uVar18 * 8);
    iVar26 = iVar26 + 1;
  }
  local_120 = (CCreature *)FUN_005a9060(local_128);
  local_120[0x1d] = (CCreature)0x1;
  *(CCreature **)(local_120 + 8) = local_120;
  *(CCreature **)local_120 = local_120;
  *(CCreature **)(local_120 + 0x10) = local_120;
  local_118 = 0;
  pCVar1 = this + 0xf30;
  pCVar13 = (CCreature *)**(undefined8 **)(this + 0xf38);
  local_178 = pCVar1;
  pCStack_170 = pCVar13;
  while( true ) {
    uVar24 = 0;
    pCVar10 = *(CCreature **)(this + 0xf38);
    if (pCVar1 == (CCreature *)0x0) {
      FUN_00912aa0(0,0,0,0,0);
    }
    if (pCVar13 == pCVar10) break;
    if (pCVar1 == (CCreature *)0x0) {
      FUN_00912aa0(0,0,0,0,0);
    }
    if (pCVar13 == *(CCreature **)(this + 0xf38)) {
      FUN_00912aa0(0,0,0,0,0);
    }
    if (pCVar13[0x28] != (CCreature)0x0) {
      if (pCVar13 == *(CCreature **)(this + 0xf38)) {
        FUN_00912aa0(0,0,0,0,0);
      }
      lVar15 = *(longlong *)(pCVar13 + 0x20);
      bVar21 = true;
      pCVar10 = local_120;
      if ((*(CCreature **)(local_120 + 8))[0x1d] == (CCreature)0x0) {
        pCVar9 = *(CCreature **)(local_120 + 8);
        do {
          pCVar10 = pCVar9;
          bVar21 = *(int *)(lVar15 + 8) < *(int *)(pCVar10 + 0x18);
          if (bVar21) {
            pCVar9 = *(CCreature **)pCVar10;
          }
          else {
            pCVar9 = *(CCreature **)(pCVar10 + 0x10);
          }
        } while (pCVar9[0x1d] == (CCreature)0x0);
      }
      if (bVar21) {
        if (pCVar10 == *(CCreature **)local_120) {
          FUN_00782850();
          goto LAB_0050abd2;
        }
        if (pCVar10[0x1d] == (CCreature)0x0) {
          pCVar9 = *(CCreature **)pCVar10;
          if (pCVar9[0x1d] == (CCreature)0x0) {
            CVar3 = (*(CCreature **)(pCVar9 + 0x10))[0x1d];
            pCVar20 = *(CCreature **)(pCVar9 + 0x10);
            while (pCVar10 = pCVar9, CVar3 == (CCreature)0x0) {
              CVar3 = (*(CCreature **)(pCVar20 + 0x10))[0x1d];
              pCVar9 = pCVar20;
              pCVar20 = *(CCreature **)(pCVar20 + 0x10);
            }
          }
          else {
            CVar3 = (*(CCreature **)(pCVar10 + 8))[0x1d];
            pCVar20 = *(CCreature **)(pCVar10 + 8);
            pCVar9 = pCVar10;
            while ((pCVar10 = pCVar20, CVar3 == (CCreature)0x0 && (pCVar9 == *(CCreature **)pCVar10)
                   )) {
              CVar3 = (*(CCreature **)(pCVar10 + 8))[0x1d];
              pCVar20 = *(CCreature **)(pCVar10 + 8);
              pCVar9 = pCVar10;
            }
            if (pCVar9[0x1d] != (CCreature)0x0) {
              FUN_00912aa0(0,0,0,0,0);
              pCVar10 = pCVar9;
            }
          }
        }
        else {
          pCVar10 = *(CCreature **)(pCVar10 + 0x10);
          if (pCVar10[0x1d] != (CCreature)0x0) {
            FUN_00912aa0(0,0,0,0,0);
          }
        }
      }
      if (*(int *)(pCVar10 + 0x18) < *(int *)(lVar15 + 8)) {
        FUN_00782850();
      }
    }
LAB_0050abd2:
    if (pCVar13[0x31] == (CCreature)0x0) {
      pCVar10 = *(CCreature **)(pCVar13 + 0x10);
      if (pCVar10[0x31] == (CCreature)0x0) {
        CVar3 = (*(CCreature **)pCVar10)[0x31];
        pCVar13 = pCVar10;
        pCVar10 = *(CCreature **)pCVar10;
        while (CVar3 == (CCreature)0x0) {
          CVar3 = (*(CCreature **)pCVar10)[0x31];
          pCVar13 = pCVar10;
          pCVar10 = *(CCreature **)pCVar10;
        }
      }
      else {
        CVar3 = (*(CCreature **)(pCVar13 + 8))[0x31];
        pCVar9 = *(CCreature **)(pCVar13 + 8);
        pCVar10 = pCVar13;
        while ((pCVar13 = pCVar9, CVar3 == (CCreature)0x0 &&
               (pCVar10 == *(CCreature **)(pCVar13 + 0x10)))) {
          CVar3 = (*(CCreature **)(pCVar13 + 8))[0x31];
          pCVar9 = *(CCreature **)(pCVar13 + 8);
          pCVar10 = pCVar13;
        }
      }
    }
    else {
      FUN_00912aa0(0,0,0,0,0);
    }
  }
  cVar2 = *(char *)((longlong)*(longlong **)(*(longlong *)(this + 0xf38) + 8) + 0x31);
  plVar16 = *(longlong **)(*(longlong *)(this + 0xf38) + 8);
  lVar15 = local_108;
  while (local_108 = lVar15, cVar2 == '\0') {
    FUN_0079c930(pCVar1,plVar16[2]);
    plVar5 = (longlong *)*plVar16;
    if (plVar16 != (longlong *)0x0) {
      FUN_0066e730(&DAT_01557e00,plVar16);
    }
    plVar16 = plVar5;
    lVar15 = local_108;
    cVar2 = *(char *)((longlong)plVar5 + 0x31);
  }
  *(longlong *)(*(longlong *)(this + 0xf38) + 8) = *(longlong *)(this + 0xf38);
  *(undefined8 *)(this + 0xf40) = 0;
  *(undefined8 *)*(undefined8 *)(this + 0xf38) = *(undefined8 *)(this + 0xf38);
  *(longlong *)(*(longlong *)(this + 0xf38) + 0x10) = *(longlong *)(this + 0xf38);
  uVar18 = uVar24;
  do {
    uVar25 = 0;
    if (lVar15 != 0) {
      uVar25 = local_100 - lVar15 >> 3;
    }
    if (uVar25 <= (ulonglong)(longlong)(int)uVar18) {
      FUN_00628010(this + 0xec8,u___Creature_server_cpp_009b19a8,0x2d47);
      local_178 = local_128;
      pCStack_170 = local_120;
      pCStack_160 = *(CCreature **)local_120;
      local_168 = local_128;
      FUN_00782c50(local_128,&local_90,&local_168,&local_178);
      if (local_120 != (CCreature *)0x0) {
        FUN_0066e730(&DAT_01557e00);
      }
      local_120 = (CCreature *)0x0;
      local_118 = 0;
      if (local_108 != 0) {
        FUN_0066e730(&DAT_01557e00);
      }
      local_108 = 0;
      local_100 = 0;
      local_f8 = 0;
      if (local_b8 != (CCreature *)0x0) {
        FUN_0066e730(&DAT_01557e00);
      }
      local_b8 = (CCreature *)0x0;
      local_b0 = (CCreature *)0x0;
      local_a8 = 0;
      if (local_150 != (CCreature *)0x0) {
        FUN_0066e730(&DAT_01557e00);
      }
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)
                        ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x4c158)
              * 4) = *(int *)(&DAT_01579d70 +
                             (longlong)
                             *(int *)(*(longlong *)
                                       ((longlong)ThreadLocalStoragePointer +
                                       (ulonglong)_tls_index * 8) + 0x4c158) * 4) + -1;
      return;
    }
    if ((lVar15 == 0) || ((ulonglong)(local_100 - lVar15 >> 3) <= uVar24)) {
      FUN_00912aa0(0,0,0,0,0);
      lVar15 = local_108;
    }
    pCVar13 = local_120;
    lVar6 = *(longlong *)(lVar15 + uVar24 * 8);
    pCStack_170 = local_120;
    if ((*(CCreature **)(local_120 + 8))[0x1d] == (CCreature)0x0) {
      pCVar10 = *(CCreature **)(local_120 + 8);
      do {
        if (*(int *)(pCVar10 + 0x18) < *(int *)(lVar6 + 8)) {
          pCVar9 = *(CCreature **)(pCVar10 + 0x10);
        }
        else {
          pCVar9 = *(CCreature **)pCVar10;
          pCStack_170 = pCVar10;
        }
        pCVar10 = pCVar9;
      } while (pCVar9[0x1d] == (CCreature)0x0);
    }
    local_178 = local_128;
    if ((pCStack_170 == local_120) || (*(int *)(lVar6 + 8) < *(int *)(pCStack_170 + 0x18))) {
      pCStack_130 = local_120;
      local_138 = local_128;
      ppCVar14 = &local_138;
    }
    else {
      ppCVar14 = &local_178;
    }
    local_a0 = *ppCVar14;
    local_98 = ppCVar14[1];
    if ((local_a0 == (CCreature *)0x0) || (local_a0 != local_128)) {
      FUN_00912aa0(0,0,0,0,0);
      lVar15 = local_108;
    }
    if (local_98 == pCVar13) {
      if ((lVar15 == 0) || ((ulonglong)(local_100 - lVar15 >> 3) <= uVar24)) {
        FUN_00912aa0(0,0,0,0,0);
        lVar15 = local_108;
      }
      local_f0 = *(CCreature **)(lVar15 + uVar24 * 8);
      local_e8 = 0;
      if ((lVar15 == 0) || ((ulonglong)(local_100 - lVar15 >> 3) <= uVar24)) {
        FUN_00912aa0(0,0,0,0,0);
        lVar15 = local_108;
      }
      iVar26 = *(int *)(*(longlong *)(lVar15 + uVar24 * 8) + 8);
      local_e0 = CONCAT44(local_e0._4_4_,iVar26);
      local_d8 = local_f0;
      local_d0 = (CCreature *)CONCAT71(uStack_e7,local_e8);
      puVar19 = (undefined8 *)(*(undefined8 **)(this + 0xf38))[1];
      bVar21 = true;
      cVar2 = *(char *)((longlong)puVar19 + 0x31);
      puVar17 = *(undefined8 **)(this + 0xf38);
      while (cVar2 == '\0') {
        bVar21 = iVar26 < *(int *)(puVar19 + 3);
        if (bVar21) {
          puVar11 = (undefined8 *)*puVar19;
        }
        else {
          puVar11 = (undefined8 *)puVar19[2];
        }
        puVar17 = puVar19;
        puVar19 = puVar11;
        cVar2 = *(char *)((longlong)puVar11 + 0x31);
      }
      puVar19 = puVar17;
      if (bVar21 != false) {
        if (puVar17 == (undefined8 *)**(undefined8 **)(this + 0xf38)) {
          FUN_004f2f60(pCVar1,local_68,CONCAT71((int7)((ulonglong)&local_d8 >> 8),1),puVar17,
                       &local_e0);
          lVar15 = local_108;
          goto LAB_0050b1fe;
        }
        if (*(char *)((longlong)puVar17 + 0x31) == '\0') {
          puVar19 = (undefined8 *)*puVar17;
          if (*(char *)((longlong)puVar19 + 0x31) == '\0') {
            cVar2 = *(char *)((longlong)puVar19[2] + 0x31);
            puVar11 = (undefined8 *)puVar19[2];
            while( true ) {
              if (cVar2 != '\0') break;
              cVar2 = *(char *)((longlong)puVar11[2] + 0x31);
              puVar19 = puVar11;
              puVar11 = (undefined8 *)puVar11[2];
            }
          }
          else {
            cVar2 = *(char *)((longlong)puVar17[1] + 0x31);
            puVar7 = (undefined8 *)puVar17[1];
            puVar11 = puVar17;
            while ((puVar19 = puVar7, cVar2 == '\0' && (puVar11 == (undefined8 *)*puVar19))) {
              cVar2 = *(char *)((longlong)puVar19[1] + 0x31);
              puVar7 = (undefined8 *)puVar19[1];
              puVar11 = puVar19;
            }
            if (*(char *)((longlong)puVar11 + 0x31) != '\0') {
              FUN_00912aa0(0,0,0,0,0);
              lVar15 = local_108;
              puVar19 = puVar11;
            }
          }
        }
        else {
          puVar19 = (undefined8 *)puVar17[2];
          if (*(char *)((longlong)puVar19 + 0x31) != '\0') {
            FUN_00912aa0(0,0,0,0,0);
            lVar15 = local_108;
          }
        }
      }
      if (*(int *)(puVar19 + 3) < iVar26) {
        FUN_004f2f60(pCVar1,local_58,bVar21,puVar17,&local_e0);
        lVar15 = local_108;
      }
    }
    else {
      if ((lVar15 == 0) || ((ulonglong)(local_100 - lVar15 >> 3) <= uVar24)) {
        FUN_00912aa0(0,0,0,0,0);
        lVar15 = local_108;
      }
      local_168 = *(CCreature **)(lVar15 + uVar24 * 8);
      pCStack_160 = (CCreature *)CONCAT71(pCStack_160._1_7_,1);
      if ((lVar15 == 0) || ((ulonglong)(local_100 - lVar15 >> 3) <= uVar24)) {
        FUN_00912aa0(0,0,0,0,0);
        lVar15 = local_108;
      }
      iVar26 = *(int *)(*(longlong *)(lVar15 + uVar24 * 8) + 8);
      local_e0 = CONCAT44(local_e0._4_4_,iVar26);
      local_d8 = local_168;
      local_d0 = pCStack_160;
      puVar19 = (undefined8 *)(*(undefined8 **)(this + 0xf38))[1];
      bVar21 = true;
      cVar2 = *(char *)((longlong)puVar19 + 0x31);
      puVar17 = *(undefined8 **)(this + 0xf38);
      while (cVar2 == '\0') {
        bVar21 = iVar26 < *(int *)(puVar19 + 3);
        if (bVar21) {
          puVar11 = (undefined8 *)*puVar19;
        }
        else {
          puVar11 = (undefined8 *)puVar19[2];
        }
        puVar17 = puVar19;
        puVar19 = puVar11;
        cVar2 = *(char *)((longlong)puVar11 + 0x31);
      }
      puVar19 = puVar17;
      if (bVar21 != false) {
        if (puVar17 == (undefined8 *)**(undefined8 **)(this + 0xf38)) {
          FUN_004f2f60(pCVar1,local_48,CONCAT71((int7)((ulonglong)&local_d8 >> 8),1),puVar17,
                       &local_e0);
          lVar15 = local_108;
          goto LAB_0050b1fe;
        }
        if (*(char *)((longlong)puVar17 + 0x31) == '\0') {
          puVar19 = (undefined8 *)*puVar17;
          if (*(char *)((longlong)puVar19 + 0x31) == '\0') {
            cVar2 = *(char *)((longlong)puVar19[2] + 0x31);
            puVar11 = (undefined8 *)puVar19[2];
            while( true ) {
              if (cVar2 != '\0') break;
              cVar2 = *(char *)((longlong)puVar11[2] + 0x31);
              puVar19 = puVar11;
              puVar11 = (undefined8 *)puVar11[2];
            }
          }
          else {
            cVar2 = *(char *)((longlong)puVar17[1] + 0x31);
            puVar7 = (undefined8 *)puVar17[1];
            puVar11 = puVar17;
            while ((puVar19 = puVar7, cVar2 == '\0' && (puVar11 == (undefined8 *)*puVar19))) {
              cVar2 = *(char *)((longlong)puVar19[1] + 0x31);
              puVar7 = (undefined8 *)puVar19[1];
              puVar11 = puVar19;
            }
            if (*(char *)((longlong)puVar11 + 0x31) != '\0') {
              FUN_00912aa0(0,0,0,0,0);
              lVar15 = local_108;
              puVar19 = puVar11;
            }
          }
        }
        else {
          puVar19 = (undefined8 *)puVar17[2];
          if (*(char *)((longlong)puVar19 + 0x31) != '\0') {
            FUN_00912aa0(0,0,0,0,0);
            lVar15 = local_108;
          }
        }
      }
      if (*(int *)(puVar19 + 3) < iVar26) {
        FUN_004f2f60(pCVar1,&local_90,bVar21,puVar17,&local_e0);
        lVar15 = local_108;
      }
    }
LAB_0050b1fe:
    uVar18 = (ulonglong)((int)uVar18 + 1);
    uVar24 = uVar24 + 1;
  } while( true );
}


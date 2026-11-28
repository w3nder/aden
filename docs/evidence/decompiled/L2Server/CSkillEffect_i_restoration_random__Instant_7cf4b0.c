// void CSkillEffect_i_restoration_random::Instant(CCreature *pSkillUser, CObject *pTarget, CSkillInfo *pSkillInfo, CSkillAction2* pAction, double distance) @ 0x7cf4b0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CSkillEffect_i_restoration_random::Instant(CCreature *pSkillUser, CObject *pTarget,
   CSkillInfo *pSkillInfo, CSkillAction2* pAction, double distance) */

void __thiscall
CSkillEffect_i_restoration_random::Instant
          (CSkillEffect_i_restoration_random *this,longlong *param_2,undefined8 param_3,
          longlong param_4)

{
  ulonglong uVar1;
  CSocket *pCVar2;
  char cVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  User *pUVar12;
  longlong *plVar13;
  undefined8 uVar14;
  undefined2 *puVar15;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *pbVar16;
  longlong lVar17;
  double *pdVar18;
  longlong lVar19;
  longlong lVar20;
  longlong lVar21;
  int iVar22;
  ulonglong uVar23;
  void *pvVar24;
  ulonglong uVar25;
  longlong lVar26;
  ulonglong uVar27;
  uint uVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  undefined8 in_stack_fffffffffffff198;
  uint local_de4;
  uint local_de0;
  undefined1 local_dd8 [8];
  undefined2 local_dd0;
  undefined6 uStack_dce;
  ulonglong local_dc0;
  ulonglong local_db8;
  undefined1 local_db0 [8];
  undefined2 local_da8;
  undefined6 uStack_da6;
  ulonglong local_d98;
  ulonglong local_d90;
  undefined4 local_d88;
  undefined4 local_d84;
  undefined1 local_d80 [8];
  undefined2 local_d78;
  undefined6 uStack_d76;
  undefined8 local_d68;
  ulonglong local_d60;
  undefined2 *local_d58;
  undefined2 *local_d50;
  longlong local_d48;
  undefined1 local_d40 [8];
  void *local_d38;
  ulonglong local_d20;
  undefined8 local_d18;
  undefined1 local_d10 [24];
  undefined4 local_cf8 [6];
  undefined8 local_ce0 [404];
  
  local_d18 = 0xfffffffffffffffe;
  if ((DAT_0e418df8 & 1) == 0) {
    DAT_0e418df8 = DAT_0e418df8 | 1;
    _DAT_0e418df4 = FUN_00401500(u_void_CSkillEffect_i_restoration__00a717c0);
  }
  uVar23 = (ulonglong)_tls_index;
  lVar26 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar23 * 8) + 0x4c158);
  iVar22 = *(int *)(&DAT_01579d70 + lVar26 * 4);
  *(int *)(&DAT_01579d70 + lVar26 * 4) = iVar22 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar26 * 1000 + (longlong)iVar22) * 8) =
       u_void_CSkillEffect_i_restoration__00a717c0;
  if (param_2 == (longlong *)0x0) {
    *(int *)(&DAT_01579d70 + lVar26 * 4) = *(int *)(&DAT_01579d70 + lVar26 * 4) + -1;
    return;
  }
  cVar3 = (**(code **)(*param_2 + 0x28))(param_2);
  if (cVar3 == '\0') {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar23 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar23 * 8) +
                           0x4c158) * 4) + -1;
    return;
  }
  cVar3 = (**(code **)(*param_2 + 0x250))(param_2);
  if (cVar3 == '\0') {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar23 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar23 * 8) +
                           0x4c158) * 4) + -1;
    return;
  }
  if (param_4 == 0) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar23 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar23 * 8) +
                           0x4c158) * 4) + -1;
    return;
  }
  dVar30 = 0.0;
  local_d84 = 0;
  local_d88 = 0;
  local_d90 = 7;
  local_d98 = 0;
  local_da8 = 0;
  local_db8 = 7;
  local_dc0 = 0;
  local_dd0 = 0;
  iVar22 = 99;
  puVar11 = local_cf8 + 2;
  do {
    puVar11[-2] = 0;
    puVar11[-1] = 0;
    *puVar11 = 0;
    puVar11[1] = 0;
    puVar11[2] = 0;
    puVar11[3] = 0;
    *(undefined1 **)(puVar11 + 4) = &LAB_00422850;
    puVar11 = puVar11 + 8;
    iVar22 = iVar22 + -1;
  } while (-1 < iVar22);
  pUVar12 = (User *)(**(code **)(*param_2 + 0x58))(param_2);
  bVar4 = User::IsNowTrade(pUVar12);
  if (bVar4) {
    pUVar12 = (User *)(**(code **)(*param_2 + 0x58))(param_2);
    User::TradeCancel(pUVar12);
  }
  bVar4 = *(int *)(param_4 + 0x164) != -1;
  if (bVar4) {
    local_d84 = *(undefined4 *)(param_4 + 0x164);
    local_cf8[2] = 0xffffffff;
    local_d88 = 0xffffffff;
    local_cf8[1] = local_d84;
  }
  local_de0 = (uint)bVar4;
  local_de4 = (uint)bVar4;
  uVar27 = 0;
  uVar28 = (uint)bVar4;
  iVar22 = rand();
  dVar31 = (double)iVar22 / _DAT_0098b748;
  dVar29 = DAT_0098e5a0 - 0.0;
  lVar26 = *(longlong *)(*(longlong *)(this + 0x10) + 8);
  if (lVar26 == 0) {
    uVar25 = uVar27;
  }
  else {
    uVar25 = *(longlong *)(*(longlong *)(this + 0x10) + 0x10) - lVar26 >> 3;
  }
  iVar22 = (int)uVar25;
  uVar25 = uVar27;
  if (0 < iVar22) {
    do {
      lVar26 = *(longlong *)(this + 0x10);
      if ((*(longlong *)(lVar26 + 8) == 0) ||
         ((ulonglong)(*(longlong *)(lVar26 + 0x10) - *(longlong *)(lVar26 + 8) >> 3) <= uVar25)) {
        in_stack_fffffffffffff198 = 0;
        FUN_00912aa0(0,0,0,0,0);
      }
      lVar26 = **(longlong **)(*(longlong *)(lVar26 + 8) + uVar25 * 8);
      lVar17 = *(longlong *)(lVar26 + 8);
      if (lVar17 == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = (uint)(*(longlong *)(lVar26 + 0x10) - lVar17 >> 3);
      }
      if ((int)uVar27 < (int)uVar5) {
        uVar27 = (ulonglong)uVar5;
      }
      uVar25 = uVar25 + 1;
    } while ((longlong)uVar25 < (longlong)iVar22);
    uVar23 = (ulonglong)_tls_index;
  }
  plVar13 = (longlong *)(**(code **)(*param_2 + 0x58))(param_2);
  lVar26 = (**(code **)(*param_2 + 0x58))(param_2);
  iVar6 = CInventory::GetTotalCount((void *)(lVar26 + 0x5a0));
  iVar7 = (**(code **)(*plVar13 + 0x540))(plVar13);
  if (iVar7 < (int)uVar27 + iVar6) {
    lVar26 = (**(code **)(*param_2 + 0x58))(param_2);
    FUN_00410920(*(undefined8 *)(lVar26 + 0x2670),0x81);
    if (7 < local_db8) {
      free((void *)CONCAT62(uStack_dce,local_dd0));
    }
    local_db8 = 7;
    local_dc0 = 0;
    local_dd0 = 0;
    if (7 < local_d90) {
      free((void *)CONCAT62(uStack_da6,local_da8));
    }
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar23 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar23 * 8) +
                           0x4c158) * 4) + -1;
    return;
  }
  bVar4 = false;
  uVar23 = 0;
  if (0 < iVar22) {
    do {
      lVar26 = *(longlong *)(this + 0x10);
      if ((*(longlong *)(lVar26 + 8) == 0) ||
         ((ulonglong)(*(longlong *)(lVar26 + 0x10) - *(longlong *)(lVar26 + 8) >> 3) <= uVar23)) {
        in_stack_fffffffffffff198 = 0;
        FUN_00912aa0(0,0,0,0,0);
      }
      dVar30 = dVar30 + *(double *)(*(longlong *)(*(longlong *)(lVar26 + 8) + uVar23 * 8) + 8);
      if (dVar31 * dVar29 + 0.0 < dVar30) {
        iVar22 = 0;
        uVar27 = 0;
        puVar11 = local_cf8 + (longlong)(int)local_de0 * 8 + 2;
        goto LAB_007cf931;
      }
      uVar23 = uVar23 + 1;
    } while ((longlong)uVar23 < (longlong)iVar22);
  }
LAB_007d01ec:
  (**(code **)(*param_2 + 0x568))(param_2,uVar28,local_cf8,0);
  if (bVar4) {
    uVar23 = (ulonglong)_tls_index;
  }
  else {
    lVar26 = (**(code **)(*param_2 + 0x58))(param_2);
    pCVar2 = *(CSocket **)(lVar26 + 0x2670);
    if ((DAT_00c01a2c & 1) == 0) {
      DAT_00c01a2c = DAT_00c01a2c | 1;
      _DAT_00c01a28 = FUN_00401500(u_void_SendSystemMessage_unsigned_i_009799a0);
    }
    uVar23 = (ulonglong)_tls_index;
    lVar26 = (longlong)
             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar23 * 8) + 0x4c158);
    iVar22 = *(int *)(&DAT_01579d70 + lVar26 * 4);
    *(int *)(&DAT_01579d70 + lVar26 * 4) = iVar22 + 1;
    *(wchar_t **)(&DAT_0155e7f0 + (lVar26 * 1000 + (longlong)iVar22) * 8) =
         u_void_SendSystemMessage_unsigned_i_009799a0;
    CSocket::Send(pCVar2,&DAT_00979998,100,0x685,0);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar23 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar23 * 8) +
                           0x4c158) * 4) + -1;
  }
  if (7 < local_db8) {
    free((void *)CONCAT62(uStack_dce,local_dd0));
  }
  local_db8 = 7;
  local_dc0 = 0;
  local_dd0 = 0;
  if (7 < local_d90) {
    free((void *)CONCAT62(uStack_da6,local_da8));
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar23 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar23 * 8) + 0x4c158) *
               4) + -1;
  return;
LAB_007cf931:
  uVar25 = 0;
  lVar26 = *(longlong *)(this + 0x10);
  if ((*(longlong *)(lVar26 + 8) == 0) ||
     ((ulonglong)(*(longlong *)(lVar26 + 0x10) - *(longlong *)(lVar26 + 8) >> 3) <= uVar23)) {
    in_stack_fffffffffffff198 = 0;
    FUN_00912aa0(0,0,0,0,0);
  }
  uVar8 = (undefined4)((ulonglong)in_stack_fffffffffffff198 >> 0x20);
  lVar26 = **(longlong **)(*(longlong *)(lVar26 + 8) + uVar23 * 8);
  lVar17 = *(longlong *)(lVar26 + 8);
  if (lVar17 != 0) {
    uVar25 = *(longlong *)(lVar26 + 0x10) - lVar17 >> 3;
  }
  if (uVar25 <= (ulonglong)(longlong)iVar22) goto LAB_007cfe0a;
  lVar26 = *(longlong *)(this + 0x10);
  if ((*(longlong *)(lVar26 + 8) == 0) ||
     ((ulonglong)(*(longlong *)(lVar26 + 0x10) - *(longlong *)(lVar26 + 8) >> 3) <= uVar23)) {
    in_stack_fffffffffffff198 = 0;
    FUN_00912aa0(0,0,0,0,0);
  }
  lVar26 = **(longlong **)(*(longlong *)(lVar26 + 8) + uVar23 * 8);
  if ((*(longlong *)(lVar26 + 8) == 0) ||
     ((ulonglong)(*(longlong *)(lVar26 + 0x10) - *(longlong *)(lVar26 + 8) >> 3) <= uVar27)) {
    in_stack_fffffffffffff198 = 0;
    FUN_00912aa0(0,0,0,0,0);
  }
  lVar26 = *(longlong *)(*(longlong *)(lVar26 + 8) + uVar27 * 8);
  if (*(ulonglong *)(lVar26 + 0x20) < 8) {
    lVar26 = lVar26 + 8;
  }
  else {
    lVar26 = *(longlong *)(lVar26 + 8);
  }
  uVar8 = CObjectDB::GetClassIdFromName((CObjectDB *)&DAT_0bc5d810,lVar26);
  puVar11[-1] = uVar8;
  lVar26 = *(longlong *)(this + 0x10);
  if ((*(longlong *)(lVar26 + 8) == 0) ||
     ((ulonglong)(*(longlong *)(lVar26 + 0x10) - *(longlong *)(lVar26 + 8) >> 3) <= uVar23)) {
    in_stack_fffffffffffff198 = 0;
    FUN_00912aa0(0,0,0,0,0);
  }
  lVar26 = **(longlong **)(*(longlong *)(lVar26 + 8) + uVar23 * 8);
  if ((*(longlong *)(lVar26 + 8) == 0) ||
     ((ulonglong)(*(longlong *)(lVar26 + 0x10) - *(longlong *)(lVar26 + 8) >> 3) <= uVar27)) {
    in_stack_fffffffffffff198 = 0;
    FUN_00912aa0(0,0,0,0,0);
  }
  *puVar11 = *(undefined4 *)(*(longlong *)(*(longlong *)(lVar26 + 8) + uVar27 * 8) + 0x28);
  uVar14 = IntToXStr(local_d40,uVar8);
  lVar26 = FUN_0060e1b0(local_d80,uVar14,&DAT_0097b934);
  uVar25 = 0xffffffffffffffff;
  if (*(ulonglong *)(lVar26 + 0x18) != 0xffffffffffffffff) {
    uVar25 = *(ulonglong *)(lVar26 + 0x18);
  }
  if ((-local_d98 - 1 <= uVar25) || (local_d98 + uVar25 < local_d98)) {
    FUN_0090e600();
  }
  if (uVar25 != 0) {
    uVar1 = local_d98 + uVar25;
    if (0x7ffffffffffffffe < uVar1) {
      FUN_0090e600();
    }
    if (local_d90 < uVar1) {
      FUN_0040a5a0(local_db0,uVar1,local_d98);
    }
    else if (uVar1 == 0) {
      puVar15 = &local_da8;
      if (7 < local_d90) {
        puVar15 = (undefined2 *)CONCAT62(uStack_da6,local_da8);
      }
      local_d98 = uVar1;
      *puVar15 = 0;
      goto LAB_007cfbf2;
    }
    if (uVar1 != 0) {
      if (*(ulonglong *)(lVar26 + 0x20) < 8) {
        pvVar24 = (void *)(lVar26 + 8);
      }
      else {
        pvVar24 = *(void **)(lVar26 + 8);
      }
      puVar15 = &local_da8;
      if (7 < local_d90) {
        puVar15 = (undefined2 *)CONCAT62(uStack_da6,local_da8);
      }
      memcpy_s(puVar15 + local_d98,(local_d90 - local_d98) * 2,pvVar24,uVar25 * 2);
      puVar15 = &local_da8;
      if (7 < local_d90) {
        puVar15 = (undefined2 *)CONCAT62(uStack_da6,local_da8);
      }
      local_d98 = uVar1;
      puVar15[uVar1] = 0;
    }
  }
LAB_007cfbf2:
  if (7 < local_d60) {
    free((void *)CONCAT62(uStack_d76,local_d78));
  }
  local_d60 = 7;
  local_d68 = 0;
  local_d78 = 0;
  if (7 < local_d20) {
    free(local_d38);
  }
  uVar14 = IntToXStr(local_d40,*puVar11);
  lVar26 = FUN_0060e1b0(local_d80,uVar14);
  uVar25 = 0xffffffffffffffff;
  if (*(ulonglong *)(lVar26 + 0x18) != 0xffffffffffffffff) {
    uVar25 = *(ulonglong *)(lVar26 + 0x18);
  }
  if ((-local_dc0 - 1 <= uVar25) || (local_dc0 + uVar25 < local_dc0)) {
    FUN_0090e600();
  }
  if (uVar25 != 0) {
    uVar1 = local_dc0 + uVar25;
    if (0x7ffffffffffffffe < uVar1) {
      FUN_0090e600();
    }
    if (local_db8 < uVar1) {
      FUN_0040a5a0(local_dd8,uVar1,local_dc0);
    }
    else if (uVar1 == 0) {
      local_dc0 = 0;
      puVar15 = &local_dd0;
      if (7 < local_db8) {
        puVar15 = (undefined2 *)CONCAT62(uStack_dce,local_dd0);
      }
      *puVar15 = 0;
      goto LAB_007cfda6;
    }
    if (uVar1 != 0) {
      if (*(ulonglong *)(lVar26 + 0x20) < 8) {
        pvVar24 = (void *)(lVar26 + 8);
      }
      else {
        pvVar24 = *(void **)(lVar26 + 8);
      }
      puVar15 = &local_dd0;
      if (7 < local_db8) {
        puVar15 = (undefined2 *)CONCAT62(uStack_dce,local_dd0);
      }
      memcpy_s(puVar15 + local_dc0,(local_db8 - local_dc0) * 2,pvVar24,uVar25 * 2);
      puVar15 = &local_dd0;
      if (7 < local_db8) {
        puVar15 = (undefined2 *)CONCAT62(uStack_dce,local_dd0);
      }
      local_dc0 = uVar1;
      puVar15[uVar1] = 0;
    }
  }
LAB_007cfda6:
  if (7 < local_d60) {
    free((void *)CONCAT62(uStack_d76,local_d78));
  }
  local_d60 = 7;
  local_d68 = 0;
  local_d78 = 0;
  if (7 < local_d20) {
    free(local_d38);
  }
  local_de4 = local_de4 + 1;
  iVar22 = iVar22 + 1;
  uVar27 = uVar27 + 1;
  puVar11 = puVar11 + 8;
  goto LAB_007cf931;
LAB_007cfe0a:
  bVar4 = true;
  cVar3 = (**(code **)(*param_2 + 0x28))(param_2);
  uVar28 = local_de4;
  if (cVar3 == '\0') {
    bVar4 = true;
  }
  else {
    if (local_d98 != 0) {
      pbVar16 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                 *)FUN_0060e170(local_db0,local_d80,0,local_d98 - 1);
      FID_conflict_assign(local_db0,pbVar16,0,0xffffffffffffffff);
      if (7 < local_d60) {
        free((void *)CONCAT62(uStack_d76,local_d78));
      }
      pbVar16 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                 *)FUN_0060e170(local_dd8,local_d80,0,local_dc0 - 1);
      FID_conflict_assign(local_dd8,pbVar16,0,0xffffffffffffffff);
      if (7 < local_d60) {
        free((void *)CONCAT62(uStack_d76,local_d78));
      }
    }
    if (200 < local_d98) {
      pbVar16 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                 *)FUN_0060e170(local_db0,local_d80,0,200);
      FID_conflict_assign(local_db0,pbVar16,0,0xffffffffffffffff);
      if (7 < local_d60) {
        free((void *)CONCAT62(uStack_d76,local_d78));
      }
    }
    if (0x32 < local_dc0) {
      pbVar16 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                 *)FUN_0060e170(local_dd8,local_d80,0,0x32);
      FID_conflict_assign(local_dd8,pbVar16,0,0xffffffffffffffff);
      if (7 < local_d60) {
        free((void *)CONCAT62(uStack_d76,local_d78));
      }
    }
    plVar13 = (longlong *)(**(code **)(*param_2 + 0x58))(param_2);
    lVar26 = (**(code **)(*param_2 + 0x58))(param_2);
    lVar17 = (**(code **)(*param_2 + 0x58))(param_2);
    local_d48 = *(longlong *)(lVar17 + 0x588) + 200;
    local_d50 = &local_dd0;
    if (7 < local_db8) {
      local_d50 = (undefined2 *)CONCAT62(uStack_dce,local_dd0);
    }
    local_d58 = &local_da8;
    if (7 < local_d90) {
      local_d58 = (undefined2 *)CONCAT62(uStack_da6,local_da8);
    }
    lVar17 = (**(code **)(*param_2 + 0xa8))(param_2,local_d10);
    dVar30 = *(double *)(lVar17 + 0x10);
    lVar17 = (**(code **)(*param_2 + 0xa8))(param_2,local_d40);
    dVar29 = *(double *)(lVar17 + 8);
    pdVar18 = (double *)(**(code **)(*param_2 + 0xa8))(param_2,local_d80);
    dVar31 = *pdVar18;
    lVar17 = (**(code **)(*param_2 + 0x58))(param_2);
    lVar17 = *(longlong *)(lVar17 + 0x588);
    lVar19 = (**(code **)(*param_2 + 0x58))(param_2);
    lVar19 = *(longlong *)(lVar19 + 0x588);
    lVar20 = (**(code **)(*param_2 + 0x58))(param_2);
    lVar20 = *(longlong *)(lVar20 + 0x588);
    lVar21 = (**(code **)(*param_2 + 0x58))(param_2);
    lVar21 = *(longlong *)(lVar21 + 0x588);
    uVar9 = (**(code **)(*plVar13 + 0x778))(plVar13);
    uVar10 = (**(code **)(*param_2 + 0x2c8))();
    FUN_0064dc60(&DAT_06f90a90,6,u__d__u__u____d__d__d__s__s___d__d_00a71740,0x3c9,
                 CONCAT44(uVar8,uVar10),uVar9,(int)dVar31,(int)dVar29,(int)dVar30,local_d58,
                 local_d50,*(undefined4 *)(lVar21 + 0xbc),*(undefined4 *)(lVar20 + 0xc4),
                 *(undefined4 *)(lVar19 + 0xc0),*(undefined4 *)(lVar17 + 0x444),local_d84,local_d88,
                 local_d48,lVar26 + 0x27fc);
  }
  goto LAB_007d01ec;
}


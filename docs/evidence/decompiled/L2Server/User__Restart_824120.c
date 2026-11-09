// User::Restart(RestartPoint enumRestartPoint) @ 0x824120 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* User::Restart(RestartPoint enumRestartPoint) */

void __thiscall User::Restart(User *this,int param_2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  bool bVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  double *pdVar11;
  longlong *plVar12;
  longlong *plVar13;
  CPledge *pPledge;
  undefined8 uVar14;
  int iVar15;
  ulonglong uVar16;
  longlong lVar17;
  longlong lVar18;
  longlong lVar19;
  ulonglong uVar20;
  CBattleCamp *pCVar21;
  bool bVar22;
  double dVar23;
  double dVar24;
  undefined8 in_stack_fffffffffffffde8;
  ulonglong uVar25;
  undefined4 uVar26;
  double local_190;
  double local_188;
  double local_180;
  double local_178;
  double local_170;
  double local_168;
  CBattleCamp *local_160;
  undefined4 local_158;
  undefined8 *local_150;
  ulonglong local_148;
  undefined8 local_140;
  undefined8 *local_138;
  undefined4 local_130;
  longlong local_128;
  undefined8 *local_120;
  ulonglong local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined1 local_d0 [24];
  undefined1 local_b8 [24];
  undefined1 local_a0 [112];
  
  local_d8 = 0xfffffffffffffffe;
  if ((DAT_0e6c7978 & 1) == 0) {
    DAT_0e6c7978 = DAT_0e6c7978 | 1;
    _DAT_0e6c7974 = FUN_00401500(u_User__Restart_RestartPoint_enumR_00a82cd0);
  }
  uVar20 = (ulonglong)_tls_index;
  lVar17 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar20 * 8) + 0x4c158);
  iVar8 = *(int *)(&DAT_01579d70 + lVar17 * 4);
  *(int *)(&DAT_01579d70 + lVar17 * 4) = iVar8 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar17 * 1000 + (longlong)iVar8) * 8) =
       u_User__Restart_RestartPoint_enumR_00a82cd0;
  dVar24 = 0.0;
  local_110 = 0;
  local_118 = 0;
  local_120 = (undefined8 *)0x0;
  plVar12 = (longlong *)0x0;
  bVar4 = false;
  local_168 = 0.0;
  local_170 = 0.0;
  local_178 = 0.0;
  CCreature::SetPrivateID((CCreature *)this,0);
  if ((DAT_0e6c7978 & 2) == 0) {
    DAT_0e6c7978 = DAT_0e6c7978 | 2;
    _DAT_0e6c7970 = FUN_00401500(&DAT_00a82cc0);
  }
  lVar17 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar20 * 8) + 0x4c158);
  iVar8 = *(int *)(&DAT_01579d70 + lVar17 * 4);
  *(int *)(&DAT_01579d70 + lVar17 * 4) = iVar8 + 1;
  *(undefined **)(&DAT_0155e7f0 + (lVar17 * 1000 + (longlong)iVar8) * 8) = &DAT_00a82cc0;
  lVar17 = *(longlong *)(this + 0x588);
  local_f0 = *(undefined8 *)(lVar17 + 8);
  local_e8 = *(undefined8 *)(lVar17 + 0x10);
  local_e0 = *(undefined8 *)(lVar17 + 0x18);
  iVar8 = *(int *)(lVar17 + 0x1cc);
  uVar25 = CONCAT71((int7)((ulonglong)in_stack_fffffffffffffde8 >> 8),0 < *(int *)(lVar17 + 0x1d4));
  pdVar11 = (double *)
            CSetting::GetRestartPoint
                      ((CSetting *)&DAT_0e285f90,local_d0,*(undefined4 *)(lVar17 + 0xbc),&local_f0,
                       uVar25,iVar8);
  local_190 = *pdVar11;
  local_188 = pdVar11[1];
  local_180 = pdVar11[2];
  if ((((int)local_190 == 0) && ((int)local_188 == 0)) && ((int)local_180 == 0)) {
    lVar17 = (longlong)
             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar20 * 8) + 0x4c158);
    *(int *)(&DAT_01579d70 + lVar17 * 4) = *(int *)(&DAT_01579d70 + lVar17 * 4) + -1;
    *(int *)(&DAT_01579d70 + lVar17 * 4) = *(int *)(&DAT_01579d70 + lVar17 * 4) + -1;
    return;
  }
  lVar17 = *(longlong *)(this + 0x588);
  local_150 = *(undefined8 **)(lVar17 + 8);
  local_148 = *(ulonglong *)(lVar17 + 0x10);
  local_140 = *(undefined8 *)(lVar17 + 0x18);
  local_120 = local_150;
  local_118 = local_148;
  local_110 = local_140;
  lVar17 = GetPledge(this);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar20 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar20 * 8) + 0x4c158) *
               4) + -1;
  local_128 = lVar17;
  if ((DAT_0e6c7978 & 4) == 0) {
    DAT_0e6c7978 = DAT_0e6c7978 | 4;
    _DAT_0e6c796c = FUN_00401500(&DAT_00a82cb8);
  }
  lVar18 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar20 * 8) + 0x4c158);
  iVar7 = *(int *)(&DAT_01579d70 + lVar18 * 4);
  *(int *)(&DAT_01579d70 + lVar18 * 4) = iVar7 + 1;
  *(undefined **)(&DAT_0155e7f0 + (lVar18 * 1000 + (longlong)iVar7) * 8) = &DAT_00a82cb8;
  lVar18 = *(longlong *)(this + 0x588);
  dVar23 = *(double *)(lVar18 + 0x18);
  dVar1 = *(double *)(lVar18 + 0x10);
  dVar2 = *(double *)(lVar18 + 8);
  lVar18 = DAT_198e7b78;
  if (DAT_198e7b78 == 0) {
    uVar25 = CONCAT44((int)(uVar25 >> 0x20),0x7d);
    FUN_0064db10(&DAT_06f90a90,2,s_NULL_m_geo_at_file__s___line__d__0097e658,
                 s_d__work_l2server_world_h_0097e680,uVar25);
    lVar18 = 0;
  }
  uVar25 = uVar25 & 0xffffffff00000000;
  cVar5 = FUN_005cbcd0(lVar18,(int)dVar2,(int)dVar1,(int)dVar23,uVar25);
  if ((cVar5 == '\0') ||
     (plVar12 = (longlong *)GetWhoseBattleFieldWithBattleCampZone(&DAT_0e285bc0,&local_120),
     plVar12 == (longlong *)0x0)) {
    lVar18 = 0;
    plVar13 = (longlong *)0x0;
LAB_00824521:
    pPledge = (CPledge *)0x0;
  }
  else {
    lVar18 = (**(code **)(*plVar12 + 0xb0))(plVar12);
    plVar13 = (longlong *)(**(code **)(*plVar12 + 0xc0))(plVar12);
    if (plVar13 == (longlong *)0x0) goto LAB_00824521;
    pPledge = (CPledge *)(**(code **)(*plVar13 + 0x170))(plVar13);
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar20 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar20 * 8) + 0x4c158) *
               4) + -1;
  if ((DAT_0e6c7978 & 8) == 0) {
    DAT_0e6c7978 = DAT_0e6c7978 | 8;
    _DAT_0e6c7968 = FUN_00401500(&DAT_00a82cb0);
  }
  lVar19 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar20 * 8) + 0x4c158);
  iVar7 = *(int *)(&DAT_01579d70 + lVar19 * 4);
  *(int *)(&DAT_01579d70 + lVar19 * 4) = iVar7 + 1;
  *(undefined **)(&DAT_0155e7f0 + (lVar19 * 1000 + (longlong)iVar7) * 8) = &DAT_00a82cb0;
  if (plVar12 != (longlong *)0x0) {
    uVar6 = rand();
    if (*(int *)(*(longlong *)(this + 0x588) + 0x1d4) < 1) {
      if (plVar12[0x4c] == 0) {
        uVar16 = 0;
      }
      else {
        lVar19 = plVar12[0x4d] - plVar12[0x4c];
        lVar19 = lVar19 / 6 + (lVar19 >> 0x3f);
        uVar16 = (lVar19 >> 2) - (lVar19 >> 0x3f);
      }
      uVar16 = (ulonglong)uVar6 % (uVar16 & 0xffffffff);
      if ((plVar12[0x4c] == 0) || ((ulonglong)((plVar12[0x4d] - plVar12[0x4c]) / 0x18) <= uVar16)) {
        uVar25 = 0;
        FUN_00912aa0(0,0,0,0,0);
      }
      lVar19 = plVar12[0x4c];
      local_178 = *(double *)(lVar19 + uVar16 * 0x18);
      local_170 = *(double *)(lVar19 + 8 + uVar16 * 0x18);
      local_168 = *(double *)(lVar19 + 0x10 + uVar16 * 0x18);
    }
    else {
      if (plVar12[0x54] == 0) {
        uVar16 = 0;
      }
      else {
        lVar19 = plVar12[0x55] - plVar12[0x54];
        lVar19 = lVar19 / 6 + (lVar19 >> 0x3f);
        uVar16 = (lVar19 >> 2) - (lVar19 >> 0x3f);
      }
      uVar16 = (ulonglong)uVar6 % (uVar16 & 0xffffffff);
      if ((plVar12[0x54] == 0) || ((ulonglong)((plVar12[0x55] - plVar12[0x54]) / 0x18) <= uVar16)) {
        uVar25 = 0;
        FUN_00912aa0(0,0,0,0,0);
      }
      lVar19 = plVar12[0x54];
      local_178 = *(double *)(lVar19 + uVar16 * 0x18);
      local_170 = *(double *)(lVar19 + 8 + uVar16 * 0x18);
      local_168 = *(double *)(lVar19 + 0x10 + uVar16 * 0x18);
    }
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar20 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar20 * 8) + 0x4c158) *
               4) + -1;
  if ((DAT_0e6c7978 & 0x10) == 0) {
    DAT_0e6c7978 = DAT_0e6c7978 | 0x10;
    _DAT_0e6c7964 = FUN_00401500(&DAT_00a82ca8);
  }
  lVar19 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar20 * 8) + 0x4c158);
  iVar7 = *(int *)(&DAT_01579d70 + lVar19 * 4);
  *(int *)(&DAT_01579d70 + lVar19 * 4) = iVar7 + 1;
  *(undefined **)(&DAT_0155e7f0 + (lVar19 * 1000 + (longlong)iVar7) * 8) = &DAT_00a82ca8;
  if (param_2 == 0) {
LAB_00824c3a:
    lVar18 = *(longlong *)(this + 0x588);
    local_108 = *(undefined8 *)(lVar18 + 8);
    local_100 = *(undefined8 *)(lVar18 + 0x10);
    local_f8 = *(undefined8 *)(lVar18 + 0x18);
    iVar8 = *(int *)(lVar18 + 0x1cc);
    uVar25 = CONCAT71((int7)(uVar25 >> 8),0 < *(int *)(lVar18 + 0x1d4));
    pdVar11 = (double *)
              CSetting::GetRestartPoint
                        ((CSetting *)&DAT_0e285f90,local_a0,*(undefined4 *)(lVar18 + 0xbc),
                         &local_108,uVar25,iVar8);
    local_190 = *pdVar11;
    local_188 = pdVar11[1];
    local_180 = pdVar11[2];
    if (plVar12 != (longlong *)0x0) {
      local_190 = local_178;
      local_188 = local_170;
      local_180 = local_168;
    }
    goto LAB_00824cf4;
  }
  if (param_2 == 1) {
    if (lVar17 != 0) {
      lVar18 = *(longlong *)(lVar17 + 0x80);
      if (plVar13 == (longlong *)0x0) {
        if (lVar18 != 0) {
          iVar7 = rand();
          iVar15 = FUN_0061f7e0(lVar18 + 0x238);
          pdVar11 = (double *)FUN_00443250(lVar18 + 0x238,(longlong)(iVar7 % iVar15));
          local_190 = *pdVar11;
          local_188 = pdVar11[1];
          local_180 = pdVar11[2];
          bVar4 = true;
        }
      }
      else {
        local_190 = local_178;
        local_188 = local_170;
        local_180 = local_168;
      }
    }
    goto LAB_00824cf4;
  }
  if (param_2 == 2) {
    if (lVar17 != 0) {
      lVar19 = *(longlong *)(lVar17 + 0x78);
      if (lVar19 == 0) {
        if (lVar18 != 0) {
          lVar19 = *(longlong *)(lVar18 + 0x18);
          if ((*(int *)(lVar19 + 0x50) == *(int *)(*(longlong *)(lVar17 + 0x38) + 0x110)) &&
             (*(int *)(*(longlong *)(lVar17 + 0x38) + 0x114) == 2)) {
            if (((lVar19 == 0) || (*(int *)(lVar19 + 0x68) != 3)) ||
               (iVar7 = FUN_007fd230(this), iVar7 != 1)) {
              iVar7 = rand();
              iVar15 = FUN_0061f7e0(lVar18 + 0x238);
              pdVar11 = (double *)FUN_00443250(lVar18 + 0x238,(longlong)(iVar7 % iVar15));
              local_190 = *pdVar11;
              local_188 = pdVar11[1];
              local_180 = pdVar11[2];
            }
            else {
              local_190 = local_178;
              local_188 = local_170;
              local_180 = local_168;
            }
          }
          else {
            local_190 = local_178;
            local_188 = local_170;
            local_180 = local_168;
          }
        }
      }
      else {
        iVar7 = rand();
        if (*(longlong *)(lVar19 + 0x240) == 0) {
          iVar15 = 0;
        }
        else {
          lVar18 = *(longlong *)(lVar19 + 0x248) - *(longlong *)(lVar19 + 0x240);
          lVar18 = lVar18 / 6 + (lVar18 >> 0x3f);
          iVar15 = (int)(lVar18 >> 2) - (int)(lVar18 >> 0x3f);
        }
        pdVar11 = (double *)FUN_00443250(lVar19 + 0x238,(longlong)(iVar7 % iVar15));
        local_190 = *pdVar11;
        local_188 = pdVar11[1];
        local_180 = pdVar11[2];
      }
    }
    goto LAB_00824cf4;
  }
  if (param_2 != 3) {
    if (param_2 != 4) {
      uVar25 = CONCAT44((int)(uVar25 >> 0x20),0xef7);
      FUN_0064dc60(&DAT_06f90a90,2,u___S___d__unknown_restart_point___00a82c60,s___User_cpp_00a7b420
                   ,uVar25,param_2);
      iVar8 = param_2;
      goto LAB_00824cf4;
    }
    goto LAB_00824c3a;
  }
  if (lVar17 == 0) goto LAB_00824cf4;
  pCVar21 = (CBattleCamp *)0x0;
  local_160 = (CBattleCamp *)0x0;
  local_158 = 0;
  if (((lVar18 == 0) ||
      (*(int *)(*(longlong *)(lVar18 + 0x18) + 0x50) !=
       *(int *)(*(longlong *)(lVar17 + 0x38) + 0x110))) ||
     (*(int *)(*(longlong *)(lVar17 + 0x38) + 0x114) != 1)) {
    if ((pPledge != (CPledge *)0x0) && (bVar22 = IsAttackerPledge(pPledge), bVar22)) {
      uVar14 = FUN_0049ead0(lVar17,&local_150);
      FUN_0049e880(&local_160,uVar14);
      if (local_150 != (undefined8 *)0x0) {
        uVar25 = uVar25 & 0xffffffffffffff00;
        (**(code **)*local_150)
                  (local_150,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_148 & 0xffffffff
                   ,uVar25);
        local_150 = (undefined8 *)0x0;
      }
      goto LAB_00824960;
    }
LAB_008249c5:
    if (plVar12 != (longlong *)0x0) {
      local_190 = local_178;
      local_188 = local_170;
      local_180 = local_168;
    }
  }
  else {
    uVar14 = FUN_0049ead0(lVar17,&local_138);
    FUN_0049e880(&local_160,uVar14);
    if (local_138 != (undefined8 *)0x0) {
      uVar25 = uVar25 & 0xffffffffffffff00;
      (**(code **)*local_138)
                (local_138,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_130,uVar25);
      local_138 = (undefined8 *)0x0;
    }
LAB_00824960:
    pCVar21 = local_160;
    if ((local_160 == (CBattleCamp *)0x0) ||
       (cVar5 = (**(code **)(*(longlong *)local_160 + 0x310))(), cVar5 == '\0')) goto LAB_008249c5;
    if (plVar12[3] == 0) {
      iVar7 = 0;
    }
    else {
      iVar7 = *(int *)(plVar12[3] + 0x50);
    }
    if (*(int *)(pCVar21 + 0x58) != iVar7) goto LAB_008249c5;
    pdVar11 = (double *)CBattleCamp::GetTeleportPos(pCVar21,local_b8);
    local_190 = *pdVar11;
    local_188 = pdVar11[1];
    local_180 = pdVar11[2];
  }
  if (pCVar21 != (CBattleCamp *)0x0) {
    uVar25 = uVar25 & 0xffffffffffffff00;
    (*(code *)**(undefined8 **)pCVar21)
              (pCVar21,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_158,uVar25);
  }
LAB_00824cf4:
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar20 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar20 * 8) + 0x4c158) *
               4) + -1;
  if ((DAT_0e6c7978 & 0x20) == 0) {
    DAT_0e6c7978 = DAT_0e6c7978 | 0x20;
    _DAT_0e6c7960 = FUN_00401500(&DAT_00a82c50);
  }
  lVar18 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar20 * 8) + 0x4c158);
  iVar7 = *(int *)(&DAT_01579d70 + lVar18 * 4);
  *(int *)(&DAT_01579d70 + lVar18 * 4) = iVar7 + 1;
  *(undefined **)(&DAT_0155e7f0 + (lVar18 * 1000 + (longlong)iVar7) * 8) = &DAT_00a82c50;
  lVar18 = DAT_198e7b78;
  if (DAT_198e7b78 == 0) {
    uVar25 = CONCAT44((int)(uVar25 >> 0x20),0x7d);
    FUN_0064db10(&DAT_06f90a90,2,s_NULL_m_geo_at_file__s___line__d__0097e658,
                 s_d__work_l2server_world_h_0097e680,uVar25);
    lVar18 = 0;
  }
  iVar7 = FUN_005cc860(lVar18,(int)local_190,(int)local_188,(int)local_180);
  dVar23 = (double)iVar7;
  uVar25 = uVar25 & 0xffffffff00000000;
  (**(code **)(*(longlong *)this + 0x5a0))(this,(int)local_190,(int)local_188,(int)dVar23,uVar25);
  lVar18 = *(longlong *)(this + 0x588);
  *(double *)(lVar18 + 8) = local_190;
  *(double *)(lVar18 + 0x10) = local_188;
  *(double *)(lVar18 + 0x18) = dVar23;
  CDB::SendSaveCharacterInfo((CDB *)&DAT_010488e0,this,1);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar20 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar20 * 8) + 0x4c158) *
               4) + -1;
  if ((DAT_0e6c7978 & 0x40) == 0) {
    DAT_0e6c7978 = DAT_0e6c7978 | 0x40;
    _DAT_0e6c795c = FUN_00401500(&DAT_00a82c48);
  }
  lVar18 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar20 * 8) + 0x4c158);
  iVar7 = *(int *)(&DAT_01579d70 + lVar18 * 4);
  *(int *)(&DAT_01579d70 + lVar18 * 4) = iVar7 + 1;
  *(undefined **)(&DAT_0155e7f0 + (lVar18 * 1000 + (longlong)iVar7) * 8) = &DAT_00a82c48;
  lVar18 = lVar18 * 0x4e208;
  if (9999 < *(int *)(&DAT_01160390 + lVar18)) {
    FUN_0064dc60(&DAT_06f90a90,2,u_Lock_stack_is_small__________kuo_0097f680);
  }
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar18) * 0x20 + lVar18) = 0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar18) * 0x20 + 8 + lVar18) =
       0;
  *(wchar_t **)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar18) * 0x20 + 0x10 + lVar18) =
       u___User_cpp_00a7b5c8;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar18) * 0x20 + 0x18 + lVar18)
       = 0xf0d;
  LOCK();
  *(int *)(&DAT_01160390 + lVar18) = *(int *)(&DAT_01160390 + lVar18) + 1;
  UNLOCK();
  FUN_00627d10(*(undefined8 *)(this + 0x598),u_d__work_l2server_creature_h_0097f6e0,0x532);
  lVar18 = *(longlong *)(this + 0x588);
  bVar22 = *(int *)(lVar18 + 0x68) == 0;
  if (bVar22) {
    *(double *)(lVar18 + 0x188) = *(double *)(lVar18 + 0x4c0) * DAT_00a2a6e0;
    this[0x1a61] = (User)0x0;
  }
  FUN_00628010(*(undefined8 *)(this + 0x598),0,0);
  uVar16 = *(ulonglong *)(this + 0x598);
  lVar18 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar20 * 8) + 0x4c158) *
           0x4e208;
  if (*(int *)(&DAT_01160390 + lVar18) == 0) {
    FUN_0064dc60(&DAT_06f90a90,2,u___s___d__NO_WAY____trying_to_unl_00980aa0,
                 u_Creature_WriteUnlock_009810c0,uVar16);
    uVar25 = uVar16;
  }
  LOCK();
  *(int *)(&DAT_01160390 + lVar18) = *(int *)(&DAT_01160390 + lVar18) + -1;
  UNLOCK();
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar18) * 0x20 + lVar18) = 0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar18) * 0x20 + 8 + lVar18) =
       0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar18) * 0x20 + 0x10 + lVar18)
       = 0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar18) * 0x20 + 0x18 + lVar18)
       = 0;
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar20 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar20 * 8) + 0x4c158) *
               4) + -1;
  if (-1 < (char)DAT_0e6c7978) {
    DAT_0e6c7978 = DAT_0e6c7978 | 0x80;
    _DAT_0e6c7958 = FUN_00401500(&DAT_00a82c40);
  }
  lVar18 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar20 * 8) + 0x4c158);
  iVar7 = *(int *)(&DAT_01579d70 + lVar18 * 4);
  *(int *)(&DAT_01579d70 + lVar18 * 4) = iVar7 + 1;
  *(undefined **)(&DAT_0155e7f0 + (lVar18 * 1000 + (longlong)iVar7) * 8) = &DAT_00a82c40;
  cVar5 = (**(code **)(*(longlong *)this + 0x28))(this);
  if (cVar5 != '\0') {
    lVar17 = *(longlong *)(this + 0x588);
    uVar10 = *(undefined4 *)(lVar17 + 0x444);
    dVar1 = *(double *)(lVar17 + 0x198);
    dVar2 = *(double *)(lVar17 + 400);
    dVar3 = *(double *)(lVar17 + 0x188);
    iVar8 = (**(code **)(*(longlong *)this + 0x778))(this);
    uVar26 = (undefined4)(uVar25 >> 0x20);
    uVar9 = (**(code **)(*(longlong *)this + 0x2c8))();
    uVar25 = CONCAT44(uVar26,uVar9);
    FUN_0064dc60(&DAT_06f90a90,6,u__d__u__u____d__d__d_____d__d__d__009e4520,0x45b,uVar25,iVar8,
                 (int)local_190,(int)local_188,(int)dVar23,*(undefined4 *)(lVar17 + 0xbc),
                 *(undefined4 *)(lVar17 + 0xc4),*(undefined4 *)(lVar17 + 0xc0),uVar10,(int)dVar3,
                 (int)dVar2,uVar10,(int)dVar1,lVar17 + 200,this + 0x27fc);
    uVar20 = (ulonglong)_tls_index;
    lVar17 = local_128;
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar20 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar20 * 8) + 0x4c158) *
               4) + -1;
  if ((DAT_0e6c7978 >> 8 & 1) == 0) {
    DAT_0e6c7978 = DAT_0e6c7978 | 0x100;
    _DAT_0e6c7954 = FUN_00401500(&DAT_00a82c38);
  }
  lVar18 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar20 * 8) + 0x4c158);
  iVar7 = *(int *)(&DAT_01579d70 + lVar18 * 4);
  *(int *)(&DAT_01579d70 + lVar18 * 4) = iVar7 + 1;
  *(undefined **)(&DAT_0155e7f0 + (lVar18 * 1000 + (longlong)iVar7) * 8) = &DAT_00a82c38;
  if (bVar22) {
    if (((bVar4) && (lVar17 != 0)) && (lVar17 = *(longlong *)(lVar17 + 0x80), lVar17 != 0)) {
      if ((*(uint *)(lVar17 + 0x4d8) >> 6 & 1) != 0) {
        dVar24 = *(double *)(lVar17 + 0x4d0);
      }
      iVar7 = (int)((double)*(int *)(this + 0xba8) * DAT_009b1f28 * dVar24);
      if (0 < iVar7) {
        FUN_004292f0(this,u___User_cpp_00a7b5c8,0xf3b);
        (**(code **)(*(longlong *)this + 0x370))(this,iVar7,1);
        *(undefined4 *)(this + 0xba8) = 0;
        uVar10 = (**(code **)(*(longlong *)this + 0x2c8))(this);
        CDB::SaveDieDropExp((CDB *)&DAT_010488e0,uVar10,0);
        FUN_00429f10(this);
        CCreature::ValidateParameters((CCreature *)this);
        CDB::SendSaveCharacterInfo((CDB *)&DAT_010488e0,this,0,1);
      }
    }
    lVar17 = *(longlong *)((longlong)ThreadLocalStoragePointer + uVar20 * 8);
    lVar18 = (longlong)*(int *)(lVar17 + 0x4c158) * 0x4e208;
    if (9999 < *(int *)(&DAT_01160390 + lVar18)) {
      FUN_0064dc60(&DAT_06f90a90,2,u_Lock_stack_is_small__________kuo_0097f680,lVar17,uVar25,iVar8);
    }
    *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar18) * 0x20 + lVar18) = 0;
    *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar18) * 0x20 + 8 + lVar18)
         = 0;
    *(wchar_t **)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar18) * 0x20 + 0x10 + lVar18)
         = u___User_cpp_00a7b5c8;
    *(undefined8 *)
     (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar18) * 0x20 + 0x18 + lVar18) = 0xf47;
    LOCK();
    *(int *)(&DAT_01160390 + lVar18) = *(int *)(&DAT_01160390 + lVar18) + 1;
    UNLOCK();
    FUN_00627d10(*(undefined8 *)(this + 0x598),u_d__work_l2server_creature_h_0097f6e0,0x532);
    *(undefined4 *)(*(longlong *)(this + 0x588) + 0x68) = 1;
    *(undefined4 *)(this + 0xba8) = 0;
    uVar10 = (**(code **)(*(longlong *)this + 0x2c8))(this);
    CDB::SaveDieDropExp((CDB *)&DAT_010488e0,uVar10,0);
    FUN_00429f10(this);
    CSocket::Send(*(CSocket **)(this + 0x2670),&DAT_0098d7b8,7,*(undefined4 *)(this + 0x24));
    CSocket::Send(*(CSocket **)(this + 0x2670),&DAT_00979998,0xed,0,0);
  }
  lVar17 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar20 * 8) + 0x4c158);
  *(int *)(&DAT_01579d70 + lVar17 * 4) = *(int *)(&DAT_01579d70 + lVar17 * 4) + -1;
  *(int *)(&DAT_01579d70 + lVar17 * 4) = *(int *)(&DAT_01579d70 + lVar17 * 4) + -1;
  return;
}


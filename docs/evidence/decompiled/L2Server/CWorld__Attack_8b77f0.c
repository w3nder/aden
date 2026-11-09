// void CWorld::Attack(int attackerId, int nWeaponClassID, AttackTargetDataType targetData, AttackType eAttackType) @ 0x8b77f0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CWorld::Attack(int attackerId, int nWeaponClassID, AttackTargetDataType targetData,
   AttackType eAttackType) */

void __thiscall
CWorld::Attack(CWorld *this,uint param_2,int param_3,double *param_4,undefined4 param_5)

{
  undefined *puVar1;
  double dVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char cVar5;
  uint uVar6;
  DWORD DVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  CObject *pCVar14;
  longlong *plVar15;
  undefined8 uVar16;
  double *pdVar17;
  longlong *plVar18;
  double *pdVar19;
  longlong *plVar20;
  User *pUVar21;
  longlong lVar22;
  longlong lVar23;
  int iVar24;
  ulonglong uVar25;
  longlong lVar26;
  int *piVar27;
  ulonglong uVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  undefined8 in_stack_fffffffffffffaf8;
  undefined4 uVar32;
  undefined8 in_stack_fffffffffffffb00;
  undefined4 uVar34;
  undefined8 uVar33;
  undefined8 in_stack_fffffffffffffb08;
  undefined4 uVar36;
  undefined8 uVar35;
  int local_4e8;
  int local_4e4;
  int local_4e0;
  int local_4dc;
  int local_4d8;
  int local_4d4;
  int local_4d0;
  int local_4cc;
  int local_4c8;
  int local_4c0;
  longlong local_4b8;
  longlong local_4b0;
  longlong local_4a8;
  int *local_4a0;
  longlong local_498;
  undefined8 local_488;
  undefined *puStack_480;
  undefined8 local_478;
  int *local_468 [2];
  int local_458;
  undefined4 uStack_454;
  undefined *puStack_450;
  undefined8 local_448;
  undefined *puStack_440;
  undefined8 local_438;
  CObject *local_428;
  longlong local_420;
  undefined8 local_418;
  undefined8 local_410;
  undefined8 local_408;
  undefined8 local_400;
  undefined1 local_3f8 [24];
  undefined1 local_3e0 [24];
  undefined1 local_3c8 [24];
  undefined1 local_3b0 [24];
  undefined1 local_398 [24];
  undefined1 local_380 [24];
  undefined1 local_368 [24];
  undefined1 local_350 [24];
  undefined1 local_338 [24];
  undefined1 local_320 [24];
  undefined1 local_308 [24];
  undefined1 local_2f0 [24];
  undefined1 local_2d8 [24];
  undefined1 local_2c0 [24];
  undefined1 local_2a8 [24];
  undefined1 local_290 [24];
  undefined1 local_278 [24];
  undefined1 local_260 [24];
  undefined1 local_248 [24];
  undefined1 local_230 [24];
  undefined1 local_218 [24];
  undefined1 local_200 [24];
  undefined1 local_1e8 [24];
  undefined1 local_1d0 [24];
  undefined1 local_1b8 [24];
  undefined1 local_1a0 [24];
  undefined1 local_188 [24];
  undefined1 local_170 [24];
  undefined1 local_158 [24];
  undefined1 local_140 [24];
  undefined1 local_128 [24];
  undefined1 local_110 [24];
  undefined1 local_f8 [24];
  undefined1 local_e0 [24];
  undefined1 local_c8 [24];
  undefined1 local_b0 [24];
  undefined1 local_98 [24];
  undefined1 local_80 [64];
  
  uVar34 = (undefined4)((ulonglong)in_stack_fffffffffffffb00 >> 0x20);
  uVar36 = (undefined4)((ulonglong)in_stack_fffffffffffffb08 >> 0x20);
  uVar32 = (undefined4)((ulonglong)in_stack_fffffffffffffaf8 >> 0x20);
  local_400 = 0xfffffffffffffffe;
  if ((DAT_198e7ca8 & 1) == 0) {
    DAT_198e7ca8 = DAT_198e7ca8 | 1;
    _DAT_198e7ca4 = FUN_00401500(u_void_CWorld__Attack_int_attacker_00a9e6d0);
  }
  uVar28 = (ulonglong)_tls_index;
  lVar22 = *(longlong *)((longlong)ThreadLocalStoragePointer + uVar28 * 8);
  iVar9 = *(int *)(lVar22 + 0x4c158);
  lVar26 = (longlong)iVar9;
  iVar29 = *(int *)(&DAT_01579d70 + lVar26 * 4);
  *(int *)(&DAT_01579d70 + lVar26 * 4) = iVar29 + 1;
  lVar26 = lVar26 * 1000 + (longlong)iVar29;
  *(wchar_t **)(&DAT_0155e7f0 + lVar26 * 8) = u_void_CWorld__Attack_int_attacker_00a9e6d0;
  if ((iVar9 < 0) || (DAT_0e427b30 <= *(int *)(lVar22 + 0x4c158))) {
    FUN_0064dc60(&DAT_06f90a90,2,u___s___d__must_call_FindObject_in_00979a00,
                 u_d__work_l2server_ThreadSafeLibra_00976da0,0x84c,
                 *(undefined4 *)
                  (*(longlong *)((longlong)ThreadLocalStoragePointer + uVar28 * 8) + 0x4c158));
  }
  else {
    uVar6 = param_2 & 0xfffff;
    if ((((uVar6 < 70000) && ((uint)(byte)(&DAT_00fae5d8)[uVar6] == (param_2 >> 0x14 & 0x7f))) &&
        ((&DAT_00f25a58)
         [(longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar28 * 8) + 0x4c158) +
          (ulonglong)uVar6 * 8] != '\0')) &&
       (plVar18 = *(longlong **)(&DAT_00fbf748 + (ulonglong)uVar6 * 8), plVar18 != (longlong *)0x0))
    {
      pCVar14 = CObject::GetObject((CObject *)(ulonglong)*(uint *)(param_4 + 1),(uint)lVar26);
      local_428 = pCVar14;
      if (pCVar14 == (CObject *)0x0) {
        FUN_0064db10(&DAT_06f90a90,3,s_target_null_at_file__s___line__d_00a9e508,
                     s___world_server_cpp_00a9cdd0,0x172);
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar28 * 8) + 0x4c158)
                * 4) = *(int *)(&DAT_01579d70 +
                               (longlong)
                               *(int *)(*(longlong *)
                                         ((longlong)ThreadLocalStoragePointer + uVar28 * 8) +
                                       0x4c158) * 4) + -1;
        return;
      }
      if (*(char *)((longlong)param_4 + 0xc) == '\0') {
        if ((DAT_198e7ca8 & 2) == 0) {
          DAT_198e7ca8 = DAT_198e7ca8 | 2;
          _DAT_198e7ca0 = FUN_00401500(u_world_attack_guard1_00a9e680);
        }
        lVar22 = (longlong)
                 *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar28 * 8) + 0x4c158)
        ;
        iVar9 = *(int *)(&DAT_01579d70 + lVar22 * 4);
        *(int *)(&DAT_01579d70 + lVar22 * 4) = iVar9 + 1;
        *(wchar_t **)(&DAT_0155e7f0 + (lVar22 * 1000 + (longlong)iVar9) * 8) =
             u_world_attack_guard1_00a9e680;
        cVar5 = (**(code **)(*plVar18 + 0x28))(plVar18);
        if (cVar5 != '\0') {
          lVar22 = (**(code **)(*plVar18 + 0x58))(plVar18);
          uVar32 = 0;
          CSocket::Send(*(CSocket **)(lVar22 + 0x2670),&DAT_00979998,100,0x2b,0);
        }
        cVar5 = (**(code **)(*(longlong *)pCVar14 + 0x28))(pCVar14);
        if (cVar5 != '\0') {
          cVar5 = (**(code **)(*plVar18 + 0x28))(plVar18);
          if (cVar5 == '\0') {
            lVar22 = (**(code **)(*(longlong *)pCVar14 + 0x58))(pCVar14);
            CSocket::Send(*(CSocket **)(lVar22 + 0x2670),s_cdddd_00977f68,100,0x2a,
                          CONCAT44(uVar32,1),CONCAT44(uVar34,2),CONCAT44(uVar36,(int)plVar18[5]));
          }
          else {
            lVar22 = (**(code **)(*(longlong *)pCVar14 + 0x58))(pCVar14);
            CSocket::Send(*(CSocket **)(lVar22 + 0x2670),s_cdddS_00986e08,100,0x2a,
                          CONCAT44(uVar32,1),0,plVar18[0xb1] + 200);
          }
        }
        lVar22 = (longlong)
                 *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar28 * 8) + 0x4c158)
        ;
        *(int *)(&DAT_01579d70 + lVar22 * 4) = *(int *)(&DAT_01579d70 + lVar22 * 4) + -1;
        *(int *)(&DAT_01579d70 + lVar22 * 4) = *(int *)(&DAT_01579d70 + lVar22 * 4) + -1;
        return;
      }
      if ((DAT_198e7ca8 & 4) == 0) {
        DAT_198e7ca8 = DAT_198e7ca8 | 4;
        _DAT_198e7c9c = FUN_00401500(u_world_attack_guard2_00a9e658);
      }
      uVar6 = DAT_198e7ca8;
      lVar22 = (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar28 * 8) + 0x4c158);
      iVar9 = *(int *)(&DAT_01579d70 + lVar22 * 4);
      *(int *)(&DAT_01579d70 + lVar22 * 4) = iVar9 + 1;
      *(wchar_t **)(&DAT_0155e7f0 + (lVar22 * 1000 + (longlong)iVar9) * 8) =
           u_world_attack_guard2_00a9e658;
      if (*(char *)((longlong)param_4 + 0xd) != '\0') {
        cVar5 = (**(code **)(*plVar18 + 0x28))(plVar18);
        if (cVar5 == '\0') {
          uVar6 = DAT_198e7ca8;
        }
        else {
          lVar22 = (**(code **)(*plVar18 + 0x58))(plVar18);
          uVar32 = 0;
          CSocket::Send(*(CSocket **)(lVar22 + 0x2670),&DAT_00979998,100,0x2c,0);
          uVar6 = DAT_198e7ca8;
        }
      }
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar28 * 8) + 0x4c158) *
              4) = *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar28 * 8)
                                   + 0x4c158) * 4) + -1;
      if ((uVar6 & 8) == 0) {
        DAT_198e7ca8 = uVar6 | 8;
        _DAT_198e7c98 = FUN_00401500(u_world_attack_guard3_00a9e630);
      }
      lVar22 = (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar28 * 8) + 0x4c158);
      iVar9 = *(int *)(&DAT_01579d70 + lVar22 * 4);
      *(int *)(&DAT_01579d70 + lVar22 * 4) = iVar9 + 1;
      *(wchar_t **)(&DAT_0155e7f0 + (lVar22 * 1000 + (longlong)iVar9) * 8) =
           u_world_attack_guard3_00a9e630;
      cVar5 = (**(code **)(*(longlong *)pCVar14 + 0x178))(pCVar14);
      if (cVar5 == '\0') {
        cVar5 = (**(code **)(*(longlong *)pCVar14 + 0x170))(pCVar14);
        if (cVar5 == '\0') {
          cVar5 = (**(code **)(*(longlong *)pCVar14 + 0x180))(pCVar14);
          if ((cVar5 == '\0') &&
             (cVar5 = (**(code **)(*(longlong *)pCVar14 + 0x1a0))(pCVar14), cVar5 == '\0')) {
            cVar5 = (**(code **)(*(longlong *)pCVar14 + 0x38))(pCVar14);
            if (cVar5 == '\0') {
              uVar28 = (ulonglong)_tls_index;
            }
            else {
              plVar15 = (longlong *)(**(code **)(*(longlong *)pCVar14 + 0x50))(pCVar14);
              cVar5 = (**(code **)(*plVar15 + 0xe0))(plVar15);
              if ((cVar5 != '\0') && (((int)plVar15[5] == 0xf742a || ((int)plVar15[5] == 0xf742b))))
              {
                if ((param_3 == 0x106a) || ((param_3 == 0x140d || (param_3 == 0x16b9)))) {
                  *param_4 = 1.0;
                }
                else {
                  *param_4 = 0.0;
                }
              }
              uVar16 = CONCAT44(uVar32,param_5);
              (**(code **)(*plVar15 + 0x600))(plVar15,plVar18,*param_4,param_3,uVar16);
              uVar32 = (undefined4)((ulonglong)uVar16 >> 0x20);
              cVar5 = (**(code **)(*plVar15 + 0xe0))(plVar15);
              if (cVar5 != '\0') {
                uVar35 = CONCAT44(uVar36,param_3);
                uVar33 = CONCAT44(uVar34,(int)*param_4);
                uVar16 = CONCAT44(uVar32,*(undefined4 *)((longlong)plVar15 + 0x24));
                NpcServer::Send((NpcServer *)&DAT_01557ee0,s_cdddd_00977f68,4,
                                *(undefined4 *)((longlong)plVar18 + 0x24),uVar16,uVar33,uVar35);
                uVar32 = (undefined4)((ulonglong)uVar16 >> 0x20);
                uVar34 = (undefined4)((ulonglong)uVar33 >> 0x20);
                uVar36 = (undefined4)((ulonglong)uVar35 >> 0x20);
              }
              iVar9 = *(int *)(plVar15[0xb1] + 0x7b0);
              iVar29 = (**(code **)(*plVar15 + 0xb8))(plVar15);
              (**(code **)(*plVar15 + 0xa8))(plVar15,local_1b8);
              iVar24 = 0;
              uVar3 = *(undefined4 *)((longlong)plVar15 + 0x24);
              uVar4 = *(undefined4 *)((longlong)plVar18 + 0x24);
              dVar2 = *param_4;
              uVar8 = (**(code **)(*plVar18 + 0xb8))(plVar18);
              uVar25 = CONCAT44(uVar34,uVar3);
              iVar10 = ::Assemble(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar28 * 8) +
                                  0x51140,0x1ff8,s_ddddd_00981e38,uVar4,CONCAT44(uVar32,uVar8),
                                  uVar25,CONCAT44(uVar36,param_3),(int)dVar2);
              if ((DAT_198e7ca8 >> 8 & 1) == 0) {
                DAT_198e7ca8 = DAT_198e7ca8 | 0x100;
                _DAT_198e7c84 = FUN_00401500(u_world_attack_guard_3_2_00a9e590);
              }
              uVar28 = (ulonglong)_tls_index;
              lVar22 = (longlong)
                       *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar28 * 8) +
                               0x4c158);
              iVar11 = *(int *)(&DAT_01579d70 + lVar22 * 4);
              *(int *)(&DAT_01579d70 + lVar22 * 4) = iVar11 + 1;
              *(wchar_t **)(&DAT_0155e7f0 + (lVar22 * 1000 + (longlong)iVar11) * 8) =
                   u_world_attack_guard_3_2_00a9e590;
              cVar5 = (**(code **)(*plVar15 + 0xe0))(plVar15);
              local_4cc = 0x1f;
              local_4d8 = 0x27f;
              local_4c0 = 0x1ff;
              if ((cVar5 != '\0') && (0 < iVar9)) {
                FUN_00402d60(local_468,&DAT_00bf7c70);
                pCVar14 = local_428;
                plVar18 = (longlong *)(**(code **)(*(longlong *)local_428 + 0x50))(local_428);
                lVar22 = (**(code **)(*plVar18 + 0xa8))(plVar18,local_2d8);
                iVar11 = ((int)*(double *)(lVar22 + 0x10) - iVar9) + 0x4000;
                if ((int)(iVar11 + (iVar11 >> 0x1f & 0x3ffU)) >> 10 < 1) {
                  local_4c8 = 0;
                }
                else {
                  plVar18 = (longlong *)(**(code **)(*(longlong *)pCVar14 + 0x50))(pCVar14);
                  lVar22 = (**(code **)(*plVar18 + 0xa8))(plVar18,local_c8);
                  iVar11 = ((int)*(double *)(lVar22 + 0x10) - iVar9) + 0x4000;
                  local_4c8 = (int)((iVar11 >> 0x1f & 0x3ffU) + iVar11) >> 10;
                }
                plVar18 = (longlong *)(**(code **)(*(longlong *)pCVar14 + 0x50))(pCVar14);
                lVar22 = (**(code **)(*plVar18 + 0xa8))(plVar18,local_2a8);
                iVar11 = (int)*(double *)(lVar22 + 0x10) + 0x4000 + iVar9;
                if ((int)(iVar11 + (iVar11 >> 0x1f & 0x3ffU)) >> 10 < 0x1f) {
                  plVar18 = (longlong *)(**(code **)(*(longlong *)pCVar14 + 0x50))(pCVar14);
                  lVar22 = (**(code **)(*plVar18 + 0xa8))(plVar18,local_188);
                  iVar11 = (int)*(double *)(lVar22 + 0x10) + 0x4000 + iVar9;
                  local_4d0 = (int)(iVar11 + (iVar11 >> 0x1f & 0x3ffU)) >> 10;
                }
                else {
                  local_4d0 = 0x1f;
                }
                if (iVar9 < 0x401) {
                  plVar18 = (longlong *)(**(code **)(*(longlong *)pCVar14 + 0x50))(pCVar14);
                  pdVar17 = (double *)(**(code **)(*plVar18 + 0xa8))(plVar18,local_278);
                  if ((int)((int)*pdVar17 + 0x50200 + ((int)*pdVar17 + 0x50200 >> 0x1f & 0x3ffU)) >>
                      10 < 0x280) {
                    plVar18 = (longlong *)(**(code **)(*(longlong *)pCVar14 + 0x50))(pCVar14);
                    pdVar17 = (double *)(**(code **)(*plVar18 + 0xa8))(plVar18,local_f8);
                    local_4d4 = (int)(((int)*pdVar17 + 0x50200 >> 0x1f & 0x3ffU) +
                                     (int)*pdVar17 + 0x50200) >> 10;
                  }
                  else {
                    local_4d4 = 0x27f;
                  }
                  plVar18 = (longlong *)(**(code **)(*(longlong *)pCVar14 + 0x50))(pCVar14);
                  lVar22 = (**(code **)(*plVar18 + 0xa8))(plVar18,local_248);
                  iVar11 = (int)*(double *)(lVar22 + 8) + 0x40200;
                  if ((int)(iVar11 + (iVar11 >> 0x1f & 0x3ffU)) >> 10 < 0x200) {
                    plVar18 = (longlong *)(**(code **)(*(longlong *)pCVar14 + 0x50))(pCVar14);
                    lVar22 = (**(code **)(*plVar18 + 0xa8))(plVar18,local_158);
                    iVar11 = (int)*(double *)(lVar22 + 8) + 0x40200;
                    local_4e4 = (int)((iVar11 >> 0x1f & 0x3ffU) + iVar11) >> 10;
                  }
                  else {
                    local_4e4 = 0x1ff;
                  }
                  local_4e0 = 0;
                  if (0 < local_4d4 + -1) {
                    local_4e0 = local_4d4 + -1;
                  }
                  local_4e8 = 0;
                  if (0 < local_4e4 + -1) {
                    local_4e8 = local_4e4 + -1;
                  }
                }
                else if (iVar9 < 0x801) {
                  plVar18 = (longlong *)(**(code **)(*(longlong *)pCVar14 + 0x50))(pCVar14);
                  pdVar17 = (double *)(**(code **)(*plVar18 + 0xa8))(plVar18,local_3e0);
                  iVar30 = (int)(((int)*pdVar17 + 0x50000 >> 0x1f & 0x3ffU) +
                                (int)*pdVar17 + 0x50000) >> 10;
                  plVar18 = (longlong *)(**(code **)(*(longlong *)pCVar14 + 0x50))(pCVar14);
                  lVar22 = (**(code **)(*plVar18 + 0xa8))(plVar18,local_3b0);
                  iVar11 = (int)*(double *)(lVar22 + 8) + 0x40000;
                  iVar31 = (int)(iVar11 + (iVar11 >> 0x1f & 0x3ffU)) >> 10;
                  iVar11 = iVar30 + -1;
                  local_4e0 = 0;
                  if (0 < iVar11) {
                    local_4e0 = iVar11;
                  }
                  iVar30 = iVar30 + 1;
                  local_4d4 = 0x27f;
                  if (iVar30 < 0x27f) {
                    local_4d4 = iVar30;
                  }
                  iVar11 = iVar31 + -1;
                  local_4e8 = 0;
                  if (0 < iVar11) {
                    local_4e8 = iVar11;
                  }
                  iVar31 = iVar31 + 1;
                  local_4e4 = 0x1ff;
                  if (iVar31 < 0x1ff) {
                    local_4e4 = iVar31;
                  }
                }
                else if (iVar9 < 0xc01) {
                  plVar18 = (longlong *)(**(code **)(*(longlong *)pCVar14 + 0x50))(pCVar14);
                  pdVar17 = (double *)(**(code **)(*plVar18 + 0xa8))(plVar18,local_380);
                  iVar11 = (int)(((int)*pdVar17 + 0x50200 >> 0x1f & 0x3ffU) +
                                (int)*pdVar17 + 0x50200) >> 10;
                  plVar18 = (longlong *)(**(code **)(*(longlong *)pCVar14 + 0x50))(pCVar14);
                  lVar22 = (**(code **)(*plVar18 + 0xa8))(plVar18,local_350);
                  iVar30 = (int)*(double *)(lVar22 + 8) + 0x40200;
                  iVar30 = (int)(iVar30 + (iVar30 >> 0x1f & 0x3ffU)) >> 10;
                  local_4d4 = iVar11 + 1;
                  if (0x27f < local_4d4) {
                    local_4d4 = 0x27f;
                  }
                  local_4e4 = iVar30 + 1;
                  if (0x1ff < local_4e4) {
                    local_4e4 = 0x1ff;
                  }
                  iVar11 = iVar11 + -3;
                  local_4e0 = 0;
                  if (0 < iVar11) {
                    local_4e0 = iVar11;
                  }
                  iVar30 = iVar30 + -3;
                  local_4e8 = 0;
                  if (0 < iVar30) {
                    local_4e8 = iVar30;
                  }
                }
                else {
                  plVar18 = (longlong *)(**(code **)(*(longlong *)pCVar14 + 0x50))(pCVar14);
                  pdVar17 = (double *)(**(code **)(*plVar18 + 0xa8))(plVar18,local_320);
                  iVar30 = (int)(((int)*pdVar17 + 0x50000 >> 0x1f & 0x3ffU) +
                                (int)*pdVar17 + 0x50000) >> 10;
                  plVar18 = (longlong *)(**(code **)(*(longlong *)pCVar14 + 0x50))(pCVar14);
                  lVar22 = (**(code **)(*plVar18 + 0xa8))(plVar18,local_2f0);
                  iVar11 = (int)*(double *)(lVar22 + 8) + 0x40000;
                  iVar31 = (int)(iVar11 + (iVar11 >> 0x1f & 0x3ffU)) >> 10;
                  iVar11 = iVar30 + -2;
                  local_4e0 = 0;
                  if (0 < iVar11) {
                    local_4e0 = iVar11;
                  }
                  iVar30 = iVar30 + 2;
                  local_4d4 = 0x27f;
                  if (iVar30 < 0x27f) {
                    local_4d4 = iVar30;
                  }
                  iVar11 = iVar31 + -2;
                  local_4e8 = 0;
                  if (0 < iVar11) {
                    local_4e8 = iVar11;
                  }
                  iVar31 = iVar31 + 2;
                  local_4e4 = 0x1ff;
                  if (iVar31 < 0x1ff) {
                    local_4e4 = iVar31;
                  }
                }
                if ((DAT_198e7ca8 >> 9 & 1) == 0) {
                  DAT_198e7ca8 = DAT_198e7ca8 | 0x200;
                  _DAT_198e7c80 = FUN_00401500(u_FOR_ALL_CREATURE_XYZ_INDEX_009b8868);
                }
                lVar22 = (longlong)
                         *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar28 * 8) +
                                 0x4c158);
                iVar11 = *(int *)(&DAT_01579d70 + lVar22 * 4);
                *(int *)(&DAT_01579d70 + lVar22 * 4) = iVar11 + 1;
                *(wchar_t **)(&DAT_0155e7f0 + (lVar22 * 1000 + (longlong)iVar11) * 8) =
                     u_FOR_ALL_CREATURE_XYZ_INDEX_009b8868;
                FUN_004e7e70(DAT_0e427ab0);
                if (local_4e0 <= local_4d4) {
                  local_4a8 = (longlong)local_4e0 << 9;
                  do {
                    if (local_4e8 <= local_4e4) {
                      local_4a0 = (int *)(longlong)local_4e8;
                      local_4dc = local_4e8;
                      do {
                        iVar11 = local_4c8;
                        if (*(int *)(&DAT_0445c060 +
                                    ((longlong)
                                     *(int *)(*(longlong *)
                                               ((longlong)ThreadLocalStoragePointer + uVar28 * 8) +
                                             0x4c158) * 0xb88a0 + local_4a8 + (longlong)local_4a0) *
                                    4 + DAT_0e427ab0) < -1) {
                          iVar11 = local_4d0;
                        }
                        local_498 = CONCAT44(local_498._4_4_,iVar11);
                        if (local_4c8 <= iVar11) {
                          local_420 = (longlong)(short)local_4e0 * 0x200 +
                                      (longlong)(short)local_4dc;
                          iVar11 = local_4c8;
                          do {
                            puVar1 = &DAT_042c1de0 +
                                     DAT_0e427ab0 +
                                     (longlong)
                                     *(int *)(*(longlong *)
                                               ((longlong)ThreadLocalStoragePointer + uVar28 * 8) +
                                             0x4c158) * 0x2e2280;
                            iVar30 = *(int *)(puVar1 + local_420 * 4 + 0x19a280);
                            if (iVar30 < -1) {
                              iVar30 = *(int *)(puVar1 + (((longlong)-iVar30 + 0x5b43) * 0x20 +
                                                         (longlong)(char)iVar11) * 4);
                            }
                            local_488 = CONCAT44(local_488._4_4_,iVar30);
                            local_448 = CONCAT44(local_488._4_4_,iVar30);
                            puStack_480 = puVar1;
                            puStack_440 = puVar1;
                            for (; iVar30 != -1;
                                iVar30 = *(int *)(puVar1 + (longlong)iVar30 * 0x18 + 0xc)) {
                              if (iVar30 < 0) {
                                FUN_0064dc60(&DAT_06f90a90,2,u___s___d__something_wrong_00977190,
                                             u_d__work_l2server_ThreadLocalWorl_009771d0,0x5c4,
                                             uVar25);
                                break;
                              }
                              if (*(longlong *)(puVar1 + (longlong)iVar30 * 0x18 + 0x10) == 0)
                              break;
                              plVar18 = (longlong *)FUN_004d8a60();
                              if (plVar18 != (longlong *)0x0) {
                                plVar20 = (longlong *)
                                          (**(code **)(*(longlong *)local_428 + 0x50))(local_428);
                                pdVar17 = (double *)
                                          (**(code **)(*plVar20 + 0xa8))(plVar20,local_2c0);
                                pdVar19 = (double *)
                                          (**(code **)(*plVar18 + 0xa8))(plVar18,local_290);
                                if (((*pdVar19 - *pdVar17) * (*pdVar19 - *pdVar17) +
                                     (pdVar19[1] - pdVar17[1]) * (pdVar19[1] - pdVar17[1]) +
                                     (pdVar19[2] - pdVar17[2]) * (pdVar19[2] - pdVar17[2]) <=
                                     (double)(iVar9 * iVar9)) &&
                                   (iVar29 != *(int *)(plVar18[0xb1] + 0x28))) {
                                  uVar6 = *(uint *)(plVar18[0xb1] + 0x794);
                                  if ((int)uVar6 < 7000) {
                                    if ((int)uVar6 < 0) {
                                      uVar25 = (ulonglong)uVar6;
                                      FUN_0064dc60(&DAT_06f90a90,2,
                                                   u___s___d__Bit_flag_index__d__unde_009b38b0,
                                                   u_d__work_l2server_Utils_h_00984608,0x12f,uVar25)
                                      ;
                                    }
                                    else if ((*(uint *)(&DAT_07e07cc0 +
                                                       (longlong)
                                                       (int)((ulonglong)(longlong)(int)uVar6 >> 5) *
                                                       4 + (longlong)*(int *)(plVar15[0xb1] + 0x794)
                                                           * 0x36c) & 1 << ((byte)uVar6 & 0x1f)) !=
                                             0) {
                                      iVar31 = ::Assemble(*(longlong *)
                                                           ((longlong)ThreadLocalStoragePointer +
                                                           uVar28 * 8) + (longlong)iVar10 + 0x51140,
                                                          0x1f9c - iVar10,&DAT_0098684c);
                                      if (iVar31 == 0) break;
                                      iVar24 = iVar24 + 1;
                                      iVar10 = iVar10 + iVar31;
                                    }
                                  }
                                  else {
                                    uVar25 = (ulonglong)uVar6;
                                    FUN_0064dc60(&DAT_06f90a90,2,
                                                 u___s___d__Bit_flag_Index__d__over_009b3900,
                                                 u_d__work_l2server_Utils_h_00984608,0x127,uVar25);
                                  }
                                }
                              }
                            }
                            iVar11 = iVar11 + 1;
                          } while (iVar11 <= (int)local_498);
                        }
                        local_4dc = local_4dc + 1;
                        local_4a0 = (int *)((longlong)local_4a0 + 1);
                      } while (local_4dc <= local_4e4);
                    }
                    local_4e0 = local_4e0 + 1;
                    local_4a8 = local_4a8 + 0x200;
                  } while (local_4e0 <= local_4d4);
                }
                *(int *)(&DAT_01579d70 +
                        (longlong)
                        *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar28 * 8) +
                                0x4c158) * 4) =
                     *(int *)(&DAT_01579d70 +
                             (longlong)
                             *(int *)(*(longlong *)
                                       ((longlong)ThreadLocalStoragePointer + uVar28 * 8) + 0x4c158)
                             * 4) + -1;
                iVar9 = FUN_007f01d0();
                uVar25 = (ulonglong)*local_468[0];
                lVar22 = (longlong)iVar9 * 0x20;
                if ((*(longlong *)(&DAT_0e446530 + lVar22) == 0) ||
                   ((ulonglong)
                    (*(longlong *)(&DAT_0e446538 + lVar22) - *(longlong *)(&DAT_0e446530 + lVar22)
                    >> 3) <= uVar25)) {
                  FUN_00912aa0(0,0,0,0,0);
                }
                lVar26 = *(longlong *)(&DAT_0e446530 + lVar22);
                DVar7 = GetTickCount();
                if ((*(longlong *)(&DAT_0e4466f0 + lVar22) == 0) ||
                   ((ulonglong)
                    (*(longlong *)(&DAT_0e4466f8 + lVar22) - *(longlong *)(&DAT_0e4466f0 + lVar22)
                    >> 3) <= uVar25)) {
                  FUN_00912aa0(0,0,0,0,0);
                }
                plVar18 = (longlong *)(lVar26 + uVar25 * 8);
                *plVar18 = *plVar18 +
                           ((ulonglong)DVar7 -
                           *(longlong *)(*(longlong *)(&DAT_0e4466f0 + lVar22) + uVar25 * 8));
              }
              *(int *)(&DAT_01579d70 +
                      (longlong)
                      *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar28 * 8) +
                              0x4c158) * 4) =
                   *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar28 * 8)
                                   + 0x4c158) * 4) + -1;
              if ((DAT_198e7ca8 >> 10 & 1) == 0) {
                DAT_198e7ca8 = DAT_198e7ca8 | 0x400;
                _DAT_198e7c7c = FUN_00401500(u_world_attack_guard_3_3_00a9e560);
              }
              lVar22 = (longlong)
                       *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar28 * 8) +
                               0x4c158);
              iVar9 = *(int *)(&DAT_01579d70 + lVar22 * 4);
              *(int *)(&DAT_01579d70 + lVar22 * 4) = iVar9 + 1;
              *(wchar_t **)(&DAT_0155e7f0 + (lVar22 * 1000 + (longlong)iVar9) * 8) =
                   u_world_attack_guard_3_3_00a9e560;
              cVar5 = (**(code **)(*plVar15 + 0x28))(plVar15);
              if (cVar5 != '\0') {
                lVar22 = (**(code **)(*plVar15 + 0x58))(plVar15);
                iVar9 = *(int *)(lVar22 + 0x2c10);
                DVar7 = GetTickCount();
                if (iVar9 + 10000U < DVar7) {
                  DVar7 = GetTickCount();
                  lVar22 = (**(code **)(*plVar15 + 0x58))(plVar15);
                  *(DWORD *)(lVar22 + 0x2c10) = DVar7;
                  if ((*(char *)((longlong)plVar15 + 0xb41) != '\0') &&
                     (*(char *)((longlong)plVar15 + 0xb44) == '\0')) {
                    pUVar21 = (User *)(**(code **)(*plVar15 + 0x58))(plVar15);
                    lVar22 = User::GetPledge(pUVar21);
                    if ((lVar22 != 0) && (*(int *)(*(longlong *)(lVar22 + 0x38) + 0x114) == 2)) {
                      iVar9 = *(int *)(*(longlong *)(lVar22 + 0x38) + 0x110);
                      FUN_00402d60(&local_458,&DAT_00bf7c70);
                      lVar22 = (**(code **)(*plVar15 + 0xa8))(plVar15,local_260);
                      iVar11 = (int)*(double *)(lVar22 + 0x10) + 0x3e0c;
                      if ((int)(iVar11 + (iVar11 >> 0x1f & 0x3ffU)) >> 10 < 1) {
                        local_4dc = 0;
                      }
                      else {
                        lVar22 = (**(code **)(*plVar15 + 0xa8))(plVar15,local_230);
                        iVar11 = (int)*(double *)(lVar22 + 0x10) + 0x3e0c;
                        local_4dc = (int)((iVar11 >> 0x1f & 0x3ffU) + iVar11) >> 10;
                      }
                      lVar22 = (**(code **)(*plVar15 + 0xa8))(plVar15,local_200);
                      iVar11 = (int)*(double *)(lVar22 + 0x10) + 0x41f4;
                      if ((int)(iVar11 + (iVar11 >> 0x1f & 0x3ffU)) >> 10 < 0x1f) {
                        lVar22 = (**(code **)(*plVar15 + 0xa8))(plVar15,local_1d0);
                        iVar11 = (int)*(double *)(lVar22 + 0x10) + 0x41f4;
                        local_4cc = (int)(iVar11 + (iVar11 >> 0x1f & 0x3ffU)) >> 10;
                      }
                      pdVar17 = (double *)(**(code **)(*plVar15 + 0xa8))(plVar15,local_1a0);
                      if ((int)((int)*pdVar17 + 0x50200 + ((int)*pdVar17 + 0x50200 >> 0x1f & 0x3ffU)
                               ) >> 10 < 0x280) {
                        pdVar17 = (double *)(**(code **)(*plVar15 + 0xa8))(plVar15,local_170);
                        local_4d8 = (int)(((int)*pdVar17 + 0x50200 >> 0x1f & 0x3ffU) +
                                         (int)*pdVar17 + 0x50200) >> 10;
                      }
                      lVar22 = (**(code **)(*plVar15 + 0xa8))(plVar15,local_140);
                      iVar11 = (int)*(double *)(lVar22 + 8) + 0x40200;
                      if ((int)(iVar11 + (iVar11 >> 0x1f & 0x3ffU)) >> 10 < 0x200) {
                        lVar22 = (**(code **)(*plVar15 + 0xa8))(plVar15,local_110);
                        iVar11 = (int)*(double *)(lVar22 + 8) + 0x40200;
                        local_4c0 = (int)((iVar11 >> 0x1f & 0x3ffU) + iVar11) >> 10;
                      }
                      local_4d0 = 0;
                      if (0 < local_4d8 + -1) {
                        local_4d0 = local_4d8 + -1;
                      }
                      iVar11 = 0;
                      if (0 < local_4c0 + -1) {
                        iVar11 = local_4c0 + -1;
                      }
                      if ((DAT_198e7ca8 >> 0xb & 1) == 0) {
                        DAT_198e7ca8 = DAT_198e7ca8 | 0x800;
                        _DAT_198e7c78 = FUN_00401500(u_FOR_ALL_CREATURE_XYZ_INDEX_009b8868);
                      }
                      uVar28 = (ulonglong)_tls_index;
                      lVar22 = (longlong)
                               *(int *)(*(longlong *)
                                         ((longlong)ThreadLocalStoragePointer + uVar28 * 8) +
                                       0x4c158);
                      iVar30 = *(int *)(&DAT_01579d70 + lVar22 * 4);
                      *(int *)(&DAT_01579d70 + lVar22 * 4) = iVar30 + 1;
                      *(wchar_t **)(&DAT_0155e7f0 + (lVar22 * 1000 + (longlong)iVar30) * 8) =
                           u_FOR_ALL_CREATURE_XYZ_INDEX_009b8868;
                      FUN_004e7e70(DAT_0e427ab0);
                      dVar2 = DAT_00a26e50;
                      if (local_4d0 <= local_4d8) {
                        local_4a0 = (int *)((longlong)local_4d0 << 9);
                        do {
                          piVar27 = local_4a0;
                          if (iVar11 <= local_4c0) {
                            local_4a8 = (longlong)iVar11;
                            local_4c8 = iVar11;
LAB_008b95f0:
                            iVar30 = local_4dc;
                            if (*(int *)(&DAT_0445c060 +
                                        ((longlong)piVar27 +
                                        local_4a8 +
                                        (longlong)
                                        *(int *)(*(longlong *)
                                                  ((longlong)ThreadLocalStoragePointer + uVar28 * 8)
                                                + 0x4c158) * 0xb88a0) * 4 + DAT_0e427ab0) < -1) {
                              iVar30 = local_4cc;
                            }
                            local_498 = CONCAT44(local_498._4_4_,iVar30);
                            if (local_4dc <= iVar30) {
                              local_468[0] = (int *)((longlong)(short)local_4d0 * 0x200 +
                                                    (longlong)(short)local_4c8);
                              iVar30 = local_4dc;
                              do {
                                puVar1 = &DAT_042c1de0 +
                                         DAT_0e427ab0 +
                                         (longlong)
                                         *(int *)(*(longlong *)
                                                   ((longlong)ThreadLocalStoragePointer + uVar28 * 8
                                                   ) + 0x4c158) * 0x2e2280;
                                iVar31 = *(int *)(puVar1 + (longlong)local_468[0] * 4 + 0x19a280);
                                if (iVar31 < -1) {
                                  iVar31 = *(int *)(puVar1 + (((longlong)-iVar31 + 0x5b43) * 0x20 +
                                                             (longlong)(char)iVar30) * 4);
                                }
                                local_488 = CONCAT44(local_488._4_4_,iVar31);
                                local_448 = CONCAT44(local_488._4_4_,iVar31);
                                puStack_480 = puVar1;
                                puStack_440 = puVar1;
                                for (; iVar31 != -1;
                                    iVar31 = *(int *)(puVar1 + (longlong)iVar31 * 0x18 + 0xc)) {
                                  if (iVar31 < 0) {
                                    FUN_0064dc60(&DAT_06f90a90,2,u___s___d__something_wrong_00977190
                                                 ,u_d__work_l2server_ThreadLocalWorl_009771d0,0x5c4)
                                    ;
                                    break;
                                  }
                                  if (*(longlong *)(puVar1 + (longlong)iVar31 * 0x18 + 0x10) == 0)
                                  break;
                                  plVar18 = (longlong *)FUN_004d8a60();
                                  if (plVar18 != (longlong *)0x0) {
                                    pdVar17 = (double *)
                                              (**(code **)(*plVar15 + 0xa8))(plVar15,local_e0);
                                    pdVar19 = (double *)
                                              (**(code **)(*plVar18 + 0xa8))(plVar18,local_b0);
                                    if (((((*pdVar19 - *pdVar17) * (*pdVar19 - *pdVar17) +
                                           (pdVar19[1] - pdVar17[1]) * (pdVar19[1] - pdVar17[1]) +
                                           (pdVar19[2] - pdVar17[2]) * (pdVar19[2] - pdVar17[2]) <=
                                           dVar2) && (iVar29 != *(int *)(plVar18[0xb1] + 0x28))) &&
                                        (cVar5 = (**(code **)(*plVar18 + 0xe0))(plVar18),
                                        cVar5 != '\0')) &&
                                       ((lVar22 = plVar18[0xb1], *(int *)(lVar22 + 0xbc) == 0x17 &&
                                        (*(int *)(lVar22 + 0x338) == iVar9)))) {
                                      iVar13 = ::Assemble(*(longlong *)
                                                           ((longlong)ThreadLocalStoragePointer +
                                                           (ulonglong)_tls_index * 8) +
                                                          (longlong)iVar10 + 0x51140,0x1f9c - iVar10
                                                          ,&DAT_0098684c,
                                                          *(undefined4 *)(lVar22 + 0x28));
                                      if (iVar13 == 0) break;
                                      iVar24 = iVar24 + 1;
                                      iVar10 = iVar10 + iVar13;
                                    }
                                  }
                                }
                                iVar30 = iVar30 + 1;
                                if ((int)local_498 < iVar30) goto code_r0x008b9862;
                                uVar28 = (ulonglong)_tls_index;
                              } while( true );
                            }
                            goto LAB_008b9886;
                          }
LAB_008b98af:
                          local_4d0 = local_4d0 + 1;
                          local_4a0 = piVar27 + 0x80;
                        } while (local_4d0 <= local_4d8);
                      }
                      uVar28 = (ulonglong)_tls_index;
                      *(int *)(&DAT_01579d70 +
                              (longlong)
                              *(int *)(*(longlong *)
                                        ((longlong)ThreadLocalStoragePointer + uVar28 * 8) + 0x4c158
                                      ) * 4) =
                           *(int *)(&DAT_01579d70 +
                                   (longlong)
                                   *(int *)(*(longlong *)
                                             ((longlong)ThreadLocalStoragePointer + uVar28 * 8) +
                                           0x4c158) * 4) + -1;
                      iVar9 = FUN_007f01d0();
                      uVar25 = (ulonglong)*(int *)CONCAT44(uStack_454,local_458);
                      lVar22 = (longlong)iVar9 * 0x20;
                      if ((*(longlong *)(&DAT_0e446530 + lVar22) == 0) ||
                         ((ulonglong)
                          (*(longlong *)(&DAT_0e446538 + lVar22) -
                           *(longlong *)(&DAT_0e446530 + lVar22) >> 3) <= uVar25)) {
                        FUN_00912aa0(0,0,0,0,0);
                      }
                      lVar26 = *(longlong *)(&DAT_0e446530 + lVar22);
                      DVar7 = GetTickCount();
                      if ((*(longlong *)(&DAT_0e4466f0 + lVar22) == 0) ||
                         ((ulonglong)
                          (*(longlong *)(&DAT_0e4466f8 + lVar22) -
                           *(longlong *)(&DAT_0e4466f0 + lVar22) >> 3) <= uVar25)) {
                        FUN_00912aa0(0,0,0,0,0);
                      }
                      plVar18 = (longlong *)(lVar26 + uVar25 * 8);
                      *plVar18 = *plVar18 +
                                 ((ulonglong)DVar7 -
                                 *(longlong *)(*(longlong *)(&DAT_0e4466f0 + lVar22) + uVar25 * 8));
                    }
                  }
                }
              }
              *(int *)(&DAT_01579d70 +
                      (longlong)
                      *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar28 * 8) +
                              0x4c158) * 4) =
                   *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar28 * 8)
                                   + 0x4c158) * 4) + -1;
              if ((DAT_198e7ca8 >> 0xc & 1) == 0) {
                DAT_198e7ca8 = DAT_198e7ca8 | 0x1000;
                _DAT_198e7c74 = FUN_00401500(u_world_attack_guard_3_4_00a9e530);
              }
              lVar22 = *(longlong *)((longlong)ThreadLocalStoragePointer + uVar28 * 8);
              lVar26 = (longlong)*(int *)(lVar22 + 0x4c158);
              iVar9 = *(int *)(&DAT_01579d70 + lVar26 * 4);
              *(int *)(&DAT_01579d70 + lVar26 * 4) = iVar9 + 1;
              *(wchar_t **)(&DAT_0155e7f0 + (lVar26 * 1000 + (longlong)iVar9) * 8) =
                   u_world_attack_guard_3_4_00a9e530;
              if (0 < iVar24) {
                iVar9 = ::Assemble((longlong)iVar10 + 0x51140 + lVar22,0x1fa0 - iVar10,&DAT_0098684c
                                   ,0xffffffff);
                NpcServer::Send((NpcServer *)&DAT_01557ee0,&DAT_009c6118,0x1c,iVar9 + iVar10,
                                *(longlong *)((longlong)ThreadLocalStoragePointer + uVar28 * 8) +
                                0x51140);
              }
              *(int *)(&DAT_01579d70 +
                      (longlong)
                      *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar28 * 8) +
                              0x4c158) * 4) =
                   *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar28 * 8)
                                   + 0x4c158) * 4) + -1;
            }
          }
          else {
            plVar15 = (longlong *)(**(code **)(*(longlong *)pCVar14 + 0x1c8))(pCVar14);
            lVar22 = plVar18[0xb1];
            local_418 = *(undefined8 *)(lVar22 + 8);
            local_410 = *(undefined8 *)(lVar22 + 0x10);
            local_408 = *(undefined8 *)(lVar22 + 0x18);
            uVar16 = (**(code **)(*plVar15 + 0xa8))(plVar15,local_80);
            cVar5 = InRange(this,&local_418,uVar16,100);
            if (cVar5 == '\0') {
              (**(code **)(*plVar18 + 0x5b0))(plVar18);
              uVar28 = (ulonglong)_tls_index;
            }
            else {
              (**(code **)(*plVar15 + 0x2e8))(plVar15,plVar18,*param_4);
              uVar28 = (ulonglong)_tls_index;
            }
          }
        }
        else {
          plVar15 = (longlong *)(**(code **)(*(longlong *)pCVar14 + 0x1d0))(pCVar14);
          lVar22 = plVar18[0xb1];
          local_488 = *(undefined8 *)(lVar22 + 8);
          puStack_480 = *(undefined **)(lVar22 + 0x10);
          local_478 = *(undefined8 *)(lVar22 + 0x18);
          uVar16 = (**(code **)(*plVar15 + 0xa8))(plVar15,local_3c8);
          cVar5 = InRange(this,&local_488,uVar16,100);
          if (cVar5 == '\0') {
            (**(code **)(*plVar18 + 0x5b0))(plVar18);
            uVar28 = (ulonglong)_tls_index;
          }
          else {
            (**(code **)(*plVar15 + 0x2e8))(plVar15,plVar18,*param_4);
            if ((DAT_198e7ca8 & 0x10) == 0) {
              DAT_198e7ca8 = DAT_198e7ca8 | 0x10;
              DVar7 = GetTickCount();
              DAT_198e7c94 = DVar7 - 2000;
            }
            DVar7 = GetTickCount();
            if (DAT_198e7c94 + 1000 < DVar7) {
              DAT_198e7c94 = GetTickCount();
              iVar29 = 0;
              uVar3 = *(undefined4 *)((longlong)plVar15 + 0x24);
              uVar4 = *(undefined4 *)((longlong)plVar18 + 0x24);
              local_498 = 0x51140;
              dVar2 = *param_4;
              uVar8 = (**(code **)(*plVar18 + 0xb8))(plVar18);
              iVar9 = ::Assemble(*(longlong *)
                                  ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8)
                                 + 0x51140,0x1ff8,s_ddddd_00981e38,uVar4,CONCAT44(uVar32,uVar8),
                                 CONCAT44(uVar34,uVar3),CONCAT44(uVar36,param_3),(int)dVar2);
              if ((DAT_198e7ca8 & 0x20) == 0) {
                DAT_198e7ca8 = DAT_198e7ca8 | 0x20;
                _DAT_198e7c90 = FUN_00401500(u_world_attack_door_guard_3_2_00a9e5f8);
              }
              uVar28 = (ulonglong)_tls_index;
              lVar22 = (longlong)
                       *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar28 * 8) +
                               0x4c158);
              iVar10 = *(int *)(&DAT_01579d70 + lVar22 * 4);
              *(int *)(&DAT_01579d70 + lVar22 * 4) = iVar10 + 1;
              *(wchar_t **)(&DAT_0155e7f0 + (lVar22 * 1000 + (longlong)iVar10) * 8) =
                   u_world_attack_door_guard_3_2_00a9e5f8;
              FUN_00402d60(&local_4a0,&DAT_00bf7c70);
              lVar22 = (**(code **)(*plVar15 + 0xa8))(plVar15,local_218);
              iVar10 = (int)*(double *)(lVar22 + 0x10) + 0x3800;
              if ((int)(iVar10 + (iVar10 >> 0x1f & 0x3ffU)) >> 10 < 1) {
                local_4e8 = 0;
              }
              else {
                lVar22 = (**(code **)(*plVar15 + 0xa8))(plVar15,local_398);
                iVar10 = (int)*(double *)(lVar22 + 0x10) + 0x3800;
                local_4e8 = (int)((iVar10 >> 0x1f & 0x3ffU) + iVar10) >> 10;
              }
              lVar22 = (**(code **)(*plVar15 + 0xa8))(plVar15,local_98);
              iVar10 = (int)*(double *)(lVar22 + 0x10) + 0x4800;
              if ((int)(iVar10 + (iVar10 >> 0x1f & 0x3ffU)) >> 10 < 0x1f) {
                lVar22 = (**(code **)(*plVar15 + 0xa8))(plVar15,local_368);
                iVar10 = (int)*(double *)(lVar22 + 0x10) + 0x4800;
                local_4cc = (int)(iVar10 + (iVar10 >> 0x1f & 0x3ffU)) >> 10;
              }
              else {
                local_4cc = 0x1f;
              }
              pdVar17 = (double *)(**(code **)(*plVar15 + 0xa8))(plVar15,local_3f8);
              iVar24 = (int)(((int)*pdVar17 + 0x50000 >> 0x1f & 0x3ffU) + (int)*pdVar17 + 0x50000)
                       >> 10;
              lVar22 = (**(code **)(*plVar15 + 0xa8))(plVar15,local_338);
              iVar10 = (int)*(double *)(lVar22 + 8) + 0x40000;
              iVar11 = (int)(iVar10 + (iVar10 >> 0x1f & 0x3ffU)) >> 10;
              iVar10 = iVar24 + -1;
              local_4e4 = 0;
              if (0 < iVar10) {
                local_4e4 = iVar10;
              }
              iVar24 = iVar24 + 1;
              iVar10 = 0x27f;
              if (iVar24 < 0x27f) {
                iVar10 = iVar24;
              }
              iVar24 = iVar11 + -1;
              iVar30 = 0;
              if (0 < iVar24) {
                iVar30 = iVar24;
              }
              iVar11 = iVar11 + 1;
              iVar24 = 0x1ff;
              if (iVar11 < 0x1ff) {
                iVar24 = iVar11;
              }
              if ((DAT_198e7ca8 & 0x40) == 0) {
                DAT_198e7ca8 = DAT_198e7ca8 | 0x40;
                _DAT_198e7c8c = FUN_00401500(u_FOR_ALL_CREATURE_XYZ_INDEX_009b8868);
              }
              lVar22 = (longlong)
                       *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar28 * 8) +
                               0x4c158);
              iVar11 = *(int *)(&DAT_01579d70 + lVar22 * 4);
              *(int *)(&DAT_01579d70 + lVar22 * 4) = iVar11 + 1;
              *(wchar_t **)(&DAT_0155e7f0 + (lVar22 * 1000 + (longlong)iVar11) * 8) =
                   u_FOR_ALL_CREATURE_XYZ_INDEX_009b8868;
              FUN_004e7e70(DAT_0e427ab0);
              dVar2 = DAT_00a24368;
              if (local_4e4 <= iVar10) {
                local_4b8 = (longlong)local_4e4 << 9;
                do {
                  if (iVar30 <= iVar24) {
                    local_4b0 = (longlong)iVar30;
                    local_4e0 = iVar30;
                    do {
                      iVar11 = local_4e8;
                      if (*(int *)(&DAT_0445c060 +
                                  ((longlong)
                                   *(int *)(*(longlong *)
                                             ((longlong)ThreadLocalStoragePointer + uVar28 * 8) +
                                           0x4c158) * 0xb88a0 + local_4b8 + local_4b0) * 4 +
                                  DAT_0e427ab0) < -1) {
                        iVar11 = local_4cc;
                      }
                      if (local_4e8 <= iVar11) {
                        iVar31 = local_4e8;
                        do {
                          puVar1 = &DAT_042c1de0 +
                                   DAT_0e427ab0 +
                                   (longlong)
                                   *(int *)(*(longlong *)
                                             ((longlong)ThreadLocalStoragePointer +
                                             (ulonglong)_tls_index * 8) + 0x4c158) * 0x2e2280;
                          local_458 = *(int *)(puVar1 + ((longlong)(short)local_4e4 * 0x200 +
                                                        (longlong)(short)local_4e0) * 4 + 0x19a280);
                          if (local_458 < -1) {
                            local_458 = *(int *)(puVar1 + (((longlong)-local_458 + 0x5b43) * 0x20 +
                                                          (longlong)(char)iVar31) * 4);
                          }
                          local_488 = CONCAT44(uStack_454,local_458);
                          puStack_480 = puVar1;
                          puStack_450 = puVar1;
                          for (iVar13 = local_458; iVar13 != -1;
                              iVar13 = *(int *)(puVar1 + (longlong)iVar13 * 0x18 + 0xc)) {
                            if (iVar13 < 0) {
                              FUN_0064dc60(&DAT_06f90a90,2,u___s___d__something_wrong_00977190,
                                           u_d__work_l2server_ThreadLocalWorl_009771d0,0x5c4);
                              break;
                            }
                            if (*(longlong *)(puVar1 + (longlong)iVar13 * 0x18 + 0x10) == 0) break;
                            plVar18 = (longlong *)FUN_004d8a60();
                            if (plVar18 != (longlong *)0x0) {
                              pdVar17 = (double *)(**(code **)(*plVar15 + 0xa8))(plVar15,local_128);
                              pdVar19 = (double *)(**(code **)(*plVar18 + 0xa8))(plVar18,local_308);
                              if (((*pdVar19 - *pdVar17) * (*pdVar19 - *pdVar17) +
                                   (pdVar19[1] - pdVar17[1]) * (pdVar19[1] - pdVar17[1]) +
                                   (pdVar19[2] - pdVar17[2]) * (pdVar19[2] - pdVar17[2]) <= dVar2)
                                 && (*(int *)(plVar18[0xb1] + 0x79c) == 0x38)) {
                                if ((0x1f9c - iVar9 < 100) ||
                                   (iVar12 = ::Assemble(*(longlong *)
                                                         ((longlong)ThreadLocalStoragePointer +
                                                         (ulonglong)_tls_index * 8) +
                                                        (longlong)iVar9 + local_498,0x1f9c - iVar9,
                                                        &DAT_0098684c,
                                                        *(undefined4 *)(plVar18[0xb1] + 0x28)),
                                   iVar12 == 0)) break;
                                iVar29 = iVar29 + 1;
                                iVar9 = iVar9 + iVar12;
                              }
                            }
                          }
                          iVar31 = iVar31 + 1;
                        } while (iVar31 <= iVar11);
                      }
                      local_4e0 = local_4e0 + 1;
                      local_4b0 = local_4b0 + 1;
                      uVar28 = (ulonglong)_tls_index;
                    } while (local_4e0 <= iVar24);
                    uVar28 = (ulonglong)_tls_index;
                  }
                  local_4e4 = local_4e4 + 1;
                  local_4b8 = local_4b8 + 0x200;
                } while (local_4e4 <= iVar10);
              }
              *(int *)(&DAT_01579d70 +
                      (longlong)
                      *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar28 * 8) +
                              0x4c158) * 4) =
                   *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar28 * 8)
                                   + 0x4c158) * 4) + -1;
              iVar10 = FUN_007f01d0();
              uVar25 = (ulonglong)*local_4a0;
              lVar22 = (longlong)iVar10 * 0x20;
              if ((*(longlong *)(&DAT_0e446530 + lVar22) == 0) ||
                 ((ulonglong)
                  (*(longlong *)(&DAT_0e446538 + lVar22) - *(longlong *)(&DAT_0e446530 + lVar22) >>
                  3) <= uVar25)) {
                FUN_00912aa0(0,0,0,0,0);
              }
              lVar26 = *(longlong *)(&DAT_0e446530 + lVar22);
              DVar7 = GetTickCount();
              if ((*(longlong *)(&DAT_0e4466f0 + lVar22) == 0) ||
                 ((ulonglong)
                  (*(longlong *)(&DAT_0e4466f8 + lVar22) - *(longlong *)(&DAT_0e4466f0 + lVar22) >>
                  3) <= uVar25)) {
                FUN_00912aa0(0,0,0,0,0);
              }
              plVar18 = (longlong *)(lVar26 + uVar25 * 8);
              *plVar18 = *plVar18 +
                         ((ulonglong)DVar7 -
                         *(longlong *)(*(longlong *)(&DAT_0e4466f0 + lVar22) + uVar25 * 8));
              *(int *)(&DAT_01579d70 +
                      (longlong)
                      *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar28 * 8) +
                              0x4c158) * 4) =
                   *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar28 * 8)
                                   + 0x4c158) * 4) + -1;
              if (-1 < (char)DAT_198e7ca8) {
                DAT_198e7ca8 = DAT_198e7ca8 | 0x80;
                _DAT_198e7c88 = FUN_00401500(u_world_attack_door_guard_3_3_00a9e5c0);
              }
              lVar26 = local_498;
              lVar22 = *(longlong *)((longlong)ThreadLocalStoragePointer + uVar28 * 8);
              lVar23 = (longlong)*(int *)(lVar22 + 0x4c158);
              iVar10 = *(int *)(&DAT_01579d70 + lVar23 * 4);
              *(int *)(&DAT_01579d70 + lVar23 * 4) = iVar10 + 1;
              *(wchar_t **)(&DAT_0155e7f0 + (lVar23 * 1000 + (longlong)iVar10) * 8) =
                   u_world_attack_door_guard_3_3_00a9e5c0;
              if (0 < iVar29) {
                iVar29 = ::Assemble(iVar9 + local_498 + lVar22,0x1fa0 - iVar9,&DAT_0098684c,
                                    0xffffffff);
                NpcServer::Send((NpcServer *)&DAT_01557ee0,&DAT_009c6118,0x1c,iVar29 + iVar9,
                                lVar26 + *(longlong *)
                                          ((longlong)ThreadLocalStoragePointer + uVar28 * 8));
              }
              *(int *)(&DAT_01579d70 +
                      (longlong)
                      *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar28 * 8) +
                              0x4c158) * 4) =
                   *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar28 * 8)
                                   + 0x4c158) * 4) + -1;
            }
            else {
              uVar28 = (ulonglong)_tls_index;
            }
          }
        }
      }
      else {
        plVar15 = (longlong *)(**(code **)(*(longlong *)pCVar14 + 0x1d8))(pCVar14);
        lVar22 = plVar18[0xb1];
        local_448 = *(undefined8 *)(lVar22 + 8);
        puStack_440 = *(undefined **)(lVar22 + 0x10);
        local_438 = *(undefined8 *)(lVar22 + 0x18);
        uVar16 = (**(code **)(*plVar15 + 0xa8))(plVar15,local_1e8);
        cVar5 = InRange(this,&local_448,uVar16,100);
        if (cVar5 == '\0') {
          (**(code **)(*plVar18 + 0x5b0))(plVar18);
          uVar28 = (ulonglong)_tls_index;
        }
        else {
          (**(code **)(*plVar15 + 0x2e8))(plVar15,plVar18,_DAT_0097e8d8);
          uVar28 = (ulonglong)_tls_index;
        }
      }
      lVar22 = (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar28 * 8) + 0x4c158);
      *(int *)(&DAT_01579d70 + lVar22 * 4) = *(int *)(&DAT_01579d70 + lVar22 * 4) + -1;
      *(int *)(&DAT_01579d70 + lVar22 * 4) = *(int *)(&DAT_01579d70 + lVar22 * 4) + -1;
      return;
    }
  }
  FUN_0064db10(&DAT_06f90a90,3,s_attacker_null_at_file__s___line__00a9e6a8,
               s___world_server_cpp_00a9cdd0,0x6b);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar28 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar28 * 8) + 0x4c158) *
               4) + -1;
  return;
code_r0x008b9862:
  uVar28 = (ulonglong)_tls_index;
  piVar27 = local_4a0;
LAB_008b9886:
  local_4c8 = local_4c8 + 1;
  local_4a8 = local_4a8 + 1;
  if (local_4c0 < local_4c8) goto LAB_008b98af;
  goto LAB_008b95f0;
}


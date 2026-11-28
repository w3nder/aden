// bool CCreature::DispelByNames(std::vector<PWCHAR> m_vDispelSkillName) @ 0x5032a0 (L2Server.exe)

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CCreature::DispelByNames(std::vector<PWCHAR> m_vDispelSkillName) */

undefined8 __thiscall CCreature::DispelByNames(CCreature *this,longlong param_2,longlong param_3)

{
  CCreature *pCVar1;
  CCreature *pCVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  char cVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  ulonglong uVar12;
  undefined8 *puVar13;
  HANDLE hFileMappingObject;
  LPVOID pvVar14;
  int *piVar15;
  longlong *plVar16;
  longlong lVar17;
  longlong lVar18;
  int iVar19;
  short *psVar20;
  undefined8 *puVar21;
  short *psVar22;
  ulonglong uVar23;
  longlong lVar24;
  ulonglong uVar25;
  ulonglong uVar26;
  undefined1 uVar27;
  CCreature *in_stack_ffffffffffffded8;
  undefined8 in_stack_ffffffffffffdee0;
  undefined4 uVar28;
  undefined8 in_stack_ffffffffffffdee8;
  undefined4 uVar29;
  int local_20b8;
  int local_20b4;
  int local_20b0 [2];
  ulonglong local_20a8;
  undefined8 local_2098;
  undefined8 *puStack_2090;
  CCreature *local_2088;
  ulonglong uStack_2080;
  undefined8 local_2078;
  undefined8 uStack_2070;
  double local_2068;
  double local_2060;
  double local_2058;
  undefined8 local_2050;
  undefined1 local_2048 [8208];
  
  local_2050 = 0xfffffffffffffffe;
  if ((DAT_01048750 & 1) == 0) {
    DAT_01048750 = DAT_01048750 | 1;
    _DAT_0104874c = FUN_00401500(u_bool_CCreature__DispelByNames_st_009b7b90);
  }
  lVar18 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                   0x4c158);
  iVar3 = *(int *)(&DAT_01579d70 + lVar18 * 4);
  *(int *)(&DAT_01579d70 + lVar18 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar18 * 1000 + (longlong)iVar3) * 8) =
       u_bool_CCreature__DispelByNames_st_009b7b90;
  local_20b8 = 0;
  uVar26 = 0;
  local_20a8 = 0;
  lVar18 = FUN_00423e90(param_2);
  uVar9 = (undefined4)((ulonglong)in_stack_ffffffffffffded8 >> 0x20);
  uVar28 = (undefined4)((ulonglong)in_stack_ffffffffffffdee0 >> 0x20);
  uVar29 = (undefined4)((ulonglong)in_stack_ffffffffffffdee8 >> 0x20);
  if (lVar18 != 0) {
    do {
      if ((*(longlong *)(param_2 + 8) == 0) ||
         (uVar12 = *(longlong *)(param_2 + 0x10) - *(longlong *)(param_2 + 8) >> 3,
         uVar27 = uVar26 == uVar12, uVar12 <= uVar26)) {
        in_stack_ffffffffffffded8 = (CCreature *)0x0;
        uVar27 = 1;
        FUN_00912aa0(0,0,0,0,0);
      }
      uVar9 = (undefined4)((ulonglong)in_stack_ffffffffffffded8 >> 0x20);
      lVar18 = *(longlong *)(param_2 + 8);
      lVar17 = 5;
      psVar20 = *(short **)(lVar18 + uVar26 * 8);
      psVar22 = &DAT_0099a4e8;
      do {
        if (lVar17 == 0) break;
        lVar17 = lVar17 + -1;
        uVar27 = *psVar20 == *psVar22;
        psVar20 = psVar20 + 1;
        psVar22 = psVar22 + 1;
      } while ((bool)uVar27);
      if (!(bool)uVar27) {
        if ((lVar18 == 0) || ((ulonglong)(*(longlong *)(param_2 + 0x10) - lVar18 >> 3) <= uVar26)) {
          in_stack_ffffffffffffded8 = (CCreature *)0x0;
          FUN_00912aa0(0,0,0,0,0);
        }
        CSkillDB::GetSkillIdLevelByName
                  (&DAT_0e4172c8,*(WCHAR **)(*(longlong *)(param_2 + 8) + uVar26 * 8),&local_20b4,
                   local_20b0);
        FUN_00627d10(this + 0xde0,u___Creature_server_cpp_009b19a8,0x2808);
        pCVar1 = this + 0xe40;
LAB_005034c4:
        uVar26 = 0;
        if (*(longlong *)(this + 0xe48) == 0) {
          uVar12 = uVar26;
        }
        else {
          uVar12 = (*(longlong *)(this + 0xe50) - *(longlong *)(this + 0xe48)) / 0x18;
        }
        if (0 < (int)uVar12) {
          uVar23 = uVar26;
          uVar25 = uVar26;
          do {
            if ((*(longlong *)(this + 0xe48) == 0) ||
               ((ulonglong)((*(longlong *)(this + 0xe50) - *(longlong *)(this + 0xe48)) / 0x18) <=
                uVar23)) {
              in_stack_ffffffffffffded8 = (CCreature *)0x0;
              FUN_00912aa0(0,0,0,0,0);
            }
            if (*(int *)(*(longlong *)(uVar26 + *(longlong *)(this + 0xe48)) + 8) == local_20b4) {
              if ((*(longlong *)(this + 0xe48) == 0) ||
                 ((ulonglong)((*(longlong *)(this + 0xe50) - *(longlong *)(this + 0xe48)) / 0x18) <=
                  uVar23)) {
                in_stack_ffffffffffffded8 = (CCreature *)0x0;
                FUN_00912aa0(0,0,0,0,0);
              }
              if (*(int *)(*(longlong *)(uVar26 + *(longlong *)(this + 0xe48)) + 0xc) <=
                  local_20b0[0]) goto LAB_005035e3;
            }
            uVar25 = (ulonglong)((int)uVar25 + 1);
            uVar23 = uVar23 + 1;
            uVar26 = uVar26 + 0x18;
            if ((longlong)(int)uVar12 <= (longlong)uVar23) break;
          } while( true );
        }
        cVar8 = (**(code **)(*(longlong *)this + 0x28))(this);
        uVar9 = (undefined4)((ulonglong)in_stack_ffffffffffffded8 >> 0x20);
        uVar28 = (undefined4)((ulonglong)in_stack_ffffffffffffdee0 >> 0x20);
        uVar29 = (undefined4)((ulonglong)in_stack_ffffffffffffdee8 >> 0x20);
        if (cVar8 != '\0') {
          lVar18 = (**(code **)(*(longlong *)this + 0x58))(this);
          in_stack_ffffffffffffdee8 = CONCAT44(uVar29,local_20b4);
          in_stack_ffffffffffffdee0 = CONCAT44(uVar28,4);
          in_stack_ffffffffffffded8 = (CCreature *)CONCAT44(uVar9,1);
          CSocket::Send(*(CSocket **)(lVar18 + 0x2670),s_cddddd_0099436c,100,0x2ed,
                        in_stack_ffffffffffffded8,in_stack_ffffffffffffdee0,
                        in_stack_ffffffffffffdee8,local_20b0[0]);
        }
        FUN_00628010(this + 0xde0);
        goto LAB_00503aa4;
      }
      if ((lVar18 == 0) || ((ulonglong)(*(longlong *)(param_2 + 0x10) - lVar18 >> 3) <= uVar26)) {
        uVar9 = 0;
        FUN_00912aa0(0,0,0,0,0);
      }
      in_stack_ffffffffffffdee0 = *(undefined8 *)(*(longlong *)(param_2 + 8) + uVar26 * 8);
      in_stack_ffffffffffffded8 = (CCreature *)CONCAT44(uVar9,0x2803);
      FUN_0064dc60(&DAT_06f90a90);
      local_20a8 = uVar26;
LAB_00503aa4:
      local_20b8 = local_20b8 + 1;
      uVar26 = local_20a8 + 1;
      local_20a8 = uVar26;
      uVar12 = FUN_00423e90(param_2);
      uVar9 = (undefined4)((ulonglong)in_stack_ffffffffffffded8 >> 0x20);
      uVar28 = (undefined4)((ulonglong)in_stack_ffffffffffffdee0 >> 0x20);
      uVar29 = (undefined4)((ulonglong)in_stack_ffffffffffffdee8 >> 0x20);
    } while ((ulonglong)(longlong)local_20b8 < uVar12);
  }
  cVar8 = (**(code **)(*(longlong *)this + 0x28))(this);
  if (cVar8 != '\0') {
    plVar16 = (longlong *)(**(code **)(*(longlong *)this + 0x58))(this);
    (**(code **)(*plVar16 + 0x748))(plVar16);
    (**(code **)(*(longlong *)this + 0xa8))(this,&local_2068);
    lVar18 = *(longlong *)(this + 0x588);
    local_20a8 = CONCAT44(local_20a8._4_4_,*(undefined4 *)(lVar18 + 0xbc));
    uVar4 = *(undefined4 *)(lVar18 + 0xc4);
    uVar5 = *(undefined4 *)(lVar18 + 0xc0);
    uVar6 = *(undefined4 *)(lVar18 + 0x444);
    uVar10 = (**(code **)(*(longlong *)this + 0x778))();
    uVar11 = (**(code **)(*(longlong *)this + 0x2c8))();
    FUN_0064dc60(&DAT_06f90a90,6,u__d__u__u____d__d__d_____d__d__d__009b7790,0x196,
                 CONCAT44(uVar9,uVar11),CONCAT44(uVar28,uVar10),CONCAT44(uVar29,(int)local_2068),
                 (int)local_2060,(int)local_2058,(undefined4)local_20a8,uVar4,uVar5,uVar6,
                 *(undefined4 *)(param_3 + 8),*(undefined4 *)(param_3 + 0xc),lVar18 + 200,
                 this + 0x27fc);
  }
  uVar26 = (ulonglong)_tls_index;
  lVar18 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar26 * 8) + 0x4c158) *
           0x4e208;
  if (9999 < *(int *)(&DAT_01160390 + lVar18)) {
    FUN_0064dc60(&DAT_06f90a90,2,u_Lock_stack_is_small__________kuo_0097f680);
  }
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar18) * 0x20 + lVar18) = 0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar18) * 0x20 + 8 + lVar18) =
       0;
  *(wchar_t **)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar18) * 0x20 + 0x10 + lVar18) =
       u___Creature_server_cpp_009b19a8;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar18) * 0x20 + 0x18 + lVar18)
       = 0x2859;
  LOCK();
  *(int *)(&DAT_01160390 + lVar18) = *(int *)(&DAT_01160390 + lVar18) + 1;
  UNLOCK();
  FUN_00627d10(*(undefined8 *)(this + 0x598),u_d__work_l2server_creature_h_0097f6e0,0x532);
  ValidateAllOnSIM(this);
  this[0xca4] = (CCreature)0x1;
  FUN_00628010(*(undefined8 *)(this + 0x598),0,0);
  lVar18 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar26 * 8) + 0x4c158) *
           0x4e208;
  if (*(int *)(&DAT_01160390 + lVar18) == 0) {
    FUN_0064dc60(&DAT_06f90a90,2,u___s___d__NO_WAY____trying_to_unl_00980aa0,
                 u_Creature_WriteUnlock_009810c0,*(undefined8 *)(this + 0x598));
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
  CheckAbnormalVisualEffect(this);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar26 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar26 * 8) + 0x4c158) *
               4) + -1;
  if (*(void **)(param_2 + 8) != (void *)0x0) {
    free(*(void **)(param_2 + 8));
  }
  *(undefined8 *)(param_2 + 8) = 0;
  *(undefined8 *)(param_2 + 0x10) = 0;
  *(undefined8 *)(param_2 + 0x18) = 0;
  return 1;
LAB_005035e3:
  if ((*(longlong *)(this + 0xe48) == 0) ||
     ((ulonglong)((*(longlong *)(this + 0xe50) - *(longlong *)(this + 0xe48)) / 0x18) <= uVar23)) {
    in_stack_ffffffffffffded8 = (CCreature *)0x0;
    FUN_00912aa0(0,0,0,0,0);
  }
  iVar3 = *(int *)(*(longlong *)(*(longlong *)(this + 0xe48) + uVar23 * 0x18) + 0xd0);
  if (iVar3 - 0x40U < 0xe) {
    pCVar2 = this + 0xbb4;
    *(int *)pCVar2 = *(int *)pCVar2 + -1;
    uVar9 = *(undefined4 *)(this + 0xbb4);
    if (*(int *)pCVar2 < 0) {
      uVar9 = 0;
    }
    *(undefined4 *)(this + 0xbb4) = uVar9;
  }
  else if (iVar3 - 0x4eU < 0xd) {
    pCVar2 = this + 3000;
    *(int *)pCVar2 = *(int *)pCVar2 + -1;
    uVar9 = *(undefined4 *)(this + 3000);
    if (*(int *)pCVar2 < 0) {
      uVar9 = 0;
    }
    *(undefined4 *)(this + 3000) = uVar9;
  }
  if ((*(longlong *)(this + 0xe48) == 0) ||
     ((ulonglong)((*(longlong *)(this + 0xe50) - *(longlong *)(this + 0xe48)) / 0x18) <= uVar23)) {
    in_stack_ffffffffffffded8 = (CCreature *)0x0;
    FUN_00912aa0(0,0,0,0,0);
  }
  lVar18 = *(longlong *)(*(longlong *)(this + 0xe48) + uVar23 * 0x18);
  cVar8 = (**(code **)(*(longlong *)this + 0x28))(this);
  if ((((cVar8 != '\0') && (lVar18 != 0)) && (*(int *)(lVar18 + 0xd0) == 0x33)) &&
     (*(longlong *)(lVar18 + 0xf8) != 0)) {
    FUN_00912310(local_2048,0,0x2000);
    in_stack_ffffffffffffdee8 = 0;
    in_stack_ffffffffffffdee0 = 0;
    in_stack_ffffffffffffded8 = (CCreature *)0x0;
    ::Assemble(local_2048,0x2000,&DAT_009b7a18,1,0,0,0);
  }
  uVar26 = *(ulonglong *)(this + 0xe48);
  if (*(ulonglong *)(this + 0xe50) < uVar26) {
    in_stack_ffffffffffffded8 = (CCreature *)0x0;
    FUN_00912aa0(0,0,0,0,0);
  }
  puVar13 = (undefined8 *)(uVar26 + (longlong)(int)uVar25 * 0x18);
  local_2088 = pCVar1;
  uStack_2080 = uVar26;
  if ((*(undefined8 **)(this + 0xe50) < puVar13) ||
     (pCVar2 = pCVar1, puVar13 < *(undefined8 **)(this + 0xe48))) {
    in_stack_ffffffffffffded8 = (CCreature *)0x0;
    puStack_2090 = (undefined8 *)uVar26;
    local_2098 = pCVar1;
    FUN_00912aa0(0,0,0,0,0);
    pCVar2 = local_2098;
  }
  puVar7 = *(undefined8 **)(this + 0xe50);
  puVar21 = puVar13 + 3;
  puStack_2090 = puVar13;
  local_2098 = pCVar2;
  uStack_2070 = puVar13;
  local_2078 = pCVar2;
  if (puVar21 != puVar7) {
    do {
      if (pCVar2 == (CCreature *)0x0) {
        in_stack_ffffffffffffded8 = pCVar2;
        FUN_00912aa0(0,0,0,0,0);
      }
      if (*(undefined8 **)(pCVar2 + 0x10) <= puVar13) {
        in_stack_ffffffffffffded8 = (CCreature *)0x0;
        FUN_00912aa0(0,0,0,0,0);
      }
      *puVar13 = *puVar21;
      puVar13[1] = puVar21[1];
      puVar13[2] = puVar21[2];
      if (*(undefined8 **)(pCVar2 + 0x10) <= puVar13) {
        in_stack_ffffffffffffded8 = (CCreature *)0x0;
        FUN_00912aa0(0,0,0,0,0);
      }
      puVar13 = puVar13 + 3;
      puVar21 = puVar21 + 3;
    } while (puVar21 != puVar7);
  }
  *(longlong *)(this + 0xe50) = *(longlong *)(this + 0xe50) + -0x18;
  lVar18 = *(longlong *)(this + 0x588);
  if ((DAT_010482f8 & 1) == 0) {
    DAT_010482f8 = DAT_010482f8 | 1;
    if (DAT_01557e30 == (undefined8 *)0x0) {
      puVar13 = (undefined8 *)FUN_00912d80(0x20);
      if (puVar13 == (undefined8 *)0x0) {
        puVar13 = (undefined8 *)0x0;
      }
      else {
        in_stack_ffffffffffffdee0 = 0;
        hFileMappingObject =
             CreateFileMappingW((HANDLE)0xffffffffffffffff,(LPSECURITY_ATTRIBUTES)0x0,4,0,0x2ae1f0,
                                u_L2SERVER_SHARED_GUARD_00977230);
        *puVar13 = hFileMappingObject;
        in_stack_ffffffffffffded8 = (CCreature *)0x0;
        pvVar14 = MapViewOfFile(hFileMappingObject,2,0,0,0);
        puVar13[1] = pvVar14;
        FUN_00912310(pvVar14,0,0x2ae1f0);
        puVar13[2] = puVar13[1] + 0x2ab9e4;
        *(undefined4 *)(puVar13 + 3) = 0;
      }
      DAT_01557e30 = puVar13;
    }
    puVar13 = DAT_01557e30;
    LOCK();
    piVar15 = (int *)(DAT_01557e30 + 3);
    iVar19 = *piVar15;
    *piVar15 = *piVar15 + 1;
    UNLOCK();
    iVar19 = iVar19 + 1;
    FUN_00912bd0((longlong)iVar19 * 400 + puVar13[1],200,u_void_DeleteAbnormalStatus_Abnorm_009b1660
                );
    *(undefined2 *)((longlong)iVar19 * 400 + 0x6c + puVar13[1]) = 0;
    _DAT_010482f4 = iVar19;
  }
  uVar26 = (ulonglong)_tls_index;
  lVar24 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar26 * 8) + 0x4c158);
  iVar19 = *(int *)(&DAT_01579d70 + lVar24 * 4);
  *(int *)(&DAT_01579d70 + lVar24 * 4) = iVar19 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar24 * 1000 + (longlong)iVar19) * 8) =
       u_void_DeleteAbnormalStatus_Abnorm_009b1660;
  lVar17 = 0;
  piVar15 = (int *)(lVar18 + 0x82c);
  do {
    if (*piVar15 == iVar3) {
      *(undefined4 *)(lVar18 + 0x82c + lVar17 * 8) = 0xffffffff;
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar26 * 8) + 0x4c158) *
              4) = *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar26 * 8)
                                   + 0x4c158) * 4) + -1;
      goto LAB_00503a01;
    }
    lVar17 = lVar17 + 1;
    piVar15 = piVar15 + 2;
  } while (lVar17 < 0x14);
  *(int *)(&DAT_01579d70 + lVar24 * 4) = *(int *)(&DAT_01579d70 + lVar24 * 4) + -1;
LAB_00503a01:
  (**(code **)(*(longlong *)this + 0x300))();
  goto LAB_005034c4;
}


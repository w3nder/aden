// bool CCreature::DispelAll(int magic_level, CSkillInfo *pSkillInfo) @ 0x501dd0 (L2Server.exe)

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CCreature::DispelAll(int magic_level, CSkillInfo *pSkillInfo) */

undefined8 __thiscall CCreature::DispelAll(CCreature *this,int param_2,longlong param_3)

{
  CCreature *pCVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  double dVar5;
  double dVar6;
  char cVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined8 *puVar12;
  HANDLE hFileMappingObject;
  LPVOID pvVar13;
  int *piVar14;
  longlong *plVar15;
  longlong lVar16;
  longlong lVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  int iVar20;
  ulonglong uVar21;
  undefined8 *puVar22;
  longlong lVar23;
  ulonglong uVar24;
  CCreature *in_stack_ffffffffffffdeb8;
  undefined4 uVar25;
  undefined8 in_stack_ffffffffffffdec0;
  undefined4 uVar26;
  undefined4 uVar27;
  undefined8 in_stack_ffffffffffffdec8;
  undefined4 uVar28;
  double local_2098;
  double local_2090;
  double local_2088;
  undefined8 local_2080;
  undefined1 local_2078 [8256];
  
  local_2080 = 0xfffffffffffffffe;
  if ((DAT_01048740 & 1) == 0) {
    DAT_01048740 = DAT_01048740 | 1;
    _DAT_0104873c = FUN_00401500(u_bool_CCreature__DispelAll_int_ma_009b7a20);
  }
  lVar17 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                   0x4c158);
  iVar20 = *(int *)(&DAT_01579d70 + lVar17 * 4);
  *(int *)(&DAT_01579d70 + lVar17 * 4) = iVar20 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar17 * 1000 + (longlong)iVar20) * 8) =
       u_bool_CCreature__DispelAll_int_ma_009b7a20;
  FUN_00627d10(this + 0xde0,u___Creature_server_cpp_009b19a8,0x2731);
  dVar6 = DAT_0098e5a0;
  dVar5 = _DAT_0098b748;
  do {
    uVar25 = (undefined4)((ulonglong)in_stack_ffffffffffffdeb8 >> 0x20);
    uVar27 = (undefined4)((ulonglong)in_stack_ffffffffffffdec0 >> 0x20);
    uVar9 = (undefined4)((ulonglong)in_stack_ffffffffffffdec8 >> 0x20);
    uVar19 = 0;
    if (*(longlong *)(this + 0xe48) == 0) {
      uVar18 = uVar19;
    }
    else {
      uVar18 = (*(longlong *)(this + 0xe50) - *(longlong *)(this + 0xe48)) / 0x18;
    }
    if ((int)uVar18 < 1) {
LAB_00502632:
      FUN_00628010(this + 0xde0,u___Creature_server_cpp_009b19a8,0x276f);
      cVar7 = (**(code **)(*(longlong *)this + 0x28))(this);
      if (cVar7 != '\0') {
        plVar15 = (longlong *)(**(code **)(*(longlong *)this + 0x58))(this);
        (**(code **)(*plVar15 + 0x748))(plVar15);
        (**(code **)(*(longlong *)this + 0xa8))(this,&local_2098);
        lVar17 = *(longlong *)(this + 0x588);
        uVar26 = *(undefined4 *)(lVar17 + 0xbc);
        uVar28 = *(undefined4 *)(lVar17 + 0xc4);
        uVar2 = *(undefined4 *)(lVar17 + 0xc0);
        uVar3 = *(undefined4 *)(lVar17 + 0x444);
        uVar10 = (**(code **)(*(longlong *)this + 0x778))();
        uVar11 = (**(code **)(*(longlong *)this + 0x2c8))();
        FUN_0064dc60(&DAT_06f90a90,6,u__d__u__u____d__d__d_____d__d__d__009b7790,0x196,
                     CONCAT44(uVar25,uVar11),CONCAT44(uVar27,uVar10),CONCAT44(uVar9,(int)local_2098)
                     ,(int)local_2090,(int)local_2088,uVar26,uVar28,uVar2,uVar3,
                     *(undefined4 *)(param_3 + 8),*(undefined4 *)(param_3 + 0xc),lVar17 + 200,
                     this + 0x27fc);
      }
      uVar19 = (ulonglong)_tls_index;
      lVar17 = (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar19 * 8) + 0x4c158) *
               0x4e208;
      if (9999 < *(int *)(&DAT_01160390 + lVar17)) {
        FUN_0064dc60(&DAT_06f90a90,2,u_Lock_stack_is_small__________kuo_0097f680);
      }
      *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar17) * 0x20 + lVar17) =
           0;
      *(undefined8 *)
       (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar17) * 0x20 + 8 + lVar17) = 0;
      *(wchar_t **)
       (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar17) * 0x20 + 0x10 + lVar17) =
           u___Creature_server_cpp_009b19a8;
      *(undefined8 *)
       (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar17) * 0x20 + 0x18 + lVar17) = 0x2783;
      LOCK();
      *(int *)(&DAT_01160390 + lVar17) = *(int *)(&DAT_01160390 + lVar17) + 1;
      UNLOCK();
      FUN_00627d10(*(undefined8 *)(this + 0x598),u_d__work_l2server_creature_h_0097f6e0,0x532);
      ValidateAllOnSIM(this);
      this[0xca4] = (CCreature)0x1;
      FUN_00628010(*(undefined8 *)(this + 0x598),0,0);
      lVar17 = (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar19 * 8) + 0x4c158) *
               0x4e208;
      if (*(int *)(&DAT_01160390 + lVar17) == 0) {
        FUN_0064dc60(&DAT_06f90a90,2,u___s___d__NO_WAY____trying_to_unl_00980aa0,
                     u_Creature_WriteUnlock_009810c0,*(undefined8 *)(this + 0x598));
      }
      LOCK();
      *(int *)(&DAT_01160390 + lVar17) = *(int *)(&DAT_01160390 + lVar17) + -1;
      UNLOCK();
      *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar17) * 0x20 + lVar17) =
           0;
      *(undefined8 *)
       (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar17) * 0x20 + 8 + lVar17) = 0;
      *(undefined8 *)
       (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar17) * 0x20 + 0x10 + lVar17) = 0;
      *(undefined8 *)
       (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar17) * 0x20 + 0x18 + lVar17) = 0;
      CheckAbnormalVisualEffect(this);
      iVar20 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar19 * 8) + 0x4c158);
      *(int *)(&DAT_01579d70 + (longlong)iVar20 * 4) =
           *(int *)(&DAT_01579d70 + (longlong)iVar20 * 4) + -1;
      return CONCAT71((int7)(int3)((uint)iVar20 >> 8),1);
    }
    uVar21 = uVar19;
    uVar24 = uVar19;
    while( true ) {
      if ((*(longlong *)(this + 0xe48) == 0) ||
         ((ulonglong)((*(longlong *)(this + 0xe50) - *(longlong *)(this + 0xe48)) / 0x18) <= uVar19)
         ) {
        in_stack_ffffffffffffdeb8 = (CCreature *)0x0;
        FUN_00912aa0(0,0,0,0,0);
      }
      if ((param_2 - *(int *)(*(longlong *)(uVar21 + *(longlong *)(this + 0xe48)) + 0x10)) * 2 +
          0x4b < 0x14) {
        iVar20 = 0x14;
      }
      else {
        if ((*(longlong *)(this + 0xe48) == 0) ||
           ((ulonglong)((*(longlong *)(this + 0xe50) - *(longlong *)(this + 0xe48)) / 0x18) <=
            uVar19)) {
          in_stack_ffffffffffffdeb8 = (CCreature *)0x0;
          FUN_00912aa0(0,0,0,0,0);
        }
        iVar20 = (param_2 - *(int *)(*(longlong *)(uVar21 + *(longlong *)(this + 0xe48)) + 0x10)) *
                 2 + 0x4b;
      }
      if ((*(longlong *)(this + 0xe48) == 0) ||
         ((ulonglong)((*(longlong *)(this + 0xe50) - *(longlong *)(this + 0xe48)) / 0x18) <= uVar19)
         ) {
        in_stack_ffffffffffffdeb8 = (CCreature *)0x0;
        FUN_00912aa0(0,0,0,0,0);
      }
      if ((*(int *)(*(longlong *)(uVar21 + *(longlong *)(this + 0xe48)) + 0x10) != -1) &&
         (iVar8 = rand(), ((double)iVar8 / dVar5) * (dVar6 - 0.0) + 0.0 < (double)iVar20)) break;
      uVar25 = (undefined4)((ulonglong)in_stack_ffffffffffffdeb8 >> 0x20);
      uVar27 = (undefined4)((ulonglong)in_stack_ffffffffffffdec0 >> 0x20);
      uVar9 = (undefined4)((ulonglong)in_stack_ffffffffffffdec8 >> 0x20);
      uVar24 = (ulonglong)((int)uVar24 + 1);
      uVar19 = uVar19 + 1;
      uVar21 = uVar21 + 0x18;
      if ((longlong)(int)uVar18 <= (longlong)uVar19) goto LAB_00502632;
    }
    if ((*(longlong *)(this + 0xe48) == 0) ||
       ((ulonglong)((*(longlong *)(this + 0xe50) - *(longlong *)(this + 0xe48)) / 0x18) <= uVar19))
    {
      in_stack_ffffffffffffdeb8 = (CCreature *)0x0;
      FUN_00912aa0(0,0,0,0,0);
    }
    uVar25 = *(undefined4 *)(*(longlong *)(*(longlong *)(this + 0xe48) + uVar19 * 0x18) + 8);
    if ((*(longlong *)(this + 0xe48) == 0) ||
       ((ulonglong)((*(longlong *)(this + 0xe50) - *(longlong *)(this + 0xe48)) / 0x18) <= uVar19))
    {
      in_stack_ffffffffffffdeb8 = (CCreature *)0x0;
      FUN_00912aa0(0,0,0,0,0);
    }
    lVar17 = *(longlong *)(this + 0xe48);
    uVar27 = *(undefined4 *)(*(longlong *)(lVar17 + uVar19 * 0x18) + 0xc);
    if ((lVar17 == 0) || ((ulonglong)((*(longlong *)(this + 0xe50) - lVar17) / 0x18) <= uVar19)) {
      in_stack_ffffffffffffdeb8 = (CCreature *)0x0;
      FUN_00912aa0(0,0,0,0,0);
    }
    iVar20 = *(int *)(*(longlong *)(*(longlong *)(this + 0xe48) + uVar19 * 0x18) + 0xd0);
    if (iVar20 - 0x40U < 0xe) {
      pCVar1 = this + 0xbb4;
      *(int *)pCVar1 = *(int *)pCVar1 + -1;
      uVar9 = *(undefined4 *)(this + 0xbb4);
      if (*(int *)pCVar1 < 0) {
        uVar9 = 0;
      }
      *(undefined4 *)(this + 0xbb4) = uVar9;
    }
    else if (iVar20 - 0x4eU < 0xd) {
      pCVar1 = this + 3000;
      *(int *)pCVar1 = *(int *)pCVar1 + -1;
      uVar9 = *(undefined4 *)(this + 3000);
      if (*(int *)pCVar1 < 0) {
        uVar9 = 0;
      }
      *(undefined4 *)(this + 3000) = uVar9;
    }
    if ((*(longlong *)(this + 0xe48) == 0) ||
       ((ulonglong)((*(longlong *)(this + 0xe50) - *(longlong *)(this + 0xe48)) / 0x18) <= uVar19))
    {
      in_stack_ffffffffffffdeb8 = (CCreature *)0x0;
      FUN_00912aa0(0,0,0,0,0);
    }
    lVar17 = *(longlong *)(*(longlong *)(this + 0xe48) + uVar19 * 0x18);
    cVar7 = (**(code **)(*(longlong *)this + 0x28))(this);
    if ((((cVar7 != '\0') && (lVar17 != 0)) && (*(int *)(lVar17 + 0xd0) == 0x33)) &&
       (*(longlong *)(lVar17 + 0xf8) != 0)) {
      FUN_00912310(local_2078,0,0x2000);
      in_stack_ffffffffffffdec8 = 0;
      in_stack_ffffffffffffdec0 = 0;
      in_stack_ffffffffffffdeb8 = (CCreature *)0x0;
      ::Assemble(local_2078,0x2000,&DAT_009b7a18,1,0,0,0);
    }
    uVar19 = *(ulonglong *)(this + 0xe48);
    if (*(ulonglong *)(this + 0xe50) < uVar19) {
      in_stack_ffffffffffffdeb8 = (CCreature *)0x0;
      FUN_00912aa0(0,0,0,0,0);
    }
    puVar12 = (undefined8 *)(uVar19 + (longlong)(int)uVar24 * 0x18);
    if ((*(undefined8 **)(this + 0xe50) < puVar12) || (puVar12 < *(undefined8 **)(this + 0xe48))) {
      in_stack_ffffffffffffdeb8 = (CCreature *)0x0;
      FUN_00912aa0(0,0,0,0,0);
    }
    puVar4 = *(undefined8 **)(this + 0xe50);
    puVar22 = puVar12 + 3;
    if (puVar22 != puVar4) {
      do {
        if (this + 0xe40 == (CCreature *)0x0) {
          in_stack_ffffffffffffdeb8 = this + 0xe40;
          FUN_00912aa0(0,0,0,0,0);
        }
        if (*(undefined8 **)(this + 0xe50) <= puVar12) {
          in_stack_ffffffffffffdeb8 = (CCreature *)0x0;
          FUN_00912aa0(0,0,0,0,0);
        }
        *puVar12 = *puVar22;
        puVar12[1] = puVar22[1];
        puVar12[2] = puVar22[2];
        if (*(undefined8 **)(this + 0xe50) <= puVar12) {
          in_stack_ffffffffffffdeb8 = (CCreature *)0x0;
          FUN_00912aa0(0,0,0,0,0);
        }
        puVar12 = puVar12 + 3;
        puVar22 = puVar22 + 3;
      } while (puVar22 != puVar4);
    }
    *(longlong *)(this + 0xe50) = *(longlong *)(this + 0xe50) + -0x18;
    lVar17 = *(longlong *)(this + 0x588);
    if ((DAT_010482f8 & 1) == 0) {
      DAT_010482f8 = DAT_010482f8 | 1;
      if (DAT_01557e30 == (undefined8 *)0x0) {
        puVar12 = (undefined8 *)FUN_00912d80(0x20);
        if (puVar12 == (undefined8 *)0x0) {
          puVar12 = (undefined8 *)0x0;
        }
        else {
          in_stack_ffffffffffffdec0 = 0;
          hFileMappingObject =
               CreateFileMappingW((HANDLE)0xffffffffffffffff,(LPSECURITY_ATTRIBUTES)0x0,4,0,0x2ae1f0
                                  ,u_L2SERVER_SHARED_GUARD_00977230);
          *puVar12 = hFileMappingObject;
          in_stack_ffffffffffffdeb8 = (CCreature *)0x0;
          pvVar13 = MapViewOfFile(hFileMappingObject,2,0,0,0);
          puVar12[1] = pvVar13;
          FUN_00912310(pvVar13,0,0x2ae1f0);
          puVar12[2] = puVar12[1] + 0x2ab9e4;
          *(undefined4 *)(puVar12 + 3) = 0;
        }
        DAT_01557e30 = puVar12;
      }
      puVar12 = DAT_01557e30;
      LOCK();
      piVar14 = (int *)(DAT_01557e30 + 3);
      iVar8 = *piVar14;
      *piVar14 = *piVar14 + 1;
      UNLOCK();
      iVar8 = iVar8 + 1;
      FUN_00912bd0((longlong)iVar8 * 400 + puVar12[1],200,
                   u_void_DeleteAbnormalStatus_Abnorm_009b1660,0x36);
      *(undefined2 *)((longlong)iVar8 * 400 + 0x6c + puVar12[1]) = 0;
      _DAT_010482f4 = iVar8;
    }
    uVar19 = (ulonglong)_tls_index;
    lVar23 = (longlong)
             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar19 * 8) + 0x4c158);
    iVar8 = *(int *)(&DAT_01579d70 + lVar23 * 4);
    *(int *)(&DAT_01579d70 + lVar23 * 4) = iVar8 + 1;
    *(wchar_t **)(&DAT_0155e7f0 + (lVar23 * 1000 + (longlong)iVar8) * 8) =
         u_void_DeleteAbnormalStatus_Abnorm_009b1660;
    lVar16 = 0;
    piVar14 = (int *)(lVar17 + 0x82c);
    do {
      if (*piVar14 == iVar20) {
        *(undefined4 *)(lVar17 + 0x82c + lVar16 * 8) = 0xffffffff;
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar19 * 8) + 0x4c158)
                * 4) = *(int *)(&DAT_01579d70 +
                               (longlong)
                               *(int *)(*(longlong *)
                                         ((longlong)ThreadLocalStoragePointer + uVar19 * 8) +
                                       0x4c158) * 4) + -1;
        goto LAB_005025a3;
      }
      lVar16 = lVar16 + 1;
      piVar14 = piVar14 + 2;
    } while (lVar16 < 0x14);
    *(int *)(&DAT_01579d70 + lVar23 * 4) = *(int *)(&DAT_01579d70 + lVar23 * 4) + -1;
LAB_005025a3:
    cVar7 = (**(code **)(*(longlong *)this + 0x28))(this);
    uVar9 = (undefined4)((ulonglong)in_stack_ffffffffffffdeb8 >> 0x20);
    uVar26 = (undefined4)((ulonglong)in_stack_ffffffffffffdec0 >> 0x20);
    uVar28 = (undefined4)((ulonglong)in_stack_ffffffffffffdec8 >> 0x20);
    if (cVar7 != '\0') {
      lVar17 = (**(code **)(*(longlong *)this + 0x58))(this);
      in_stack_ffffffffffffdec8 = CONCAT44(uVar28,uVar25);
      in_stack_ffffffffffffdec0 = CONCAT44(uVar26,4);
      in_stack_ffffffffffffdeb8 = (CCreature *)CONCAT44(uVar9,1);
      CSocket::Send(*(CSocket **)(lVar17 + 0x2670),s_cddddd_0099436c,100,0x2ed,
                    in_stack_ffffffffffffdeb8,in_stack_ffffffffffffdec0,in_stack_ffffffffffffdec8,
                    uVar27);
    }
    (**(code **)(*(longlong *)this + 0x300))();
  } while( true );
}


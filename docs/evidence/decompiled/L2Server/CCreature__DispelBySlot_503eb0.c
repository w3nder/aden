// bool CCreature::DispelBySlot(AbnormalStatusSlotType slottype, int nLevel) @ 0x503eb0 (L2Server.exe)

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CCreature::DispelBySlot(AbnormalStatusSlotType slottype, int nLevel) */

undefined8 __thiscall
CCreature::DispelBySlot(CCreature *this,int param_2,int param_3,longlong param_4)

{
  CCreature *pCVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  char cVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 *puVar10;
  HANDLE hFileMappingObject;
  LPVOID pvVar11;
  int *piVar12;
  longlong *plVar13;
  longlong lVar14;
  longlong lVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  int iVar18;
  ulonglong uVar19;
  undefined8 *puVar20;
  longlong lVar21;
  ulonglong uVar22;
  CCreature *in_stack_ffffffffffffded8;
  undefined4 uVar23;
  undefined8 in_stack_ffffffffffffdee0;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined8 in_stack_ffffffffffffdee8;
  undefined4 uVar26;
  double local_2078;
  double local_2070;
  double local_2068;
  undefined8 local_2060;
  undefined1 local_2058 [8216];
  
  local_2060 = 0xfffffffffffffffe;
  if ((DAT_01048758 & 1) == 0) {
    DAT_01048758 = DAT_01048758 | 1;
    _DAT_01048754 = FUN_00401500(u_bool_CCreature__DispelBySlot_Abn_009b7c50);
  }
  lVar15 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                   0x4c158);
  iVar2 = *(int *)(&DAT_01579d70 + lVar15 * 4);
  *(int *)(&DAT_01579d70 + lVar15 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar15 * 1000 + (longlong)iVar2) * 8) =
       u_bool_CCreature__DispelBySlot_Abn_009b7c50;
  FUN_00627d10(this + 0xde0,u___Creature_server_cpp_009b19a8);
LAB_00503fc3:
  uVar23 = (undefined4)((ulonglong)in_stack_ffffffffffffded8 >> 0x20);
  uVar25 = (undefined4)((ulonglong)in_stack_ffffffffffffdee0 >> 0x20);
  uVar7 = (undefined4)((ulonglong)in_stack_ffffffffffffdee8 >> 0x20);
  uVar17 = 0;
  if (*(longlong *)(this + 0xe48) == 0) {
    uVar16 = uVar17;
  }
  else {
    uVar16 = (*(longlong *)(this + 0xe50) - *(longlong *)(this + 0xe48)) / 0x18;
  }
  if ((int)uVar16 < 1) {
LAB_00504625:
    FUN_00628010(this + 0xde0,u___Creature_server_cpp_009b19a8,0x28ad);
    cVar6 = (**(code **)(*(longlong *)this + 0x28))(this);
    if (cVar6 != '\0') {
      plVar13 = (longlong *)(**(code **)(*(longlong *)this + 0x58))(this);
      (**(code **)(*plVar13 + 0x748))(plVar13);
      (**(code **)(*(longlong *)this + 0xa8))(this,&local_2078);
      lVar15 = *(longlong *)(this + 0x588);
      uVar24 = *(undefined4 *)(lVar15 + 0xbc);
      uVar26 = *(undefined4 *)(lVar15 + 0xc4);
      uVar3 = *(undefined4 *)(lVar15 + 0xc0);
      uVar4 = *(undefined4 *)(lVar15 + 0x444);
      uVar8 = (**(code **)(*(longlong *)this + 0x778))();
      uVar9 = (**(code **)(*(longlong *)this + 0x2c8))();
      FUN_0064dc60(&DAT_06f90a90,6,u__d__u__u____d__d__d_____d__d__d__009b7790,0x196,
                   CONCAT44(uVar23,uVar9),CONCAT44(uVar25,uVar8),CONCAT44(uVar7,(int)local_2078),
                   (int)local_2070,(int)local_2068,uVar24,uVar26,uVar3,uVar4,
                   *(undefined4 *)(param_4 + 8),*(undefined4 *)(param_4 + 0xc),lVar15 + 200,
                   this + 0x27fc);
    }
    uVar17 = (ulonglong)_tls_index;
    lVar15 = (longlong)
             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar17 * 8) + 0x4c158) *
             0x4e208;
    if (9999 < *(int *)(&DAT_01160390 + lVar15)) {
      FUN_0064dc60(&DAT_06f90a90,2,u_Lock_stack_is_small__________kuo_0097f680);
    }
    *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar15) * 0x20 + lVar15) = 0;
    *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar15) * 0x20 + 8 + lVar15)
         = 0;
    *(wchar_t **)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar15) * 0x20 + 0x10 + lVar15)
         = u___Creature_server_cpp_009b19a8;
    *(undefined8 *)
     (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar15) * 0x20 + 0x18 + lVar15) = 0x28c3;
    LOCK();
    *(int *)(&DAT_01160390 + lVar15) = *(int *)(&DAT_01160390 + lVar15) + 1;
    UNLOCK();
    FUN_00627d10(*(undefined8 *)(this + 0x598),u_d__work_l2server_creature_h_0097f6e0,0x532);
    ValidateAllOnSIM(this);
    this[0xca4] = (CCreature)0x1;
    FUN_00628010(*(undefined8 *)(this + 0x598),0,0);
    lVar15 = (longlong)
             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar17 * 8) + 0x4c158) *
             0x4e208;
    if (*(int *)(&DAT_01160390 + lVar15) == 0) {
      FUN_0064dc60(&DAT_06f90a90,2,u___s___d__NO_WAY____trying_to_unl_00980aa0,
                   u_Creature_WriteUnlock_009810c0,*(undefined8 *)(this + 0x598));
    }
    LOCK();
    *(int *)(&DAT_01160390 + lVar15) = *(int *)(&DAT_01160390 + lVar15) + -1;
    UNLOCK();
    *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar15) * 0x20 + lVar15) = 0;
    *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar15) * 0x20 + 8 + lVar15)
         = 0;
    *(undefined8 *)
     (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar15) * 0x20 + 0x10 + lVar15) = 0;
    *(undefined8 *)
     (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar15) * 0x20 + 0x18 + lVar15) = 0;
    CheckAbnormalVisualEffect(this);
    iVar2 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar17 * 8) + 0x4c158);
    *(int *)(&DAT_01579d70 + (longlong)iVar2 * 4) =
         *(int *)(&DAT_01579d70 + (longlong)iVar2 * 4) + -1;
    return CONCAT71((int7)(int3)((uint)iVar2 >> 8),1);
  }
  uVar19 = uVar17;
  uVar22 = uVar17;
  do {
    if ((*(longlong *)(this + 0xe48) == 0) ||
       ((ulonglong)((*(longlong *)(this + 0xe50) - *(longlong *)(this + 0xe48)) / 0x18) <= uVar17))
    {
      in_stack_ffffffffffffded8 = (CCreature *)0x0;
      FUN_00912aa0(0,0,0,0,0);
    }
    lVar15 = *(longlong *)(this + 0xe48);
    if (*(int *)(*(longlong *)(lVar15 + uVar19) + 0xd0) == param_2) {
      if ((lVar15 == 0) || ((ulonglong)((*(longlong *)(this + 0xe50) - lVar15) / 0x18) <= uVar17)) {
        in_stack_ffffffffffffded8 = (CCreature *)0x0;
        FUN_00912aa0(0,0,0,0,0);
      }
      lVar15 = *(longlong *)(this + 0xe48);
      if (*(int *)(*(longlong *)(uVar19 + lVar15) + 0xcc) <= param_3) break;
    }
    uVar23 = (undefined4)((ulonglong)in_stack_ffffffffffffded8 >> 0x20);
    uVar25 = (undefined4)((ulonglong)in_stack_ffffffffffffdee0 >> 0x20);
    uVar7 = (undefined4)((ulonglong)in_stack_ffffffffffffdee8 >> 0x20);
    uVar22 = (ulonglong)((int)uVar22 + 1);
    uVar17 = uVar17 + 1;
    uVar19 = uVar19 + 0x18;
    if ((longlong)(int)uVar16 <= (longlong)uVar17) goto LAB_00504625;
  } while( true );
  if ((lVar15 == 0) || ((ulonglong)((*(longlong *)(this + 0xe50) - lVar15) / 0x18) <= uVar17)) {
    in_stack_ffffffffffffded8 = (CCreature *)0x0;
    FUN_00912aa0(0,0,0,0,0);
  }
  uVar23 = *(undefined4 *)(*(longlong *)(*(longlong *)(this + 0xe48) + uVar17 * 0x18) + 8);
  if ((*(longlong *)(this + 0xe48) == 0) ||
     ((ulonglong)((*(longlong *)(this + 0xe50) - *(longlong *)(this + 0xe48)) / 0x18) <= uVar17)) {
    in_stack_ffffffffffffded8 = (CCreature *)0x0;
    FUN_00912aa0(0,0,0,0,0);
  }
  lVar15 = *(longlong *)(this + 0xe48);
  uVar25 = *(undefined4 *)(*(longlong *)(lVar15 + uVar17 * 0x18) + 0xc);
  if ((lVar15 == 0) || ((ulonglong)((*(longlong *)(this + 0xe50) - lVar15) / 0x18) <= uVar17)) {
    in_stack_ffffffffffffded8 = (CCreature *)0x0;
    FUN_00912aa0(0,0,0,0,0);
  }
  iVar2 = *(int *)(*(longlong *)(*(longlong *)(this + 0xe48) + uVar17 * 0x18) + 0xd0);
  if (iVar2 - 0x40U < 0xe) {
    pCVar1 = this + 0xbb4;
    *(int *)pCVar1 = *(int *)pCVar1 + -1;
    uVar7 = *(undefined4 *)(this + 0xbb4);
    if (*(int *)pCVar1 < 0) {
      uVar7 = 0;
    }
    *(undefined4 *)(this + 0xbb4) = uVar7;
  }
  else if (iVar2 - 0x4eU < 0xd) {
    pCVar1 = this + 3000;
    *(int *)pCVar1 = *(int *)pCVar1 + -1;
    uVar7 = *(undefined4 *)(this + 3000);
    if (*(int *)pCVar1 < 0) {
      uVar7 = 0;
    }
    *(undefined4 *)(this + 3000) = uVar7;
  }
  if ((*(longlong *)(this + 0xe48) == 0) ||
     ((ulonglong)((*(longlong *)(this + 0xe50) - *(longlong *)(this + 0xe48)) / 0x18) <= uVar17)) {
    in_stack_ffffffffffffded8 = (CCreature *)0x0;
    FUN_00912aa0(0,0,0,0,0);
  }
  lVar15 = *(longlong *)(*(longlong *)(this + 0xe48) + uVar17 * 0x18);
  cVar6 = (**(code **)(*(longlong *)this + 0x28))(this);
  if ((((cVar6 != '\0') && (lVar15 != 0)) && (*(int *)(lVar15 + 0xd0) == 0x33)) &&
     (*(longlong *)(lVar15 + 0xf8) != 0)) {
    FUN_00912310(local_2058,0,0x2000);
    in_stack_ffffffffffffdee8 = 0;
    in_stack_ffffffffffffdee0 = 0;
    in_stack_ffffffffffffded8 = (CCreature *)0x0;
    ::Assemble(local_2058,0x2000,&DAT_009b7a18,1,0,0,0);
  }
  uVar17 = *(ulonglong *)(this + 0xe48);
  if (*(ulonglong *)(this + 0xe50) < uVar17) {
    in_stack_ffffffffffffded8 = (CCreature *)0x0;
    FUN_00912aa0(0,0,0,0,0);
  }
  puVar10 = (undefined8 *)(uVar17 + (longlong)(int)uVar22 * 0x18);
  if ((*(undefined8 **)(this + 0xe50) < puVar10) || (puVar10 < *(undefined8 **)(this + 0xe48))) {
    in_stack_ffffffffffffded8 = (CCreature *)0x0;
    FUN_00912aa0(0,0,0,0,0);
  }
  puVar5 = *(undefined8 **)(this + 0xe50);
  puVar20 = puVar10 + 3;
  if (puVar20 != puVar5) {
    do {
      if (this + 0xe40 == (CCreature *)0x0) {
        in_stack_ffffffffffffded8 = this + 0xe40;
        FUN_00912aa0(0,0,0,0,0);
      }
      if (*(undefined8 **)(this + 0xe50) <= puVar10) {
        in_stack_ffffffffffffded8 = (CCreature *)0x0;
        FUN_00912aa0(0,0,0,0,0);
      }
      *puVar10 = *puVar20;
      puVar10[1] = puVar20[1];
      puVar10[2] = puVar20[2];
      if (*(undefined8 **)(this + 0xe50) <= puVar10) {
        in_stack_ffffffffffffded8 = (CCreature *)0x0;
        FUN_00912aa0(0,0,0,0,0);
      }
      puVar10 = puVar10 + 3;
      puVar20 = puVar20 + 3;
    } while (puVar20 != puVar5);
  }
  *(longlong *)(this + 0xe50) = *(longlong *)(this + 0xe50) + -0x18;
  lVar15 = *(longlong *)(this + 0x588);
  if ((DAT_010482f8 & 1) == 0) {
    DAT_010482f8 = DAT_010482f8 | 1;
    if (DAT_01557e30 == (undefined8 *)0x0) {
      puVar10 = (undefined8 *)FUN_00912d80(0x20);
      if (puVar10 == (undefined8 *)0x0) {
        puVar10 = (undefined8 *)0x0;
      }
      else {
        in_stack_ffffffffffffdee0 = 0;
        hFileMappingObject =
             CreateFileMappingW((HANDLE)0xffffffffffffffff,(LPSECURITY_ATTRIBUTES)0x0,4,0,0x2ae1f0,
                                u_L2SERVER_SHARED_GUARD_00977230);
        *puVar10 = hFileMappingObject;
        in_stack_ffffffffffffded8 = (CCreature *)0x0;
        pvVar11 = MapViewOfFile(hFileMappingObject,2,0,0,0);
        puVar10[1] = pvVar11;
        FUN_00912310(pvVar11,0,0x2ae1f0);
        puVar10[2] = puVar10[1] + 0x2ab9e4;
        *(undefined4 *)(puVar10 + 3) = 0;
      }
      DAT_01557e30 = puVar10;
    }
    puVar10 = DAT_01557e30;
    LOCK();
    piVar12 = (int *)(DAT_01557e30 + 3);
    iVar18 = *piVar12;
    *piVar12 = *piVar12 + 1;
    UNLOCK();
    iVar18 = iVar18 + 1;
    FUN_00912bd0((longlong)iVar18 * 400 + puVar10[1],200,u_void_DeleteAbnormalStatus_Abnorm_009b1660
                 ,0x36);
    *(undefined2 *)((longlong)iVar18 * 400 + 0x6c + puVar10[1]) = 0;
    _DAT_010482f4 = iVar18;
  }
  uVar17 = (ulonglong)_tls_index;
  lVar21 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar17 * 8) + 0x4c158);
  iVar18 = *(int *)(&DAT_01579d70 + lVar21 * 4);
  *(int *)(&DAT_01579d70 + lVar21 * 4) = iVar18 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar21 * 1000 + (longlong)iVar18) * 8) =
       u_void_DeleteAbnormalStatus_Abnorm_009b1660;
  lVar14 = 0;
  piVar12 = (int *)(lVar15 + 0x82c);
  do {
    if (*piVar12 == iVar2) {
      *(undefined4 *)(lVar15 + 0x82c + lVar14 * 8) = 0xffffffff;
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar17 * 8) + 0x4c158) *
              4) = *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar17 * 8)
                                   + 0x4c158) * 4) + -1;
      goto LAB_00504599;
    }
    lVar14 = lVar14 + 1;
    piVar12 = piVar12 + 2;
  } while (lVar14 < 0x14);
  *(int *)(&DAT_01579d70 + lVar21 * 4) = *(int *)(&DAT_01579d70 + lVar21 * 4) + -1;
LAB_00504599:
  cVar6 = (**(code **)(*(longlong *)this + 0x28))(this);
  uVar7 = (undefined4)((ulonglong)in_stack_ffffffffffffded8 >> 0x20);
  uVar24 = (undefined4)((ulonglong)in_stack_ffffffffffffdee0 >> 0x20);
  uVar26 = (undefined4)((ulonglong)in_stack_ffffffffffffdee8 >> 0x20);
  if (cVar6 != '\0') {
    lVar15 = (**(code **)(*(longlong *)this + 0x58))(this);
    in_stack_ffffffffffffdee8 = CONCAT44(uVar26,uVar23);
    in_stack_ffffffffffffdee0 = CONCAT44(uVar24,4);
    in_stack_ffffffffffffded8 = (CCreature *)CONCAT44(uVar7,1);
    CSocket::Send(*(CSocket **)(lVar15 + 0x2670),s_cddddd_0099436c,100,0x2ed,
                  in_stack_ffffffffffffded8,in_stack_ffffffffffffdee0,in_stack_ffffffffffffdee8,
                  uVar25);
  }
  (**(code **)(*(longlong *)this + 0x300))();
  goto LAB_00503fc3;
}


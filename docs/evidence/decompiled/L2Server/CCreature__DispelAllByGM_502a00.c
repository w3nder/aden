// bool CCreature::DispelAllByGM() @ 0x502a00 (L2Server.exe)

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CCreature::DispelAllByGM() */

bool __thiscall CCreature::DispelAllByGM(CCreature *this)

{
  CCreature *pCVar1;
  CCreature *pCVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  double dVar7;
  char cVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  longlong *plVar12;
  longlong lVar13;
  int *piVar14;
  longlong lVar15;
  undefined8 *puVar16;
  ulonglong uVar17;
  undefined8 *puVar18;
  longlong lVar19;
  int iVar20;
  CCreature *in_stack_ffffffffffffdee8;
  undefined4 uVar21;
  undefined8 in_stack_ffffffffffffdef0;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined8 in_stack_ffffffffffffdef8;
  undefined4 uVar24;
  undefined8 local_2098;
  undefined4 uStack_2090;
  undefined4 uStack_208c;
  double local_2088;
  undefined8 local_2068;
  undefined8 *puStack_2060;
  CCreature *local_2058;
  undefined8 uStack_2050;
  undefined8 local_2048;
  undefined1 local_2038 [8208];
  
  local_2048 = 0xfffffffffffffffe;
  if ((DAT_01048748 & 1) == 0) {
    DAT_01048748 = DAT_01048748 | 1;
    _DAT_01048744 = FUN_00401500(u_bool_CCreature__DispelAllByGM___009b7ae0);
  }
  uVar17 = (ulonglong)_tls_index;
  lVar15 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar17 * 8) + 0x4c158);
  iVar20 = *(int *)(&DAT_01579d70 + lVar15 * 4);
  *(int *)(&DAT_01579d70 + lVar15 * 4) = iVar20 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar15 * 1000 + (longlong)iVar20) * 8) =
       u_bool_CCreature__DispelAllByGM___009b7ae0;
  FUN_00627d10(this + 0xde0,u___Creature_server_cpp_009b19a8,0x2799);
  pCVar1 = this + 0xe40;
  do {
    uVar21 = (undefined4)((ulonglong)in_stack_ffffffffffffdee8 >> 0x20);
    uVar23 = (undefined4)((ulonglong)in_stack_ffffffffffffdef0 >> 0x20);
    uVar9 = (undefined4)((ulonglong)in_stack_ffffffffffffdef8 >> 0x20);
    if ((*(longlong *)(this + 0xe48) == 0) ||
       ((int)((*(longlong *)(this + 0xe50) - *(longlong *)(this + 0xe48)) / 0x18) < 1)) {
      FUN_00628010(this + 0xde0,u___Creature_server_cpp_009b19a8,0x27d5);
      cVar8 = (**(code **)(*(longlong *)this + 0x28))(this);
      if (cVar8 != '\0') {
        plVar12 = (longlong *)(**(code **)(*(longlong *)this + 0x58))(this);
        (**(code **)(*plVar12 + 0x748))(plVar12);
        (**(code **)(*(longlong *)this + 0xa8))(this,&local_2098);
        lVar15 = *(longlong *)(this + 0x588);
        uVar22 = *(undefined4 *)(lVar15 + 0xbc);
        uVar24 = *(undefined4 *)(lVar15 + 0xc4);
        uVar4 = *(undefined4 *)(lVar15 + 0xc0);
        uVar5 = *(undefined4 *)(lVar15 + 0x444);
        dVar7 = (double)CONCAT44(uStack_208c,uStack_2090);
        iVar20 = (int)(double)local_2098;
        uVar10 = (**(code **)(*(longlong *)this + 0x778))();
        uVar11 = (**(code **)(*(longlong *)this + 0x2c8))();
        FUN_0064dc60(&DAT_06f90a90,6,u__d__u__u____d__d__d_____d__d__d__009b7790,0x196,
                     CONCAT44(uVar21,uVar11),CONCAT44(uVar23,uVar10),CONCAT44(uVar9,iVar20),
                     (int)dVar7,(int)local_2088,uVar22,uVar24,uVar4,uVar5,0,0,lVar15 + 200,
                     this + 0x27fc);
        uVar17 = (ulonglong)_tls_index;
      }
      lVar15 = (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar17 * 8) + 0x4c158) *
               0x4e208;
      if (9999 < *(int *)(&DAT_01160390 + lVar15)) {
        FUN_0064dc60(&DAT_06f90a90,2,u_Lock_stack_is_small__________kuo_0097f680);
      }
      *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar15) * 0x20 + lVar15) =
           0;
      *(undefined8 *)
       (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar15) * 0x20 + 8 + lVar15) = 0;
      *(wchar_t **)
       (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar15) * 0x20 + 0x10 + lVar15) =
           u___Creature_server_cpp_009b19a8;
      *(undefined8 *)
       (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar15) * 0x20 + 0x18 + lVar15) = 0x27e9;
      LOCK();
      *(int *)(&DAT_01160390 + lVar15) = *(int *)(&DAT_01160390 + lVar15) + 1;
      UNLOCK();
      FUN_00627d10(*(undefined8 *)(this + 0x598),u_d__work_l2server_creature_h_0097f6e0,0x532);
      ValidateAllOnSIM(this);
      this[0xca4] = (CCreature)0x1;
      FUN_00429f10(this);
      CheckAbnormalVisualEffect(this);
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar17 * 8) + 0x4c158) *
              4) = *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar17 * 8)
                                   + 0x4c158) * 4) + -1;
      return true;
    }
    if ((*(longlong *)(this + 0xe48) == 0) ||
       (lVar13 = *(longlong *)(this + 0xe50) - *(longlong *)(this + 0xe48), lVar15 = lVar13 >> 0x3f,
       lVar13 / 0x18 + lVar15 == lVar15)) {
      in_stack_ffffffffffffdee8 = (CCreature *)0x0;
      FUN_00912aa0(0,0,0,0,0);
    }
    plVar12 = *(longlong **)(this + 0xe48);
    uVar21 = *(undefined4 *)(*plVar12 + 8);
    if ((plVar12 == (longlong *)0x0) ||
       (lVar15 = *(longlong *)(this + 0xe50) - (longlong)plVar12 >> 0x3f,
       (*(longlong *)(this + 0xe50) - (longlong)plVar12) / 0x18 + lVar15 == lVar15)) {
      in_stack_ffffffffffffdee8 = (CCreature *)0x0;
      FUN_00912aa0(0,0,0,0,0);
    }
    plVar12 = *(longlong **)(this + 0xe48);
    uVar23 = *(undefined4 *)(*plVar12 + 0xc);
    if ((plVar12 == (longlong *)0x0) ||
       (lVar15 = *(longlong *)(this + 0xe50) - (longlong)plVar12 >> 0x3f,
       (*(longlong *)(this + 0xe50) - (longlong)plVar12) / 0x18 + lVar15 == lVar15)) {
      in_stack_ffffffffffffdee8 = (CCreature *)0x0;
      FUN_00912aa0(0,0,0,0,0);
    }
    iVar20 = *(int *)(**(longlong **)(this + 0xe48) + 0xd0);
    if (iVar20 - 0x40U < 0xe) {
      pCVar2 = this + 0xbb4;
      *(int *)pCVar2 = *(int *)pCVar2 + -1;
      uVar9 = *(undefined4 *)(this + 0xbb4);
      if (*(int *)pCVar2 < 0) {
        uVar9 = 0;
      }
      *(undefined4 *)(this + 0xbb4) = uVar9;
    }
    else if (iVar20 - 0x4eU < 0xd) {
      pCVar2 = this + 3000;
      *(int *)pCVar2 = *(int *)pCVar2 + -1;
      uVar9 = *(undefined4 *)(this + 3000);
      if (*(int *)pCVar2 < 0) {
        uVar9 = 0;
      }
      *(undefined4 *)(this + 3000) = uVar9;
    }
    if ((*(longlong *)(this + 0xe48) == 0) ||
       ((*(longlong *)(this + 0xe50) - *(longlong *)(this + 0xe48)) / 0x18 == 0)) {
      in_stack_ffffffffffffdee8 = (CCreature *)0x0;
      FUN_00912aa0(0,0,0,0,0);
    }
    lVar15 = **(longlong **)(this + 0xe48);
    cVar8 = (**(code **)(*(longlong *)this + 0x28))(this);
    if ((((cVar8 != '\0') && (lVar15 != 0)) && (*(int *)(lVar15 + 0xd0) == 0x33)) &&
       (*(longlong *)(lVar15 + 0xf8) != 0)) {
      FUN_00912310(local_2038,0,0x2000);
      in_stack_ffffffffffffdef8 = 0;
      in_stack_ffffffffffffdef0 = 0;
      in_stack_ffffffffffffdee8 = (CCreature *)0x0;
      ::Assemble(local_2038,0x2000,&DAT_009b7a18,1,0,0,0);
    }
    puVar16 = *(undefined8 **)(this + 0xe48);
    if (*(undefined8 **)(this + 0xe50) < puVar16) {
      in_stack_ffffffffffffdee8 = (CCreature *)0x0;
      FUN_00912aa0(0,0,0,0,0);
    }
    uStack_2050._4_4_ = (undefined4)((ulonglong)puVar16 >> 0x20);
    uVar9 = uStack_2050._4_4_;
    local_2058 = pCVar1;
    uStack_2050 = puVar16;
    if ((*(undefined8 **)(this + 0xe50) < puVar16) ||
       (pCVar2 = pCVar1, puVar16 < *(undefined8 **)(this + 0xe48))) {
      in_stack_ffffffffffffdee8 = (CCreature *)0x0;
      puStack_2060 = puVar16;
      local_2068 = pCVar1;
      FUN_00912aa0(0,0,0,0,0);
      pCVar2 = local_2068;
    }
    puVar6 = *(undefined8 **)(this + 0xe50);
    puVar18 = puVar16 + 3;
    puStack_2060._0_4_ = SUB84(puVar16,0);
    uStack_2090 = puStack_2060._0_4_;
    uStack_208c = uVar9;
    puStack_2060 = puVar16;
    local_2068 = pCVar2;
    local_2098 = pCVar2;
    if (puVar18 != puVar6) {
      do {
        if (pCVar2 == (CCreature *)0x0) {
          in_stack_ffffffffffffdee8 = pCVar2;
          FUN_00912aa0(0,0,0,0,0);
        }
        if (*(undefined8 **)(pCVar2 + 0x10) <= puVar16) {
          in_stack_ffffffffffffdee8 = (CCreature *)0x0;
          FUN_00912aa0(0,0,0,0,0);
        }
        *puVar16 = *puVar18;
        puVar16[1] = puVar18[1];
        puVar16[2] = puVar18[2];
        if (*(undefined8 **)(pCVar2 + 0x10) <= puVar16) {
          in_stack_ffffffffffffdee8 = (CCreature *)0x0;
          FUN_00912aa0(0,0,0,0,0);
        }
        puVar16 = puVar16 + 3;
        puVar18 = puVar18 + 3;
      } while (puVar18 != puVar6);
    }
    *(longlong *)(this + 0xe50) = *(longlong *)(this + 0xe50) + -0x18;
    lVar15 = *(longlong *)(this + 0x588);
    if ((DAT_010482f8 & 1) == 0) {
      DAT_010482f8 = DAT_010482f8 | 1;
      _DAT_010482f4 = FUN_00401500(u_void_DeleteAbnormalStatus_Abnorm_009b1660);
    }
    uVar17 = (ulonglong)_tls_index;
    lVar19 = (longlong)
             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar17 * 8) + 0x4c158);
    iVar3 = *(int *)(&DAT_01579d70 + lVar19 * 4);
    *(int *)(&DAT_01579d70 + lVar19 * 4) = iVar3 + 1;
    *(wchar_t **)(&DAT_0155e7f0 + (lVar19 * 1000 + (longlong)iVar3) * 8) =
         u_void_DeleteAbnormalStatus_Abnorm_009b1660;
    lVar13 = 0;
    piVar14 = (int *)(lVar15 + 0x82c);
    do {
      if (*piVar14 == iVar20) {
        *(undefined4 *)(lVar15 + 0x82c + lVar13 * 8) = 0xffffffff;
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar17 * 8) + 0x4c158)
                * 4) = *(int *)(&DAT_01579d70 +
                               (longlong)
                               *(int *)(*(longlong *)
                                         ((longlong)ThreadLocalStoragePointer + uVar17 * 8) +
                                       0x4c158) * 4) + -1;
        goto LAB_00502f13;
      }
      lVar13 = lVar13 + 1;
      piVar14 = piVar14 + 2;
    } while (lVar13 < 0x14);
    *(int *)(&DAT_01579d70 + lVar19 * 4) = *(int *)(&DAT_01579d70 + lVar19 * 4) + -1;
LAB_00502f13:
    cVar8 = (**(code **)(*(longlong *)this + 0x28))(this);
    uVar9 = (undefined4)((ulonglong)in_stack_ffffffffffffdee8 >> 0x20);
    uVar22 = (undefined4)((ulonglong)in_stack_ffffffffffffdef0 >> 0x20);
    uVar24 = (undefined4)((ulonglong)in_stack_ffffffffffffdef8 >> 0x20);
    if (cVar8 != '\0') {
      lVar15 = (**(code **)(*(longlong *)this + 0x58))(this);
      in_stack_ffffffffffffdef8 = CONCAT44(uVar24,uVar21);
      in_stack_ffffffffffffdef0 = CONCAT44(uVar22,4);
      in_stack_ffffffffffffdee8 = (CCreature *)CONCAT44(uVar9,1);
      CSocket::Send(*(CSocket **)(lVar15 + 0x2670),s_cddddd_0099436c,100,0x2ed,
                    in_stack_ffffffffffffdee8,in_stack_ffffffffffffdef0,in_stack_ffffffffffffdef8,
                    uVar23);
    }
    (**(code **)(*(longlong *)this + 0x300))(this);
  } while( true );
}


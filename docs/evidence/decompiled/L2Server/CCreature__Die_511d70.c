// CCreature::Die(CCreature* pEnemy) @ 0x511d70 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CCreature::Die(CCreature* pEnemy) */

void __thiscall CCreature::Die(CCreature *this,CCreature *pEnemy)

{
  double dVar1;
  double dVar2;
  double dVar3;
  CFishingController *this_00;
  undefined8 *puVar4;
  longlong lVar5;
  longlong lVar6;
  bool bVar7;
  char cVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  CDoNothingMessage *this_01;
  CIOCPMessage *extraout_RAX;
  CIOCPMessage *this_02;
  longlong *plVar20;
  User *this_03;
  longlong *plVar21;
  CCreature *pCVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  longlong lVar25;
  ulonglong uVar26;
  int iVar27;
  int iVar28;
  ulonglong uVar29;
  longlong lVar30;
  int iVar31;
  ulonglong uVar32;
  undefined8 *puVar33;
  int iVar34;
  ulonglong uVar35;
  undefined8 *puVar36;
  longlong lVar37;
  ulonglong uVar38;
  CCreature *in_stack_fffffffffffffe48;
  undefined4 uVar39;
  undefined8 in_stack_fffffffffffffe60;
  undefined4 uVar40;
  undefined8 in_stack_fffffffffffffe68;
  undefined4 uVar42;
  undefined8 uVar41;
  undefined8 in_stack_fffffffffffffe70;
  undefined4 uVar44;
  undefined8 uVar43;
  undefined8 in_stack_fffffffffffffe78;
  undefined4 uVar46;
  undefined8 uVar45;
  undefined8 in_stack_fffffffffffffe80;
  undefined4 uVar48;
  undefined8 uVar47;
  undefined8 in_stack_fffffffffffffe88;
  undefined8 uVar49;
  undefined8 in_stack_fffffffffffffea8;
  undefined8 in_stack_fffffffffffffeb0;
  CCreature *pCVar50;
  undefined8 in_stack_fffffffffffffeb8;
  undefined8 in_stack_fffffffffffffec0;
  undefined8 in_stack_fffffffffffffec8;
  undefined8 in_stack_fffffffffffffed0;
  longlong *local_108;
  double local_d0;
  double local_c8;
  double local_c0;
  CCreature *local_b8;
  ulonglong uStack_b0;
  double local_a8;
  double local_a0;
  double local_98;
  undefined8 local_90;
  undefined1 local_88 [88];
  
  local_90 = 0xfffffffffffffffe;
  if ((DAT_01048810 & 1) == 0) {
    DAT_01048810 = DAT_01048810 | 1;
    _DAT_0104880c = FUN_00401500(u_CCreature__Die_CCreature__pEnemy_009b93d0);
  }
  uVar29 = (ulonglong)_tls_index;
  lVar37 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar29 * 8) + 0x4c158);
  iVar27 = *(int *)(&DAT_01579d70 + lVar37 * 4);
  *(int *)(&DAT_01579d70 + lVar37 * 4) = iVar27 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar37 * 1000 + (longlong)iVar27) * 8) =
       u_CCreature__Die_CCreature__pEnemy_009b93d0;
  lVar37 = lVar37 * 0x4e208;
  if (9999 < *(int *)(&DAT_01160390 + lVar37)) {
    FUN_0064dc60(&DAT_06f90a90,2,u_Lock_stack_is_small__________kuo_0097f680);
  }
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar37) * 0x20 + lVar37) = 0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar37) * 0x20 + 8 + lVar37) =
       0;
  *(wchar_t **)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar37) * 0x20 + 0x10 + lVar37) =
       u___Creature_server_cpp_009b19a8;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar37) * 0x20 + 0x18 + lVar37)
       = 0x6c6;
  LOCK();
  *(int *)(&DAT_01160390 + lVar37) = *(int *)(&DAT_01160390 + lVar37) + 1;
  UNLOCK();
  FUN_00627d10(*(undefined8 *)(this + 0x598),u_d__work_l2server_creature_h_0097f6e0,0x532);
  lVar37 = *(longlong *)(this + 0x588);
  if (*(int *)(lVar37 + 0x68) == 0) {
    FUN_00429f10(this);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar29 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar29 * 8) +
                           0x4c158) * 4) + -1;
    return;
  }
  if (this[0xbea] != (CCreature)0x0) {
    *(undefined8 *)(lVar37 + 0x188) = 0x3ff0000000000000;
    if (pEnemy == (CCreature *)0x0) {
      *(undefined4 *)(*(longlong *)(this + 0x588) + 0x308) = 0;
    }
    else {
      *(undefined4 *)(*(longlong *)(this + 0x588) + 0x308) = *(undefined4 *)(pEnemy + 0x24);
    }
    FUN_00429f10(this);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar29 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar29 * 8) +
                           0x4c158) * 4) + -1;
    return;
  }
  *(undefined4 *)(lVar37 + 0x68) = 0;
  *(undefined8 *)(*(longlong *)(this + 0x588) + 0x188) = 0;
  if (pEnemy == (CCreature *)0x0) {
    *(undefined4 *)(*(longlong *)(this + 0x588) + 0x308) = 0;
  }
  else {
    *(undefined4 *)(*(longlong *)(this + 0x588) + 0x308) = *(undefined4 *)(pEnemy + 0x24);
  }
  FUN_00429f10(this);
  this_01 = (CDoNothingMessage *)FUN_00670140(&DAT_01557e00,0x20,1,u_CIOObject_009b1488);
  LOCK();
  (&DAT_06f92320)[DAT_039a8408] = (&DAT_06f92320)[DAT_039a8408] + 1;
  UNLOCK();
  lVar37 = (longlong)DAT_039a8408;
  (&DAT_06fd2320)[lVar37] = s____CIOObject_009b1475 + 3;
  (&DAT_07052320)[lVar37] = 0x18;
  if (this_01 == (CDoNothingMessage *)0x0) {
    this_02 = (CIOCPMessage *)0x0;
  }
  else {
    CDoNothingMessage::CDoNothingMessage(this_01,this);
    this_02 = extraout_RAX;
  }
  CIOCPMessage::Post(this_02,0);
  cVar8 = (**(code **)(*(longlong *)this + 0x28))(this);
  if ((((cVar8 != '\0') && (lVar37 = (**(code **)(*(longlong *)this + 0x58))(this), lVar37 != 0)) &&
      (this_00 = *(CFishingController **)(lVar37 + 0x1a48), this_00 != (CFishingController *)0x0))
     && (*(int *)(this_00 + 0xa88) != 0)) {
    CFishingController::SetNoEndingAction(this_00);
    CFishingController::EndFishing(*(CFishingController **)(lVar37 + 0x1a48));
  }
  lVar37 = *(longlong *)(this + 0x588);
  dVar1 = *(double *)(lVar37 + 8);
  dVar2 = *(double *)(lVar37 + 0x10);
  dVar3 = *(double *)(lVar37 + 0x18);
  if (this[0x698] == (CCreature)0x0) {
    CContributeData::Distribute(*(CContributeData **)(this + 0x1370));
  }
  FUN_00627d10(this + 0xde0,u___Creature_server_cpp_009b19a8,0x6f6);
  uVar40 = (undefined4)((ulonglong)in_stack_fffffffffffffe60 >> 0x20);
  uVar42 = (undefined4)((ulonglong)in_stack_fffffffffffffe68 >> 0x20);
  uVar44 = (undefined4)((ulonglong)in_stack_fffffffffffffe70 >> 0x20);
  uVar46 = (undefined4)((ulonglong)in_stack_fffffffffffffe78 >> 0x20);
  uVar14 = (undefined4)((ulonglong)in_stack_fffffffffffffe88 >> 0x20);
  uVar48 = (undefined4)((ulonglong)in_stack_fffffffffffffe80 >> 0x20);
  uVar39 = (undefined4)((ulonglong)in_stack_fffffffffffffe48 >> 0x20);
  uVar10 = (undefined4)((ulonglong)in_stack_fffffffffffffec8 >> 0x20);
  uVar11 = (undefined4)((ulonglong)in_stack_fffffffffffffed0 >> 0x20);
  uVar18 = (undefined4)((ulonglong)in_stack_fffffffffffffeb8 >> 0x20);
  uVar19 = (undefined4)((ulonglong)in_stack_fffffffffffffec0 >> 0x20);
  uVar16 = (undefined4)((ulonglong)in_stack_fffffffffffffea8 >> 0x20);
  uVar17 = (undefined4)((ulonglong)in_stack_fffffffffffffeb0 >> 0x20);
  if (this[0x786] != (CCreature)0x0) {
    pCVar22 = this + 0xe40;
    do {
      uVar38 = 0;
      uVar29 = uVar38;
      uVar32 = uVar38;
      uVar35 = uVar38;
      while( true ) {
        uVar40 = (undefined4)((ulonglong)in_stack_fffffffffffffe60 >> 0x20);
        uVar42 = (undefined4)((ulonglong)in_stack_fffffffffffffe68 >> 0x20);
        uVar44 = (undefined4)((ulonglong)in_stack_fffffffffffffe70 >> 0x20);
        uVar46 = (undefined4)((ulonglong)in_stack_fffffffffffffe78 >> 0x20);
        uVar14 = (undefined4)((ulonglong)in_stack_fffffffffffffe88 >> 0x20);
        uVar48 = (undefined4)((ulonglong)in_stack_fffffffffffffe80 >> 0x20);
        uVar39 = (undefined4)((ulonglong)in_stack_fffffffffffffe48 >> 0x20);
        uVar10 = (undefined4)((ulonglong)in_stack_fffffffffffffec8 >> 0x20);
        uVar11 = (undefined4)((ulonglong)in_stack_fffffffffffffed0 >> 0x20);
        uVar18 = (undefined4)((ulonglong)in_stack_fffffffffffffeb8 >> 0x20);
        uVar19 = (undefined4)((ulonglong)in_stack_fffffffffffffec0 >> 0x20);
        uVar16 = (undefined4)((ulonglong)in_stack_fffffffffffffea8 >> 0x20);
        uVar17 = (undefined4)((ulonglong)in_stack_fffffffffffffeb0 >> 0x20);
        if (*(longlong *)(this + 0xe48) == 0) {
          uVar26 = uVar38;
        }
        else {
          uVar26 = (*(longlong *)(this + 0xe50) - *(longlong *)(this + 0xe48)) / 0x18;
        }
        iVar27 = (int)uVar29;
        if (uVar26 <= (ulonglong)(longlong)iVar27) {
          DeleteAbnormalStatus(*(undefined8 *)(this + 0x588),0x6a);
          DeleteAbnormalStatus(*(undefined8 *)(this + 0x588),0x6f);
          (**(code **)(*(longlong *)this + 0x300))(this);
          uVar29 = (ulonglong)_tls_index;
          goto LAB_0051238e;
        }
        if ((*(longlong *)(this + 0xe48) == 0) ||
           ((ulonglong)((*(longlong *)(this + 0xe50) - *(longlong *)(this + 0xe48)) / 0x18) <=
            uVar32)) {
          in_stack_fffffffffffffe48 = (CCreature *)0x0;
          FUN_00912aa0(0,0,0,0,0);
        }
        lVar37 = *(longlong *)(this + 0xe48);
        if (*(int *)(*(longlong *)(uVar35 + lVar37) + 0xd0) == 0x6a) break;
        if ((lVar37 == 0) || ((ulonglong)((*(longlong *)(this + 0xe50) - lVar37) / 0x18) <= uVar32))
        {
          in_stack_fffffffffffffe48 = (CCreature *)0x0;
          FUN_00912aa0(0,0,0,0,0);
        }
        if (*(int *)(*(longlong *)(uVar35 + *(longlong *)(this + 0xe48)) + 0xd0) == 0x6f) break;
        uVar29 = (ulonglong)(iVar27 + 1);
        uVar32 = uVar32 + 1;
        uVar35 = uVar35 + 0x18;
      }
      uVar29 = *(ulonglong *)(this + 0xe48);
      if (*(ulonglong *)(this + 0xe50) < uVar29) {
        in_stack_fffffffffffffe48 = (CCreature *)0x0;
        FUN_00912aa0(0,0,0,0,0);
      }
      puVar36 = (undefined8 *)(uVar29 + (longlong)iVar27 * 0x18);
      local_b8 = pCVar22;
      uStack_b0 = uVar29;
      if ((*(undefined8 **)(this + 0xe50) < puVar36) || (puVar36 < *(undefined8 **)(this + 0xe48)))
      {
        in_stack_fffffffffffffe48 = (CCreature *)0x0;
        FUN_00912aa0(0,0,0,0,0);
      }
      puVar4 = *(undefined8 **)(this + 0xe50);
      puVar33 = puVar36 + 3;
      if (puVar33 != puVar4) {
        do {
          if (pCVar22 == (CCreature *)0x0) {
            in_stack_fffffffffffffe48 = pCVar22;
            FUN_00912aa0(0,0,0,0,0);
          }
          if (*(undefined8 **)(this + 0xe50) <= puVar36) {
            in_stack_fffffffffffffe48 = (CCreature *)0x0;
            FUN_00912aa0(0,0,0,0,0);
          }
          *puVar36 = *puVar33;
          puVar36[1] = puVar33[1];
          puVar36[2] = puVar33[2];
          if (*(undefined8 **)(this + 0xe50) <= puVar36) {
            in_stack_fffffffffffffe48 = (CCreature *)0x0;
            FUN_00912aa0(0,0,0,0,0);
          }
          puVar36 = puVar36 + 3;
          puVar33 = puVar33 + 3;
        } while (puVar33 != puVar4);
      }
      *(longlong *)(this + 0xe50) = *(longlong *)(this + 0xe50) + -0x18;
    } while( true );
  }
  FUN_004f28b0(this + 0xe40);
  DeleteAllAbnormalStatus();
  (**(code **)(*(longlong *)this + 0x300))(this);
LAB_0051238e:
  FUN_00628010(this + 0xde0,u___Creature_server_cpp_009b19a8,0x712);
  ValidateAllOnSIM(this);
  *(undefined4 *)(this + 0xbac) = 0;
  *(undefined4 *)(this + 0xbb4) = 0;
  *(undefined4 *)(this + 3000) = 0;
  *(undefined4 *)(this + 0xbbc) = 0;
  *(undefined4 *)(this + 0xbd4) = 0;
  *(undefined2 *)(this + 0xbd8) = 0xffff;
  *(undefined4 *)(this + 0xf88) = 0;
  lVar37 = *(longlong *)((longlong)ThreadLocalStoragePointer + uVar29 * 8);
  if ((*(int *)(lVar37 + 0x4c158) < 0) || (DAT_0e427b30 <= *(int *)(lVar37 + 0x4c158))) {
    uVar23 = CONCAT44(uVar39,0x84c);
    FUN_0064dc60(&DAT_06f90a90,2,u___s___d__must_call_FindObject_in_00979a00,
                 u_d__work_l2server_ThreadSafeLibra_00976da0,uVar23,
                 *(undefined4 *)
                  (*(longlong *)((longlong)ThreadLocalStoragePointer + uVar29 * 8) + 0x4c158));
    uVar39 = (undefined4)((ulonglong)uVar23 >> 0x20);
    local_108 = (longlong *)0x0;
  }
  else {
    uVar9 = *(uint *)(*(longlong *)(this + 0x588) + 0x308) & 0xfffff;
    if (uVar9 < 70000) {
      if ((uint)(byte)(&DAT_00fae5d8)[uVar9] ==
          (*(uint *)(*(longlong *)(this + 0x588) + 0x308) >> 0x14 & 0x7f)) {
        if ((&DAT_00f25a58)
            [(longlong)
             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar29 * 8) + 0x4c158) +
             (ulonglong)uVar9 * 8] == '\0') {
          local_108 = (longlong *)0x0;
        }
        else {
          local_108 = *(longlong **)(&DAT_00fbf748 + (ulonglong)uVar9 * 8);
        }
      }
      else {
        local_108 = (longlong *)0x0;
      }
    }
    else {
      local_108 = (longlong *)0x0;
    }
  }
  bVar7 = true;
  cVar8 = (**(code **)(*(longlong *)this + 0x28))(this);
  if (cVar8 != '\0') {
    lVar37 = (**(code **)(*(longlong *)this + 0x58))(this);
    if (((*(int *)(lVar37 + 0x2958) == 1) ||
        (lVar37 = (**(code **)(*(longlong *)this + 0x58))(this), *(int *)(lVar37 + 0x2958) == 7)) ||
       (lVar37 = (**(code **)(*(longlong *)this + 0x58))(this), *(int *)(lVar37 + 0x2958) == 10)) {
      bVar7 = true;
    }
    else {
      bVar7 = false;
    }
  }
  if (((((this[0x698] != (CCreature)0x0) ||
        ((cVar8 = (**(code **)(*(longlong *)this + 0xf0))(this), cVar8 == '\0' &&
         (cVar8 = (**(code **)(*(longlong *)this + 0x28))(this), cVar8 == '\0')))) || (!bVar7)) ||
      ((local_108 == (longlong *)0x0 ||
       ((cVar8 = (**(code **)(*local_108 + 0x28))(local_108), cVar8 == '\0' &&
        (cVar8 = (**(code **)(*local_108 + 0xf0))(local_108), cVar8 == '\0')))))) ||
     ((lVar37 = (**(code **)(*local_108 + 0x50))(local_108), *(char *)(lVar37 + 0xb41) != '\0' ||
      ((cVar8 = (**(code **)(*(longlong *)this + 0x28))(this), cVar8 != '\0' &&
       (lVar37 = (**(code **)(*(longlong *)this + 0x58))(this), *(char *)(lVar37 + 0x2cac) != '\0'))
      )))) goto LAB_005128e4;
  cVar8 = (**(code **)(*(longlong *)this + 0xf0))(this);
  if (cVar8 != '\0') {
    plVar20 = (longlong *)(**(code **)(*(longlong *)this + 0x110))(this);
    lVar37 = (**(code **)(*plVar20 + 0x740))(plVar20);
    if (lVar37 != 0) {
      plVar20 = (longlong *)(**(code **)(*(longlong *)this + 0x110))(this);
      lVar37 = (**(code **)(*plVar20 + 0x740))(plVar20);
      if (*(char *)(lVar37 + 0x2cac) != '\0') goto LAB_005128e4;
    }
  }
  if (0 < *(int *)(*(longlong *)(this + 0x588) + 0x1d4)) goto LAB_005128e4;
  (**(code **)(*(longlong *)this + 0xa8))(this,local_88);
  cVar8 = (**(code **)(*local_108 + 0x28))(local_108);
  if (cVar8 == '\0') {
    plVar20 = (longlong *)(**(code **)(*local_108 + 0x120))(local_108);
    this_03 = (User *)(**(code **)(*plVar20 + 0x740))(plVar20);
  }
  else {
    this_03 = (User *)(**(code **)(*local_108 + 0x58))(local_108);
  }
  cVar8 = (**(code **)(*local_108 + 0xf0))(local_108);
  if (cVar8 == '\0') {
    uVar9 = 0;
  }
  else {
    lVar37 = (**(code **)(*local_108 + 0x110))(local_108);
    uVar9 = *(uint *)(lVar37 + 0x1a58);
  }
  cVar8 = (**(code **)(*local_108 + 0xf0))(local_108);
  if (cVar8 == '\0') {
    plVar20 = local_108;
  }
  else {
    plVar20 = (longlong *)(**(code **)(*local_108 + 0x110))(local_108);
    plVar20 = (longlong *)(**(code **)(*plVar20 + 0x740))(plVar20);
  }
  if (plVar20 == (longlong *)0x0) {
    plVar20 = local_108;
  }
  cVar8 = (**(code **)(*(longlong *)this + 0xf0))(this);
  if (cVar8 == '\0') {
    pCVar22 = this;
  }
  else {
    plVar21 = (longlong *)(**(code **)(*(longlong *)this + 0x110))(this);
    pCVar22 = (CCreature *)(**(code **)(*plVar21 + 0x740))(plVar21);
  }
  if (pCVar22 == (CCreature *)0x0) {
    pCVar22 = this;
  }
  cVar8 = (**(code **)(*(longlong *)pCVar22 + 0x28))(pCVar22);
  if (((cVar8 == '\0') || (plVar20 == (longlong *)0x0)) ||
     (cVar8 = (**(code **)(*plVar20 + 0x28))(plVar20), cVar8 == '\0')) {
LAB_005127bb:
    bVar7 = false;
  }
  else {
    uVar23 = (**(code **)(*(longlong *)pCVar22 + 0x58))(pCVar22);
    uVar24 = (**(code **)(*plVar20 + 0x58))(plVar20);
    cVar8 = FUN_004d8950(uVar24,uVar23);
    if (cVar8 == '\0') goto LAB_005127bb;
    bVar7 = true;
  }
  cVar8 = (**(code **)(*(longlong *)this + 0xf0))(this);
  if (cVar8 == '\0') {
    if ((bVar7) || (cVar8 = (**(code **)(*(longlong *)this + 0x248))(this,plVar20), cVar8 == '\0'))
    {
      if (this_03 == (User *)0x0) {
        CDB::IncreaseUserDuelCount((CDB *)&DAT_010488e0,uVar9);
      }
      else {
        User::IncreaseDuelCount(this_03);
      }
    }
    else {
      if (this_03 == (User *)0x0) {
        CDB::IncreaseUserPKCount((CDB *)&DAT_010488e0,(User *)(ulonglong)uVar9);
      }
      else {
        User::IncreaseKarma(this_03,true);
      }
      if (((0 < *(int *)(*(longlong *)(this_03 + 0x588) + 0x1cc)) &&
          (lVar37 = GetEquipedWeapon((CCreature *)this_03), lVar37 != 0)) &&
         ((0x1e87 < *(int *)(lVar37 + 0x70) && (*(int *)(lVar37 + 0x70) < 0x1e98)))) {
        (**(code **)(*(longlong *)this_03 + 0x510))(this_03,7);
        (**(code **)(*(longlong *)this_03 + 0x510))(this_03,8);
        (**(code **)(*(longlong *)this_03 + 0x510))(this_03,0xe);
      }
    }
  }
  else if ((!bVar7) &&
          (cVar8 = (**(code **)(*(longlong *)this + 0x248))(this,plVar20), cVar8 != '\0')) {
    if (this_03 == (User *)0x0) {
      CDB::IncreaseUserKarma_KillSummon((CDB *)&DAT_010488e0,uVar9);
    }
    else {
      User::IncreaseKarma_KillSummon(this_03);
    }
  }
LAB_005128e4:
  cVar8 = (**(code **)(*(longlong *)this + 0x28))(this);
  if ((cVar8 != '\0') && (local_108 != (longlong *)0x0)) {
    (**(code **)(*local_108 + 0xa8))(local_108,&local_d0);
    cVar8 = (**(code **)(*local_108 + 0x28))(local_108);
    if (cVar8 == '\0') {
      cVar8 = (**(code **)(*local_108 + 0xe0))(local_108);
      if (cVar8 != '\0') {
        plVar20 = (longlong *)(**(code **)(*local_108 + 0x120))(local_108);
        lVar6 = *(longlong *)(this + 0x588);
        lVar37 = lVar6 + 200;
        uVar16 = (undefined4)plVar20[5];
        iVar27 = *(int *)(lVar6 + 0x1d4);
        if (999999 < iVar27) {
          iVar27 = 999999;
        }
        iVar34 = (int)local_c0;
        iVar31 = (int)local_c8;
        iVar28 = (int)local_d0;
        pCVar22 = this + 0x27fc;
        uVar17 = (**(code **)(*(longlong *)this + 0x778))();
        uVar12 = (**(code **)(*(longlong *)this + 0x2c8))();
        uVar49 = CONCAT44(uVar14,iVar27);
        uVar47 = CONCAT44(uVar48,*(undefined4 *)(lVar6 + 0x444));
        uVar45 = CONCAT44(uVar46,iVar34);
        uVar43 = CONCAT44(uVar44,iVar31);
        uVar41 = CONCAT44(uVar42,iVar28);
        uVar24 = CONCAT44(uVar40,uVar17);
        uVar23 = CONCAT44(uVar39,uVar16);
        pCVar50 = pCVar22;
        FUN_0064dc60(&DAT_06f90a90,6,u__d__d__d__u__u__d__d__d_____d__d_009b92d0,0x451,uVar23,uVar16
                     ,uVar12,uVar24,uVar41,uVar43,uVar45,uVar47,uVar49,
                     *(undefined4 *)(lVar6 + 0x1cc),uVar16,uVar16,lVar37,pCVar22);
        uVar39 = (undefined4)((ulonglong)uVar23 >> 0x20);
        uVar40 = (undefined4)((ulonglong)uVar24 >> 0x20);
        uVar42 = (undefined4)((ulonglong)uVar41 >> 0x20);
        uVar44 = (undefined4)((ulonglong)uVar43 >> 0x20);
        uVar46 = (undefined4)((ulonglong)uVar45 >> 0x20);
        uVar14 = (undefined4)((ulonglong)uVar49 >> 0x20);
        uVar48 = (undefined4)((ulonglong)uVar47 >> 0x20);
        uVar16 = (undefined4)((ulonglong)lVar37 >> 0x20);
        uVar17 = (undefined4)((ulonglong)pCVar50 >> 0x20);
        plVar21 = (longlong *)(**(code **)(*plVar20 + 0x740))(plVar20);
        if ((plVar21 != (longlong *)0x0) &&
           (cVar8 = (**(code **)(*plVar21 + 0x28))(plVar21), cVar8 != '\0')) {
          lVar37 = *(longlong *)(this + 0x588);
          uVar48 = (undefined4)plVar20[5];
          lVar25 = plVar21[0xb1] + 200;
          lVar6 = *(longlong *)(this + 0x588);
          lVar5 = plVar20[0xb1];
          uVar14 = (**(code **)(*plVar21 + 0x778))(plVar21);
          uVar12 = (**(code **)(*plVar21 + 0x2c8))(plVar21);
          lVar30 = (longlong)plVar21 + 0x27fc;
          uVar13 = (**(code **)(*(longlong *)this + 0x778))(this);
          uVar15 = (**(code **)(*(longlong *)this + 0x2c8))();
          uVar45 = CONCAT44(uVar46,(int)local_c0);
          uVar43 = CONCAT44(uVar44,(int)local_c8);
          uVar41 = CONCAT44(uVar42,(int)local_d0);
          uVar24 = CONCAT44(uVar40,uVar13);
          uVar23 = CONCAT44(uVar39,uVar48);
          FUN_0064dc60(&DAT_06f90a90,6,u__d__u__u__u__u__d__d__d__s__s____009b9240,0x45c,uVar23,
                       uVar48,uVar15,uVar24,uVar41,uVar43,uVar45,lVar25,lVar30,
                       *(undefined4 *)(lVar6 + 0xbc),*(undefined4 *)(lVar6 + 0xc4),
                       *(undefined4 *)(lVar6 + 0xc0),CONCAT44(uVar16,*(undefined4 *)(lVar6 + 0x444))
                       ,CONCAT44(uVar17,uVar12),CONCAT44(uVar18,uVar14),
                       CONCAT44(uVar19,*(undefined4 *)(lVar5 + 0x778)),CONCAT44(uVar10,uVar48),
                       CONCAT44(uVar11,uVar48),lVar37 + 200,pCVar22);
          uVar39 = (undefined4)((ulonglong)uVar23 >> 0x20);
          uVar40 = (undefined4)((ulonglong)uVar24 >> 0x20);
          uVar42 = (undefined4)((ulonglong)uVar41 >> 0x20);
          uVar44 = (undefined4)((ulonglong)uVar43 >> 0x20);
          uVar46 = (undefined4)((ulonglong)uVar45 >> 0x20);
          uVar14 = (undefined4)((ulonglong)lVar30 >> 0x20);
          uVar48 = (undefined4)((ulonglong)lVar25 >> 0x20);
        }
      }
    }
    else {
      plVar20 = (longlong *)(**(code **)(*local_108 + 0x58))(local_108);
      local_b8 = *(CCreature **)(this + 0x588);
      pCVar22 = local_b8 + 200;
      lVar37 = plVar20[0xb1];
      iVar27 = *(int *)(local_b8 + 0x1d4);
      if (999999 < iVar27) {
        iVar27 = 999999;
      }
      uVar10 = (**(code **)(*(longlong *)this + 0x778))(this);
      uVar11 = (**(code **)(*(longlong *)this + 0x2c8))(this);
      uVar12 = (**(code **)(*plVar20 + 0x778))(plVar20);
      uVar13 = (**(code **)(*plVar20 + 0x2c8))(plVar20);
      uVar49 = CONCAT44(uVar14,*(undefined4 *)(lVar37 + 0xc4));
      uVar47 = CONCAT44(uVar48,*(undefined4 *)(lVar37 + 0xbc));
      uVar45 = CONCAT44(uVar46,(int)local_c0);
      uVar43 = CONCAT44(uVar44,(int)local_c8);
      uVar41 = CONCAT44(uVar42,(int)local_d0);
      uVar24 = CONCAT44(uVar40,uVar10);
      uVar23 = CONCAT44(uVar39,uVar13);
      FUN_0064dc60(&DAT_06f90a90,6,u__d__u__u__u__u__d__d__d_____d__d_009b9340,0x457,uVar23,uVar12,
                   uVar11,uVar24,uVar41,uVar43,uVar45,uVar47,uVar49,*(undefined4 *)(lVar37 + 0xc0),
                   *(undefined4 *)(lVar37 + 0x444),*(undefined4 *)(local_b8 + 0x444),
                   CONCAT44(uVar16,iVar27),CONCAT44(uVar17,*(undefined4 *)(local_b8 + 0x1cc)),
                   CONCAT44(uVar18,*(undefined4 *)(lVar37 + 0x1cc)),
                   CONCAT44(uVar19,*(undefined4 *)(local_b8 + 0xc0)),lVar37 + 200,
                   (longlong)plVar20 + 0x27fc,pCVar22,this + 0x27fc);
      uVar39 = (undefined4)((ulonglong)uVar23 >> 0x20);
      uVar40 = (undefined4)((ulonglong)uVar24 >> 0x20);
      uVar42 = (undefined4)((ulonglong)uVar41 >> 0x20);
      uVar44 = (undefined4)((ulonglong)uVar43 >> 0x20);
      uVar46 = (undefined4)((ulonglong)uVar45 >> 0x20);
      uVar14 = (undefined4)((ulonglong)uVar49 >> 0x20);
      uVar48 = (undefined4)((ulonglong)uVar47 >> 0x20);
    }
    cVar8 = (**(code **)(*local_108 + 0xf0))(local_108);
    if (cVar8 == '\0') {
      plVar20 = local_108;
    }
    else {
      plVar20 = (longlong *)(**(code **)(*local_108 + 0x110))(local_108);
      plVar20 = (longlong *)(**(code **)(*plVar20 + 0x740))(plVar20);
    }
    if (plVar20 == (longlong *)0x0) {
      plVar20 = local_108;
    }
    cVar8 = (**(code **)(*local_108 + 0x28))(local_108);
    if (cVar8 == '\0') {
      plVar21 = (longlong *)(**(code **)(*local_108 + 0x120))(local_108);
      local_108 = (longlong *)(**(code **)(*plVar21 + 0x740))(plVar21);
    }
    else {
      local_108 = (longlong *)(**(code **)(*local_108 + 0x58))(local_108);
    }
    cVar8 = (**(code **)(*(longlong *)this + 0x248))(this,plVar20);
    if (cVar8 == '\0') {
      if (((local_108 != (longlong *)0x0) &&
          (cVar8 = (**(code **)(*local_108 + 0x28))(local_108), cVar8 != '\0')) &&
         (cVar8 = (**(code **)(*(longlong *)this + 0x28))(this), cVar8 != '\0')) {
        lVar37 = *(longlong *)(this + 0x588);
        lVar6 = local_108[0xb1];
        uVar16 = (**(code **)(*(longlong *)this + 0x778))(this);
        uVar17 = (**(code **)(*(longlong *)this + 0x2c8))();
        uVar18 = (**(code **)(*local_108 + 0x778))(local_108);
        uVar19 = (**(code **)(*local_108 + 0x2c8))();
        uVar23 = CONCAT44(uVar48,*(undefined4 *)(lVar6 + 0xbc));
        FUN_0064dc60(&DAT_06f90a90,6,u__d__u__u__u__u__d__d__d_____d__d_009b91c0,0x459,
                     CONCAT44(uVar39,uVar19),uVar18,uVar17,CONCAT44(uVar40,uVar16),
                     CONCAT44(uVar42,(int)dVar1),CONCAT44(uVar44,(int)dVar2),
                     CONCAT44(uVar46,(int)dVar3),uVar23,
                     CONCAT44(uVar14,*(undefined4 *)(lVar6 + 0xc4)),*(undefined4 *)(lVar6 + 0xc0),
                     *(undefined4 *)(lVar6 + 0x444),*(undefined4 *)(lVar6 + 0x1c8),lVar6 + 200,
                     (longlong)local_108 + 0x27fc,lVar37 + 200,this + 0x27fc);
        uVar48 = (undefined4)((ulonglong)uVar23 >> 0x20);
      }
    }
    else if (((local_108 != (longlong *)0x0) &&
             (cVar8 = (**(code **)(*local_108 + 0x28))(local_108), cVar8 != '\0')) &&
            (cVar8 = (**(code **)(*(longlong *)this + 0x28))(this), cVar8 != '\0')) {
      lVar37 = *(longlong *)(this + 0x588);
      lVar6 = local_108[0xb1];
      uVar16 = (**(code **)(*(longlong *)this + 0x778))(this);
      uVar17 = (**(code **)(*(longlong *)this + 0x2c8))();
      uVar18 = (**(code **)(*local_108 + 0x778))(local_108);
      uVar19 = (**(code **)(*local_108 + 0x2c8))();
      uVar23 = CONCAT44(uVar48,*(undefined4 *)(lVar6 + 0xbc));
      FUN_0064dc60(&DAT_06f90a90,6,u__d__u__u__u__u__d__d__d_____d__d_009b91c0,0x45a,
                   CONCAT44(uVar39,uVar19),uVar18,uVar17,CONCAT44(uVar40,uVar16),
                   CONCAT44(uVar42,(int)dVar1),CONCAT44(uVar44,(int)dVar2),
                   CONCAT44(uVar46,(int)dVar3),uVar23,CONCAT44(uVar14,*(undefined4 *)(lVar6 + 0xc4))
                   ,*(undefined4 *)(lVar6 + 0xc0),*(undefined4 *)(lVar6 + 0x444),
                   *(undefined4 *)(lVar6 + 0x1cc),lVar6 + 200,(longlong)local_108 + 0x27fc,
                   lVar37 + 200,this + 0x27fc);
      uVar48 = (undefined4)((ulonglong)uVar23 >> 0x20);
    }
  }
  cVar8 = (**(code **)(*(longlong *)this + 0x28))();
  if (cVar8 == '\0') {
    local_a8 = dVar1;
    local_a0 = dVar2;
    local_98 = dVar3;
    BroadcastToNeighbor(DAT_0e427aa8,*(undefined4 *)(this + 0x24),0x80000,&local_a8,
                        s_cddddddd_0098e590,6,*(undefined4 *)(this + 0x24),0,0,0,0,
                        CONCAT44(uVar48,(uint)(*(longlong *)(this + 0x1348) != 0)),0);
  }
  else {
    (**(code **)(*(longlong *)this + 0x58))(this);
    SendDiePacket();
  }
  *(undefined4 *)(this + 0xc9c) = 0;
  this[0xca4] = (CCreature)0x1;
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                  0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)
                         ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x4c158
                       ) * 4) + -1;
  return;
}


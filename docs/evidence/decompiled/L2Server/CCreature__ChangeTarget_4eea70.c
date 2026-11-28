// void CCreature::ChangeTarget(CObject* pTarget, bool ByUser) @ 0x4eea70 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CCreature::ChangeTarget(CObject* pTarget, bool ByUser) */

void __thiscall CCreature::ChangeTarget(CCreature *this,CObject *pTarget,bool ByUser)

{
  double dVar1;
  double dVar2;
  double dVar3;
  char cVar4;
  short sVar5;
  short sVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  longlong *plVar9;
  int iVar10;
  longlong lVar11;
  ulonglong uVar12;
  undefined8 in_stack_ffffffffffffff08;
  undefined8 uVar13;
  undefined4 uVar14;
  undefined8 in_stack_ffffffffffffff10;
  undefined4 uVar15;
  undefined1 local_b8 [8];
  undefined8 local_b0;
  undefined **local_a8;
  undefined4 local_a0;
  undefined1 local_9c;
  double local_98;
  double local_90;
  double local_88;
  double local_80;
  double local_78;
  double local_70;
  
  uVar14 = (undefined4)((ulonglong)in_stack_ffffffffffffff08 >> 0x20);
  uVar15 = (undefined4)((ulonglong)in_stack_ffffffffffffff10 >> 0x20);
  local_b0 = 0xfffffffffffffffe;
  if ((DAT_01048640 & 1) == 0) {
    DAT_01048640 = DAT_01048640 | 1;
    _DAT_0104863c = FUN_00401500(u_void_CCreature__ChangeTarget_COb_009b5bb0);
  }
  uVar12 = (ulonglong)_tls_index;
  lVar11 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8) + 0x4c158);
  iVar10 = *(int *)(&DAT_01579d70 + lVar11 * 4);
  *(int *)(&DAT_01579d70 + lVar11 * 4) = iVar10 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar11 * 1000 + (longlong)iVar10) * 8) =
       u_void_CCreature__ChangeTarget_COb_009b5bb0;
  iVar10 = 0;
  if (pTarget != (CObject *)0x0) {
    iVar10 = *(int *)(pTarget + 0x24);
  }
  lVar11 = lVar11 * 0x4e208;
  if (9999 < *(int *)(&DAT_01160390 + lVar11)) {
    FUN_0064dc60(&DAT_06f90a90,2,u_Lock_stack_is_small__________kuo_0097f680);
  }
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar11) * 0x20 + lVar11) = 0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar11) * 0x20 + 8 + lVar11) =
       0;
  *(wchar_t **)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar11) * 0x20 + 0x10 + lVar11) =
       u___Creature_server_cpp_009b19a8;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar11) * 0x20 + 0x18 + lVar11)
       = 0x2061;
  LOCK();
  *(int *)(&DAT_01160390 + lVar11) = *(int *)(&DAT_01160390 + lVar11) + 1;
  UNLOCK();
  FUN_00627d10(*(undefined8 *)(this + 0x598),u_d__work_l2server_creature_h_0097f6e0,0x545);
  cVar4 = FUN_007f06d0(this + 0xcd0);
  if ((cVar4 == '\0') || (*(int *)(this + 0xcd0) == iVar10)) {
    FUN_00628010(*(undefined8 *)(this + 0x598),0,0);
    uVar13 = *(undefined8 *)(this + 0x598);
    lVar11 = (longlong)
             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8) + 0x4c158) *
             0x4e208;
    if (*(int *)(&DAT_01160390 + lVar11) == 0) {
      FUN_0064dc60(&DAT_06f90a90,2,u___s___d__NO_WAY____trying_to_unl_00980aa0,
                   u_Creature_ReadUnlock_0098b948,uVar13);
      uVar14 = (undefined4)((ulonglong)uVar13 >> 0x20);
    }
    LOCK();
    *(int *)(&DAT_01160390 + lVar11) = *(int *)(&DAT_01160390 + lVar11) + -1;
    UNLOCK();
    *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar11) * 0x20 + lVar11) = 0;
    *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar11) * 0x20 + 8 + lVar11)
         = 0;
    *(undefined8 *)
     (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar11) * 0x20 + 0x10 + lVar11) = 0;
    *(undefined8 *)
     (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar11) * 0x20 + 0x18 + lVar11) = 0;
  }
  else {
    FUN_00443a00(this);
    if (!ByUser) {
      local_a0 = *(undefined4 *)(this + 0xcd0);
      local_a8 = &PTR_LAB_009b1850;
      local_9c = 0;
      AddExecutable(*(longlong *)(this + 0xcd8) + 0xb18,*(longlong *)(this + 0xcd8),FUN_006a3f30,
                    &local_a8);
    }
  }
  lVar11 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8) + 0x4c158) *
           0x4e208;
  if (9999 < *(int *)(&DAT_01160390 + lVar11)) {
    FUN_0064dc60(&DAT_06f90a90,2,u_Lock_stack_is_small__________kuo_0097f680);
  }
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar11) * 0x20 + lVar11) = 0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar11) * 0x20 + 8 + lVar11) =
       0;
  *(wchar_t **)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar11) * 0x20 + 0x10 + lVar11) =
       u___Creature_server_cpp_009b19a8;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar11) * 0x20 + 0x18 + lVar11)
       = 0x206e;
  LOCK();
  *(int *)(&DAT_01160390 + lVar11) = *(int *)(&DAT_01160390 + lVar11) + 1;
  UNLOCK();
  FUN_00627d10(*(undefined8 *)(this + 0x598),u_d__work_l2server_creature_h_0097f6e0,0x532);
  if (pTarget == (CObject *)0x0) {
    FUN_007f0210(this + 0xcd0,0);
    *(undefined4 *)(*(longlong *)(this + 0x588) + 0x1b8) = 0;
    FUN_00429f10(this);
    lVar11 = *(longlong *)(this + 0x588);
    dVar1 = *(double *)(lVar11 + 8);
    dVar2 = *(double *)(lVar11 + 0x10);
    dVar3 = *(double *)(lVar11 + 0x18);
    cVar4 = (**(code **)(*(longlong *)this + 0x4e8))(this);
    if (cVar4 == '\0') {
      local_80 = dVar1;
      local_78 = dVar2;
      local_70 = dVar3;
      BroadcastToNeighborDist
                (DAT_0e427aa8,*(undefined4 *)(this + 0x24),0x5000,&local_80,CONCAT44(uVar14,0x800),
                 s_cddddd_0099436c,0x2a,*(undefined4 *)(this + 0x24),(int)dVar1,(int)dVar2,
                 (int)dVar3);
    }
    else {
      cVar4 = (**(code **)(*(longlong *)this + 0x28))(this);
      if (cVar4 != '\0') {
        lVar11 = (**(code **)(*(longlong *)this + 0x58))(this);
        CSocket::Send(*(CSocket **)(lVar11 + 0x2670),s_cddddd_0099436c,0x2a,
                      *(undefined4 *)(this + 0x24),CONCAT44(uVar14,(int)dVar1),
                      CONCAT44(uVar15,(int)dVar2),(int)dVar3);
      }
    }
  }
  else {
    puVar8 = (undefined4 *)FUN_006f2710(pTarget,local_b8);
    *(undefined4 *)(this + 0xcd0) = *puVar8;
    FUN_00429f10(this);
    uVar7 = (**(code **)(*(longlong *)pTarget + 0xb8))(pTarget);
    *(undefined4 *)(*(longlong *)(this + 0x588) + 0x1b8) = uVar7;
    *(undefined4 *)(*(longlong *)(this + 0x588) + 0x1bc) = *(undefined4 *)(pTarget + 0x24);
    lVar11 = *(longlong *)(this + 0x588);
    dVar1 = *(double *)(lVar11 + 8);
    dVar2 = *(double *)(lVar11 + 0x10);
    dVar3 = *(double *)(lVar11 + 0x18);
    sVar6 = 0;
    cVar4 = (**(code **)(*(longlong *)this + 0x28))(this);
    if (cVar4 != '\0') {
      cVar4 = (**(code **)(*(longlong *)pTarget + 0xe0))(pTarget);
      if (cVar4 != '\0') {
        plVar9 = (longlong *)(**(code **)(*(longlong *)pTarget + 0x50))(pTarget);
        sVar5 = (**(code **)(*plVar9 + 0x678))(plVar9);
        sVar6 = (**(code **)(*(longlong *)this + 0x678))(this);
        sVar6 = sVar6 - sVar5;
      }
      lVar11 = (**(code **)(*(longlong *)this + 0x58))(this);
      CSocket::Send(*(CSocket **)(lVar11 + 0x2670),&DAT_009b5ba8,0xa6,
                    *(undefined4 *)(pTarget + 0x24),CONCAT44(uVar14,(int)sVar6));
    }
    cVar4 = (**(code **)(*(longlong *)this + 0x4e8))(this);
    if (cVar4 == '\0') {
      local_98 = dVar1;
      local_90 = dVar2;
      local_88 = dVar3;
      BroadcastToNeighborExceptSelf
                (DAT_0e427aa8,*(undefined4 *)(this + 0x24),0x5000,&local_98,s_cddddd_0099436c,
                 CONCAT44(uVar15,0x29),*(undefined4 *)(this + 0x24),*(undefined4 *)(pTarget + 0x24),
                 (int)dVar1,(int)dVar2,(int)dVar3);
    }
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8) + 0x4c158) *
               4) + -1;
  return;
}


// void User::InstallBattleCamp(bool bByNoblessSkill) @ 0x8162b0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::InstallBattleCamp(bool bByNoblessSkill) */

void __thiscall User::InstallBattleCamp(User *this,bool bByNoblessSkill)

{
  CResidence *this_00;
  char cVar1;
  bool bVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong lVar5;
  longlong lVar6;
  int iVar7;
  longlong lVar8;
  ulonglong uVar9;
  int iVar10;
  ulonglong in_stack_ffffffffffffff88;
  undefined8 *local_60;
  ulonglong local_58;
  undefined8 local_50;
  undefined8 *local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if ((DAT_0e6c7804 & 1) == 0) {
    DAT_0e6c7804 = DAT_0e6c7804 | 1;
    _DAT_0e6c7800 = FUN_00401500(u_void_User__InstallBattleCamp_boo_00a811a0);
  }
  uVar9 = (ulonglong)_tls_index;
  lVar8 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158);
  iVar10 = *(int *)(&DAT_01579d70 + lVar8 * 4);
  *(int *)(&DAT_01579d70 + lVar8 * 4) = iVar10 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar8 * 1000 + (longlong)iVar10) * 8) =
       u_void_User__InstallBattleCamp_boo_00a811a0;
  lVar8 = GetPledge(this);
  if ((lVar8 == 0) || (*(char *)(*(longlong *)(this + 0x588) + 800) == '\0')) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158
                           ) * 4) + -1;
    return;
  }
  (**(code **)(*(longlong *)this + 0xa8))(this,&local_48);
  plVar3 = (longlong *)GetWhoseBattleCampZone(&DAT_0e285bc0,&local_48);
  if (plVar3 == (longlong *)0x0) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158
                           ) * 4) + -1;
    return;
  }
  plVar4 = (longlong *)FUN_0049ead0(lVar8,&local_60);
  lVar5 = *plVar4;
  if (local_60 != (undefined8 *)0x0) {
    (**(code **)*local_60)
              (local_60,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_58 & 0xffffffff,
               in_stack_ffffffffffffff88 & 0xffffffffffffff00);
  }
  if (lVar5 != 0) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158
                           ) * 4) + -1;
    return;
  }
  lVar5 = (**(code **)(*plVar3 + 0xb0))(plVar3);
  cVar1 = (**(code **)(*plVar3 + 0xb8))(plVar3);
  iVar10 = 0;
  if (cVar1 == '\0') {
    lVar6 = 0;
  }
  else {
    plVar4 = (longlong *)(**(code **)(*plVar3 + 0xc0))(plVar3);
    lVar6 = (**(code **)(*plVar4 + 0x170))(plVar4);
  }
  if (lVar5 == 0) {
    if (((lVar6 != 0) && (iVar10 = *(int *)(*(longlong *)(lVar6 + 0x18) + 0x68), iVar10 != 3)) &&
       (iVar10 != 4)) {
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) +
                                  0x4c158) * 4) + -1;
      return;
    }
LAB_0081650b:
    iVar10 = (int)_DAT_00becef0;
    if (bByNoblessSkill) {
      iVar10 = iVar10 * 2;
    }
    local_60 = local_48;
    local_58 = local_40;
    local_50 = local_38;
    CDB::RequestInstallBattleCamp
              ((CDB *)&DAT_010488e0,*(undefined4 *)(plVar3[3] + 0x50),
               *(undefined4 *)(*(longlong *)(lVar8 + 0x38) + 100),iVar10,&local_60);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  else {
    this_00 = *(CResidence **)(lVar8 + 0x70);
    if (this_00 != (CResidence *)0x0) {
      if (*(longlong *)(this_00 + 0x18) == 0) {
        iVar7 = 0;
      }
      else {
        iVar7 = *(int *)(*(longlong *)(this_00 + 0x18) + 0x50);
      }
      if (*(longlong *)(lVar5 + 0x18) != 0) {
        iVar10 = *(int *)(*(longlong *)(lVar5 + 0x18) + 0x50);
      }
      if ((iVar7 == iVar10) &&
         (bVar2 = CResidence::IsOffendingPledge(this_00,*(int *)(*(longlong *)(lVar8 + 0x38) + 100))
         , bVar2)) goto LAB_0081650b;
    }
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  return;
}


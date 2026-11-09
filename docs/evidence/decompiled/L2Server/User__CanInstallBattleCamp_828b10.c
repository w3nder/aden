// bool User::CanInstallBattleCamp() @ 0x828b10 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool User::CanInstallBattleCamp() */

bool __thiscall User::CanInstallBattleCamp(User *this)

{
  CResidence *this_00;
  char cVar1;
  bool bVar2;
  longlong *plVar3;
  longlong lVar4;
  CPledge *pPledge;
  int iVar5;
  longlong lVar6;
  int iVar7;
  ulonglong uVar8;
  undefined8 *local_60;
  undefined4 local_58;
  undefined1 local_50 [48];
  
  if ((DAT_0e6c79b8 & 1) == 0) {
    DAT_0e6c79b8 = DAT_0e6c79b8 | 1;
    _DAT_0e6c79b4 = FUN_00401500(u_bool_User__CanInstallBattleCamp__00a83170);
  }
  uVar8 = (ulonglong)_tls_index;
  lVar6 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158);
  iVar7 = *(int *)(&DAT_01579d70 + lVar6 * 4);
  *(int *)(&DAT_01579d70 + lVar6 * 4) = iVar7 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar6 * 1000 + (longlong)iVar7) * 8) =
       u_bool_User__CanInstallBattleCamp__00a83170;
  lVar6 = GetPledge(this);
  if ((lVar6 == 0) || (*(char *)(*(longlong *)(this + 0x588) + 800) == '\0')) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158
                           ) * 4) + -1;
    return false;
  }
  (**(code **)(*(longlong *)this + 0xa8))(this,local_50);
  plVar3 = (longlong *)GetWhoseBattleCampZone(&DAT_0e285bc0,local_50);
  if (plVar3 == (longlong *)0x0) {
    FUN_00410920(*(undefined8 *)(this + 0x2670),0x122);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158
                           ) * 4) + -1;
    return false;
  }
  FUN_0049ead0(lVar6,&local_60);
  if (local_60 != (undefined8 *)0x0) {
    FUN_00410920(*(undefined8 *)(this + 0x2670),0x121);
    if (local_60 != (undefined8 *)0x0) {
      (**(code **)*local_60)(local_60,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_58,0);
    }
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158
                           ) * 4) + -1;
    return false;
  }
  lVar4 = (**(code **)(*plVar3 + 0xb0))(plVar3);
  cVar1 = (**(code **)(*plVar3 + 0xb8))(plVar3);
  iVar7 = 0;
  if (cVar1 == '\0') {
    pPledge = (CPledge *)0x0;
  }
  else {
    plVar3 = (longlong *)(**(code **)(*plVar3 + 0xc0))(plVar3);
    pPledge = (CPledge *)(**(code **)(*plVar3 + 0x170))(plVar3);
  }
  if (lVar4 == 0) {
    if ((pPledge != (CPledge *)0x0) &&
       (((*(int *)(*(longlong *)(pPledge + 0x18) + 0x68) != 3 &&
         (*(int *)(*(longlong *)(pPledge + 0x18) + 0x68) != 4)) ||
        (bVar2 = IsAttackerPledge(pPledge), !bVar2)))) {
      FUN_00410920(*(undefined8 *)(this + 0x2670),0x126);
      if (local_60 != (undefined8 *)0x0) {
        (**(code **)*local_60)(local_60,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_58,0)
        ;
      }
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) +
                                  0x4c158) * 4) + -1;
      return false;
    }
LAB_00828e1f:
    cVar1 = CBattleCampDb::ReserveBattleCamp
                      (&DAT_00c68420,*(undefined4 *)(*(longlong *)(lVar6 + 0x38) + 100),local_50);
    if (cVar1 == '\0') {
      FUN_00410920(*(undefined8 *)(this + 0x2670),0x35c);
      if (local_60 != (undefined8 *)0x0) {
        (**(code **)*local_60)(local_60,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_58,0)
        ;
      }
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) +
                                  0x4c158) * 4) + -1;
      bVar2 = false;
    }
    else {
      if (local_60 != (undefined8 *)0x0) {
        (**(code **)*local_60)(local_60,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_58,0)
        ;
      }
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) +
                                  0x4c158) * 4) + -1;
      bVar2 = true;
    }
    return bVar2;
  }
  this_00 = *(CResidence **)(lVar6 + 0x70);
  if (this_00 != (CResidence *)0x0) {
    if (*(longlong *)(this_00 + 0x18) == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(*(longlong *)(this_00 + 0x18) + 0x50);
    }
    if (*(longlong *)(lVar4 + 0x18) != 0) {
      iVar7 = *(int *)(*(longlong *)(lVar4 + 0x18) + 0x50);
    }
    if ((iVar5 == iVar7) &&
       (bVar2 = CResidence::IsOffendingPledge(this_00,*(int *)(*(longlong *)(lVar6 + 0x38) + 100)),
       bVar2)) goto LAB_00828e1f;
  }
  FUN_00410920(*(undefined8 *)(this + 0x2670),0x126);
  if (local_60 != (undefined8 *)0x0) {
    (**(code **)*local_60)(local_60,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_58,0);
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158) *
               4) + -1;
  return false;
}


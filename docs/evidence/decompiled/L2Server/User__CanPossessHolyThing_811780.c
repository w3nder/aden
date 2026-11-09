// bool User::CanPossessHolyThing(CHolyThing *pHolyThing) @ 0x811780 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool User::CanPossessHolyThing(CHolyThing *pHolyThing) */

bool __thiscall User::CanPossessHolyThing(User *this,CHolyThing *pHolyThing)

{
  CResidence *this_00;
  longlong lVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  CPledge *this_01;
  undefined8 extraout_RAX;
  longlong lVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  ulonglong uVar9;
  undefined8 in_stack_ffffffffffffff08;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  User *pUVar15;
  undefined4 local_88;
  double local_60;
  double local_58;
  double local_50;
  
  uVar7 = (undefined4)((ulonglong)in_stack_ffffffffffffff08 >> 0x20);
  if ((DAT_0e6c7740 & 1) == 0) {
    DAT_0e6c7740 = DAT_0e6c7740 | 1;
    _DAT_0e6c773c = FUN_00401500(u_bool_User__CanPossessHolyThing_C_00a80450);
  }
  uVar9 = (ulonglong)_tls_index;
  lVar5 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158);
  iVar6 = *(int *)(&DAT_01579d70 + lVar5 * 4);
  *(int *)(&DAT_01579d70 + lVar5 * 4) = iVar6 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar5 * 1000 + (longlong)iVar6) * 8) =
       u_bool_User__CanPossessHolyThing_C_00a80450;
  this_01 = (CPledge *)GetPledge(this);
  if ((this_01 == (CPledge *)0x0) || (*(char *)(*(longlong *)(this + 0x588) + 800) == '\0')) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  else {
    this_00 = *(CResidence **)(this_01 + 0x70);
    if ((this_00 != (CResidence *)0x0) &&
       (bVar2 = CResidence::IsOffendingPledge(this_00,*(int *)(*(longlong *)(this_01 + 0x38) + 100))
       , bVar2)) {
      if (DAT_0e28555c == '\0') {
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158) *
                4) = *(int *)(&DAT_01579d70 +
                             (longlong)
                             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8)
                                     + 0x4c158) * 4) + -1;
        return false;
      }
      if (*(int *)(pHolyThing + 0x40) != *(int *)(*(longlong *)(this_00 + 0x18) + 0x50)) {
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158) *
                4) = *(int *)(&DAT_01579d70 +
                             (longlong)
                             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8)
                                     + 0x4c158) * 4) + -1;
        return false;
      }
      (**(code **)(*(longlong *)this + 0xa8))(this,&local_60);
      lVar5 = *(longlong *)(this + 0x588) + 200;
      if (*(longlong *)(this_00 + 0x18) == 0) {
        local_88 = 0;
      }
      else {
        local_88 = *(undefined4 *)(*(longlong *)(this_00 + 0x18) + 0x50);
      }
      iVar6 = (int)local_50;
      iVar8 = (int)local_58;
      lVar1 = *(longlong *)(this + 0x588);
      pUVar15 = this + 0x27fc;
      uVar3 = (**(code **)(*(longlong *)this + 0x778))(this);
      uVar4 = (**(code **)(*(longlong *)this + 0x2c8))(this);
      uVar14 = *(undefined4 *)(lVar1 + 0x318);
      uVar13 = *(undefined4 *)(lVar1 + 0x444);
      uVar12 = *(undefined4 *)(lVar1 + 0xc0);
      uVar11 = *(undefined4 *)(lVar1 + 0xc4);
      uVar10 = *(undefined4 *)(lVar1 + 0xbc);
      FUN_0064dc60(&DAT_06f90a90,6,u__d__u__u____d__d__d_____d__d__d__00a803e0,0xe4,
                   CONCAT44(uVar7,uVar4),uVar3,(int)local_60,iVar8,iVar6,uVar10,uVar11,uVar12,uVar13
                   ,uVar14,local_88,lVar5,pUVar15);
      CHolyThing::SendWarningMessage(pHolyThing);
      CHolyThing::AddPossessingMaster(pHolyThing,this);
      if (*(longlong *)(this_00 + 0x18) == 0) {
        uVar7 = 0;
      }
      else {
        uVar7 = *(undefined4 *)(*(longlong *)(this_00 + 0x18) + 0x50);
      }
      lVar1 = *(longlong *)(this + 0x588);
      CPledge::GetPledgeName(this_01);
      FUN_0064dc60(&DAT_06f90a90,8,u__d_________s____d__d_____________009a4390,0x582,extraout_RAX,
                   *(undefined4 *)(lVar1 + 0x318),uVar7,iVar8,iVar6,uVar10,uVar11,uVar12,uVar13,
                   uVar14,local_88,lVar5,pUVar15);
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) +
                                  0x4c158) * 4) + -1;
      return true;
    }
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  return false;
}


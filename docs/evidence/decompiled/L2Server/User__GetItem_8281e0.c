// User::GetItem() @ 0x8281e0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* User::GetItem() */

void __thiscall User::GetItem(User *this)

{
  int iVar1;
  char cVar2;
  char extraout_AL;
  longlong lVar3;
  longlong *in_RDX;
  longlong lVar4;
  ulonglong uVar5;
  longlong local_40;
  longlong local_38;
  
  if ((DAT_0e6c79a8 & 1) == 0) {
    DAT_0e6c79a8 = DAT_0e6c79a8 | 1;
    _DAT_0e6c79a4 = FUN_00401500(u_User__GetItem___00a830b8);
  }
  uVar5 = (ulonglong)_tls_index;
  lVar4 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar4 * 4);
  *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar1) * 8) = u_User__GetItem___00a830b8;
  if (*(int *)(*(longlong *)(this + 0x588) + 0x344) == 2) {
    *(int *)(&DAT_01579d70 + lVar4 * 4) = *(int *)(&DAT_01579d70 + lVar4 * 4) + -1;
    return;
  }
  if (((in_RDX != (longlong *)0x0) && (cVar2 = (**(code **)(*in_RDX + 0x160))(), cVar2 != '\0')) &&
     (*(int *)(in_RDX[7] + 0x10) == 8)) {
    lVar4 = GetPledge(this);
    if (((lVar4 == 0) || (lVar4 = GetPledge(this), *(longlong *)(lVar4 + 0x78) == 0)) ||
       (cVar2 = FUN_005450c0(this,8), cVar2 == '\0')) {
      FUN_00410920(*(undefined8 *)(this + 0x2670),0x28e);
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) +
                                  0x4c158) * 4) + -1;
      return;
    }
    lVar4 = GetPledge(this);
    lVar3 = (**(code **)(**(longlong **)(lVar4 + 0x78) + 0xb0))();
    FUN_00573480(lVar3 + 0x458,&local_40,in_RDX + 5);
    lVar4 = *(longlong *)(lVar3 + 0x460);
    if ((local_40 == 0) || (local_40 != lVar3 + 0x458)) {
      FUN_00912aa0(0,0,0,0,0);
    }
    if (local_38 == lVar4) {
      FUN_00410920(*(undefined8 *)(this + 0x2670),0x292);
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) +
                                  0x4c158) * 4) + -1;
      return;
    }
    if (local_40 == 0) {
      FUN_00912aa0(0,0,0,0,0);
    }
    if (local_38 == *(longlong *)(local_40 + 8)) {
      FUN_00912aa0(0,0,0,0,0);
    }
  }
  CCreature::GetItem((CCreature *)this);
  if (extraout_AL == '\0') {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  else {
    SendItemList(this);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  return;
}


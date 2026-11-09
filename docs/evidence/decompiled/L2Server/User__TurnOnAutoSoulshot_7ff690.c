// void User::TurnOnAutoSoulshot(int itemClassID) @ 0x7ff690 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::TurnOnAutoSoulshot(int itemClassID) */

void __thiscall User::TurnOnAutoSoulshot(User *this,int itemClassID)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  if ((DAT_0e6c7324 & 1) == 0) {
    DAT_0e6c7324 = DAT_0e6c7324 | 1;
    _DAT_0e6c7320 = FUN_00401500(u_void_User__TurnOnAutoSoulshot_in_00a7be20);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_void_User__TurnOnAutoSoulshot_in_00a7be20;
  if ((itemClassID == 0x169d) || (itemClassID == 0x169e)) {
    iVar1 = itemClassID + -0x169d;
  }
  else if ((itemClassID == 0x72b) || ((0x5b6 < itemClassID && (itemClassID < 0x5bc)))) {
    iVar1 = itemClassID + -0x5b2;
    if (10 < iVar1) {
      iVar1 = 4;
    }
  }
  else if (itemClassID - 0x9cdU < 6) {
    iVar1 = itemClassID + -0x9c3;
  }
  else if (itemClassID - 0xf6bU < 6) {
    iVar1 = itemClassID + -0xf5b;
  }
  else {
    if (2 < itemClassID - 0x19f5U) goto LAB_007ff7ae;
    iVar1 = itemClassID + -0x19df;
  }
  if (-1 < iVar1) {
    *(uint *)(this + 0x1aa8) = *(uint *)(this + 0x1aa8) | 1 << ((byte)iVar1 & 0x1f);
  }
LAB_007ff7ae:
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}


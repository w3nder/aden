// void User::TurnOffAutoSoulshot(int itemClassID) @ 0x7ff800 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::TurnOffAutoSoulshot(int itemClassID) */

void __thiscall User::TurnOffAutoSoulshot(User *this,int itemClassID)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  if ((DAT_0e6c732c & 1) == 0) {
    DAT_0e6c732c = DAT_0e6c732c | 1;
    _DAT_0e6c7328 = FUN_00401500(u_void_User__TurnOffAutoSoulshot_i_00a7beb0);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_void_User__TurnOffAutoSoulshot_i_00a7beb0;
  if ((itemClassID == 0x169d) || (itemClassID == 0x169e)) {
    iVar1 = itemClassID + -0x169d;
    if (itemClassID == 0x169d) {
      this[0x1a40] = (User)0x0;
    }
    else {
      this[0x1a41] = (User)0x0;
    }
  }
  else if ((itemClassID == 0x72b) || ((0x5b6 < itemClassID && (itemClassID < 0x5bc)))) {
    iVar1 = itemClassID + -0x5b2;
    if (10 < iVar1) {
      iVar1 = 4;
    }
    this[0x1a40] = (User)0x0;
  }
  else if (itemClassID - 0x9cdU < 6) {
    iVar1 = itemClassID + -0x9c3;
    this[0x1a41] = (User)0x0;
  }
  else if (itemClassID - 0xf6bU < 6) {
    iVar1 = itemClassID + -0xf5b;
    this[0x1a41] = (User)0x0;
  }
  else {
    if (2 < itemClassID - 0x19f5U) goto LAB_007ff96d;
    iVar1 = itemClassID + -0x19df;
    if (itemClassID == 0x19f5) {
      this[0x1a42] = (User)0x0;
    }
    else {
      this[0x1a43] = (User)0x0;
    }
  }
  if (-1 < iVar1) {
    *(uint *)(this + 0x1aa8) = *(uint *)(this + 0x1aa8) & ~(1 << ((byte)iVar1 & 0x1f));
  }
LAB_007ff96d:
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}


// void User::TurnOffSummonSoulShot() @ 0x804f50 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::TurnOffSummonSoulShot() */

void __thiscall User::TurnOffSummonSoulShot(User *this)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  uint uVar4;
  undefined8 uVar5;
  
  uVar5 = 0xfffffffffffffffe;
  if ((DAT_0e6c74ac & 1) == 0) {
    DAT_0e6c74ac = DAT_0e6c74ac | 1;
    _DAT_0e6c74a8 = FUN_00401500(u_void_User__TurnOffSummonSoulShot_00a7d780);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_void_User__TurnOffSummonSoulShot_00a7d780;
  if ((DAT_0e6c732c & 1) == 0) {
    DAT_0e6c732c = DAT_0e6c732c | 1;
    _DAT_0e6c7328 = FUN_00401500(u_void_User__TurnOffAutoSoulshot_i_00a7beb0);
  }
  uVar4 = DAT_0e6c732c;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_void_User__TurnOffAutoSoulshot_i_00a7beb0;
  this[0x1a42] = (User)0x0;
  *(uint *)(this + 0x1aa8) = *(uint *)(this + 0x1aa8) & 0xffbfffff;
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  if ((uVar4 & 1) == 0) {
    DAT_0e6c732c = uVar4 | 1;
    _DAT_0e6c7328 = FUN_00401500(u_void_User__TurnOffAutoSoulshot_i_00a7beb0);
    uVar4 = DAT_0e6c732c;
  }
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_void_User__TurnOffAutoSoulshot_i_00a7beb0;
  this[0x1a43] = (User)0x0;
  *(uint *)(this + 0x1aa8) = *(uint *)(this + 0x1aa8) & 0xff7fffff;
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  if ((uVar4 & 1) == 0) {
    DAT_0e6c732c = uVar4 | 1;
    _DAT_0e6c7328 = FUN_00401500(u_void_User__TurnOffAutoSoulshot_i_00a7beb0);
  }
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_void_User__TurnOffAutoSoulshot_i_00a7beb0;
  this[0x1a43] = (User)0x0;
  *(uint *)(this + 0x1aa8) = *(uint *)(this + 0x1aa8) & 0xfeffffff;
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  CSocket::Send(*(CSocket **)(this + 0x2670),&DAT_009b49a8,0xfe,0x12,0x19f5,0,uVar5);
  CSocket::Send(*(CSocket **)(this + 0x2670),&DAT_009b49a8,0xfe,0x12,0x19f6,0);
  CSocket::Send(*(CSocket **)(this + 0x2670),&DAT_009b49a8,0xfe,0x12,0x19f7,0);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}


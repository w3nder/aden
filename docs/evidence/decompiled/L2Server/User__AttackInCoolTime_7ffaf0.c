// User::AttackInCoolTime() @ 0x7ffaf0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* User::AttackInCoolTime() */

void __thiscall User::AttackInCoolTime(User *this)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 in_R9;
  undefined8 uVar4;
  
  uVar4 = 0xfffffffffffffffe;
  if ((DAT_0e6c733c & 1) == 0) {
    DAT_0e6c733c = DAT_0e6c733c | 1;
    _DAT_0e6c7338 = FUN_00401500(u_User__AttackInCoolTime___00a7bf98);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_User__AttackInCoolTime___00a7bf98;
  CSocket::Send(*(CSocket **)(this + 0x2670),&DAT_009951d8,9,in_R9,uVar4);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}


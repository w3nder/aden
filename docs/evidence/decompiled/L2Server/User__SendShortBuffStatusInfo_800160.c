// void User::SendShortBuffStatusInfo() @ 0x800160 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::SendShortBuffStatusInfo() */

void __thiscall User::SendShortBuffStatusInfo(User *this)

{
  longlong lVar1;
  wchar_t *pTimeVar;
  int iVar2;
  int iVar3;
  int iVar4;
  ulonglong uVar5;
  int local_48 [2];
  undefined8 local_40;
  
  local_40 = 0xfffffffffffffffe;
  if ((DAT_0e6c735c & 1) == 0) {
    DAT_0e6c735c = DAT_0e6c735c | 1;
    _DAT_0e6c7358 = FUN_00401500(u_void_User__SendShortBuffStatusIn_00a7c170);
  }
  uVar5 = (ulonglong)_tls_index;
  lVar1 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
  iVar4 = *(int *)(&DAT_01579d70 + lVar1 * 4);
  *(int *)(&DAT_01579d70 + lVar1 * 4) = iVar4 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar1 * 1000 + (longlong)iVar4) * 8) =
       u_void_User__SendShortBuffStatusIn_00a7c170;
  local_48[0] = 0;
  pTimeVar = u___User_cpp_00a7b5c8;
  FUN_00627d10(this + 0xe98,u___User_cpp_00a7b5c8,0x1407);
  if (*(longlong *)(this + 0xe80) == 0) {
    iVar4 = local_48[0];
    iVar3 = local_48[0];
    iVar2 = local_48[0];
  }
  else {
    CIOObject::SetTimeStamp((CIOObject *)local_48,(long *)pTimeVar);
    lVar1 = *(longlong *)(this + 0xe80);
    iVar4 = *(int *)(lVar1 + 8);
    iVar3 = *(int *)(lVar1 + 0xc);
    iVar2 = *(int *)(lVar1 + 200) - (local_48[0] - *(int *)(this + 0xe88));
    if (iVar2 < 0) {
      iVar2 = 0;
    }
  }
  FUN_00628010(this + 0xe98,u___User_cpp_00a7b5c8,0x1414);
  CSocket::Send(*(CSocket **)(this + 0x2670),&DAT_00985390,0xf4,iVar4,iVar3,iVar2);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) *
               4) + -1;
  return;
}


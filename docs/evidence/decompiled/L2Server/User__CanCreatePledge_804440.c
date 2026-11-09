// bool User::CanCreatePledge() @ 0x804440 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool User::CanCreatePledge() */

bool __thiscall User::CanCreatePledge(User *this)

{
  int iVar1;
  bool bVar2;
  __time32_t _Var3;
  ulonglong uVar4;
  longlong lVar5;
  
  if ((DAT_0e6c7484 & 1) == 0) {
    DAT_0e6c7484 = DAT_0e6c7484 | 1;
    _DAT_0e6c7480 = FUN_00401500(u_bool_User__CanCreatePledge___00a7d4d8);
  }
  uVar4 = (ulonglong)_tls_index;
  lVar5 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar5 * 4);
  *(int *)(&DAT_01579d70 + lVar5 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar5 * 1000 + (longlong)iVar1) * 8) =
       u_bool_User__CanCreatePledge___00a7d4d8;
  if (*(int *)(this + 0x28ac) == 0) {
    *(int *)(&DAT_01579d70 + lVar5 * 4) = *(int *)(&DAT_01579d70 + lVar5 * 4) + -1;
    bVar2 = true;
  }
  else {
    _Var3 = _time32((__time32_t *)0x0);
    if (_Var3 - *(int *)(this + 0x28ac) < DAT_00bf6f24) {
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) +
                                  0x4c158) * 4) + -1;
      bVar2 = false;
    }
    else {
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) +
                                  0x4c158) * 4) + -1;
      bVar2 = true;
    }
  }
  return bVar2;
}


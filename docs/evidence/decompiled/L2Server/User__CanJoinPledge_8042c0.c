// bool User::CanJoinPledge() @ 0x8042c0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool User::CanJoinPledge() */

bool __thiscall User::CanJoinPledge(User *this)

{
  int iVar1;
  bool bVar2;
  __time32_t _Var3;
  ulonglong uVar4;
  longlong lVar5;
  
  if ((DAT_0e6c747c & 1) == 0) {
    DAT_0e6c747c = DAT_0e6c747c | 1;
    _DAT_0e6c7478 = FUN_00401500(u_bool_User__CanJoinPledge___00a7d478);
  }
  uVar4 = (ulonglong)_tls_index;
  lVar5 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar5 * 4);
  *(int *)(&DAT_01579d70 + lVar5 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar5 * 1000 + (longlong)iVar1) * 8) =
       u_bool_User__CanJoinPledge___00a7d478;
  if ((*(int *)(this + 0x28b0) == 0) && (*(int *)(this + 0x28b4) == 0)) {
    *(int *)(&DAT_01579d70 + lVar5 * 4) = *(int *)(&DAT_01579d70 + lVar5 * 4) + -1;
    bVar2 = true;
  }
  else {
    _Var3 = _time32((__time32_t *)0x0);
    if (_Var3 - *(int *)(this + 0x28b0) < DAT_00bf6f14) {
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) +
                                  0x4c158) * 4) + -1;
      bVar2 = false;
    }
    else if (_Var3 - *(int *)(this + 0x28b4) < DAT_00bf6f10) {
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


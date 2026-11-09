// int User::GetPrivateStoreTime() @ 0x805d30 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* int User::GetPrivateStoreTime() */

int __thiscall User::GetPrivateStoreTime(User *this)

{
  int iVar1;
  DWORD DVar2;
  longlong lVar3;
  ulonglong uVar4;
  uint uVar5;
  
  if ((DAT_0e6c74dc & 1) == 0) {
    DAT_0e6c74dc = DAT_0e6c74dc | 1;
    _DAT_0e6c74d8 = FUN_00401500(u_int_User__GetPrivateStoreTime___00a7dac0);
  }
  uVar4 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar1) * 8) =
       u_int_User__GetPrivateStoreTime___00a7dac0;
  if (*(int *)(this + 0x2c08) == 0) {
    DVar2 = GetTickCount();
    *(DWORD *)(this + 0x2c0c) = DVar2;
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158
                           ) * 4) + -1;
    uVar5 = 0;
  }
  else {
    if (*(int *)(this + 0x2c0c) == 0) {
      DVar2 = GetTickCount();
      uVar5 = DVar2 - *(int *)(this + 0x2c08);
    }
    else {
      DVar2 = GetTickCount();
      uVar5 = DVar2 - *(int *)(this + 0x2c0c);
    }
    uVar5 = uVar5 / 1000;
    DVar2 = GetTickCount();
    *(DWORD *)(this + 0x2c0c) = DVar2;
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  return uVar5;
}


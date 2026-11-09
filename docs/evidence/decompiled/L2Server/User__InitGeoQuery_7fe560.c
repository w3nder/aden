// void User::InitGeoQuery() @ 0x7fe560 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::InitGeoQuery() */

void __thiscall User::InitGeoQuery(User *this)

{
  int iVar1;
  DWORD DVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  if ((DAT_0e6c72ec & 1) == 0) {
    DAT_0e6c72ec = DAT_0e6c72ec | 1;
    _DAT_0e6c72e8 = FUN_00401500(u_void_User__InitGeoQuery___00a7ba78);
  }
  uVar4 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar1) * 8) =
       u_void_User__InitGeoQuery___00a7ba78;
  DVar2 = GetTickCount();
  *(DWORD *)(this + 0x19bc) = DVar2;
  *(DWORD *)(this + 0x19b8) = DVar2;
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) *
               4) + -1;
  return;
}


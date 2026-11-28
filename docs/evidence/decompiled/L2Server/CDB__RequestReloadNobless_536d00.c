// void CDB::RequestReloadNobless(int nCharDbId) @ 0x536d00 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestReloadNobless(int nCharDbId) */

void __thiscall CDB::RequestReloadNobless(CDB *this,int nCharDbId)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  if ((DAT_011115c4 & 1) == 0) {
    DAT_011115c4 = DAT_011115c4 | 1;
    _DAT_011115c0 = FUN_00401500(u_void_CDB__RequestReloadNobless_i_009c8260);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestReloadNobless_i_009c8260;
  (**(code **)(*(longlong *)this + 0x78))(this,&DAT_009beae8,0xf7,0x19,nCharDbId);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}


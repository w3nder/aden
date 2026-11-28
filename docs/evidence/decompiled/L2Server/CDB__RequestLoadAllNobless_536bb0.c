// void CDB::RequestLoadAllNobless() @ 0x536bb0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestLoadAllNobless() */

void __thiscall CDB::RequestLoadAllNobless(CDB *this)

{
  int iVar1;
  char in_DL;
  longlong lVar2;
  ulonglong uVar3;
  
  if ((DAT_011115bc & 1) == 0) {
    DAT_011115bc = DAT_011115bc | 1;
    _DAT_011115b8 = FUN_00401500(u_void_CDB__RequestLoadAllNobless__009c81e0);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestLoadAllNobless__009c81e0;
  (**(code **)(*(longlong *)this + 0x78))(this,&DAT_009beae8,0xf7,0x18,in_DL != '\0');
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}


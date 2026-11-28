// void CDB::SaveDieDropExp(int nUserDbid, int nDecExp) const @ 0x527ee0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::SaveDieDropExp(int nUserDbid, int nDecExp) const */

void __thiscall CDB::SaveDieDropExp(CDB *this,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  if ((DAT_01111174 & 1) == 0) {
    DAT_01111174 = DAT_01111174 | 1;
    _DAT_01111170 = FUN_00401500(u_void_CDB__SaveDieDropExp_int_nUs_009c0960);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__SaveDieDropExp_int_nUs_009c0960;
  (**(code **)(*(longlong *)this + 0x78))(this,&DAT_00979998,0x73,param_2,param_3);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}


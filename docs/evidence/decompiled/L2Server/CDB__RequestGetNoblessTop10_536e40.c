// void CDB::RequestGetNoblessTop10(int nSeason, int nClassId) @ 0x536e40 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestGetNoblessTop10(int nSeason, int nClassId) */

void __thiscall CDB::RequestGetNoblessTop10(CDB *this,int nSeason,int nClassId)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  
  uVar4 = 0xfffffffffffffffe;
  if ((DAT_011115cc & 1) == 0) {
    DAT_011115cc = DAT_011115cc | 1;
    _DAT_011115c8 = FUN_00401500(u_void_CDB__RequestGetNoblessTop10_009c82f0);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestGetNoblessTop10_009c82f0;
  (**(code **)(*(longlong *)this + 0x78))(this,&DAT_009b49a8,0xf7,0x1d,nClassId,nSeason,uVar4);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}


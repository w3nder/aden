// void CDB::RequestChangeTimeLimit(WCHAR * wszTargetName, int nType, int nChamgeMin, int nRequestUserServerId) @ 0x52f370 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestChangeTimeLimit(WCHAR * wszTargetName, int nType, int nChamgeMin, int
   nRequestUserServerId) */

void __thiscall
CDB::RequestChangeTimeLimit
          (CDB *this,WCHAR *wszTargetName,int nType,int nChamgeMin,int nRequestUserServerId)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  if ((DAT_0111138c & 1) == 0) {
    DAT_0111138c = DAT_0111138c | 1;
    _DAT_01111388 = FUN_00401500(u_void_CDB__RequestChangeTimeLimit_009c40c0);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestChangeTimeLimit_009c40c0;
  (**(code **)(*(longlong *)this + 0x78))
            (this,s_cSddd_009c3298,0xcb,wszTargetName,nType,nChamgeMin,nRequestUserServerId);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}


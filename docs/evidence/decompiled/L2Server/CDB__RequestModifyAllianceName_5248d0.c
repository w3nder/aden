// void CDB::RequestModifyAllianceName(unsigned int nAllianceId, WCHAR *sNewAllianceName) @ 0x5248d0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestModifyAllianceName(unsigned int nAllianceId, WCHAR *sNewAllianceName) */

void __thiscall CDB::RequestModifyAllianceName(CDB *this,uint nAllianceId,WCHAR *sNewAllianceName)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  if ((DAT_01111074 & 1) == 0) {
    DAT_01111074 = DAT_01111074 | 1;
    _DAT_01111070 = FUN_00401500(u_void_CDB__RequestModifyAllianceN_009bec80);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestModifyAllianceN_009bec80;
  (**(code **)(*(longlong *)this + 0x78))(this,&DAT_00996048,0xed,nAllianceId,sNewAllianceName);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}


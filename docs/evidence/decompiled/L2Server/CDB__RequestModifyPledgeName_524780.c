// void CDB::RequestModifyPledgeName(unsigned int nPledgeId, WCHAR * wNewPledgeName) @ 0x524780 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestModifyPledgeName(unsigned int nPledgeId, WCHAR * wNewPledgeName) */

void __thiscall CDB::RequestModifyPledgeName(CDB *this,uint nPledgeId,WCHAR *wNewPledgeName)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  if ((DAT_0111106c & 1) == 0) {
    DAT_0111106c = DAT_0111106c | 1;
    _DAT_01111068 = FUN_00401500(u_void_CDB__RequestModifyPledgeNam_009beba0);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestModifyPledgeNam_009beba0;
  (**(code **)(*(longlong *)this + 0x78))(this,&DAT_00996048,0x57,nPledgeId,wNewPledgeName);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}


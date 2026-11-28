// void CDB::RequestAgitCost(User* pUser, int nAgitId, int nPledgeId, int nCost, int nFail) @ 0x52cff0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestAgitCost(User* pUser, int nAgitId, int nPledgeId, int nCost, int nFail) */

void __thiscall
CDB::RequestAgitCost(CDB *this,User *pUser,int nAgitId,int nPledgeId,int nCost,int nFail)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  if ((DAT_011112e4 & 1) == 0) {
    DAT_011112e4 = DAT_011112e4 | 1;
    _DAT_011112e0 = FUN_00401500(u_void_CDB__RequestAgitCost_User__p_009c3030);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestAgitCost_User__p_009c3030;
  (**(code **)(*(longlong *)this + 0x78))
            (this,s_cdddd_00977f68,0xb5,(ulonglong)pUser & 0xffffffff,nAgitId,nPledgeId,nCost);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}


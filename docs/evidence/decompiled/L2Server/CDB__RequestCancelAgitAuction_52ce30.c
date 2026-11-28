// void CDB::RequestCancelAgitAuction(User* pUser, int nAgitId, int nPledgeId ) @ 0x52ce30 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestCancelAgitAuction(User* pUser, int nAgitId, int nPledgeId ) */

void __thiscall CDB::RequestCancelAgitAuction(CDB *this,User *pUser,int nAgitId,int nPledgeId)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  longlong lVar4;
  ulonglong uVar5;
  
  if ((DAT_011112dc & 1) == 0) {
    DAT_011112dc = DAT_011112dc | 1;
    _DAT_011112d8 = FUN_00401500(u_void_CDB__RequestCancelAgitAucti_009c2f60);
  }
  uVar5 = (ulonglong)_tls_index;
  lVar4 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar4 * 4);
  *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestCancelAgitAucti_009c2f60;
  (**(code **)(*(longlong *)pUser + 8))(pUser,s___db_cpp_009ba210,0x1157,0x15);
  lVar4 = *(longlong *)this;
  uVar2 = (**(code **)(*(longlong *)pUser + 0x780))(pUser);
  uVar3 = (**(code **)(*(longlong *)pUser + 0x2c8))(pUser);
  (**(code **)(lVar4 + 0x78))(this,s_cdddd_00977f68,0xb4,uVar3,uVar2,nAgitId,nPledgeId);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) *
               4) + -1;
  return;
}


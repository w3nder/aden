// void CDB::RequestCreateAgitAuction(User* pUser, int nAgitId, int nPledgeId, WCHAR* sDesc, int nPrice, int nDay, int nDeposit, int nTax) @ 0x52c7b0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestCreateAgitAuction(User* pUser, int nAgitId, int nPledgeId, WCHAR* sDesc, int
   nPrice, int nDay, int nDeposit, int nTax) */

void __thiscall
CDB::RequestCreateAgitAuction
          (CDB *this,User *pUser,int nAgitId,int nPledgeId,WCHAR *sDesc,int nPrice,int nDay,
          int nDeposit,int nTax)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined4 in_register_00000084;
  undefined4 in_register_0000008c;
  
  if ((DAT_011112bc & 1) == 0) {
    DAT_011112bc = DAT_011112bc | 1;
    _DAT_011112b8 =
         FUN_00401500(u_void_CDB__RequestCreateAgitAucti_009c2bc0,pUser,
                      CONCAT44(in_register_00000084,nAgitId),
                      CONCAT44(in_register_0000008c,nPledgeId));
  }
  uVar5 = (ulonglong)_tls_index;
  lVar4 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar4 * 4);
  *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestCreateAgitAucti_009c2bc0;
  (**(code **)(*(longlong *)pUser + 8))(pUser,s___db_cpp_009ba210,0x1130,0x15);
  lVar4 = *(longlong *)this;
  uVar2 = (**(code **)(*(longlong *)pUser + 0x780))(pUser);
  uVar3 = (**(code **)(*(longlong *)pUser + 0x2c8))(pUser);
  (**(code **)(lVar4 + 0x78))
            (this,s_cdddSdddd_009c2ba8,0xa8,uVar3,uVar2,nAgitId,sDesc,nPrice,nDay,nDeposit,nTax);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) *
               4) + -1;
  return;
}


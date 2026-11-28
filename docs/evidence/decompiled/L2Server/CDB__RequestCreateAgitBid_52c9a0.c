// void CDB::RequestCreateAgitBid(User* pUser, int nAgitId, int nAuctionId, int nPledgeId, int nPrice) @ 0x52c9a0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestCreateAgitBid(User* pUser, int nAgitId, int nAuctionId, int nPledgeId, int
   nPrice) */

void __thiscall
CDB::RequestCreateAgitBid(CDB *this,User *pUser,int nAgitId,int nAuctionId,int nPledgeId,int nPrice)

{
  int iVar1;
  __time32_t _Var2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong lVar5;
  ulonglong uVar6;
  
  if ((DAT_011112c4 & 1) == 0) {
    DAT_011112c4 = DAT_011112c4 | 1;
    _DAT_011112c0 = FUN_00401500(u_void_CDB__RequestCreateAgitBid_U_009c2d00);
  }
  uVar6 = (ulonglong)_tls_index;
  lVar5 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar5 * 4);
  *(int *)(&DAT_01579d70 + lVar5 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar5 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestCreateAgitBid_U_009c2d00;
  (**(code **)(*(longlong *)pUser + 8))(pUser,s___db_cpp_009ba210,0x113a,0x15);
  _Var2 = _time32((__time32_t *)0x0);
  lVar5 = *(longlong *)this;
  uVar3 = (**(code **)(*(longlong *)pUser + 0x780))(pUser);
  uVar4 = (**(code **)(*(longlong *)pUser + 0x2c8))(pUser);
  (**(code **)(lVar5 + 0x78))
            (this,s_cddddddd_0098e590,0xa9,uVar4,uVar3,nAgitId,nAuctionId,nPrice,nPledgeId,_Var2);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) *
               4) + -1;
  return;
}


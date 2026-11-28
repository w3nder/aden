// void CDB::RequestLoadAgitBid(int nAgitId, int nAuctionId ) @ 0x52cce0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestLoadAgitBid(int nAgitId, int nAuctionId ) */

void __thiscall CDB::RequestLoadAgitBid(CDB *this,int nAgitId,int nAuctionId)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  if ((DAT_011112d4 & 1) == 0) {
    DAT_011112d4 = DAT_011112d4 | 1;
    _DAT_011112d0 = FUN_00401500(u_void_CDB__RequestLoadAgitBid_int_009c2eb0);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestLoadAgitBid_int_009c2eb0;
  (**(code **)(*(longlong *)this + 0x78))(this,&DAT_00979998,0xac,nAgitId,nAuctionId);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}


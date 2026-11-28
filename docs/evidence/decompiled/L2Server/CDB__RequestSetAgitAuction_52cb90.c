// void CDB::RequestSetAgitAuction(int nAgitID, int nAuctionId ) @ 0x52cb90 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestSetAgitAuction(int nAgitID, int nAuctionId ) */

void __thiscall CDB::RequestSetAgitAuction(CDB *this,int nAgitID,int nAuctionId)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  if ((DAT_011112cc & 1) == 0) {
    DAT_011112cc = DAT_011112cc | 1;
    _DAT_011112c8 = FUN_00401500(u_void_CDB__RequestSetAgitAuction__009c2e00);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestSetAgitAuction__009c2e00;
  (**(code **)(*(longlong *)this + 0x78))(this,&DAT_00979998,0xaa,nAgitID,nAuctionId);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}


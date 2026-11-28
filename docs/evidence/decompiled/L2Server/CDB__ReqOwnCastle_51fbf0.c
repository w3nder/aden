// void CDB::ReqOwnCastle(int nCastle_id, int nPledgeDbId) @ 0x51fbf0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::ReqOwnCastle(int nCastle_id, int nPledgeDbId) */

void __thiscall CDB::ReqOwnCastle(CDB *this,int nCastle_id,int nPledgeDbId)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  if ((DAT_01110ee4 & 1) == 0) {
    DAT_01110ee4 = DAT_01110ee4 | 1;
    _DAT_01110ee0 = FUN_00401500(u_void_CDB__ReqOwnCastle_int_nCast_009bc9b0);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__ReqOwnCastle_int_nCast_009bc9b0;
  (**(code **)(*(longlong *)this + 0x78))(this,&DAT_00979998,0x1a,nCastle_id,nPledgeDbId);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}


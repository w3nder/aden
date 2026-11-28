// void CDB::SendPrivateStoreCommit(User* pUser1, User* pUser2, int nPriceSum, int nItemCount, int nBufLen, char* pBuf) const @ 0x527d20 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::SendPrivateStoreCommit(User* pUser1, User* pUser2, int nPriceSum, int nItemCount, int
   nBufLen, char* pBuf) const */

void __thiscall
CDB::SendPrivateStoreCommit
          (CDB *this,longlong *param_2,longlong *param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6,undefined8 param_7)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  longlong lVar4;
  ulonglong uVar5;
  
  if ((DAT_0111116c & 1) == 0) {
    DAT_0111116c = DAT_0111116c | 1;
    _DAT_01111168 = FUN_00401500(u_void_CDB__SendPrivateStoreCommit_009c0830);
  }
  uVar5 = (ulonglong)_tls_index;
  lVar4 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar4 * 4);
  *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__SendPrivateStoreCommit_009c0830;
  lVar4 = *(longlong *)this;
  uVar2 = (**(code **)(*param_3 + 0x2c8))(param_3);
  uVar3 = (**(code **)(*param_2 + 0x2c8))(param_2);
  (**(code **)(lVar4 + 0x78))
            (this,s_cddddb_009a4a74,0x72,uVar3,uVar2,param_4,param_5,param_6,param_7);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) *
               4) + -1;
  return;
}


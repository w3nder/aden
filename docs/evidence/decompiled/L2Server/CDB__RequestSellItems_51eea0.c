// void CDB::RequestSellItems(unsigned int nCharID, int nNPCId, User* pUser, int nPrice, int nItemCount, int nBufLen, char* pBuf) const @ 0x51eea0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestSellItems(unsigned int nCharID, int nNPCId, User* pUser, int nPrice, int
   nItemCount, int nBufLen, char* pBuf) const */

void __thiscall
CDB::RequestSellItems
          (CDB *this,undefined4 param_2,undefined4 param_3,longlong *param_4,undefined4 param_5,
          undefined4 param_6,undefined4 param_7,undefined8 param_8)

{
  int iVar1;
  undefined4 uVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  
  uVar5 = 0xfffffffffffffffe;
  if ((DAT_01110ea4 & 1) == 0) {
    DAT_01110ea4 = DAT_01110ea4 | 1;
    _DAT_01110ea0 = FUN_00401500(u_void_CDB__RequestSellItems_unsig_009bc1b0);
  }
  uVar4 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestSellItems_unsig_009bc1b0;
  (**(code **)(*param_4 + 8))(param_4,s___db_cpp_009ba210,0x6bb,0x15);
  lVar3 = *(longlong *)this;
  uVar2 = (**(code **)(*param_4 + 0x780))(param_4);
  (**(code **)(lVar3 + 0x78))
            (this,s_cdddddb_009bbcf8,0x12,param_2,uVar2,param_3,param_5,param_6,param_7,param_8,
             uVar5);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) *
               4) + -1;
  return;
}


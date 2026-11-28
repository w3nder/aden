// void CDB::RequestBuyItems(unsigned int nCharID, int nNPCId, User* pUser, int nPrice, int nTax, CPledge* pPledge, int nItemCount, int nBufLen, char* pBuf) const @ 0x51f070 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestBuyItems(unsigned int nCharID, int nNPCId, User* pUser, int nPrice, int nTax,
   CPledge* pPledge, int nItemCount, int nBufLen, char* pBuf) const */

void __thiscall
CDB::RequestBuyItems
          (CDB *this,undefined4 param_2,undefined4 param_3,longlong *param_4,undefined4 param_5,
          undefined4 param_6,longlong param_7,undefined4 param_8,undefined4 param_9,
          undefined8 param_10)

{
  int iVar1;
  undefined4 uVar2;
  longlong lVar3;
  undefined4 uVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  
  uVar6 = 0xfffffffffffffffe;
  if ((DAT_01110eac & 1) == 0) {
    DAT_01110eac = DAT_01110eac | 1;
    _DAT_01110ea8 = FUN_00401500(u_void_CDB__RequestBuyItems_unsign_009bc300);
  }
  uVar5 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestBuyItems_unsign_009bc300;
  (**(code **)(*param_4 + 8))(param_4,s___db_cpp_009ba210,0x6c7,0x15);
  uVar4 = 0xffffffff;
  if (param_7 != 0) {
    uVar4 = *(undefined4 *)(*(longlong *)(param_7 + 0x38) + 0x98);
  }
  lVar3 = *(longlong *)this;
  uVar2 = (**(code **)(*param_4 + 0x780))(param_4);
  (**(code **)(lVar3 + 0x78))
            (this,s_cdddddddb_009bc2e8,0x13,param_2,uVar2,param_3,param_5,param_6,uVar4,param_8,
             param_9,param_10,uVar6);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) *
               4) + -1;
  return;
}


// void CDB::RequestDepositWareHouseItems(unsigned int nCharID, User* pUser, int nWareHouseID, int nNPCId, int nItemCount, int nLimit, int nBufLen, char* pBuf) const @ 0x51e950 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestDepositWareHouseItems(unsigned int nCharID, User* pUser, int nWareHouseID, int
   nNPCId, int nItemCount, int nLimit, int nBufLen, char* pBuf) const */

void __thiscall
CDB::RequestDepositWareHouseItems
          (CDB *this,undefined4 param_2,longlong *param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined8 param_9)

{
  int iVar1;
  undefined4 uVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  if ((DAT_01110e8c & 1) == 0) {
    DAT_01110e8c = DAT_01110e8c | 1;
    _DAT_01110e88 = FUN_00401500(u_void_CDB__RequestDepositWareHous_009bbe70);
  }
  uVar4 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestDepositWareHous_009bbe70;
  (**(code **)(*param_3 + 8))(param_3,s___db_cpp_009ba210,0x69c,0x15);
  lVar3 = *(longlong *)this;
  uVar2 = (**(code **)(*param_3 + 0x780))(param_3);
  (**(code **)(lVar3 + 0x78))
            (this,s_cddddddb_009bbe58,0x11,param_2,param_4,uVar2,param_5,param_6,param_7,param_8,
             param_9);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) *
               4) + -1;
  return;
}


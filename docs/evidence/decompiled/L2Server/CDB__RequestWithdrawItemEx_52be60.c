// void CDB::RequestWithdrawItemEx(int nType, int nId, User* pUser, int nItemCount, int nLimit, int nBufLen, char* pBuf) const @ 0x52be60 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestWithdrawItemEx(int nType, int nId, User* pUser, int nItemCount, int nLimit, int
   nBufLen, char* pBuf) const */

void __thiscall
CDB::RequestWithdrawItemEx
          (CDB *this,undefined4 param_2,undefined4 param_3,longlong *param_4,undefined4 param_5,
          undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined8 param_9)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  
  uVar6 = 0xfffffffffffffffe;
  if ((DAT_01111294 & 1) == 0) {
    DAT_01111294 = DAT_01111294 | 1;
    _DAT_01111290 = FUN_00401500(u_void_CDB__RequestWithdrawItemEx__009c26c0);
  }
  uVar5 = (ulonglong)_tls_index;
  lVar4 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar4 * 4);
  *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestWithdrawItemEx__009c26c0;
  (**(code **)(*param_4 + 8))(param_4,s___db_cpp_009ba210,0x10ea,0x15);
  lVar4 = *(longlong *)this;
  uVar2 = (**(code **)(*param_4 + 0x780))(param_4);
  uVar3 = (**(code **)(*param_4 + 0x2c8))(param_4);
  (**(code **)(lVar4 + 0x78))
            (this,s_cdddddddb_009bc2e8,0xa5,param_2,param_3,uVar3,uVar2,param_6,param_7,param_5,
             param_8,param_9,uVar6);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) *
               4) + -1;
  return;
}


// void CDB::RequestDepositItemEx(int nType, int nId, User* pUser, int nItemCount, int nLimit, int nBufLen, char* pBuf) const @ 0x52c060 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestDepositItemEx(int nType, int nId, User* pUser, int nItemCount, int nLimit, int
   nBufLen, char* pBuf) const */

void __thiscall
CDB::RequestDepositItemEx
          (CDB *this,undefined4 param_2,undefined4 param_3,longlong *param_4,undefined4 param_5,
          undefined4 param_6,undefined4 param_7,undefined8 param_8)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  longlong lVar4;
  ulonglong uVar5;
  
  if ((DAT_0111129c & 1) == 0) {
    DAT_0111129c = DAT_0111129c | 1;
    _DAT_01111298 = FUN_00401500(u_void_CDB__RequestDepositItemEx_i_009c27f0);
  }
  uVar5 = (ulonglong)_tls_index;
  lVar4 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar4 * 4);
  *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestDepositItemEx_i_009c27f0;
  (**(code **)(*param_4 + 8))(param_4,s___db_cpp_009ba210,0x1103,0x15);
  lVar4 = *(longlong *)this;
  uVar2 = (**(code **)(*param_4 + 0x780))(param_4);
  uVar3 = (**(code **)(*param_4 + 0x2c8))(param_4);
  (**(code **)(lVar4 + 0x78))
            (this,s_cddddddb_009bbe58,0xa6,param_2,param_3,uVar3,uVar2,param_6,param_5,param_7,
             param_8);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) *
               4) + -1;
  return;
}


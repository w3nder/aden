// void CDB::RequestBuySeed(int nManorId, int nResidenceId, User * pBuyer, int nPrice, int nTotalCount, int nBufLen, char * pBuf) @ 0x531b10 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestBuySeed(int nManorId, int nResidenceId, User * pBuyer, int nPrice, int
   nTotalCount, int nBufLen, char * pBuf) */

void __thiscall
CDB::RequestBuySeed(CDB *this,int nManorId,int nResidenceId,User *pBuyer,int nPrice,int nTotalCount,
                   int nBufLen,char *pBuf)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  longlong lVar4;
  ulonglong uVar5;
  
  if ((DAT_0111144c & 1) == 0) {
    DAT_0111144c = DAT_0111144c | 1;
    _DAT_01111448 = FUN_00401500(u_void_CDB__RequestBuySeed_int_nMa_009c5710);
  }
  uVar5 = (ulonglong)_tls_index;
  lVar4 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar4 * 4);
  *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestBuySeed_int_nMa_009c5710;
  (**(code **)(*(longlong *)pBuyer + 8))(pBuyer,s___db_cpp_009ba210,0x1463,0x15);
  lVar4 = *(longlong *)this;
  uVar2 = (**(code **)(*(longlong *)pBuyer + 0x780))(pBuyer);
  uVar3 = (**(code **)(*(longlong *)pBuyer + 0x2c8))(pBuyer);
  (**(code **)(lVar4 + 0x78))
            (this,s_cddddddb_009bbe58,0xe3,uVar3,uVar2,nManorId,nResidenceId,nPrice,nTotalCount,
             nBufLen,pBuf);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) *
               4) + -1;
  return;
}


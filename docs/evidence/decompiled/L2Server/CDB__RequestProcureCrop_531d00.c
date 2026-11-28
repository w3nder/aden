// void CDB::RequestProcureCrop(int nManorId, int nResidenceId, User * pSeller, int nCount, int nBufLen, char *pBuf) @ 0x531d00 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestProcureCrop(int nManorId, int nResidenceId, User * pSeller, int nCount, int
   nBufLen, char *pBuf) */

void __thiscall
CDB::RequestProcureCrop
          (CDB *this,int nManorId,int nResidenceId,User *pSeller,int nCount,int nBufLen,char *pBuf)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  
  uVar6 = 0xfffffffffffffffe;
  if ((DAT_01111454 & 1) == 0) {
    DAT_01111454 = DAT_01111454 | 1;
    _DAT_01111450 = FUN_00401500(u_void_CDB__RequestProcureCrop_int_009c5840);
  }
  uVar5 = (ulonglong)_tls_index;
  lVar4 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar4 * 4);
  *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestProcureCrop_int_009c5840;
  (**(code **)(*(longlong *)pSeller + 8))(pSeller,s___db_cpp_009ba210,0x1477,0x15);
  lVar4 = *(longlong *)this;
  uVar2 = (**(code **)(*(longlong *)pSeller + 0x780))(pSeller);
  uVar3 = (**(code **)(*(longlong *)pSeller + 0x2c8))(pSeller);
  (**(code **)(lVar4 + 0x78))
            (this,s_cdddddb_009bbcf8,0xe4,uVar3,uVar2,nManorId,nResidenceId,nCount,nBufLen,pBuf,
             uVar6);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) *
               4) + -1;
  return;
}


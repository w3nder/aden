// void CDB::RequestManorMoveCrop(int nManorId, int nResidenceId, int nPledgeId, int nCount, int nBufLen, char *pBuf) @ 0x531ee0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestManorMoveCrop(int nManorId, int nResidenceId, int nPledgeId, int nCount, int
   nBufLen, char *pBuf) */

void __thiscall
CDB::RequestManorMoveCrop
          (CDB *this,int nManorId,int nResidenceId,int nPledgeId,int nCount,int nBufLen,char *pBuf)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  if ((DAT_0111145c & 1) == 0) {
    DAT_0111145c = DAT_0111145c | 1;
    _DAT_01111458 = FUN_00401500(u_void_CDB__RequestManorMoveCrop_i_009c5960);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestManorMoveCrop_i_009c5960;
  (**(code **)(*(longlong *)this + 0x78))
            (this,s_cddddb_009a4a74,0xe5,nManorId,nResidenceId,nPledgeId,nCount,nBufLen,pBuf);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}


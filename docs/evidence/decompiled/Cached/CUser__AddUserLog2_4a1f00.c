// bool CUser::AddUserLog2(int nLogId, int nLogFrom, int nLogTo, unsigned int nUseTime, int nSubjobId) @ 0x4a1f00 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CUser::AddUserLog2(int nLogId, int nLogFrom, int nLogTo, unsigned int nUseTime, int
   nSubjobId) */

bool __thiscall
CUser::AddUserLog2(CUser *this,int nLogId,int nLogFrom,int nLogTo,uint nUseTime,int nSubjobId)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 uVar4;
  undefined4 extraout_EAX;
  undefined1 auStack_424 [4];
  undefined1 local_420 [1040];
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fb264;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_424;
  ExceptionList = &pvStack_c;
  if ((DAT_01e95644 & 1) == 0) {
    DAT_01e95644 = DAT_01e95644 | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01e95640 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = &PTR_DAT_0053a5a0;
  local_4 = 1;
  FUN_00428a80();
  local_4._0_1_ = 2;
  FUN_0042aff0(local_420,PTR_u_EXEC_lin_AddUserLog__d__d__d__d__0056aff0,
               *(undefined4 *)(this + 0xc4),nLogId,nLogFrom,nLogTo,nUseTime,nSubjobId);
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_00428e00();
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = pvStack_c;
  uVar4 = FUN_004d7999();
  return (bool)uVar4;
}


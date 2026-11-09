// int CUser::AddUserLog(int nLogId, int nLogFrom, int nLogTo, unsigned int nNewUseTime, int nUseTime) @ 0x4a1db0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* int CUser::AddUserLog(int nLogId, int nLogFrom, int nLogTo, unsigned int nNewUseTime, int
   nUseTime) */

int __thiscall
CUser::AddUserLog(CUser *this,int nLogId,int nLogFrom,int nLogTo,uint nNewUseTime,int nUseTime)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_EAX;
  DWORD DVar3;
  int iVar4;
  undefined1 auStack_424 [4];
  undefined1 local_420 [1040];
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fb234;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_424;
  ExceptionList = &pvStack_c;
  if ((DAT_01e9563c & 1) == 0) {
    DAT_01e9563c = DAT_01e9563c | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01e95638 = extraout_EAX;
  }
  iVar4 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar1 = *(int *)(iVar4 + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar1 * 4);
  *(int *)(&DAT_008ea678 + iVar1 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar1 * 1000 + iVar2) * 4) =
       L"int CUser::AddUserLog(int nLogId, int nLogFrom, int nLogTo, unsigned int nNewUseTime, int nUseTime)"
  ;
  local_4 = 1;
  DVar3 = GetTickCount();
  *(DWORD *)(this + 0x534) = DVar3;
  FUN_00428a80();
  local_4._0_1_ = 2;
  FUN_0042aff0(local_420,PTR_u_EXEC_lin_AddUserLog__d__d__d__d__0056afec,
               *(undefined4 *)(this + 0xc4),nLogId,nLogFrom,nLogTo,nNewUseTime);
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_00428e00();
  *(int *)(&DAT_008ea678 + *(int *)(iVar4 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar4 + 8) * 4) + -1;
  ExceptionList = pvStack_c;
  iVar4 = FUN_004d7999();
  return iVar4;
}


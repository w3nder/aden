// bool CUser::DelSubJobHenna(int nHennaId, int nSubJobId) @ 0x4a42a0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CUser::DelSubJobHenna(int nHennaId, int nSubJobId) */

bool __thiscall CUser::DelSubJobHenna(CUser *this,int nHennaId,int nSubJobId)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 uVar4;
  undefined4 extraout_EAX;
  undefined4 extraout_EAX_00;
  undefined1 auStack_424 [4];
  undefined1 local_420 [1040];
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fb694;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_424;
  ExceptionList = &pvStack_c;
  if ((DAT_01e95724 & 1) == 0) {
    DAT_01e95724 = DAT_01e95724 | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01e95720 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = &PTR_DAT_0053b1d0;
  local_4 = 1;
  FUN_00428a80();
  local_4._0_1_ = 2;
  GetId(this);
  FUN_0042aff0(local_420,PTR_u_EXEC_lin_DelSubJobHenna__d___d____0056af44,extraout_EAX_00,nSubJobId,
               nHennaId);
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_00428e00();
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = pvStack_c;
  uVar4 = FUN_004d7999();
  return (bool)uVar4;
}


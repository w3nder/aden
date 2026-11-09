// bool CUser::SaveSSQDawnRound(int ssq_dawn_round) @ 0x4a5930 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CUser::SaveSSQDawnRound(int ssq_dawn_round) */

bool __thiscall CUser::SaveSSQDawnRound(CUser *this,int ssq_dawn_round)

{
  int iVar1;
  int iVar2;
  undefined1 uVar3;
  undefined4 extraout_EAX;
  undefined4 extraout_EAX_00;
  int iVar4;
  undefined1 auStack_424 [4];
  undefined1 local_420 [1040];
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fb934;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_424;
  ExceptionList = &pvStack_c;
  if ((DAT_01e9579c & 1) == 0) {
    DAT_01e9579c = DAT_01e9579c | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01e95798 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar4 = *(int *)(iVar1 + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar4 * 4);
  *(int *)(&DAT_008ea678 + iVar4 * 4) = iVar2 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar4 * 1000 + iVar2) * 4) = &PTR_DAT_0053bc60;
  local_4 = 1;
  FUN_00428a80();
  local_4._0_1_ = 2;
  iVar4 = ssq_dawn_round;
  GetId(this);
  FUN_0042aff0(local_420,&PTR_DAT_0053bc18,extraout_EAX_00,iVar4);
  *(int *)(this + 0x5a0) = ssq_dawn_round;
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_00428e00();
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = pvStack_c;
  uVar3 = FUN_004d7999();
  return (bool)uVar3;
}


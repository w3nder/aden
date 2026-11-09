// void CUser::ResetAcquiresSkillsFromBuffer(int nSubJobId, int nSkillCount, const unsigned char *pBuf) @ 0x4acb30 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CUser::ResetAcquiresSkillsFromBuffer(int nSubJobId, int nSkillCount, const unsigned char
   *pBuf) */

void __thiscall
CUser::ResetAcquiresSkillsFromBuffer(CUser *this,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_EAX;
  undefined4 *puVar3;
  undefined1 auStack_434 [4];
  int local_430;
  undefined4 local_42c;
  undefined4 local_428;
  int local_424;
  undefined1 local_420 [1040];
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fc344;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_434;
  ExceptionList = &pvStack_c;
  if ((DAT_01e95954 & 1) == 0) {
    DAT_01e95954 = DAT_01e95954 | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01e95950 = extraout_EAX;
  }
  local_424 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar1 = *(int *)(local_424 + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar1 * 4);
  *(int *)(&DAT_008ea678 + iVar1 * 4) = iVar2 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar1 * 1000 + iVar2) * 4) = &PTR_DAT_0053d720;
  local_4 = 1;
  WriteLock(this,0,0);
  *(undefined4 *)(this + 0x55c) = param_2;
  FUN_004422f0(0,0);
  FUN_004028d0(*(undefined4 *)(*(int *)(this + 0x20c) + 4));
  *(int *)(*(int *)(this + 0x20c) + 4) = *(int *)(this + 0x20c);
  *(undefined4 *)(this + 0x210) = 0;
  *(undefined4 *)*(undefined4 *)(this + 0x20c) = *(undefined4 *)(this + 0x20c);
  *(int *)(*(int *)(this + 0x20c) + 8) = *(int *)(this + 0x20c);
  if (0 < param_3) {
    local_430 = param_3;
    do {
      param_4 = Disassemble(param_4,&DAT_00506ab0,&local_428,&local_42c);
      puVar3 = (undefined4 *)FUN_004ac770(&local_428);
      *puVar3 = local_42c;
      FUN_00428a80();
      local_4._0_1_ = 2;
      FUN_0042aff0(local_420,PTR_PTR_0056af68,*(undefined4 *)(this + 0xc4),param_2,local_428,
                   local_42c);
      local_4 = CONCAT31(local_4._1_3_,1);
      FUN_00428e00();
      local_430 = local_430 + -1;
    } while (local_430 != 0);
  }
  FUN_004425e0(0,0);
  WriteUnlock(this);
  *(int *)(&DAT_008ea678 + *(int *)(local_424 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(local_424 + 8) * 4) + -1;
  ExceptionList = pvStack_c;
  FUN_004d7999();
  return;
}


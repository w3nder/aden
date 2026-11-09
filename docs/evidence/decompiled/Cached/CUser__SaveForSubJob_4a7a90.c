// bool CUser::SaveForSubJob(blablabla...) @ 0x4a7a90 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CUser::SaveForSubJob(blablabla...) */

int __thiscall
CUser::SaveForSubJob
          (CUser *this,undefined4 param_2,undefined4 param_3,undefined8 param_4,undefined8 param_5,
          undefined8 param_6,undefined8 param_7)

{
  int iVar1;
  int iVar2;
  char extraout_AL;
  bool bVar3;
  undefined4 extraout_EAX;
  uint3 extraout_var;
  int iVar4;
  undefined4 in_stack_0000003c;
  undefined4 in_stack_00000040;
  undefined4 in_stack_00000044;
  undefined4 in_stack_00000048;
  undefined4 in_stack_0000004c;
  undefined4 in_stack_00000050;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fbc56;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if ((DAT_01e95834 & 1) == 0) {
    DAT_01e95834 = DAT_01e95834 | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01e95830 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar4 = *(int *)(iVar1 + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar4 * 4);
  *(int *)(&DAT_008ea678 + iVar4 * 4) = iVar2 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar4 * 1000 + iVar2) * 4) = &PTR_DAT_0053c528;
  *(undefined8 *)(this + 0x128) = param_4;
  *(undefined4 *)(this + 0x10c) = param_3;
  *(undefined8 *)(this + 0x130) = param_5;
  *(undefined4 *)(this + 0x55c) = param_2;
  *(undefined8 *)(this + 0x140) = param_6;
  *(undefined4 *)(this + 0x160) = in_stack_00000044;
  *(undefined8 *)(this + 0x148) = param_7;
  *(undefined4 *)(this + 0x158) = in_stack_0000003c;
  *(undefined4 *)(this + 0x15c) = in_stack_00000040;
  *(undefined4 *)(this + 0x3c0) = in_stack_00000050;
  local_4 = 1;
  *(undefined4 *)(this + 0x3b8) = in_stack_00000048;
  *(undefined4 *)(this + 0x3bc) = in_stack_0000004c;
  Save(this);
  bVar3 = SaveHennaInfo(this);
  if ((extraout_AL == '\0') || (!bVar3)) {
    iVar4 = (uint)extraout_var << 8;
  }
  else {
    iVar4 = CONCAT31(extraout_var,1);
  }
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = pvStack_c;
  return iVar4;
}


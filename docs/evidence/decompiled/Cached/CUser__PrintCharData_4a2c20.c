// void CUser::PrintCharData() @ 0x4a2c20 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CUser::PrintCharData() */

void __thiscall CUser::PrintCharData(CUser *this)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 extraout_EAX;
  undefined4 uVar6;
  undefined4 uVar7;
  float10 fVar8;
  undefined8 local_90;
  void *local_4c;
  undefined1 *puStack_48;
  undefined4 local_44;
  
  puStack_48 = &LAB_004fb406;
  local_4c = ExceptionList;
  ExceptionList = &local_4c;
  if ((DAT_01e956a4 & 1) == 0) {
    DAT_01e956a4 = DAT_01e956a4 | 1;
    local_44 = 0;
    ExceptionList = &local_4c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01e956a0 = extraout_EAX;
  }
  iVar2 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar3 = *(int *)(iVar2 + 8);
  iVar4 = *(int *)(&DAT_008ea678 + iVar3 * 4);
  *(int *)(&DAT_008ea678 + iVar3 * 4) = iVar4 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar3 * 1000 + iVar4) * 4) = &PTR_DAT_0053aac8;
  local_44 = 1;
  uVar1 = 0x3ff0000000000000;
  if (*(double *)(this + 0x148) <= 0.0) {
    if (*(double *)(this + 0x130) <= 0.0) {
      local_90 = 0x3ff0000000000000;
    }
    else {
      local_90 = *(undefined8 *)(this + 0x130);
    }
  }
  else {
    local_90 = *(undefined8 *)(this + 0x148);
  }
  if (*(double *)(this + 0x140) <= 0.0) {
    if (0.0 < *(double *)(this + 0x128)) {
      uVar1 = *(undefined8 *)(this + 0x128);
    }
  }
  else {
    uVar1 = *(undefined8 *)(this + 0x140);
  }
  uVar7 = *(undefined4 *)(this + 0x120);
  uVar5 = *(undefined4 *)(this + 0xc4);
  uVar6 = FUN_004a0dc0(*(undefined4 *)(this + 0x1c0),*(undefined4 *)(this + 0x1bc),
                       *(undefined4 *)(this + 0x1b8));
  uVar6 = FUN_004a0d20(uVar6);
  uVar6 = FUN_004a0c80(uVar6);
  uVar6 = FUN_004a0be0(uVar6);
  uVar6 = FUN_004a0b40(uVar6);
  uVar6 = FUN_004a0aa0(uVar6);
  uVar6 = FUN_004a0a00(uVar6);
  fVar8 = (float10)FUN_004a08c0(uVar1,local_90,uVar6);
  fVar8 = (float10)FUN_004a0820((double)fVar8);
  uVar7 = FUN_004a0780(uVar7,(double)fVar8);
  uVar7 = FUN_004a06e0(uVar7);
  uVar7 = FUN_004a0640(uVar7);
  uVar7 = FUN_004a05a0(uVar7);
  uVar7 = FUN_004a0500(uVar7);
  uVar7 = FUN_004a0460(uVar7);
  uVar7 = FUN_004a03c0(uVar7);
  uVar7 = FUN_004a0320(uVar7);
  uVar7 = FUN_004a0280(uVar7);
  uVar7 = FUN_004a01e0(uVar5,uVar7);
  uVar7 = FUN_004a00a0(uVar7);
  uVar7 = FUN_004a0140(uVar7);
  FUN_00447150(&DAT_008ff138,0,
               L"%s, %s, %d, %d, %d, %d, %d, %d, %d, %d, %d, %d, %d, %d, %f, %f, %f, %f, %d, %d, %d, %d, %d, %d, %d, %d, %d, %d"
               ,uVar7);
  *(int *)(&DAT_008ea678 + *(int *)(iVar2 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar2 + 8) * 4) + -1;
  ExceptionList = local_4c;
  return;
}


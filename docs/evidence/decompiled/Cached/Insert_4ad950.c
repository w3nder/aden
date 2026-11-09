// void Insert(const xwstring id, T* p, char *caller=NULL, int line=-1) @ 0x4ad950 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void Insert(const xwstring id, T* p, char *caller=NULL, int line=-1) */

void __thiscall Insert(MemoryObject *param_1,undefined1 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  undefined4 extraout_EAX;
  int iVar5;
  undefined4 uVar6;
  char *pcVar7;
  uint in_stack_0000001c;
  int *in_stack_00000020;
  char *in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined1 auStack_34 [4];
  undefined4 uStack_30;
  undefined4 uStack_20;
  uint uStack_1c;
  int *piStack_18;
  undefined1 auStack_14 [8];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  pcVar7 = in_stack_00000024;
  piVar3 = in_stack_00000020;
  puStack_8 = &LAB_004fc506;
  pvStack_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  if ((DAT_01e959a4 & 1) == 0) {
    DAT_01e959a4 = DAT_01e959a4 | 1;
    local_4 = 1;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem(param_1);
    _DAT_01e959a0 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar5 = *(int *)(iVar1 + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar5 * 4);
  *(int *)(&DAT_008ea678 + iVar5 * 4) = iVar2 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar5 * 1000 + iVar2) * 4) = &PTR_DAT_00519588;
  local_4 = CONCAT31(local_4._1_3_,2);
  FUN_0045d000(0,0);
  iVar5 = FUN_0044e9c0(&param_2);
  if (param_1 == (MemoryObject *)0x0) {
    FUN_004d7275(0,0,0,0,0);
  }
  if (iVar5 != *(int *)(param_1 + 4)) {
    cVar4 = FUN_0044e3c0(&param_2,iVar5 + 0xc);
    if (cVar4 == '\0') goto LAB_004adaaf;
  }
  if (pcVar7 == (char *)0x0) {
    pcVar7 = "d:\\work\\cached\\ThreadSafeLibrary.h";
    uVar6 = 0x29a;
  }
  else {
    uVar6 = in_stack_00000028;
  }
  (**(code **)(*piVar3 + 4))(pcVar7,uVar6,7);
  uStack_1c = 7;
  uStack_20 = 0;
  uStack_30 = (uint)uStack_30._2_2_ << 0x10;
  FUN_004232f0(&param_2,0,0xffffffff);
  piStack_18 = piVar3;
  local_4._0_1_ = 3;
  FUN_0044eef0(auStack_14,param_1,iVar5,auStack_34);
  local_4 = CONCAT31(local_4._1_3_,2);
  if (7 < uStack_1c) {
    thunk_FUN_004d8dc0(uStack_30);
  }
LAB_004adaaf:
  FUN_0045d230();
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  if (7 < in_stack_0000001c) {
    thunk_FUN_004d8dc0(param_3);
  }
  ExceptionList = pvStack_c;
  return;
}


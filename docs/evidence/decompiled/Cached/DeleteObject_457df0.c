// void DeleteObject(const xwstring id, char *caller=NULL, int line=-1) @ 0x457df0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void DeleteObject(const xwstring id, char *caller=NULL, int line=-1) */

void __thiscall DeleteObject(MemoryObject *param_1,undefined1 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined4 extraout_EAX;
  uint in_stack_0000001c;
  char *in_stack_00000020;
  undefined4 in_stack_00000024;
  char *local_20;
  MemoryObject *local_1c;
  int local_18;
  int local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  pcVar4 = in_stack_00000020;
  puStack_8 = &LAB_004f562e;
  pvStack_c = ExceptionList;
  local_20 = in_stack_00000020;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  if ((DAT_01693894 & 1) == 0) {
    DAT_01693894 = DAT_01693894 | 1;
    local_4 = 1;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem(param_1);
    _DAT_01693890 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) =
       L"void DeleteObject(const xwstring id, char *caller=NULL, int line=-1)";
  local_4 = CONCAT31(local_4._1_3_,2);
  FUN_0045d000(0,0);
  FUN_004ab150(&local_1c,&param_2);
  local_10 = *(int *)(param_1 + 4);
  if ((local_1c == (MemoryObject *)0x0) || (local_1c != param_1)) {
    FUN_004d7275(0,0,0,0,0);
  }
  if (local_18 != local_10) {
    if (pcVar4 == (char *)0x0) {
      local_20 = "d:\\work\\cached\\ThreadSafeLibrary.h";
      in_stack_00000024 = 0x2bf;
    }
    if (local_1c == (MemoryObject *)0x0) {
      FUN_004d7275(0,0,0,0,0);
    }
    if (local_18 == *(int *)(local_1c + 4)) {
      FUN_004d7275(0,0,0,0,0);
    }
    (**(code **)**(undefined4 **)(local_18 + 0x28))(local_20,in_stack_00000024,7,0);
    FUN_004adb00(&param_2);
  }
  FUN_0045d230();
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  if (7 < in_stack_0000001c) {
    thunk_FUN_004d8dc0(param_3);
  }
  ExceptionList = pvStack_c;
  return;
}


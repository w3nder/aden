// bool Bind(int id, Callback func) @ 0x467510 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool Bind(int id, Callback func) */

uint __thiscall Bind(MemoryObject *param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 extraout_EAX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f712e;
  local_c = ExceptionList;
  if ((DAT_01e94c34 & 1) == 0) {
    DAT_01e94c34 = DAT_01e94c34 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem(param_1);
    _DAT_01e94c30 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  uVar2 = *(uint *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + uVar2 * 4);
  *(int *)(&DAT_008ea678 + uVar2 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (uVar2 * 1000 + iVar3) * 4) = L"bool Bind(int id, Callback func)";
  if (param_2 < 0xfb) {
    *(undefined4 *)(param_1 + param_2 * 4 + 8) = param_3;
    iVar1 = *(int *)(iVar1 + 8);
    *(int *)(&DAT_008ea678 + iVar1 * 4) = *(int *)(&DAT_008ea678 + iVar1 * 4) + -1;
    ExceptionList = local_c;
    return CONCAT31((int3)((uint)iVar1 >> 8),1);
  }
  *(int *)(&DAT_008ea678 + uVar2 * 4) = *(int *)(&DAT_008ea678 + uVar2 * 4) + -1;
  ExceptionList = local_c;
  return uVar2 & 0xffffff00;
}


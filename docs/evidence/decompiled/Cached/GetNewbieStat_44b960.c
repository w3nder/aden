// int GetNewbieStat() const @ 0x44b960 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* int GetNewbieStat() const */

undefined4 __fastcall GetNewbieStat(MemoryObject *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_EAX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f411e;
  local_c = ExceptionList;
  if ((DAT_01680508 & 1) == 0) {
    DAT_01680508 = DAT_01680508 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem(param_1);
    _DAT_01680504 = extraout_EAX;
  }
  iVar1 = *(int *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar1 * 4);
  *(int *)(&DAT_008ea678 + iVar1 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar1 * 1000 + iVar2) * 4) = L"int GetNewbieStat() const";
  uVar3 = *(undefined4 *)(param_1 + 0x1c);
  *(int *)(&DAT_008ea678 + iVar1 * 4) = *(int *)(&DAT_008ea678 + iVar1 * 4) + -1;
  ExceptionList = local_c;
  return uVar3;
}


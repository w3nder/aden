// CObjectStringMap() @ 0x44f970 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* CObjectStringMap() */

void CObjectStringMap(void)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_EAX;
  int in_ECX;
  MemoryObject *this;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_004f4821;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar2 = FUN_00432520();
  *(int *)(in_ECX + 4) = iVar2;
  *(undefined1 *)(iVar2 + 0x2d) = 1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  local_4 = 0;
  RWLock::RWLock((void *)(in_ECX + 0xc));
  if ((DAT_01680620 & 1) == 0) {
    DAT_01680620 = DAT_01680620 | 1;
    local_4 = CONCAT31((int3)((uint)local_4 >> 8),2);
    MemoryObject::CastItem(this);
    _DAT_0168061c = extraout_EAX;
  }
  iVar2 = *(int *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 8);
  iVar1 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar1 + 1;
  *(int *)(&DAT_008ea678 + iVar2 * 4) = *(int *)(&DAT_008ea678 + iVar2 * 4) + -1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar1) * 4) = L"CObjectStringMap()";
  ExceptionList = local_c;
  return;
}


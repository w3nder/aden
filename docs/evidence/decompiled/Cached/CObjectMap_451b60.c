// CObjectMap() @ 0x451b60 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* CObjectMap() */

void CObjectMap(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EAX;
  void *in_ECX;
  MemoryObject *this;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_004f4abf;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  _eh_vector_constructor_iterator_(in_ECX,0xc,0x3ff,FUN_00404000,FUN_00433d20);
  local_4 = 0;
  _eh_vector_constructor_iterator_
            ((void *)((int)in_ECX + 0x2ff4),0x20,0x3ff,RWLock::RWLock,RWLock::_RWLock);
  if ((DAT_0168070c & 1) == 0) {
    DAT_0168070c = DAT_0168070c | 1;
    local_4 = CONCAT31((int3)((uint)local_4 >> 8),2);
    MemoryObject::CastItem(this);
    _DAT_01680708 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = L"CObjectMap()";
  *(undefined4 *)((int)in_ECX + 0xafd4) = 0x3ff;
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return;
}


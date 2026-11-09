// CIOServer::CIOServer() @ 0x43ec10 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CIOServer::CIOServer() */

void __thiscall CIOServer::CIOServer(CIOServer *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 extraout_EAX;
  MemoryObject *this_00;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_004f2e56;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  MemoryObject::MemoryObject((MemoryObject *)this);
  uVar4 = DAT_008fee50 & 1;
  *(undefined ***)this = &PTR_LAB_00514514;
  if (uVar4 == 0) {
    DAT_008fee50 = DAT_008fee50 | 1;
    local_4 = 1;
    MemoryObject::CastItem(this_00);
    _DAT_008fee4c = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = L"CIOServer::CIOServer()";
  *(undefined4 *)(this + 0x14) = 0xffffffff;
  *(undefined4 *)(this + 0x18) = 0;
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return;
}


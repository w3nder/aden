// CListener::CListener() @ 0x445320 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CListener::CListener() */

void __thiscall CListener::CListener(CListener *this)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 extraout_EAX;
  MemoryObject *this_00;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_004f37c6;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  CIOServer::CIOServer((CIOServer *)this);
  uVar3 = DAT_008ff0a8 & 1;
  *(undefined ***)this = &PTR_LAB_005160c4;
  if (uVar3 == 0) {
    DAT_008ff0a8 = DAT_008ff0a8 | 1;
    local_4 = 1;
    MemoryObject::CastItem(this_00);
    _DAT_008ff0a4 = extraout_EAX;
  }
  iVar1 = *(int *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar1 * 4);
  *(int *)(&DAT_008ea678 + iVar1 * 4) = iVar2 + 1;
  *(int *)(&DAT_008ea678 + iVar1 * 4) = *(int *)(&DAT_008ea678 + iVar1 * 4) + -1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar1 * 1000 + iVar2) * 4) = L"CListener::CListener()";
  ExceptionList = local_c;
  return;
}


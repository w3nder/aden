// CServer::CServer() @ 0x45d3e0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CServer::CServer() */

void __thiscall CServer::CServer(CServer *this)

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
  puStack_8 = &LAB_004f5df6;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  CIOServer::CIOServer((CIOServer *)this);
  uVar4 = DAT_01e94694 & 1;
  local_4 = 0;
  *(undefined ***)this = &PTR_LAB_0052663c;
  if (uVar4 == 0) {
    DAT_01e94694 = DAT_01e94694 | 1;
    local_4 = 1;
    MemoryObject::CastItem(this_00);
    _DAT_01e94690 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = L"CServer::CServer()";
  this[0x20] = (CServer)0x0;
  InitializeCriticalSectionAndSpinCount((LPCRITICAL_SECTION)(this + 0x2c),4000);
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return;
}


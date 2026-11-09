// CAdminServer::CAdminServer() @ 0x405dd0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CAdminServer::CAdminServer() */

void __thiscall CAdminServer::CAdminServer(CAdminServer *this)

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
  puStack_8 = &LAB_004ee396;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  CServer::CServer((CServer *)this);
  uVar4 = DAT_005708f4 & 1;
  local_4 = 0;
  *(undefined ***)this = &PTR_LAB_00504e4c;
  if (uVar4 == 0) {
    DAT_005708f4 = DAT_005708f4 | 1;
    local_4 = 1;
    MemoryObject::CastItem(this_00);
    _DAT_005708f0 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = L"CAdminServer::CAdminServer()";
  this[0x20] = (CAdminServer)0x0;
  InitializeCriticalSectionAndSpinCount((LPCRITICAL_SECTION)(this + 0x2c),4000);
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return;
}


// CAdminServer::~CAdminServer() @ 0x405ee0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CAdminServer::~CAdminServer() */

void __thiscall CAdminServer::_CAdminServer(CAdminServer *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EAX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004ee3b6;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)this = &PTR_LAB_00504e4c;
  local_4 = 0;
  if ((DAT_005708fc & 1) == 0) {
    DAT_005708fc = DAT_005708fc | 1;
    local_4 = 1;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_005708f8 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = L"CAdminServer::~CAdminServer()";
  DeleteCriticalSection((LPCRITICAL_SECTION)(this + 0x2c));
  CloseHandle(*(HANDLE *)(this + 0x28));
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  local_4 = 0xffffffff;
  CServer::_CServer((CServer *)this);
  ExceptionList = local_c;
  return;
}


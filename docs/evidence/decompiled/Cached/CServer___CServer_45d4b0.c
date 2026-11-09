// CServer::~CServer() @ 0x45d4b0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CServer::~CServer() */

void __thiscall CServer::_CServer(CServer *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EAX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f5e16;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)this = &PTR_LAB_0052663c;
  local_4 = 0;
  if ((DAT_01e9469c & 1) == 0) {
    DAT_01e9469c = DAT_01e9469c | 1;
    local_4 = 1;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01e94698 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = L"CServer::~CServer()";
  DeleteCriticalSection((LPCRITICAL_SECTION)(this + 0x2c));
  CloseHandle(*(HANDLE *)(this + 0x28));
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  local_4 = 0xffffffff;
  CIOServer::_CIOServer((CIOServer *)this);
  ExceptionList = local_c;
  return;
}


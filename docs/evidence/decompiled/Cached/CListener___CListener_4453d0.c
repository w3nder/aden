// CListener::~CListener() @ 0x4453d0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CListener::~CListener() */

void __thiscall CListener::_CListener(CListener *this)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_EAX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f37e6;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)this = &PTR_LAB_005160c4;
  if ((DAT_008ff0b0 & 1) == 0) {
    DAT_008ff0b0 = DAT_008ff0b0 | 1;
    local_4 = 1;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_008ff0ac = extraout_EAX;
  }
  iVar1 = *(int *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar1 * 4);
  *(int *)(&DAT_008ea678 + iVar1 * 4) = iVar2 + 1;
  *(int *)(&DAT_008ea678 + iVar1 * 4) = *(int *)(&DAT_008ea678 + iVar1 * 4) + -1;
  local_4 = 0xffffffff;
  *(wchar_t **)(&DAT_008d4db0 + (iVar1 * 1000 + iVar2) * 4) = L"CListener::~CListener()";
  CIOServer::_CIOServer((CIOServer *)this);
  ExceptionList = local_c;
  return;
}


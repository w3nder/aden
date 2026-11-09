// CAdminSocket::~CAdminSocket() @ 0x4069e0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CAdminSocket::~CAdminSocket() */

void __thiscall CAdminSocket::_CAdminSocket(CAdminSocket *this)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_EAX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004ee4b6;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)this = &PTR_LAB_00505714;
  if ((DAT_00570940 & 1) == 0) {
    DAT_00570940 = DAT_00570940 | 1;
    local_4 = 1;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_0057093c = extraout_EAX;
  }
  iVar1 = *(int *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar1 * 4);
  *(int *)(&DAT_008ea678 + iVar1 * 4) = iVar2 + 1;
  *(int *)(&DAT_008ea678 + iVar1 * 4) = *(int *)(&DAT_008ea678 + iVar1 * 4) + -1;
  local_4 = 0xffffffff;
  *(wchar_t **)(&DAT_008d4db0 + (iVar1 * 1000 + iVar2) * 4) = L"CAdminSocket::~CAdminSocket()";
  CSocket::_CSocket((CSocket *)this);
  ExceptionList = local_c;
  return;
}


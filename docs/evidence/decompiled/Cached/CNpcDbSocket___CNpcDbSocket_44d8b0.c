// CNpcDbSocket::~CNpcDbSocket() @ 0x44d8b0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CNpcDbSocket::~CNpcDbSocket() */

void __thiscall CNpcDbSocket::_CNpcDbSocket(CNpcDbSocket *this)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_EAX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f4586;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)this = &PTR_LAB_00518fd4;
  if ((DAT_016805b8 & 1) == 0) {
    DAT_016805b8 = DAT_016805b8 | 1;
    local_4 = 1;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_016805b4 = extraout_EAX;
  }
  iVar1 = *(int *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar1 * 4);
  *(int *)(&DAT_008ea678 + iVar1 * 4) = iVar2 + 1;
  *(int *)(&DAT_008ea678 + iVar1 * 4) = *(int *)(&DAT_008ea678 + iVar1 * 4) + -1;
  local_4 = 0xffffffff;
  *(undefined ***)(&DAT_008d4db0 + (iVar1 * 1000 + iVar2) * 4) = &PTR_DAT_00519040;
  CSocket::_CSocket((CSocket *)this);
  ExceptionList = local_c;
  return;
}


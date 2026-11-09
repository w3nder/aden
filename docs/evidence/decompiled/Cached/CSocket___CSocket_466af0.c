// CSocket::~CSocket() @ 0x466af0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CSocket::~CSocket() */

void __thiscall CSocket::_CSocket(CSocket *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EAX;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_004f7022;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)this = &PTR_LAB_0052b47c;
  local_4 = 0;
  if ((DAT_01e94bfc & 1) == 0) {
    DAT_01e94bfc = DAT_01e94bfc | 1;
    local_4 = 3;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01e94bf8 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = L"CSocket::~CSocket()";
  CloseHandle(*(HANDLE *)(this + 0xac));
  thunk_FUN_004d8dc0(*(undefined4 *)(this + 0x90));
  thunk_FUN_004d8dc0(*(undefined4 *)(this + 0xa8));
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  local_4._0_1_ = 1;
  CIOCriticalSection::_CIOCriticalSection(this + 0xd4);
  local_4 = (uint)local_4._1_3_ << 8;
  CIOCriticalSection::_CIOCriticalSection(this + 0xb8);
  local_4 = 0xffffffff;
  CIOSocket::_CIOSocket((CIOSocket *)this);
  ExceptionList = local_c;
  return;
}


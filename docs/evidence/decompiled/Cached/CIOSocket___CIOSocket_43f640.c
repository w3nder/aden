// CIOSocket::~CIOSocket() @ 0x43f640 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CIOSocket::~CIOSocket() */

void __thiscall CIOSocket::_CIOSocket(CIOSocket *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EAX;
  LONG LVar4;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_004f2f81;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)this = &PTR_LAB_005143bc;
  local_4 = 0;
  if ((DAT_008fee98 & 1) == 0) {
    DAT_008fee98 = DAT_008fee98 | 1;
    local_4 = 2;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_008fee94 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = L"CIOSocket::~CIOSocket()";
  LVar4 = InterlockedDecrement((LONG *)(*(int *)(this + 0x60) + 0x2018));
  if (LVar4 == 0) {
    FUN_0043e830();
  }
  iVar2 = *(int *)(this + 100);
  while (iVar2 != 0) {
    iVar2 = *(int *)(this + 100);
    *(undefined4 *)(this + 100) = *(undefined4 *)(iVar2 + 0x2014);
    InterlockedExchangeAdd(&DAT_008feb00,-*(int *)(iVar2 + 0x2010));
    LVar4 = InterlockedDecrement((LONG *)(iVar2 + 0x2018));
    if (LVar4 == 0) {
      FUN_0043e830();
    }
    iVar2 = *(int *)(this + 100);
  }
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  local_4 = local_4 & 0xffffff00;
  CIOCriticalSection::_CIOCriticalSection(this + 0x1c);
  *(undefined ***)this = &PTR_LAB_00503bac;
  ExceptionList = local_c;
  return;
}


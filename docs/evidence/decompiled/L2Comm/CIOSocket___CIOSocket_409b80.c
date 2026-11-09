// CIOSocket::~CIOSocket() (exit) @ 0x409b80 (L2Comm.exe)

/* CIOSocket::~CIOSocket() (exit) */

void __thiscall CIOSocket::_CIOSocket(CIOSocket *this)

{
  int iVar1;
  LONG LVar2;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_004315c3;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)this = &PTR_LAB_00437b2c;
  local_4 = 1;
  FUN_004068c0(L"CIOSocket::~CIOSocket()",L"CIOSocket::~CIOSocket() (exit)",L".\\ioc.cpp",0x2f7);
  LVar2 = InterlockedDecrement((LONG *)(*(int *)(this + 0x60) + 0x2018));
  if (LVar2 == 0) {
    FUN_00409690();
  }
  iVar1 = *(int *)(this + 100);
  while (iVar1 != 0) {
    iVar1 = *(int *)(this + 100);
    *(undefined4 *)(this + 100) = *(undefined4 *)(iVar1 + 0x2014);
    InterlockedExchangeAdd(&DAT_010ffab0,-*(int *)(iVar1 + 0x2010));
    LVar2 = InterlockedDecrement((LONG *)(iVar1 + 0x2018));
    if (LVar2 == 0) {
      FUN_00409690();
    }
    iVar1 = *(int *)(this + 100);
  }
  FUN_004069b0();
  local_4 = local_4 & 0xffffff00;
  CIOCriticalSection::_CIOCriticalSection(this + 0x1c);
  *(undefined ***)this = &PTR_LAB_004338c4;
  ExceptionList = local_c;
  return;
}


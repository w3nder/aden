// CIOSocket::~CIOSocket() @ 0x409d10 (L2LogD.exe)

/* CIOSocket::~CIOSocket() */

void __thiscall CIOSocket::_CIOSocket(CIOSocket *this)

{
  int iVar1;
  LONG LVar2;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_0041ff73;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)this = &PTR_LAB_00425060;
  local_4 = 1;
  FUN_00403a70(L"CIOSocket::~CIOSocket()");
  LVar2 = InterlockedDecrement((LONG *)(*(int *)(this + 0x5c) + 0x2018));
  if (LVar2 == 0) {
    FUN_00409500();
  }
  iVar1 = *(int *)(this + 0x60);
  while (iVar1 != 0) {
    iVar1 = *(int *)(this + 0x60);
    *(undefined4 *)(this + 0x60) = *(undefined4 *)(iVar1 + 0x2014);
    LVar2 = InterlockedDecrement((LONG *)(iVar1 + 0x2018));
    if (LVar2 == 0) {
      FUN_00409500();
    }
    iVar1 = *(int *)(this + 0x60);
  }
  FUN_00403ac0();
  local_4 = local_4 & 0xffffff00;
  CIOCriticalSection::_CIOCriticalSection((CIOCriticalSection *)(this + 0x18));
  *(undefined ***)this = &PTR_LAB_00424cc0;
  ExceptionList = local_c;
  return;
}


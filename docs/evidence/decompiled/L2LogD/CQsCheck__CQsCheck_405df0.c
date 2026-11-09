// CQsCheck::CQsCheck(void) @ 0x405df0 (L2LogD.exe)

/* CQsCheck::CQsCheck(void) */

void __thiscall CQsCheck::CQsCheck(CQsCheck *this)

{
  int iVar1;
  CQsCheck *pCVar2;
  CQsCheck local_15;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0041fd8c;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  this[0x800ac0] = local_15;
  iVar1 = FUN_004052f0();
  *(int *)(this + 0x800ac4) = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(int *)(*(int *)(this + 0x800ac4) + 4) = *(int *)(this + 0x800ac4);
  *(undefined4 *)*(undefined4 *)(this + 0x800ac4) = *(undefined4 *)(this + 0x800ac4);
  *(int *)(*(int *)(this + 0x800ac4) + 8) = *(int *)(this + 0x800ac4);
  *(undefined4 *)(this + 0x800ac8) = 0;
  *(undefined4 *)(this + 0x800ad0) = 0;
  *(undefined4 *)(this + 0x800ad4) = 0;
  *(undefined4 *)(this + 0x800ad8) = 0;
  local_4 = 1;
  FUN_00403a70(L"CQsCheck::CQsCheck(void)");
  InitializeCriticalSection((LPCRITICAL_SECTION)this);
  InitializeCriticalSection((LPCRITICAL_SECTION)(this + 0x18));
  InitializeCriticalSection((LPCRITICAL_SECTION)(this + 0x800aa8));
  pCVar2 = this + 0x30;
  for (iVar1 = 0x200000; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(undefined4 *)pCVar2 = 0;
    pCVar2 = pCVar2 + 4;
  }
  *(undefined4 *)(this + 0x800030) = 0;
  *(undefined4 *)(this + 0x800034) = 0;
  *(undefined4 *)(this + 0x800038) = 0;
  pCVar2 = this + 0x800040;
  for (iVar1 = 0xde; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(undefined4 *)pCVar2 = 0;
    pCVar2 = pCVar2 + 4;
  }
  pCVar2 = this + 0x8003b8;
  for (iVar1 = 0xde; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(undefined4 *)pCVar2 = 0;
    pCVar2 = pCVar2 + 4;
  }
  pCVar2 = this + 0x800730;
  for (iVar1 = 0xde; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(undefined4 *)pCVar2 = 0;
    pCVar2 = pCVar2 + 4;
  }
  FUN_00403ac0();
  ExceptionList = local_c;
  return;
}


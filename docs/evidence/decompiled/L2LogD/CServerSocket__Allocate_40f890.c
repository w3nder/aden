// CServerSocket::Allocate() @ 0x40f890 (L2LogD.exe)

/* CServerSocket::Allocate() */

void __thiscall CServerSocket::Allocate(CServerSocket *this)

{
  LPCRITICAL_SECTION lpCriticalSection;
  CServerSocket *pCVar1;
  int local_18;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_00420374;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)this = &PTR_LAB_00428098;
  local_4 = 2;
  FUN_00403a70(&PTR_DAT_004280e8);
  lpCriticalSection = (LPCRITICAL_SECTION)(this + 0x16c);
  pCVar1 = this + 0x14c;
  local_18 = 8;
  do {
    if (*(HANDLE *)pCVar1 != (HANDLE)0xffffffff) {
      FlushFileBuffers(*(HANDLE *)pCVar1);
      CloseHandle(*(HANDLE *)pCVar1);
      *(undefined4 *)pCVar1 = 0xffffffff;
    }
    DeleteCriticalSection(lpCriticalSection);
    pCVar1 = pCVar1 + 4;
    lpCriticalSection = lpCriticalSection + 1;
    local_18 = local_18 + -1;
  } while (local_18 != 0);
  CloseHandle(*(HANDLE *)(this + 0xa4));
  _free(*(void **)(this + 0x88));
  _free(*(void **)(this + 0xa0));
  DeleteCriticalSection((LPCRITICAL_SECTION)(this + 0x122c));
  FUN_00403ac0();
  local_4._0_1_ = 1;
  CIOCriticalSection::_CIOCriticalSection((CIOCriticalSection *)(this + 200));
  local_4 = (uint)local_4._1_3_ << 8;
  CIOCriticalSection::_CIOCriticalSection((CIOCriticalSection *)(this + 0xac));
  local_4 = 0xffffffff;
  CIOSocket::_CIOSocket((CIOSocket *)this);
  ExceptionList = local_c;
  return;
}


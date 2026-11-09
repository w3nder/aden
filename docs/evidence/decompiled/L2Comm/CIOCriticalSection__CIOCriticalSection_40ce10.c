// CIOCriticalSection::CIOCriticalSection(DWORD dwSpinCount) (exit) @ 0x40ce10 (L2Comm.exe)

/* CIOCriticalSection::CIOCriticalSection(DWORD dwSpinCount) (exit) */

void * __thiscall CIOCriticalSection::CIOCriticalSection(void *this,DWORD param_2)

{
  FUN_004068c0(L"CIOCriticalSection::CIOCriticalSection(DWORD dwSpinCount)",
               L"CIOCriticalSection::CIOCriticalSection(DWORD dwSpinCount) (exit)",&PTR_DAT_00438e20
               ,0x19);
  InitializeCriticalSectionAndSpinCount(this,param_2);
  *(undefined1 *)((int)this + 0x18) = 0;
  FUN_004069b0();
  return this;
}


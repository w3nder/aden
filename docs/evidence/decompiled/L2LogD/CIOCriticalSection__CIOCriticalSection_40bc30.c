// CIOCriticalSection::CIOCriticalSection(DWORD dwSpinCount) @ 0x40bc30 (L2LogD.exe)

/* CIOCriticalSection::CIOCriticalSection(DWORD dwSpinCount) */

void __thiscall CIOCriticalSection::CIOCriticalSection(CIOCriticalSection *this,DWORD dwSpinCount)

{
  FUN_00403a70(&PTR_DAT_00425c80);
  InitializeCriticalSectionAndSpinCount((LPCRITICAL_SECTION)this,dwSpinCount);
  this[0x18] = (CIOCriticalSection)0x0;
  FUN_00403ac0();
  return;
}


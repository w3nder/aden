// CIOCriticalSection::CIOCriticalSection() @ 0x40bc00 (L2LogD.exe)

/* CIOCriticalSection::CIOCriticalSection() */

void __thiscall CIOCriticalSection::CIOCriticalSection(CIOCriticalSection *this)

{
  FUN_00403a70(&PTR_DAT_00425c28);
  InitializeCriticalSection((LPCRITICAL_SECTION)this);
  this[0x18] = (CIOCriticalSection)0x0;
  FUN_00403ac0();
  return;
}


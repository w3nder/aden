// CIOCriticalSection::~CIOCriticalSection() @ 0x40bc70 (L2LogD.exe)

/* CIOCriticalSection::~CIOCriticalSection() */

void __thiscall CIOCriticalSection::_CIOCriticalSection(CIOCriticalSection *this)

{
  FUN_00403a70(&PTR_DAT_00425cf8);
  DeleteCriticalSection((LPCRITICAL_SECTION)this);
  FUN_00403ac0();
  return;
}


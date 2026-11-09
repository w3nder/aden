// CIOCriticalSection::~CIOCriticalSection() (exit) @ 0x40ce50 (L2Comm.exe)

/* CIOCriticalSection::~CIOCriticalSection() (exit) */

void __thiscall CIOCriticalSection::_CIOCriticalSection(void *this)

{
  FUN_004068c0(L"CIOCriticalSection::~CIOCriticalSection()",
               L"CIOCriticalSection::~CIOCriticalSection() (exit)",&PTR_DAT_00438e20,0x23);
  DeleteCriticalSection(this);
  FUN_004069b0();
  return;
}


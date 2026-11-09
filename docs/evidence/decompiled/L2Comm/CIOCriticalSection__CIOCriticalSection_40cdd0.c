// CIOCriticalSection::CIOCriticalSection() (exit) @ 0x40cdd0 (L2Comm.exe)

/* CIOCriticalSection::CIOCriticalSection() (exit) */

void * __thiscall CIOCriticalSection::CIOCriticalSection(void *this)

{
  FUN_004068c0(L"CIOCriticalSection::CIOCriticalSection()",
               L"CIOCriticalSection::CIOCriticalSection() (exit)",&PTR_DAT_00438e20,0xf);
  InitializeCriticalSection(this);
  *(undefined1 *)((int)this + 0x18) = 0;
  FUN_004069b0();
  return this;
}


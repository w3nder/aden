// CLogCli::CLogCli() (exit) @ 0x411950 (L2Comm.exe)

/* CLogCli::CLogCli() (exit) */

void * __thiscall CLogCli::CLogCli(void *this)

{
  FUN_004068c0(L"CLogCli::CLogCli()",L"CLogCli::CLogCli() (exit)",&PTR_DAT_00439bd8,10);
  *(undefined4 *)this = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)((int)this + 4));
  FUN_004069b0();
  return this;
}


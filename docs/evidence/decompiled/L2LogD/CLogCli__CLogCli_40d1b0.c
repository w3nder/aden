// CLogCli::CLogCli() @ 0x40d1b0 (L2LogD.exe)

/* CLogCli::CLogCli() */

void __thiscall CLogCli::CLogCli(CLogCli *this)

{
  FUN_00403a70(L"CLogCli::CLogCli()");
  *(undefined4 *)this = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(this + 4));
  FUN_00403ac0();
  return;
}


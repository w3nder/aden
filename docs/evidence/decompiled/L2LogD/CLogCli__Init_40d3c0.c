// CLogCli::Init()  Connect() @ 0x40d3c0 (L2LogD.exe)

/* CLogCli::Init()  Connect() */

undefined1 __thiscall CLogCli::Init(CLogCli *this)

{
  LPCRITICAL_SECTION lpCriticalSection;
  bool bVar1;
  undefined1 uVar2;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(this + 4);
  EnterCriticalSection(lpCriticalSection);
  uVar2 = 1;
  if (DAT_01bd3e55 == '\0') {
    FUN_0040d0d0(&DAT_01bd3e50,0,L"CLogCli::Init()  Connect()");
    bVar1 = Connect(this);
    if (bVar1) {
      CLog::Sendable((CLog *)&DAT_01bd3e50,true);
      LeaveCriticalSection(lpCriticalSection);
      return 1;
    }
    CLog::Sendable((CLog *)&DAT_01bd3e50,false);
    uVar2 = 0;
  }
  LeaveCriticalSection(lpCriticalSection);
  return uVar2;
}


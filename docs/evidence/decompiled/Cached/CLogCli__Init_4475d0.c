// CLogCli::Init()  Connect() @ 0x4475d0 (Cached.exe)

/* CLogCli::Init()  Connect() */

undefined1 __thiscall CLogCli::Init(void *this)

{
  LPCRITICAL_SECTION lpCriticalSection;
  bool bVar1;
  undefined1 uVar2;
  
  lpCriticalSection = (LPCRITICAL_SECTION)((int)this + 4);
  EnterCriticalSection(lpCriticalSection);
  uVar2 = 1;
  if (DAT_008ff13d == '\0') {
    FUN_00447150(&DAT_008ff138,0,L"CLogCli::Init()  Connect()");
    bVar1 = Connect(this);
    if (bVar1) {
      CLog::Sendable(&DAT_008ff138,true);
      LeaveCriticalSection(lpCriticalSection);
      return 1;
    }
    CLog::Sendable(&DAT_008ff138,false);
    uVar2 = 0;
  }
  LeaveCriticalSection(lpCriticalSection);
  return uVar2;
}


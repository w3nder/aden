// CLogCli::Init()  Connect() @ 0x411b90 (L2Comm.exe)

/* CLogCli::Init()  Connect() */

char __thiscall CLogCli::Init(void *this)

{
  LPCRITICAL_SECTION lpCriticalSection;
  char cVar1;
  
  lpCriticalSection = (LPCRITICAL_SECTION)((int)this + 4);
  EnterCriticalSection(lpCriticalSection);
  cVar1 = '\x01';
  if (DAT_0110093d == '\0') {
    CLog::Add();
    cVar1 = Connect(this);
    if (cVar1 != '\0') {
      CLog::Sendable(&DAT_01100938,1);
      LeaveCriticalSection(lpCriticalSection);
      return cVar1;
    }
    CLog::Sendable(&DAT_01100938,0);
    cVar1 = '\0';
  }
  LeaveCriticalSection(lpCriticalSection);
  return cVar1;
}


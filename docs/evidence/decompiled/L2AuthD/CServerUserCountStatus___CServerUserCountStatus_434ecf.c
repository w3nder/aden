// void ~CServerUserCountStatus(CServerUserCountStatus * this) @ 0x434ecf (L2AuthD.exe)

/* public: __thiscall CServerUserCountStatus::~CServerUserCountStatus(void) */

void __thiscall CServerUserCountStatus::~CServerUserCountStatus(CServerUserCountStatus *this)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)(this + 0x4b0));
  DeleteTimerQueueTimer((HANDLE)0x0,*(HANDLE *)(this + 0x4cc),(HANDLE)0x0);
  return;
}


// undefined CServerUserCountStatus(CServerUserCountStatus * this) @ 0x434e0f (L2AuthD.exe)

/* public: __thiscall CServerUserCountStatus::CServerUserCountStatus(void) */

CServerUserCountStatus * __thiscall
CServerUserCountStatus::CServerUserCountStatus(CServerUserCountStatus *this)

{
  DWORD DVar1;
  int local_8;
  
  InitializeCriticalSection((LPCRITICAL_SECTION)(this + 0x4b0));
  DVar1 = GetTickCount();
  *(DWORD *)(this + 0x4c8) = DVar1;
  EnterCriticalSection((LPCRITICAL_SECTION)(this + 0x4b0));
  for (local_8 = 0; local_8 < 100; local_8 = local_8 + 1) {
    *(undefined4 *)(this + local_8 * 0xc + 4) = 0;
    *(undefined4 *)(this + local_8 * 0xc + 8) = 0;
    this[local_8 * 0xc] = local_8._0_1_;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(this + 0x4b0));
  CreateTimerQueueTimer
            ((PHANDLE)(this + 0x4cc),(HANDLE)0x0,UserCountTimerRoutine,this,300000,300000,0);
  return this;
}


// void SetCounter(CServerUserCountStatus * this) @ 0x434f73 (L2AuthD.exe)

/* public: void __thiscall CServerUserCountStatus::SetCounter(void) */

void __thiscall CServerUserCountStatus::SetCounter(CServerUserCountStatus *this)

{
  *(int *)(this + 0x4c8) = *(int *)(this + 0x4c8) + 1;
  EnterCriticalSection((LPCRITICAL_SECTION)(this + 0x4b0));
  *(undefined4 *)(this + 4) = DAT_00478594;
  *(undefined4 *)(this + 8) = DAT_00480428;
  LeaveCriticalSection((LPCRITICAL_SECTION)(this + 0x4b0));
  return;
}


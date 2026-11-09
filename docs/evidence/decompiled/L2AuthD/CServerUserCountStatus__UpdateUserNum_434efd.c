// void UpdateUserNum(CServerUserCountStatus * this, uchar param_1, short param_2, short param_3) @ 0x434efd (L2AuthD.exe)

/* public: void __thiscall CServerUserCountStatus::UpdateUserNum(unsigned char,short,short) */

void __thiscall
CServerUserCountStatus::UpdateUserNum
          (CServerUserCountStatus *this,uchar param_1,short param_2,short param_3)

{
  if (param_1 < 0x65) {
    EnterCriticalSection((LPCRITICAL_SECTION)(this + 0x4b0));
    *(int *)(this + (uint)param_1 * 0xc + 4) = (int)param_3;
    *(int *)(this + (uint)param_1 * 0xc + 8) = (int)param_2;
    LeaveCriticalSection((LPCRITICAL_SECTION)(this + 0x4b0));
  }
  return;
}


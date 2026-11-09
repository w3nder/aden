// void CLog::Sendable(bool flag) @ 0x40c0e0 (L2LogD.exe)

/* void CLog::Sendable(bool flag) */

void __thiscall CLog::Sendable(CLog *this,bool flag)

{
  FUN_00403a70(L"void CLog::Sendable(bool flag)");
  this[5] = (CLog)flag;
  FUN_00403ac0();
  return;
}


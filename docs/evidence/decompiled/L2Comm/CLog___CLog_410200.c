// CLog::~CLog (exit) @ 0x410200 (L2Comm.exe)

/* CLog::~CLog (exit) */

void __thiscall CLog::_CLog(void *this,int param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0041020f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + (param_2 * 3 + 0x12) * 8));
  return;
}


// void CLog::Sendable(bool flag) (exit) @ 0x410570 (L2Comm.exe)

/* void CLog::Sendable(bool flag) (exit) */

void __thiscall CLog::Sendable(void *this,undefined1 param_2)

{
  FUN_004068c0(L"void CLog::Sendable(bool flag)",L"void CLog::Sendable(bool flag) (exit)",
               L".\\log.cpp",0x291);
  *(undefined1 *)((int)this + 5) = param_2;
  FUN_004069b0();
  return;
}


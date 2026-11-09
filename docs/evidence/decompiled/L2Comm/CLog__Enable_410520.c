// CLog::Enable (exit) @ 0x410520 (L2Comm.exe)

/* CLog::Enable (exit) */

void __thiscall CLog::Enable(void *this,char param_2)

{
  FUN_004068c0(L"CLog::Enable",L"CLog::Enable (exit)",L".\\log.cpp",0x285);
  *(char *)((int)this + 4) = param_2;
  if (param_2 != '\0') {
    InvalidateRect(*(HWND *)this,(RECT *)0x0,0);
  }
  FUN_004069b0();
  return;
}


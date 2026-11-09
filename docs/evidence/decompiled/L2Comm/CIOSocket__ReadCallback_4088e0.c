// void CIOSocket::ReadCallback(DWORD dwTransferred) (exit) @ 0x4088e0 (L2Comm.exe)

/* void CIOSocket::ReadCallback(DWORD dwTransferred) (exit) */

void __thiscall CIOSocket::ReadCallback(CIOSocket *this,int param_2)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00431448;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_004068c0(L"void CIOSocket::ReadCallback(DWORD dwTransferred)",
               L"void CIOSocket::ReadCallback(DWORD dwTransferred) (exit)",L".\\ioc.cpp",0x357);
  local_4 = 0;
  if (param_2 == 0) {
    Close(this);
  }
  else if (*(int *)(this + 4) < 1) {
    CLog::Add(param_2,&DAT_01100938,2,L"invalid socket!");
  }
  else {
    *(int *)(*(int *)(this + 0x60) + 0x2010) = *(int *)(*(int *)(this + 0x60) + 0x2010) + param_2;
    (**(code **)(*(int *)this + 0x6c))();
  }
  local_4 = 0xffffffff;
  FUN_004069b0();
  ExceptionList = local_c;
  return;
}


// void CLogSocket::Send(const char* format, ...) (exit) @ 0x412210 (L2Comm.exe)

/* void CLogSocket::Send(const char* format, ...) (exit) */

void __thiscall
CLogSocket::Send(undefined4 param_1,CIOSocket *param_2,undefined4 param_3,undefined1 param_4)

{
  int iVar1;
  int iVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00431a88;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_004068c0(L"void CLogSocket::Send(const char* format, ...)",
               L"void CLogSocket::Send(const char* format, ...) (exit)",&PTR_DAT_00439f6c,0xce);
  local_4 = 0;
  if (*(int *)(param_2 + 0x78) == 2) {
    local_4 = 0xffffffff;
    FUN_004069b0();
    ExceptionList = local_c;
    return;
  }
  iVar1 = io_buffer_crash();
  iVar2 = FUN_00409160(iVar1 + 0x12,0x1ffe,param_3,&param_4);
  if (iVar2 == 0) {
    CLog::Add(Ordinal_23_exref,&DAT_01100938,2,L"%d: assemble too large packet. format %s",
              Ordinal_23_exref,param_3);
    iVar2 = 0;
  }
  else {
    iVar2 = iVar2 + 2;
    *(char *)(iVar1 + 0x10) = (char)iVar2;
    *(char *)(iVar1 + 0x11) = (char)((uint)iVar2 >> 8);
  }
  *(int *)(iVar1 + 0x2010) = iVar2;
  CIOSocket::Write(param_2,iVar1);
  local_4 = 0xffffffff;
  FUN_004069b0();
  ExceptionList = local_c;
  return;
}


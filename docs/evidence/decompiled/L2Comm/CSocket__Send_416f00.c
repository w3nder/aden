// void CSocket::Send(const char* format, ...) (exit) @ 0x416f00 (L2Comm.exe)

/* void CSocket::Send(const char* format, ...) (exit) */

void __thiscall CSocket::Send(undefined4 param_1,CIOSocket *param_2,int param_3,undefined1 param_4)

{
  int iVar1;
  int iVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00431ef8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_004068c0(L"void CSocket::Send(const char* format, ...)",
               L"void CSocket::Send(const char* format, ...) (exit)",&PTR_DAT_0043e93c,0xa88);
  local_4 = 0;
  if (((param_3 == 0) || (param_2 == (CIOSocket *)0x0)) || (*(int *)(param_2 + 0xf0) == 2)) {
    local_4 = 0xffffffff;
    FUN_004069b0();
    ExceptionList = local_c;
    return;
  }
  iVar1 = io_buffer_crash();
  iVar2 = FUN_00409160(iVar1 + 0x12,0x1ffe,param_3,&param_4);
  if (iVar2 == 0) {
    CLog::Add(Ordinal_23_exref,&DAT_01100938,2,"%d: assemble too large packet. format %s",
              Ordinal_23_exref,param_3);
    FUN_00409b60();
  }
  else {
    iVar2 = iVar2 + 2;
    *(char *)(iVar1 + 0x10) = (char)iVar2;
    *(char *)(iVar1 + 0x11) = (char)((uint)iVar2 >> 8);
    FUN_0040ce90(&PTR_DAT_0043e93c,0xaa7);
    *(int *)(iVar1 + 0x2010) = iVar2;
    *(int *)(param_2 + 0x110) = *(int *)(param_2 + 0x110) + 1;
    DAT_0268276c = DAT_0268276c + 1;
    CIOSocket::Write(param_2,iVar1);
    FUN_0040cf60(&PTR_DAT_0043e93c,0xab8);
  }
  local_4 = 0xffffffff;
  FUN_004069b0();
  ExceptionList = local_c;
  return;
}


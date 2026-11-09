// void CIOSocket::Close() (exit) @ 0x4087a0 (L2Comm.exe)

/* void CIOSocket::Close() (exit) */

void __thiscall CIOSocket::Close(CIOSocket *this)

{
  LONG LVar1;
  undefined2 uStack_14;
  undefined2 uStack_12;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00431408;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_004068c0(L"void CIOSocket::Close()",L"void CIOSocket::Close() (exit)",L".\\ioc.cpp",0x30f);
  local_4 = 0;
  LVar1 = InterlockedExchange((LONG *)(this + 0x14),-1);
  if (LVar1 != -1) {
    (**(code **)(*(int *)this + 0x68))();
    uStack_14 = 1;
    uStack_12 = 0;
    Ordinal_21(LVar1,0xffff,0x80,&uStack_14,4);
    Ordinal_3(LVar1);
    (*(code *)**(undefined4 **)this)(".\\ioc.cpp",0x319,1,0);
  }
  local_4 = 0xffffffff;
  FUN_004069b0();
  ExceptionList = pvStack_c;
  return;
}


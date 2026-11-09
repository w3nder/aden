// void CIOSocket::Close() @ 0x4089c0 (L2LogD.exe)

/* void CIOSocket::Close() */

void __thiscall CIOSocket::Close(CIOSocket *this)

{
  LONG LVar1;
  undefined2 uStack_14;
  undefined2 uStack_12;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00420078;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_00403a70(&PTR_DAT_004248f4);
  local_4 = 0;
  LVar1 = InterlockedExchange((LONG *)(this + 0x10),-1);
  if (LVar1 != -1) {
    (**(code **)(*(int *)this + 0x3c))();
    uStack_14 = 1;
    uStack_12 = 0;
    Ordinal_21(LVar1,0xffff,0x80,&uStack_14,4);
    Ordinal_3(LVar1);
    (*(code *)**(undefined4 **)this)("ioc.cpp",0x337,1,0);
  }
  local_4 = 0xffffffff;
  FUN_00403ac0();
  ExceptionList = pvStack_c;
  return;
}


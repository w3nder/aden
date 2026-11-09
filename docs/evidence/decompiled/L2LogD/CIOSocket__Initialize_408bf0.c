// void CIOSocket::Initialize() @ 0x408bf0 (L2LogD.exe)

/* void CIOSocket::Initialize() */

void __thiscall CIOSocket::Initialize(CIOSocket *this)

{
  HANDLE pvVar1;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  undefined **ppuStack_20;
  undefined4 local_14 [2];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00420078;
  pvStack_c = ExceptionList;
  ppuStack_20 = &PTR_DAT_00424a5c;
  puStack_24 = (undefined4 *)0x408c1a;
  ExceptionList = &pvStack_c;
  FUN_00403a70();
  ppuStack_20 = (undefined **)0x4;
  puStack_24 = local_14;
  uStack_28 = 0x1002;
  local_4 = 0;
  local_14[0] = 0;
  Ordinal_21(*(undefined4 *)(this + 0x10),0xffff);
  uStack_28 = 0;
  Ordinal_21(*(undefined4 *)(this + 0x10),0xffff,0x1001,&uStack_28);
  pvVar1 = CreateIoCompletionPort(*(HANDLE *)(this + 0x10),DAT_01bd3bc8,(ULONG_PTR)this,0);
  if (pvVar1 == (HANDLE)0x0) {
    Close(this);
  }
  else {
    (**(code **)(*(int *)this + 0x38))();
  }
  FUN_00403ac0();
  ExceptionList = (void *)0x4;
  return;
}


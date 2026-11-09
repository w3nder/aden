// void CIOSocket::Initialize() (exit) @ 0x408bf0 (L2Comm.exe)

/* void CIOSocket::Initialize() (exit) */

void __thiscall CIOSocket::Initialize(CIOSocket *this)

{
  HANDLE pvVar1;
  wchar_t *pwStack_28;
  wchar_t *pwStack_24;
  undefined4 uStack_20;
  undefined4 local_14 [2];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00431488;
  pvStack_c = ExceptionList;
  uStack_20 = 0x527;
  pwStack_24 = L".\\ioc.cpp";
  pwStack_28 = L"void CIOSocket::Initialize() (exit)";
  ExceptionList = &pvStack_c;
  FUN_004068c0(L"void CIOSocket::Initialize()");
  uStack_20 = 4;
  pwStack_24 = (wchar_t *)local_14;
  pwStack_28 = (wchar_t *)0x1002;
  local_4 = 0;
  local_14[0] = 0;
  Ordinal_21(*(undefined4 *)(this + 0x14),0xffff);
  pwStack_28 = (wchar_t *)0x0;
  Ordinal_21(*(undefined4 *)(this + 0x14),0xffff,0x1001,&pwStack_28);
  pvVar1 = CreateIoCompletionPort(*(HANDLE *)(this + 0x14),DAT_010ffa94,(ULONG_PTR)this,0);
  if (pvVar1 == (HANDLE)0x0) {
    Close(this);
  }
  else {
    (**(code **)(*(int *)this + 0x54))();
  }
  FUN_004069b0();
  ExceptionList = (void *)0x4;
  return;
}


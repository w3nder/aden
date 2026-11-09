// void CIOSocket::Read(DWORD dwLeft) (exit) @ 0x409c70 (L2Comm.exe)

/* void CIOSocket::Read(DWORD dwLeft) (exit) */

void __thiscall CIOSocket::Read(CIOSocket *this,size_t param_2)

{
  int iVar1;
  LONG LVar2;
  DWORD DVar3;
  void *pvVar4;
  undefined1 local_24 [2];
  undefined1 auStack_22 [2];
  int iStack_20;
  int local_1c;
  void *pvStack_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_004315e8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_004068c0(L"void CIOSocket::Read(DWORD dwLeft)",L"void CIOSocket::Read(DWORD dwLeft) (exit)",
               L".\\ioc.cpp",0x36b);
  *(int *)(*(int *)(this + 0x60) + 0x2010) = *(int *)(*(int *)(this + 0x60) + 0x2010) - param_2;
  local_4 = 0;
  FUN_004068c0(L"read_copy",L"read_copy (exit)",L".\\ioc.cpp",0x36f);
  local_4._0_1_ = 1;
  if (*(int *)(*(int *)(this + 0x60) + 0x2018) < 2) {
    iVar1 = *(int *)(this + 0x60);
    _memmove((void *)(iVar1 + 0x10),(void *)(*(int *)(iVar1 + 0x2010) + 0x10 + iVar1),param_2);
  }
  else {
    FUN_004068c0(&PTR_DAT_00437f28,&PTR_DAT_00437f40,L".\\ioc.cpp",0x372);
    local_4 = CONCAT31(local_4._1_3_,2);
    iVar1 = io_buffer_crash();
    _memcpy((void *)(iVar1 + 0x10),
            (void *)(*(int *)(*(int *)(this + 0x60) + 0x2010) + 0x10 + *(int *)(this + 0x60)),
            param_2);
    LVar2 = InterlockedDecrement((LONG *)(*(int *)(this + 0x60) + 0x2018));
    if (LVar2 == 0) {
      FUN_00409690();
    }
    *(int *)(this + 0x60) = iVar1;
    local_4._0_1_ = 1;
    FUN_004069b0();
  }
  *(size_t *)(*(int *)(this + 0x60) + 0x2010) = param_2;
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_004069b0();
  pvVar4 = (void *)0x380;
  (**(code **)(*(int *)this + 4))(".\\ioc.cpp",0x380,3);
  local_1c = *(int *)(this + 0x60);
  iStack_20 = 0x2000 - *(int *)(local_1c + 0x2010);
  local_1c = *(int *)(local_1c + 0x2010) + 0x10 + local_1c;
  iVar1 = WSARecv(*(undefined4 *)(this + 0x14),&iStack_20,1,local_24,local_24 + -8,this + 0x38,0);
  if (iVar1 != 0) {
    DVar3 = GetLastError();
    if (DVar3 != 0x3e5) {
      DVar3 = GetLastError();
      if (((DVar3 != 0x2736) && (DVar3 != 0x2746)) && (DVar3 != 0x2745)) {
        AddLog("CIOSocket::Read %x(%x) err = %d",*(undefined4 *)(this + 0x14),this,DVar3);
      }
      Close(this);
      (*(code *)**(undefined4 **)this)(".\\ioc.cpp",0x390,3,0);
    }
  }
  FUN_004069b0();
  ExceptionList = pvVar4;
  return;
}


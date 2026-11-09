// CPacketServerEx * Alloc(void) @ 0x431b58 (L2AuthD.exe)

/* public: static class CPacketServerEx * __cdecl CPacketServerEx::Alloc(void) */

CPacketServerEx * __cdecl CPacketServerEx::Alloc(void)

{
  uint uVar1;
  int iVar2;
  CPacketServerEx *this;
  CSlot *local_24;
  CSlot *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0045d07b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar1 = InterlockedIncrement(&CPacketServerPoolEx::g_nAlloc);
  iVar2 = (uVar1 & 0xf) * 0x24;
  CLock::Enter((CLock *)(iVar2 + 0x4801dc));
  local_14 = (&CPacketServerPoolEx::g_slot)[(uVar1 & 0xf) * 9];
  if (local_14 == (CSlot *)0x0) {
    CLock::Leave((CLock *)(iVar2 + 0x4801dc));
    this = MemoryObject::operator_new(0x14);
    local_8 = 0;
    if (this == (CPacketServerEx *)0x0) {
      local_24 = (CSlot *)0x0;
    }
    else {
      local_24 = (CSlot *)CPacketServerEx(this);
    }
    local_14 = local_24;
  }
  else {
    (&CPacketServerPoolEx::g_slot)[(uVar1 & 0xf) * 9] = *(CSlot **)(local_14 + 8);
    CLock::Leave((CLock *)(iVar2 + 0x4801dc));
  }
  ExceptionList = local_10;
  return (CPacketServerEx *)local_14;
}


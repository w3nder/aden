// void Free(CPacketServerEx * this) @ 0x431c1a (L2AuthD.exe)

/* public: void __thiscall CPacketServerEx::Free(void) */

void __thiscall CPacketServerEx::Free(CPacketServerEx *this)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = InterlockedDecrement(&CPacketServerPoolEx::g_nFree);
  iVar2 = (uVar1 & 0xf) * 0x24;
  CLock::Enter((CLock *)(iVar2 + 0x4801dc));
  *(CSlot **)(this + 8) = (&CPacketServerPoolEx::g_slot)[(uVar1 & 0xf) * 9];
  (&CPacketServerPoolEx::g_slot)[(uVar1 & 0xf) * 9] = (CSlot *)this;
  CLock::Leave((CLock *)(iVar2 + 0x4801dc));
  return;
}


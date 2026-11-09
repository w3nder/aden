// void Free(CPacketServer * this) @ 0x41dedf (L2AuthD.exe)

/* public: void __thiscall CPacketServer::Free(void) */

void __thiscall CPacketServer::Free(CPacketServer *this)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = InterlockedDecrement(&CPacketServerPool::g_nFree);
  iVar2 = (uVar1 & 0xf) * 0x24;
  CLock::Enter((CLock *)(iVar2 + 0x47eff4));
  *(CSlot **)(this + 8) = (&CPacketServerPool::g_slot)[(uVar1 & 0xf) * 9];
  (&CPacketServerPool::g_slot)[(uVar1 & 0xf) * 9] = (CSlot *)this;
  CLock::Leave((CLock *)(iVar2 + 0x47eff4));
  return;
}


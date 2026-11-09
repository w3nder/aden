// void Free(CWantedPacketServer * this) @ 0x43be3c (L2AuthD.exe)

/* public: void __thiscall CWantedPacketServer::Free(void) */

void __thiscall CWantedPacketServer::Free(CWantedPacketServer *this)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = InterlockedDecrement(&CWantedPacketServerPool::g_nFree);
  iVar2 = (uVar1 & 0xf) * 0x24;
  CLock::Enter((CLock *)(iVar2 + 0x48177c));
  *(CSlot **)(this + 8) = (&CWantedPacketServerPool::g_slot)[(uVar1 & 0xf) * 9];
  (&CWantedPacketServerPool::g_slot)[(uVar1 & 0xf) * 9] = (CSlot *)this;
  CLock::Leave((CLock *)(iVar2 + 0x48177c));
  return;
}


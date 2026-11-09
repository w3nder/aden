// void Free(CIPPacketServer * this) @ 0x42471f (L2AuthD.exe)

/* public: void __thiscall CIPPacketServer::Free(void) */

void __thiscall CIPPacketServer::Free(CIPPacketServer *this)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = InterlockedDecrement(&CIPPacketServerPool::g_nFree);
  iVar2 = (uVar1 & 0xf) * 0x24;
  CLock::Enter((CLock *)(iVar2 + 0x47f5b4));
  *(CSlot **)(this + 8) = (&CIPPacketServerPool::g_slot)[(uVar1 & 0xf) * 9];
  (&CIPPacketServerPool::g_slot)[(uVar1 & 0xf) * 9] = (CSlot *)this;
  CLock::Leave((CLock *)(iVar2 + 0x47f5b4));
  return;
}


// CWantedPacketServer * Alloc(void) @ 0x43bcec (L2AuthD.exe)

/* public: static class CWantedPacketServer * __cdecl CWantedPacketServer::Alloc(void) */

CWantedPacketServer * __cdecl CWantedPacketServer::Alloc(void)

{
  uint uVar1;
  int iVar2;
  CWantedPacketServer *this;
  CSlot *local_24;
  CSlot *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0045d2ab;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar1 = InterlockedIncrement(&CWantedPacketServerPool::g_nAlloc);
  iVar2 = (uVar1 & 0xf) * 0x24;
  CLock::Enter((CLock *)(iVar2 + 0x48177c));
  local_14 = (&CWantedPacketServerPool::g_slot)[(uVar1 & 0xf) * 9];
  if (local_14 == (CSlot *)0x0) {
    CLock::Leave((CLock *)(iVar2 + 0x48177c));
    this = MemoryObject::operator_new(0x14);
    local_8 = 0;
    if (this == (CWantedPacketServer *)0x0) {
      local_24 = (CSlot *)0x0;
    }
    else {
      local_24 = (CSlot *)CWantedPacketServer(this);
    }
    local_14 = local_24;
  }
  else {
    (&CWantedPacketServerPool::g_slot)[(uVar1 & 0xf) * 9] = *(CSlot **)(local_14 + 8);
    CLock::Leave((CLock *)(iVar2 + 0x48177c));
  }
  ExceptionList = local_10;
  return (CWantedPacketServer *)local_14;
}


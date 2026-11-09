// CPacketServer * Alloc(void) @ 0x41de1d (L2AuthD.exe)

/* public: static class CPacketServer * __cdecl CPacketServer::Alloc(void) */

CPacketServer * __cdecl CPacketServer::Alloc(void)

{
  uint uVar1;
  int iVar2;
  CPacketServer *this;
  CSlot *local_24;
  CSlot *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0045cb21;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar1 = InterlockedIncrement(&CPacketServerPool::g_nAlloc);
  iVar2 = (uVar1 & 0xf) * 0x24;
  CLock::Enter((CLock *)(iVar2 + 0x47eff4));
  local_14 = (&CPacketServerPool::g_slot)[(uVar1 & 0xf) * 9];
  if (local_14 == (CSlot *)0x0) {
    CLock::Leave((CLock *)(iVar2 + 0x47eff4));
    this = MemoryObject::operator_new(0x14);
    local_8 = 0;
    if (this == (CPacketServer *)0x0) {
      local_24 = (CSlot *)0x0;
    }
    else {
      local_24 = (CSlot *)CPacketServer(this);
    }
    local_14 = local_24;
  }
  else {
    (&CPacketServerPool::g_slot)[(uVar1 & 0xf) * 9] = *(CSlot **)(local_14 + 8);
    CLock::Leave((CLock *)(iVar2 + 0x47eff4));
  }
  ExceptionList = local_10;
  return (CPacketServer *)local_14;
}


// CIPPacketServer * Alloc(void) @ 0x4245cf (L2AuthD.exe)

/* public: static class CIPPacketServer * __cdecl CIPPacketServer::Alloc(void) */

CIPPacketServer * __cdecl CIPPacketServer::Alloc(void)

{
  uint uVar1;
  int iVar2;
  CIPPacketServer *this;
  CSlot *local_24;
  CSlot *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0045ce5b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar1 = InterlockedIncrement(&CIPPacketServerPool::g_nAlloc);
  iVar2 = (uVar1 & 0xf) * 0x24;
  CLock::Enter((CLock *)(iVar2 + 0x47f5b4));
  local_14 = (&CIPPacketServerPool::g_slot)[(uVar1 & 0xf) * 9];
  if (local_14 == (CSlot *)0x0) {
    CLock::Leave((CLock *)(iVar2 + 0x47f5b4));
    this = MemoryObject::operator_new(0x14);
    local_8 = 0;
    if (this == (CIPPacketServer *)0x0) {
      local_24 = (CSlot *)0x0;
    }
    else {
      local_24 = (CSlot *)CIPPacketServer(this);
    }
    local_14 = local_24;
  }
  else {
    (&CIPPacketServerPool::g_slot)[(uVar1 & 0xf) * 9] = *(CSlot **)(local_14 + 8);
    CLock::Leave((CLock *)(iVar2 + 0x47f5b4));
  }
  ExceptionList = local_10;
  return (CIPPacketServer *)local_14;
}


// CIOBuffer * Alloc(void) @ 0x417dd3 (L2AuthD.exe)

/* public: static class CIOBuffer * __cdecl CIOBuffer::Alloc(void) */

CIOBuffer * __cdecl CIOBuffer::Alloc(void)

{
  uint uVar1;
  int iVar2;
  CIOBuffer *this;
  Slot *local_24;
  Slot *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0045c9db;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar1 = InterlockedIncrement(&CIOBufferPool::m_alloc);
  iVar2 = (uVar1 & 0xf) * 0x24;
  CLock::Enter((CLock *)(iVar2 + 0x47ea6c));
  local_14 = (&CIOBufferPool::m_slot)[(uVar1 & 0xf) * 9];
  if (local_14 == (Slot *)0x0) {
    CLock::Leave((CLock *)(iVar2 + 0x47ea6c));
    this = operator_new(0x2010);
    local_8 = 0;
    if (this == (CIOBuffer *)0x0) {
      local_24 = (Slot *)0x0;
    }
    else {
      local_24 = (Slot *)CIOBuffer(this);
    }
    local_14 = local_24;
  }
  else {
    (&CIOBufferPool::m_slot)[(uVar1 & 0xf) * 9] = *(Slot **)(local_14 + 0x2008);
    CLock::Leave((CLock *)(iVar2 + 0x47ea6c));
  }
  *(undefined4 *)(local_14 + 0x2004) = 0;
  *(undefined4 *)(local_14 + 0x200c) = 1;
  *(undefined4 *)(local_14 + 0x2008) = 0;
  ExceptionList = local_10;
  return (CIOBuffer *)local_14;
}


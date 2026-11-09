// void Free(CIOBuffer * this) @ 0x417ec2 (L2AuthD.exe)

/* public: void __thiscall CIOBuffer::Free(void) */

void __thiscall CIOBuffer::Free(CIOBuffer *this)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = InterlockedDecrement(&CIOBufferPool::m_free);
  iVar2 = (uVar1 & 0xf) * 0x24;
  CLock::Enter((CLock *)(iVar2 + 0x47ea6c));
  *(Slot **)(this + 0x2008) = (&CIOBufferPool::m_slot)[(uVar1 & 0xf) * 9];
  (&CIOBufferPool::m_slot)[(uVar1 & 0xf) * 9] = (Slot *)this;
  CLock::Leave((CLock *)(iVar2 + 0x47ea6c));
  return;
}


// void FreeAll(void) @ 0x417f14 (L2AuthD.exe)

/* public: static void __cdecl CIOBuffer::FreeAll(void) */

void __cdecl CIOBuffer::FreeAll(void)

{
  Slot *pSVar1;
  int local_8;
  
  for (local_8 = 0; local_8 < 0x10; local_8 = local_8 + 1) {
    CLock::Enter((CLock *)(local_8 * 0x24 + 0x47ea6c));
    while (pSVar1 = (&CIOBufferPool::m_slot)[local_8 * 9], pSVar1 != (Slot *)0x0) {
      (&CIOBufferPool::m_slot)[local_8 * 9] = *(Slot **)(pSVar1 + 0x2008);
      if (pSVar1 != (Slot *)0x0) {
        (*(code *)**(undefined4 **)pSVar1)(1);
      }
    }
    CLock::Leave((CLock *)(local_8 * 0x24 + 0x47ea6c));
  }
  return;
}


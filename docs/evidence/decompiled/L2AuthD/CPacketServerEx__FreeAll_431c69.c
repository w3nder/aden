// void FreeAll(void) @ 0x431c69 (L2AuthD.exe)

/* public: static void __cdecl CPacketServerEx::FreeAll(void) */

void __cdecl CPacketServerEx::FreeAll(void)

{
  CSlot *pCVar1;
  int local_8;
  
  for (local_8 = 0; local_8 < 0x10; local_8 = local_8 + 1) {
    CLock::Enter((CLock *)(local_8 * 0x24 + 0x4801dc));
    while (pCVar1 = (&CPacketServerPoolEx::g_slot)[local_8 * 9], pCVar1 != (CSlot *)0x0) {
      (&CPacketServerPoolEx::g_slot)[local_8 * 9] = *(CSlot **)(pCVar1 + 8);
      if (pCVar1 != (CSlot *)0x0) {
        (*(code *)**(undefined4 **)pCVar1)(1);
      }
    }
    CLock::Leave((CLock *)(local_8 * 0x24 + 0x4801dc));
  }
  return;
}


// void FreeAll(void) @ 0x424691 (L2AuthD.exe)

/* public: static void __cdecl CIPPacketServer::FreeAll(void) */

void __cdecl CIPPacketServer::FreeAll(void)

{
  CSlot *pCVar1;
  int local_8;
  
  for (local_8 = 0; local_8 < 0x10; local_8 = local_8 + 1) {
    CLock::Enter((CLock *)(local_8 * 0x24 + 0x47f5b4));
    while (pCVar1 = (&CIPPacketServerPool::g_slot)[local_8 * 9], pCVar1 != (CSlot *)0x0) {
      (&CIPPacketServerPool::g_slot)[local_8 * 9] = *(CSlot **)(pCVar1 + 8);
      if (pCVar1 != (CSlot *)0x0) {
        (*(code *)**(undefined4 **)pCVar1)(1);
      }
    }
    CLock::Leave((CLock *)(local_8 * 0x24 + 0x47f5b4));
  }
  return;
}


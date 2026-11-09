// MemoryObject::CastItem() @ 0x4014b0 (Cached.exe)

/* MemoryObject::CastItem() */

void __thiscall MemoryObject::CastItem(MemoryObject *this)

{
  int iVar1;
  undefined4 in_stack_00000004;
  
  if (DAT_008ce784 == 0) {
    iVar1 = FUN_004d7434(0x10);
    if (iVar1 != 0) {
      DAT_008ce784 = FUN_00401000(L"CACHED_SHARED_GUARD");
      FUN_00401420(in_stack_00000004);
      return;
    }
    DAT_008ce784 = 0;
  }
  FUN_00401420(in_stack_00000004);
  return;
}


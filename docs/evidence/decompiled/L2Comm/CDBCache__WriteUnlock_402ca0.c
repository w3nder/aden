// CDBCache::WriteUnlock(int nSlot) (exit) @ 0x402ca0 (L2Comm.exe)

/* CDBCache::WriteUnlock(int nSlot) (exit) */

void __thiscall CDBCache::WriteUnlock(CDBCache *this,int param_2)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00430f58;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_004068c0(L"CDBCache::WriteUnlock(int nSlot)",L"CDBCache::WriteUnlock(int nSlot) (exit)",
               L".\\dbcache.cpp",0x79);
  local_4 = 0;
  if (0x10 < param_2) {
    param_2 = 0;
  }
  RWLock::WriteUnlock(this + (param_2 + 7) * 0x20);
  local_4 = 0xffffffff;
  FUN_004069b0();
  ExceptionList = local_c;
  return;
}


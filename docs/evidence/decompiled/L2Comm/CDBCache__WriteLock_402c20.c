// CDBCache::WriteLock(int nSlot) (exit) @ 0x402c20 (L2Comm.exe)

/* CDBCache::WriteLock(int nSlot) (exit) */

void __thiscall CDBCache::WriteLock(CDBCache *this,int param_2)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00430f38;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_004068c0(L"CDBCache::WriteLock(int nSlot)",L"CDBCache::WriteLock(int nSlot) (exit)",
               L".\\dbcache.cpp",0x6d);
  local_4 = 0;
  if (0x10 < param_2) {
    param_2 = 0;
  }
  RWLock::WriteLock(this + (param_2 + 7) * 0x20,0,0);
  local_4 = 0xffffffff;
  FUN_004069b0();
  ExceptionList = local_c;
  return;
}


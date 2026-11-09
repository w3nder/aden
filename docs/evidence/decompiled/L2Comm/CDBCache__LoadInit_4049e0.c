// void CDBCache::LoadInit() (exit) @ 0x4049e0 (L2Comm.exe)

/* void CDBCache::LoadInit() (exit) */

void __thiscall CDBCache::LoadInit(CDBCache *this)

{
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00431128;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_004068c0(L"void CDBCache::LoadInit()",L"void CDBCache::LoadInit() (exit)",L".\\dbcache.cpp",
               0x17d);
  local_4 = 0;
  CLog::Add();
  WriteLock(this,0x10);
  iVar1 = *(int *)(this + 0x300);
  if (iVar1 != 0) {
    CCacheData::_CCacheData(iVar1);
    thunk_FUN_0041f134(iVar1);
  }
  WriteUnlock(this,0x10);
  GetWorldNames(this,1);
  local_4 = 0xffffffff;
  FUN_004069b0();
  ExceptionList = local_c;
  return;
}


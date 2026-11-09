// CDBCache::~CDBCache() (exit) @ 0x404910 (L2Comm.exe)

/* CDBCache::~CDBCache() (exit) */

void __thiscall CDBCache::_CDBCache(CDBCache *this)

{
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_00431116;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)this = &PTR_LAB_00434d14;
  local_4 = 4;
  FUN_004068c0(L"CDBCache::~CDBCache()",L"CDBCache::~CDBCache() (exit)",L".\\dbcache.cpp",0x59);
  FUN_004069b0();
  local_4._0_1_ = 3;
  _eh_vector_destructor_iterator_(this + 0x3d0,0xc,0x11,FUN_004048d0);
  local_4._0_1_ = 2;
  _eh_vector_destructor_iterator_(this + 0x304,0xc,0x11,FUN_004048d0);
  local_4._0_1_ = 1;
  _eh_vector_destructor_iterator_(this + 0xe0,0x20,0x11,(_func_void_void_ptr *)&LAB_004161b0);
  local_4 = (uint)local_4._1_3_ << 8;
  _eh_vector_destructor_iterator_(this + 0x14,0xc,0x11,FUN_004048d0);
  *(undefined ***)this = &PTR_LAB_004338c4;
  ExceptionList = local_c;
  return;
}


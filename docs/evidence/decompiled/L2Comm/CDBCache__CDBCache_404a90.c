// CDBCache::CDBCache() (exit) @ 0x404a90 (L2Comm.exe)

/* CDBCache::CDBCache() (exit) */

CDBCache * __thiscall CDBCache::CDBCache(CDBCache *this)

{
  CDBCache *pCVar1;
  int iVar2;
  CDBCache *pCVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_004311ae;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  MemoryObject::MemoryObject();
  local_4 = 0;
  *(undefined ***)this = &PTR_LAB_00434d14;
  _eh_vector_constructor_iterator_(this + 0x14,0xc,0x11,FUN_004048a0,FUN_004048d0);
  local_4._0_1_ = 1;
  _eh_vector_constructor_iterator_
            (this + 0xe0,0x20,0x11,(_func_void_void_ptr *)&LAB_00416160,
             (_func_void_void_ptr *)&LAB_004161b0);
  local_4._0_1_ = 2;
  _eh_vector_constructor_iterator_(this + 0x304,0xc,0x11,FUN_004048a0,FUN_004048d0);
  local_4._0_1_ = 3;
  _eh_vector_constructor_iterator_(this + 0x3d0,0xc,0x11,FUN_004048a0,FUN_004048d0);
  local_4._0_1_ = 4;
  FUN_004068c0(L"CDBCache::CDBCache()",L"CDBCache::CDBCache() (exit)",L".\\dbcache.cpp",0x46);
  local_4._0_1_ = 5;
  pCVar3 = this + 0x18;
  iVar2 = 0x11;
  do {
    FUN_00402dd0(*(undefined4 *)(*(int *)pCVar3 + 4));
    *(int *)(*(int *)pCVar3 + 4) = *(int *)pCVar3;
    *(int *)(pCVar3 + 4) = 0;
    *(int *)*(int *)pCVar3 = *(int *)pCVar3;
    *(int *)(*(int *)pCVar3 + 8) = *(int *)pCVar3;
    FUN_00402dd0(*(undefined4 *)(*(int *)(pCVar3 + 0x2f0) + 4));
    *(int *)(*(int *)(pCVar3 + 0x2f0) + 4) = *(int *)(pCVar3 + 0x2f0);
    *(int *)(pCVar3 + 0x2f4) = 0;
    *(int *)*(int *)(pCVar3 + 0x2f0) = *(int *)(pCVar3 + 0x2f0);
    *(int *)(*(int *)(pCVar3 + 0x2f0) + 8) = *(int *)(pCVar3 + 0x2f0);
    FUN_00402dd0(*(undefined4 *)(*(int *)(pCVar3 + 0x3bc) + 4));
    *(int *)(*(int *)(pCVar3 + 0x3bc) + 4) = *(int *)(pCVar3 + 0x3bc);
    *(int *)(pCVar3 + 0x3c0) = 0;
    *(int *)*(int *)(pCVar3 + 0x3bc) = *(int *)(pCVar3 + 0x3bc);
    pCVar1 = pCVar3 + 0x3bc;
    pCVar3 = pCVar3 + 0xc;
    iVar2 = iVar2 + -1;
    *(int *)(*(int *)pCVar1 + 8) = *(int *)pCVar1;
  } while (iVar2 != 0);
  *(undefined4 *)(this + 0x300) = 0;
  local_4 = CONCAT31(local_4._1_3_,4);
  FUN_004069b0();
  ExceptionList = local_c;
  return this;
}


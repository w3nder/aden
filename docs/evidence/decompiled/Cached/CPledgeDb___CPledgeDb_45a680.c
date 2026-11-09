// CPledgeDb::~CPledgeDb() @ 0x45a680 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CPledgeDb::~CPledgeDb() */

void __thiscall CPledgeDb::_CPledgeDb(CPledgeDb *this)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_EAX;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_004f5a7f;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)this = &PTR_FUN_0051ca94;
  local_4 = 0;
  if ((DAT_01693904 & 1) == 0) {
    DAT_01693904 = DAT_01693904 | 1;
    local_4 = 3;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01693900 = extraout_EAX;
  }
  iVar1 = *(int *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar1 * 4);
  *(int *)(&DAT_008ea678 + iVar1 * 4) = iVar2 + 1;
  *(int *)(&DAT_008ea678 + iVar1 * 4) = *(int *)(&DAT_008ea678 + iVar1 * 4) + -1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar1 * 1000 + iVar2) * 4) = L"CPledgeDb::~CPledgeDb()";
  local_4._0_1_ = 1;
  FUN_0045a410();
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_00457c30();
  local_4 = 0xffffffff;
  RWLock::_RWLock(this + 4);
  ExceptionList = local_c;
  return;
}


// CWareHouse::~CWareHouse() @ 0x4cf360 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CWareHouse::~CWareHouse() */

void __thiscall CWareHouse::_CWareHouse(CWareHouse *this)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_EAX;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_004fe48c;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)this = &PTR_FUN_0050d7b4;
  local_4 = 0;
  if ((DAT_01f4dd30 & 1) == 0) {
    DAT_01f4dd30 = DAT_01f4dd30 | 1;
    local_4 = 3;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01f4dd2c = extraout_EAX;
  }
  iVar1 = *(int *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar1 * 4);
  *(int *)(&DAT_008ea678 + iVar1 * 4) = iVar2 + 1;
  *(int *)(&DAT_008ea678 + iVar1 * 4) = *(int *)(&DAT_008ea678 + iVar1 * 4) + -1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar1 * 1000 + iVar2) * 4) = L"CWareHouse::~CWareHouse()";
  local_4._0_1_ = 1;
  FUN_00426be0();
  local_4 = (uint)local_4._1_3_ << 8;
  RWLock::_RWLock(this + 0x14);
  *(undefined ***)this = &PTR_LAB_00503bac;
  ExceptionList = local_c;
  return;
}


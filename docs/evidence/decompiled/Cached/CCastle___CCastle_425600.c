// CCastle::~CCastle() @ 0x425600 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CCastle::~CCastle() */

void __thiscall CCastle::_CCastle(CCastle *this)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_EAX;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_004f07fc;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)this = &PTR_LAB_0050d0ec;
  local_4 = 0;
  if ((DAT_00572830 & 1) == 0) {
    DAT_00572830 = DAT_00572830 | 1;
    local_4 = 3;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_0057282c = extraout_EAX;
  }
  iVar1 = *(int *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar1 * 4);
  *(int *)(&DAT_008ea678 + iVar1 * 4) = iVar2 + 1;
  *(int *)(&DAT_008ea678 + iVar1 * 4) = *(int *)(&DAT_008ea678 + iVar1 * 4) + -1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar1 * 1000 + iVar2) * 4) = L"CCastle::~CCastle()";
  local_4._0_1_ = 1;
  RWLock::_RWLock(this + 0x18);
  local_4 = (uint)local_4._1_3_ << 8;
  if (*(undefined4 **)(this + 0x14) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(this + 0x14))("d:\\work\\cached\\ThreadSafeLibrary.h",0xcd,10,0);
  }
  *(undefined ***)this = &PTR_LAB_00503bac;
  ExceptionList = local_c;
  return;
}


// CPledge::~CPledge() @ 0x452fe0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CPledge::~CPledge() */

void __thiscall CPledge::_CPledge(CPledge *this)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_EAX;
  undefined1 local_14 [8];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_004f4dac;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)this = &PTR_LAB_0051ace4;
  local_4 = 0;
  if ((DAT_0169371c & 1) == 0) {
    DAT_0169371c = DAT_0169371c | 1;
    local_4 = 6;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01693718 = extraout_EAX;
  }
  iVar1 = *(int *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar1 * 4);
  *(int *)(&DAT_008ea678 + iVar1 * 4) = iVar2 + 1;
  *(int *)(&DAT_008ea678 + iVar1 * 4) = *(int *)(&DAT_008ea678 + iVar1 * 4) + -1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar1 * 1000 + iVar2) * 4) = L"CPledge::~CPledge()";
  local_4 = CONCAT31(local_4._1_3_,4);
  FUN_0041de60(local_14,this + 0x13c,**(undefined4 **)(this + 0x140),this + 0x13c,
               *(undefined4 **)(this + 0x140));
  if (*(int *)(this + 0x140) != 0) {
    FUN_0044ab90(*(int *)(this + 0x140));
  }
  *(undefined4 *)(this + 0x140) = 0;
  *(undefined4 *)(this + 0x144) = 0;
  local_4._0_1_ = 3;
  RWLock::_RWLock(this + 0x11c);
  local_4._0_1_ = 2;
  RWLock::_RWLock(this + 0xfc);
  local_4._0_1_ = 1;
  RWLock::_RWLock(this + 0xd8);
  local_4 = (uint)local_4._1_3_ << 8;
  if (*(undefined4 **)(this + 0xd4) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(this + 0xd4))("d:\\work\\cached\\ThreadSafeLibrary.h",0xcd,10,0);
  }
  *(undefined ***)this = &PTR_LAB_00503bac;
  ExceptionList = local_c;
  return;
}


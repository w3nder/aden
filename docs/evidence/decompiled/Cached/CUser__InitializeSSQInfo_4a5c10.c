// void CUser::InitializeSSQInfo() @ 0x4a5c10 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CUser::InitializeSSQInfo() */

void __thiscall CUser::InitializeSSQInfo(CUser *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EAX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fb97e;
  local_c = ExceptionList;
  if ((DAT_01e957ac & 1) == 0) {
    DAT_01e957ac = DAT_01e957ac | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01e957a8 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = &PTR_DAT_0053be28;
  this[0x568] = (CUser)0x0;
  *(undefined4 *)(this + 0x574) = 0;
  *(undefined4 *)(this + 0x578) = 0;
  *(undefined4 *)(this + 0x57c) = 0;
  *(undefined4 *)(this + 0x580) = 0;
  *(undefined4 *)(this + 0x56c) = 0xffffffff;
  *(undefined4 *)(this + 0x584) = 0;
  *(undefined4 *)(this + 0x590) = 0;
  *(undefined4 *)(this + 0x588) = 0;
  *(undefined4 *)(this + 0x594) = 0;
  *(undefined4 *)(this + 0x58c) = 0;
  *(undefined4 *)(this + 0x598) = 0;
  *(undefined4 *)(this + 0x59c) = 0;
  *(undefined4 *)(this + 0x570) = 0;
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return;
}


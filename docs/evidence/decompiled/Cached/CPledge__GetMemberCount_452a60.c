// unsigned int CPledge::GetMemberCount() const @ 0x452a60 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* unsigned int CPledge::GetMemberCount() const */

undefined4 __thiscall CPledge::GetMemberCount(CPledge *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_EAX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f4c86;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_016936ec & 1) == 0) {
    DAT_016936ec = DAT_016936ec | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_016936e8 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = &PTR_DAT_0051aac0;
  local_4 = 1;
  FUN_0045cf70(0,0);
  uVar4 = *(undefined4 *)(this + 0x144);
  FUN_0045d1d0();
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return uVar4;
}


// unsigned int CPledge::AddMember(unsigned int nMemberId) @ 0x452e30 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* unsigned int CPledge::AddMember(unsigned int nMemberId) */

uint __thiscall CPledge::AddMember(CPledge *this,uint nMemberId)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 extraout_EAX;
  undefined1 local_18 [12];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f4d26;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_0169370c & 1) == 0) {
    DAT_0169370c = DAT_0169370c | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01693708 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = &PTR_DAT_0051abe0;
  local_4 = 1;
  FUN_0045d000(0,0);
  FUN_0041dda0(local_18,&nMemberId);
  uVar4 = *(uint *)(this + 0x144);
  FUN_0045d230();
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return uVar4;
}


// bool CUser::ModCharExtern(unsigned int nSP, unsigned int nExp, int nAlign, int nPK, unsigned int nPKPardon, unsigned int nDuel, nSubJobId) @ 0x4a9eb0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CUser::ModCharExtern(unsigned int nSP, unsigned int nExp, int nAlign, int nPK, unsigned int
   nPKPardon, unsigned int nDuel, nSubJobId) */

bool __thiscall
CUser::ModCharExtern
          (CUser *this,uint param_2,uint param_3,int param_4,int param_5,uint param_6,uint param_7,
          int param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  undefined4 extraout_EAX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fbff6;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_01e958d4 & 1) == 0) {
    DAT_01e958d4 = DAT_01e958d4 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01e958d0 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = &PTR_DAT_0053d000;
  local_4 = 1;
  if (*(int *)(this + 0x55c) == param_8) {
    bVar4 = ModCharExtern(this,param_2,param_3,param_4,param_5,param_6,param_7);
    *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
         *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
    ExceptionList = local_c;
    return bVar4;
  }
  bVar4 = ModCharExtern(this,*(uint *)(this + 0x158),*(uint *)(this + 0x15c),param_4,param_5,param_6
                        ,param_7);
  if (bVar4) {
    bVar4 = ModCharSubJobAbilityAbsolutely(this,param_2,param_3,param_8);
    *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
         *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
    ExceptionList = local_c;
    return bVar4;
  }
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return false;
}


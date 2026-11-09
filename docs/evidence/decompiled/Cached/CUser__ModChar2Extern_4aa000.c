// bool CUser::ModChar2Extern(int nGender, int nRace, int nClass, int nFace, int nHairShape, int nHairColor, int subJobId) @ 0x4aa000 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CUser::ModChar2Extern(int nGender, int nRace, int nClass, int nFace, int nHairShape, int
   nHairColor, int subJobId) */

bool __thiscall
CUser::ModChar2Extern
          (CUser *this,int nGender,int nRace,int nClass,int nFace,int nHairShape,int nHairColor,
          int subJobId)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  undefined4 extraout_EAX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fc016;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_01e958dc & 1) == 0) {
    DAT_01e958dc = DAT_01e958dc | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01e958d8 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = &PTR_DAT_0053d118;
  local_4 = 1;
  if ((uint)subJobId < 4) {
    *(int *)(this + subJobId * 4 + 0x3c4) = nClass;
  }
  if (*(int *)(this + 0x55c) == subJobId) {
    bVar4 = ModChar2Extern(this,nGender,nRace,nClass,nFace,nHairShape,nHairColor);
    *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
         *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
    ExceptionList = local_c;
    return bVar4;
  }
  bVar4 = ModChar2Extern(this,nGender,nRace,*(int *)(this + 0x10c),nFace,nHairShape,nHairColor);
  if (bVar4) {
    bVar4 = ModCharSubJobClass(this,nClass,subJobId);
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


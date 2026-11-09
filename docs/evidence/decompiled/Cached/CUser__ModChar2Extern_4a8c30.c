// bool CUser::ModChar2Extern(int nGender, int nRace, int nClass, int nFace, int nHairShape, int nHairColor ) @ 0x4a8c30 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CUser::ModChar2Extern(int nGender, int nRace, int nClass, int nFace, int nHairShape, int
   nHairColor ) */

bool __thiscall
CUser::ModChar2Extern
          (CUser *this,int nGender,int nRace,int nClass,int nFace,int nHairShape,int nHairColor)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 uVar4;
  undefined4 extraout_EAX;
  undefined4 extraout_EAX_00;
  undefined1 auStack_428 [4];
  undefined4 local_424;
  undefined1 local_420 [1040];
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fbdc4;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_428;
  ExceptionList = &pvStack_c;
  if ((DAT_01e95874 & 1) == 0) {
    DAT_01e95874 = DAT_01e95874 | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01e95870 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = &PTR_DAT_0053ca98;
  local_4 = 1;
  WriteLock(this,0,0);
  *(int *)(this + 0x10c) = nClass;
  *(int *)(this + 0x1c0) = nFace;
  *(int *)(this + 0x104) = nGender;
  *(int *)(this + 0x108) = nRace;
  *(int *)(this + 0x1bc) = nHairShape;
  *(int *)(this + 0x1b8) = nHairColor;
  GetId(this);
  local_424 = extraout_EAX_00;
  FUN_00428a80();
  local_4._0_1_ = 2;
  FUN_0042aff0(local_420,PTR_u_EXEC_lin_ModChar2__d___d___d___d_0056af20,nGender,nRace,nClass,nFace,
               nHairShape,nHairColor,local_424);
  WriteUnlock(this);
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_00428e00();
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = pvStack_c;
  uVar4 = FUN_004d7999();
  return (bool)uVar4;
}


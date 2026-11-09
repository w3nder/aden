// bool CUser::DeleteRecipeBookInfo(int nRecipeId) @ 0x4acea0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CUser::DeleteRecipeBookInfo(int nRecipeId) */

bool __thiscall CUser::DeleteRecipeBookInfo(CUser *this,int nRecipeId)

{
  int iVar1;
  int iVar2;
  undefined1 uVar3;
  undefined4 extraout_EAX;
  undefined1 auStack_430 [4];
  int iStack_42c;
  CUser *pCStack_428;
  int iStack_424;
  undefined1 auStack_420 [1040];
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_004fc3a4;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_430;
  ExceptionList = &pvStack_c;
  if ((DAT_01e95964 & 1) == 0) {
    DAT_01e95964 = DAT_01e95964 | 1;
    uStack_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01e95960 = extraout_EAX;
  }
  iStack_42c = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar1 = *(int *)(iStack_42c + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar1 * 4);
  *(int *)(&DAT_008ea678 + iVar1 * 4) = iVar2 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar1 * 1000 + iVar2) * 4) = &PTR_DAT_0053d8a0;
  uStack_4 = 1;
  WriteLock(this,0,0);
  iVar1 = nRecipeId;
  if (0 < nRecipeId) {
    FUN_00456250(&pCStack_428,&nRecipeId);
    iVar2 = *(int *)(this + 0x218);
    if ((pCStack_428 == (CUser *)0x0) || (pCStack_428 != this + 0x214)) {
      FUN_004d7275(0,0,0,0,0);
    }
    if (iStack_424 == iVar2) {
      FUN_00447150(&DAT_008ff138,2,L"[%S][%d] Cannot find recipe info. [%d][%d]",".\\User.cpp",0x76a
                   ,*(undefined4 *)(this + 0xc4),iVar1);
    }
    else {
      FUN_004422f0(0,0);
      FUN_00403800(&nRecipeId);
      FUN_004425e0(0,0);
      FUN_00428a80();
      uStack_4._0_1_ = 2;
      FUN_0042aff0(auStack_420,PTR_u_EXEC_lin_DelRecipeInfo__d___d_0056ad7c,
                   *(undefined4 *)(this + 0xc4),iVar1);
      uStack_4 = CONCAT31(uStack_4._1_3_,1);
      FUN_00428e00();
    }
  }
  WriteUnlock(this);
  *(int *)(&DAT_008ea678 + *(int *)(iStack_42c + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iStack_42c + 8) * 4) + -1;
  ExceptionList = pvStack_c;
  uVar3 = FUN_004d7999();
  return (bool)uVar3;
}


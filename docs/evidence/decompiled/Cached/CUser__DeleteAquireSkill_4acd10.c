// bool CUser::DeleteAquireSkill(int nSkillId) @ 0x4acd10 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CUser::DeleteAquireSkill(int nSkillId) */

bool __thiscall CUser::DeleteAquireSkill(CUser *this,int nSkillId)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 uVar4;
  undefined4 extraout_EAX;
  undefined1 auStack_424 [4];
  undefined1 local_420 [1040];
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fc374;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_424;
  ExceptionList = &pvStack_c;
  if ((DAT_01e9595c & 1) == 0) {
    DAT_01e9595c = DAT_01e9595c | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01e95958 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = &PTR_DAT_0053d7f0;
  local_4 = 1;
  WriteLock(this,0,0);
  iVar2 = nSkillId;
  if (0 < nSkillId) {
    FUN_004422f0(0,0);
    FUN_00403800(&nSkillId);
    FUN_00403800(&nSkillId);
    FUN_004425e0(0,0);
    FUN_00428a80();
    local_4._0_1_ = 2;
    FUN_0042aff0(local_420,PTR_u_EXEC_lin_DelAquireSkill__d___d____0056af70,
                 *(undefined4 *)(this + 0xc4),*(undefined4 *)(this + 0x55c),iVar2);
    local_4 = CONCAT31(local_4._1_3_,1);
    FUN_00428e00();
  }
  WriteUnlock(this);
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = pvStack_c;
  uVar4 = FUN_004d7999();
  return (bool)uVar4;
}


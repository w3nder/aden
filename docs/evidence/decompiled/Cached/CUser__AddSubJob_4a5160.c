// int CUser::AddSubJob(int nNewClass, double dHp, double dMp, int nSp, int nExp, int nLevel, int nSubjobId, int nHennaId_1, int nHennaId_2, int nHennaId_3) @ 0x4a5160 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* int CUser::AddSubJob(int nNewClass, double dHp, double dMp, int nSp, int nExp, int nLevel, int
   nSubjobId, int nHennaId_1, int nHennaId_2, int nHennaId_3) */

int __thiscall
CUser::AddSubJob(CUser *this,int nNewClass,double dHp,double dMp,int nSp,int nExp,int nLevel,
                int nSubjobId,int nHennaId_1,int nHennaId_2,int nHennaId_3)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined4 extraout_EAX;
  undefined4 extraout_EAX_00;
  int iVar4;
  undefined4 in_stack_00000008;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined1 auStack_428 [4];
  undefined4 local_424;
  undefined1 local_420 [1040];
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fb864;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_428;
  ExceptionList = &pvStack_c;
  if ((DAT_01e95774 & 1) == 0) {
    DAT_01e95774 = DAT_01e95774 | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01e95770 = extraout_EAX;
  }
  iVar4 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar1 = *(int *)(iVar4 + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar1 * 4);
  *(int *)(&DAT_008ea678 + iVar1 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar1 * 1000 + iVar2) * 4) =
       L"int CUser::AddSubJob(int nNewClass, double dHp, double dMp, int nSp, int nExp, int nLevel, int nSubjobId, int nHennaId_1, int nHennaId_2, int nHennaId_3)"
  ;
  local_4 = 1;
  local_424 = 0;
  WriteLock(this,0,0);
  FUN_00428a80();
  local_4 = CONCAT31(local_4._1_3_,2);
  FUN_0042a720(&local_424);
  uVar6 = CONCAT44(dMp._0_4_,dHp._4_4_);
  uVar5 = CONCAT44(dHp._0_4_,in_stack_00000008);
  GetId(this);
  cVar3 = FUN_0042aff0(local_420,L"EXEC lin_AddSubJob %d, %d, %f, %f, %d, %d, %d, %d, %d, %d, %d",
                       extraout_EAX_00,nNewClass,uVar5,uVar6,dMp._4_4_,nSp,nExp,nLevel,nSubjobId,
                       nHennaId_1,nHennaId_2);
  if (cVar3 != '\0') {
    FUN_0042a140();
  }
  WriteUnlock(this);
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_00428e00();
  *(int *)(&DAT_008ea678 + *(int *)(iVar4 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar4 + 8) * 4) + -1;
  ExceptionList = pvStack_c;
  iVar4 = FUN_004d7999();
  return iVar4;
}


// bool CUserDb::SimpleLoad(int nCharId, WCHAR *sCharName, int nCharSize, int *pLevel, int *pClass, int *pGender, int *pRace) @ 0x4a6430 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CUserDb::SimpleLoad(int nCharId, WCHAR *sCharName, int nCharSize, int *pLevel, int *pClass,
   int *pGender, int *pRace) */

bool __thiscall
CUserDb::SimpleLoad(void *this,int nCharId,WCHAR *sCharName,int nCharSize,int *pLevel,int *pClass,
                   int *pGender,int *pRace)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  undefined1 uVar5;
  undefined4 extraout_EAX;
  undefined1 auStack_42c [4];
  int *local_428;
  int *local_424;
  undefined1 local_420 [1040];
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fba54;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_42c;
  local_424 = pGender;
  local_428 = pRace;
  ExceptionList = &pvStack_c;
  if ((DAT_01e957cc & 1) == 0) {
    DAT_01e957cc = DAT_01e957cc | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem((MemoryObject *)pRace);
    _DAT_01e957c8 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = &PTR_DAT_0053bf80;
  local_4 = 1;
  FUN_00428a80();
  local_4._0_1_ = 2;
  FUN_0042a4e0(sCharName,nCharSize);
  FUN_0042a720(pLevel);
  FUN_0042a720(pClass);
  FUN_0042a720(local_424);
  FUN_0042a720(local_428);
  cVar4 = FUN_0042aff0(local_420,PTR_u_SELECT_char_name__lev__class__ge_0056acf8,nCharId);
  if (cVar4 == '\0') {
    local_4 = CONCAT31(local_4._1_3_,1);
    FUN_00428e00();
    *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
         *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  }
  else {
    FUN_0042a140();
    local_4 = CONCAT31(local_4._1_3_,1);
    FUN_00428e00();
    *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
         *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  }
  ExceptionList = pvStack_c;
  uVar5 = FUN_004d7999();
  return (bool)uVar5;
}


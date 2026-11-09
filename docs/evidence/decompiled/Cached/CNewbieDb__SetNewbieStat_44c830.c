// void CNewbieDb::SetNewbieStat(int nAccountId, NEWBIE_STAT newbieStat) @ 0x44c830 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CNewbieDb::SetNewbieStat(int nAccountId, NEWBIE_STAT newbieStat) */

void __thiscall CNewbieDb::SetNewbieStat(void *this,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  undefined4 extraout_EAX;
  undefined1 auStack_42c [4];
  CNewbieData *local_428;
  undefined4 local_424;
  undefined1 local_420 [1040];
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f436f;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_42c;
  ExceptionList = &pvStack_c;
  if ((DAT_01680560 & 1) == 0) {
    DAT_01680560 = DAT_01680560 | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem(this);
    _DAT_0168055c = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = &PTR_DAT_00518680;
  local_4 = 1;
  GetNewbieData(this,&local_428,param_2);
  local_4._0_1_ = 2;
  if ((local_428 != (CNewbieData *)0x0) &&
     (cVar4 = CNewbieData::SetNewbieStat(local_428,param_3), cVar4 != '\0')) {
    FUN_00428a80();
    local_4._0_1_ = 3;
    FUN_0042aff0(local_420,PTR_PTR_0056b2c0,param_2,param_3);
    local_4._0_1_ = 2;
    FUN_00428e00();
  }
  local_4 = CONCAT31(local_4._1_3_,1);
  if (local_428 != (CNewbieData *)0x0) {
    (*(code *)**(undefined4 **)local_428)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_424,0);
  }
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = pvStack_c;
  FUN_004d7999();
  return;
}


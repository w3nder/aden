// bool CUserDb::CopyChar(int nUserId, int nBuilder, WCHAR * sCharName, WCHAR * sAccountName, int nAccountID ) @ 0x4a65e0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CUserDb::CopyChar(int nUserId, int nBuilder, WCHAR * sCharName, WCHAR * sAccountName, int
   nAccountID ) */

bool __thiscall
CUserDb::CopyChar(void *this,int nUserId,int nBuilder,WCHAR *sCharName,WCHAR *sAccountName,
                 int nAccountID)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  undefined1 uVar5;
  undefined4 extraout_EAX;
  undefined1 auStack_838 [4];
  undefined4 local_834;
  undefined1 local_830 [1040];
  undefined1 auStack_420 [1040];
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fba8f;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_838;
  ExceptionList = &pvStack_c;
  if ((DAT_01e957d4 & 1) == 0) {
    DAT_01e957d4 = DAT_01e957d4 | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem(this);
    _DAT_01e957d0 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = &PTR_DAT_0053c078;
  local_4 = 1;
  FUN_00428a80();
  local_4._0_1_ = 2;
  local_834 = 0;
  FUN_0042a660(&local_834);
  cVar4 = FUN_0042aff0(local_830,PTR_PTR_0056acc4,sCharName,sAccountName,nAccountID);
  if (cVar4 == '\0') {
LAB_004a6729:
    local_4 = CONCAT31(local_4._1_3_,1);
    FUN_00428e00();
    *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
         *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  }
  else {
    if (0 < DAT_00561b64) {
      DBConn::DBConn(auStack_420,1);
      local_4._0_1_ = 3;
      cVar4 = FUN_0042aff0(auStack_420,PTR_PTR_0056acbc,DAT_0057299c,sCharName);
      local_4._0_1_ = 2;
      if (cVar4 == '\0') {
        FUN_00428e00();
        goto LAB_004a6729;
      }
      FUN_00428e00();
    }
    FUN_0042aa20();
    cVar4 = FUN_0042aff0(local_830,PTR_PTR_0056b194,nUserId,sCharName,nAccountID,sAccountName,
                         nBuilder);
    if (cVar4 != '\0') {
      FUN_0042a140();
    }
    local_4 = CONCAT31(local_4._1_3_,1);
    FUN_00428e00();
    *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
         *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  }
  ExceptionList = pvStack_c;
  uVar5 = FUN_004d7999();
  return (bool)uVar5;
}


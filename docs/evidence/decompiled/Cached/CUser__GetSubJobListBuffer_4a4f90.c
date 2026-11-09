// int CUser::GetSubJobListBuffer(char *buf, int *pnBufSize) @ 0x4a4f90 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* int CUser::GetSubJobListBuffer(char *buf, int *pnBufSize) */

int __thiscall CUser::GetSubJobListBuffer(CUser *this,char *buf,int *pnBufSize)

{
  int iVar1;
  char cVar2;
  undefined4 extraout_EAX;
  undefined4 extraout_EAX_00;
  int iVar3;
  int iVar4;
  undefined1 auStack_430 [4];
  undefined4 local_42c;
  undefined4 local_428;
  int local_424;
  undefined1 local_420 [1040];
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fb834;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_430;
  ExceptionList = &pvStack_c;
  if ((DAT_01e9576c & 1) == 0) {
    DAT_01e9576c = DAT_01e9576c | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01e95768 = extraout_EAX;
  }
  iVar4 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar3 = *(int *)(iVar4 + 8);
  iVar1 = *(int *)(&DAT_008ea678 + iVar3 * 4);
  *(int *)(&DAT_008ea678 + iVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar3 * 1000 + iVar1) * 4) =
       L"int CUser::GetSubJobListBuffer(char *buf, int *pnBufSize)";
  local_4 = 1;
  local_424 = iVar4;
  FUN_00428a80();
  local_42c = 0;
  local_428 = 0;
  local_4._0_1_ = 2;
  FUN_0042a720(&local_42c);
  FUN_0042a720(&local_428);
  GetId(this);
  cVar2 = FUN_0042aff0(local_420,&PTR_DAT_0053b820,extraout_EAX_00);
  if (cVar2 == '\0') {
    *pnBufSize = 0;
    local_4 = CONCAT31(local_4._1_3_,1);
    FUN_00428e00();
    *(int *)(&DAT_008ea678 + *(int *)(iVar4 + 8) * 4) =
         *(int *)(&DAT_008ea678 + *(int *)(iVar4 + 8) * 4) + -1;
  }
  else {
    iVar4 = *pnBufSize;
    *pnBufSize = 0;
    cVar2 = FUN_0042a140();
    while (cVar2 != '\0') {
      iVar3 = Assemble(buf + *pnBufSize,iVar4 - *pnBufSize,&DAT_00506ab0,local_42c,local_428);
      *pnBufSize = *pnBufSize + iVar3;
      cVar2 = FUN_0042a140();
    }
    local_4 = CONCAT31(local_4._1_3_,1);
    FUN_00428e00();
    *(int *)(&DAT_008ea678 + *(int *)(local_424 + 8) * 4) =
         *(int *)(&DAT_008ea678 + *(int *)(local_424 + 8) * 4) + -1;
  }
  ExceptionList = pvStack_c;
  iVar4 = FUN_004d7999();
  return iVar4;
}


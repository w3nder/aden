// int CUser::GetUserLog(int nLogId, int nLogTo) @ 0x4a2040 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* int CUser::GetUserLog(int nLogId, int nLogTo) */

int __thiscall CUser::GetUserLog(CUser *this,int nLogId,int nLogTo)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined4 extraout_EAX;
  int iVar4;
  undefined1 auStack_42c [4];
  undefined4 local_428;
  undefined4 local_424;
  undefined1 local_420 [1040];
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fb294;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_42c;
  ExceptionList = &pvStack_c;
  if ((DAT_01e9564c & 1) == 0) {
    DAT_01e9564c = DAT_01e9564c | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01e95648 = extraout_EAX;
  }
  iVar4 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar1 = *(int *)(iVar4 + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar1 * 4);
  *(int *)(&DAT_008ea678 + iVar1 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar1 * 1000 + iVar2) * 4) =
       L"int CUser::GetUserLog(int nLogId, int nLogTo)";
  local_4 = 1;
  local_424 = 0xffffffff;
  local_428 = 0;
  FUN_00428a80();
  local_4 = CONCAT31(local_4._1_3_,2);
  DBConn::BindNullable(local_420,&local_428,&local_424);
  cVar3 = FUN_0042aff0(local_420,PTR_PTR_0056aff4,*(undefined4 *)(this + 0xc4),nLogId,nLogTo);
  if (cVar3 != '\0') {
    FUN_0042a140();
  }
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_00428e00();
  *(int *)(&DAT_008ea678 + *(int *)(iVar4 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar4 + 8) * 4) + -1;
  ExceptionList = pvStack_c;
  iVar4 = FUN_004d7999();
  return iVar4;
}


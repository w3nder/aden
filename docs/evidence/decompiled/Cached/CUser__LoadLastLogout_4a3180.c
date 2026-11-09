// void CUser::LoadLastLogout() @ 0x4a3180 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CUser::LoadLastLogout() */

void __thiscall CUser::LoadLastLogout(CUser *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  undefined4 extraout_EAX;
  undefined4 extraout_EAX_00;
  undefined1 auStack_470 [4];
  undefined4 local_46c;
  undefined4 local_468;
  undefined4 local_464;
  undefined4 local_460;
  undefined4 local_45c;
  undefined4 local_458;
  undefined4 local_454;
  int local_450;
  int local_44c;
  undefined4 local_448;
  int local_444;
  undefined4 local_440;
  undefined4 local_43c;
  undefined4 local_438;
  undefined4 local_434;
  undefined4 local_430;
  undefined4 local_42c;
  undefined4 local_428;
  undefined4 local_424;
  undefined1 local_420 [1040];
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fb494;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_470;
  ExceptionList = &pvStack_c;
  if ((DAT_01e956c4 & 1) == 0) {
    DAT_01e956c4 = DAT_01e956c4 | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01e956c0 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = &PTR_DAT_0053adb4;
  local_4 = 1;
  FUN_00428a80();
  local_4 = CONCAT31(local_4._1_3_,2);
  local_444 = 0;
  local_42c = 0;
  local_454 = 0;
  local_43c = 0;
  local_45c = 0;
  local_424 = 0;
  local_44c = 0;
  local_458 = 0;
  local_460 = 0;
  local_464 = 0;
  local_468 = 0;
  local_434 = 0;
  local_450 = 0;
  local_428 = 0;
  local_430 = 0;
  local_438 = 0;
  local_440 = 0;
  local_448 = 0;
  local_46c = 0xffffffff;
  DBConn::BindNullable(local_420,&local_44c,&local_46c);
  DBConn::BindNullable(local_420,&local_458,&local_46c);
  DBConn::BindNullable(local_420,&local_460,&local_46c);
  DBConn::BindNullable(local_420,&local_464,&local_46c);
  DBConn::BindNullable(local_420,&local_468,&local_46c);
  DBConn::BindNullable(local_420,&local_434,&local_46c);
  DBConn::BindNullable(local_420,&local_444,&local_46c);
  DBConn::BindNullable(local_420,&local_42c,&local_46c);
  DBConn::BindNullable(local_420,&local_454,&local_46c);
  DBConn::BindNullable(local_420,&local_43c,&local_46c);
  DBConn::BindNullable(local_420,&local_45c,&local_46c);
  DBConn::BindNullable(local_420,&local_424,&local_46c);
  DBConn::BindNullable(local_420,&local_450,&local_46c);
  DBConn::BindNullable(local_420,&local_428,&local_46c);
  DBConn::BindNullable(local_420,&local_430,&local_46c);
  DBConn::BindNullable(local_420,&local_438,&local_46c);
  DBConn::BindNullable(local_420,&local_440,&local_46c);
  DBConn::BindNullable(local_420,&local_448,&local_46c);
  GetId(this);
  cVar4 = FUN_0042aff0(local_420,PTR_u_EXEC_lin_LoadLastLogout__d_0056b1b8,extraout_EAX_00);
  if (cVar4 != '\0') {
    cVar4 = FUN_0042a140();
    if (cVar4 != '\0') {
      if (-1 < local_444) {
        FUN_004a3070(local_444,local_42c,local_454,local_43c,local_45c,local_424);
      }
      if (-1 < local_44c) {
        FUN_004a2e50(local_44c,local_458,local_460,local_464,local_468,local_434);
      }
      if (-1 < local_450) {
        FUN_004a2f60(local_450,local_428,local_430,local_438,local_440,local_448);
      }
    }
  }
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_00428e00();
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = pvStack_c;
  FUN_004d7999();
  return;
}


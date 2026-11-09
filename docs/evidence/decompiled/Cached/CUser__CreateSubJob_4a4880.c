// int CUser::CreateSubJob(blablabla...) @ 0x4a4880 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* int CUser::CreateSubJob(blablabla...) */

void __thiscall
CUser::CreateSubJob(CUser *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                   undefined8 param_5,undefined8 param_6,undefined4 param_7,undefined4 param_8,
                   undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  undefined4 extraout_EAX;
  undefined4 extraout_EAX_00;
  undefined1 auStack_428 [4];
  undefined4 local_424;
  undefined1 local_420 [1040];
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fb774;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_428;
  ExceptionList = &pvStack_c;
  if ((DAT_01e9574c & 1) == 0) {
    DAT_01e9574c = DAT_01e9574c | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01e95748 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) =
       L"int CUser::CreateSubJob(blablabla...)";
  local_4 = 1;
  WriteLock(this,0,0);
  FUN_00428a80();
  local_4 = CONCAT31(local_4._1_3_,2);
  local_424 = 0;
  FUN_0042a720(&local_424);
  GetId(this);
  cVar4 = FUN_0042aff0(local_420,&PTR_DAT_0053b508,extraout_EAX_00,param_2,param_3,param_4,param_5,
                       param_6,param_7,param_8,param_9,param_10,param_11,param_12);
  if (cVar4 != '\0') {
    FUN_0042a140();
  }
  this[0x560] = (CUser)0x1;
  WriteUnlock(this);
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_00428e00();
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = pvStack_c;
  FUN_004d7999();
  return;
}


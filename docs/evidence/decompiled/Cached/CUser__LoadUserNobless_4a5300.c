// void CUser::LoadUserNobless() @ 0x4a5300 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CUser::LoadUserNobless() */

void __thiscall CUser::LoadUserNobless(CUser *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  undefined4 extraout_EAX;
  undefined4 extraout_EAX_00;
  undefined1 auStack_43c [4];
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
  
  puStack_8 = &LAB_004fb894;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_43c;
  ExceptionList = &pvStack_c;
  if ((DAT_01e9577c & 1) == 0) {
    DAT_01e9577c = DAT_01e9577c | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01e95778 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = &PTR_DAT_0053ba84;
  local_4 = 1;
  local_434 = 0;
  local_424 = 0;
  local_42c = 0;
  local_438 = 0;
  local_430 = 0;
  local_428 = 0;
  FUN_00428a80();
  local_4 = CONCAT31(local_4._1_3_,2);
  FUN_0042a720(&local_434);
  FUN_0042a720(&local_424);
  FUN_0042a720(&local_42c);
  FUN_0042a720(&local_438);
  FUN_0042a720(&local_430);
  FUN_0042a720(&local_428);
  GetId(this);
  cVar4 = FUN_0042aff0(local_420,&PTR_DAT_0050b1fc,extraout_EAX_00);
  if (cVar4 != '\0') {
    FUN_0042a140();
  }
  *(undefined4 *)(this + 0x230) = local_434;
  *(undefined4 *)(this + 0x234) = local_424;
  *(undefined4 *)(this + 0x238) = local_42c;
  *(undefined4 *)(this + 0x23c) = local_438;
  *(undefined4 *)(this + 0x240) = local_430;
  *(undefined4 *)(this + 0x244) = local_428;
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_00428e00();
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = pvStack_c;
  FUN_004d7999();
  return;
}


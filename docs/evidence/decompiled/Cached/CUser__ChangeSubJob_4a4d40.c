// bool CUser::ChangeSubJob(blablabla...) @ 0x4a4d40 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CUser::ChangeSubJob(blablabla...) */

void __thiscall
CUser::ChangeSubJob(CUser *this,undefined4 param_2,undefined4 param_3,undefined8 *param_4,
                   undefined8 *param_5,undefined4 *param_6,undefined4 *param_7,undefined4 *param_8,
                   undefined4 *param_9,undefined4 *param_10,MemoryObject *param_11)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined4 extraout_EAX;
  undefined4 extraout_EAX_00;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined1 auStack_43c [4];
  undefined4 *local_438;
  MemoryObject *local_434;
  undefined4 *local_430;
  undefined4 *local_42c;
  undefined4 *local_428;
  int local_424;
  undefined1 local_420 [1040];
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fb804;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_43c;
  local_430 = param_7;
  local_438 = param_8;
  local_42c = param_9;
  local_428 = param_10;
  local_434 = param_11;
  ExceptionList = &pvStack_c;
  if ((DAT_01e95764 & 1) == 0) {
    DAT_01e95764 = DAT_01e95764 | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem(param_11);
    _DAT_01e95760 = extraout_EAX;
  }
  local_424 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar1 = *(int *)(local_424 + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar1 * 4);
  *(int *)(&DAT_008ea678 + iVar1 * 4) = iVar2 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar1 * 1000 + iVar2) * 4) = &PTR_DAT_0053b7d0;
  local_4 = 1;
  WriteLock(this,0,0);
  FUN_00428a80();
  local_4 = CONCAT31(local_4._1_3_,2);
  FUN_0042a8a0(param_4);
  FUN_0042a8a0(param_5);
  FUN_0042a720(param_6);
  FUN_0042a720(local_430);
  FUN_0042a720(local_438);
  FUN_0042a720(local_42c);
  FUN_0042a720(local_428);
  FUN_0042a720(local_434);
  uVar5 = *param_5;
  uVar11 = *(undefined4 *)local_434;
  uVar10 = *local_428;
  uVar9 = *local_42c;
  uVar8 = *local_438;
  uVar7 = *local_430;
  uVar6 = *param_6;
  uVar4 = *param_4;
  GetId(this);
  cVar3 = FUN_0042aff0(local_420,&PTR_DAT_0053b748,extraout_EAX_00,param_2,param_3,uVar4,uVar5,uVar6
                       ,uVar7,uVar8,uVar9,uVar10,uVar11);
  if (cVar3 != '\0') {
    FUN_0042a140();
  }
  this[0x560] = (CUser)0x1;
  WriteUnlock(this);
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_00428e00();
  *(int *)(&DAT_008ea678 + *(int *)(local_424 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(local_424 + 8) * 4) + -1;
  ExceptionList = pvStack_c;
  FUN_004d7999();
  return;
}


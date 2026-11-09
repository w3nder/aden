// bool CItem::Delete() @ 0x443fc0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CItem::Delete() */

bool __thiscall CItem::Delete(CItem *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  char cVar5;
  undefined1 uVar6;
  undefined4 extraout_EAX;
  char in_stack_00000004;
  undefined1 auStack_428 [4];
  int local_424;
  undefined1 local_420 [1040];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f35d4;
  local_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_428;
  ExceptionList = &local_c;
  if ((DAT_008feff0 & 1) == 0) {
    DAT_008feff0 = DAT_008feff0 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_008fefec = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = &PTR_DAT_00515b30;
  local_4 = 1;
  if (in_stack_00000004 == '\0') {
    DeleteObject(*(int *)(this + 0x18),(char *)0x0,-1);
  }
  else {
    FUN_00428a80();
    local_4 = CONCAT31(local_4._1_3_,2);
    FUN_0042a720(&local_424);
    cVar5 = FUN_0042aff0(local_420,PTR_u_EXEC_lin_DeleteItem__d_0056ad84,
                         *(undefined4 *)(this + 0x18));
    if (cVar5 == '\0') {
LAB_004440b9:
      bVar4 = false;
    }
    else {
      cVar5 = FUN_0042a140();
      if (cVar5 == '\0') goto LAB_004440b9;
      bVar4 = true;
    }
    FUN_00447150(&DAT_008ff138,3,L"%s, %d",PTR_u_EXEC_lin_DeleteItem__d_0056ad84,
                 *(undefined4 *)(this + 0x18));
    if ((!bVar4) || (local_424 != 1)) {
      FUN_00447150(&DAT_008ff138,2,&PTR_DAT_00515aec,*(undefined4 *)(this + 0x18));
      local_4 = CONCAT31(local_4._1_3_,1);
      FUN_00428e00();
      *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
           *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
      goto LAB_00444168;
    }
    DeleteObject(*(int *)(this + 0x18),(char *)0x0,-1);
    local_4 = CONCAT31(local_4._1_3_,1);
    FUN_00428e00();
  }
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
LAB_00444168:
  ExceptionList = local_c;
  uVar6 = FUN_004d7999();
  return (bool)uVar6;
}


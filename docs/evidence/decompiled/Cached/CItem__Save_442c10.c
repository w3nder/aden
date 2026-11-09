// bool CItem::Save(bool bForceSave) @ 0x442c10 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CItem::Save(bool bForceSave) */

bool __thiscall CItem::Save(CItem *this,bool bForceSave)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 uVar4;
  undefined4 extraout_EAX;
  undefined1 auStack_424 [4];
  undefined1 local_420 [1040];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f327f;
  local_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_424;
  ExceptionList = &local_c;
  if ((DAT_008fef40 & 1) == 0) {
    DAT_008fef40 = DAT_008fef40 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_008fef3c = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = &PTR_DAT_005155a8;
  local_4 = 1;
  if (bForceSave) {
    FUN_00428a80();
    local_4._0_1_ = 2;
    FUN_0042aff0(local_420,PTR_PTR_0056ad5c,*(undefined4 *)(this + 0x1c),
                 *(undefined4 *)(this + 0x20),*(undefined4 *)(this + 0x24),
                 *(undefined4 *)(this + 0x28),*(undefined4 *)(this + 0x2c),
                 *(undefined4 *)(this + 0x30),*(undefined4 *)(this + 0x34),
                 *(undefined4 *)(this + 0x38),*(undefined4 *)(this + 0x3c),
                 *(undefined4 *)(this + 0x18));
    local_4 = CONCAT31(local_4._1_3_,1);
    FUN_00428e00();
    *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
         *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  }
  else if (DAT_00561b6c == '\0') {
    FUN_00428a80();
    local_4._0_1_ = 3;
    FUN_0042aff0(local_420,PTR_PTR_0056ad5c,*(undefined4 *)(this + 0x1c),
                 *(undefined4 *)(this + 0x20),*(undefined4 *)(this + 0x24),
                 *(undefined4 *)(this + 0x28),*(undefined4 *)(this + 0x2c),
                 *(undefined4 *)(this + 0x30),*(undefined4 *)(this + 0x34),
                 *(undefined4 *)(this + 0x38),*(undefined4 *)(this + 0x3c),
                 *(undefined4 *)(this + 0x18));
    local_4 = CONCAT31(local_4._1_3_,1);
    FUN_00428e00();
    *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
         *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  }
  else {
    if (this[0x41] != (CItem)0x1) {
      this[0x41] = (CItem)0x1;
    }
    *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
         *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  }
  ExceptionList = local_c;
  uVar4 = FUN_004d7999();
  return (bool)uVar4;
}


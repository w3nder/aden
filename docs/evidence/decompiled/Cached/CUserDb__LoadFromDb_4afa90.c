// CUserDb::LoadFromDb(unsigned int) @ 0x4afa90 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CUserDb::LoadFromDb(unsigned int) */

void __thiscall CUserDb::LoadFromDb(void *this,uint param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EAX;
  undefined4 in_stack_00000008;
  undefined1 auStack_75c [4];
  undefined4 local_758;
  uint local_754;
  undefined1 local_750 [1856];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fc9a6;
  local_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_75c;
  local_758 = 0;
  local_754 = param_1;
  ExceptionList = &local_c;
  if ((DAT_01e95a2c & 1) == 0) {
    DAT_01e95a2c = DAT_01e95a2c | 1;
    local_4 = 1;
    ExceptionList = &local_c;
    MemoryObject::CastItem(this);
    _DAT_01e95a28 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = L"CUserDb::LoadFromDb(unsigned int)";
  local_4 = 2;
  FUN_0049d720();
  local_4 = CONCAT31(local_4._1_3_,3);
  CUserDbHelper::LoadUserFromDb(local_750,param_1,in_stack_00000008);
  local_758 = 1;
  local_4 = 2;
  FUN_00428e00();
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  FUN_004d7999();
  return;
}


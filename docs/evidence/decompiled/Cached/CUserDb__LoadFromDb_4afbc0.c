// CUserDb::LoadFromDb(WCHAR) @ 0x4afbc0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CUserDb::LoadFromDb(WCHAR) */

void __thiscall CUserDb::LoadFromDb(void *this,WCHAR param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EAX;
  undefined2 in_stack_00000006;
  undefined4 in_stack_00000008;
  undefined1 auStack_75c [4];
  undefined4 local_758;
  undefined4 local_754;
  undefined1 local_750 [1856];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fc9f6;
  local_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_75c;
  local_758 = 0;
  local_754 = _param_1;
  ExceptionList = &local_c;
  if ((DAT_01e95a34 & 1) == 0) {
    DAT_01e95a34 = DAT_01e95a34 | 1;
    local_4 = 1;
    ExceptionList = &local_c;
    MemoryObject::CastItem(this);
    _DAT_01e95a30 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = L"CUserDb::LoadFromDb(WCHAR)";
  local_4 = 2;
  FUN_0049d720();
  local_4 = CONCAT31(local_4._1_3_,3);
  CUserDbHelper::LoadUserFromDb(local_750,_param_1,in_stack_00000008);
  local_758 = 1;
  local_4 = 2;
  FUN_00428e00();
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  FUN_004d7999();
  return;
}


// bool DxChangeSealSelectionCount::DoCacheDJob() @ 0x42bfe0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool DxChangeSealSelectionCount::DoCacheDJob() */

bool __thiscall DxChangeSealSelectionCount::DoCacheDJob(void *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EAX;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f1386;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_008d49bc & 1) == 0) {
    DAT_008d49bc = DAT_008d49bc | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem(this);
    _DAT_008d49b8 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) =
       L"bool DxChangeSealSelectionCount::DoCacheDJob()";
  local_4 = 1;
  FUN_00462cc0();
  FUN_0045d000(0,0);
  iVar2 = *(int *)((int)this + 4);
  uVar6 = *(undefined4 *)((int)this + 0xc);
  iVar3 = *(int *)((int)this + 8);
  iVar4 = FUN_00462cc0();
  *(undefined4 *)(iVar4 + 0x90 + (iVar3 + iVar2 * 8) * 4) = uVar6;
  uVar6 = *(undefined4 *)((int)this + 4);
  uVar5 = FUN_00462cc0(uVar6);
  SevenSignQuestDB::SaveJoinInfo(uVar5,uVar6);
  FUN_00462cc0();
  FUN_0045d230();
  *(undefined4 *)this = 0;
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return true;
}


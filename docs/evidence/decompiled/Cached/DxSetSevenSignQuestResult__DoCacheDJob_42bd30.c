// bool DxSetSevenSignQuestResult::DoCacheDJob() @ 0x42bd30 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool DxSetSevenSignQuestResult::DoCacheDJob() */

bool __thiscall DxSetSevenSignQuestResult::DoCacheDJob(void *this)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_EAX;
  void *this_00;
  undefined4 *puVar3;
  int iVar4;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f1326;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if ((DAT_008d49a4 & 1) == 0) {
    DAT_008d49a4 = DAT_008d49a4 | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem(this);
    _DAT_008d49a0 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar4 = *(int *)(iVar1 + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar4 * 4);
  *(int *)(&DAT_008ea678 + iVar4 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar4 * 1000 + iVar2) * 4) =
       L"bool DxSetSevenSignQuestResult::DoCacheDJob()";
  iVar4 = 1;
  local_4 = 1;
  this_00 = (void *)FUN_00462cc0();
  FUN_0045d000(0,0);
  *(undefined4 *)((int)this_00 + 0x2c) = *(undefined4 *)this;
  puVar3 = (undefined4 *)((int)this + 8);
  do {
    SevenSignQuestDB::SetSealOwner(this_00,iVar4,*puVar3);
    iVar4 = iVar4 + 1;
    puVar3 = puVar3 + 1;
  } while (iVar4 < 4);
  SevenSignQuestDB::SaveSystemInfo(this_00);
  FUN_0045d230();
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = pvStack_c;
  return true;
}


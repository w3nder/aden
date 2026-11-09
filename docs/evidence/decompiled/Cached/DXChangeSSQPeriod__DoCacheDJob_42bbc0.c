// bool DXChangeSSQPeriod::DoCacheDJob() @ 0x42bbc0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool DXChangeSSQPeriod::DoCacheDJob() */

bool __thiscall DXChangeSSQPeriod::DoCacheDJob(void *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EAX;
  void *this_00;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f1306;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_008d499c & 1) == 0) {
    DAT_008d499c = DAT_008d499c | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem(this);
    _DAT_008d4998 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) =
       L"bool DXChangeSSQPeriod::DoCacheDJob()";
  local_4 = 1;
  this_00 = (void *)FUN_00462cc0();
  if (*(int *)this == 1) {
    FUN_0045d000(0,0);
    SevenSignQuestDB::SetEventStartTime(this_00,*(undefined4 *)((int)this + 4));
    SevenSignQuestDB::SetEventEndTime(this_00,*(undefined4 *)((int)this + 8));
  }
  else {
    if (*(int *)this != 3) goto LAB_0042bcab;
    FUN_0045d000(0,0);
    SevenSignQuestDB::SetSealEffectTime(this_00,*(undefined4 *)((int)this + 4));
    SevenSignQuestDB::SetSealEffectEndTime(this_00,*(undefined4 *)((int)this + 8));
  }
  SevenSignQuestDB::SaveSystemInfo(this_00);
  FUN_0045d230();
LAB_0042bcab:
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return true;
}


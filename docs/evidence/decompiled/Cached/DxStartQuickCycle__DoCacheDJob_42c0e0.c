// bool DxStartQuickCycle::DoCacheDJob() @ 0x42c0e0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool DxStartQuickCycle::DoCacheDJob() */

bool __thiscall DxStartQuickCycle::DoCacheDJob(void *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EAX;
  undefined4 uVar4;
  void *this_00;
  undefined4 uVar5;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f13a6;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if ((DAT_008d49c4 & 1) == 0) {
    DAT_008d49c4 = DAT_008d49c4 | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem(this);
    _DAT_008d49c0 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) =
       L"bool DxStartQuickCycle::DoCacheDJob()";
  local_4 = 1;
  FUN_00462cc0();
  FUN_0045d000(0,0);
  uVar5 = *(undefined4 *)((int)this + 4);
  uVar4 = FUN_00462cc0(uVar5);
  SevenSignQuestDB::SetCurrentStatus(uVar4,uVar5);
  uVar5 = *(undefined4 *)((int)this + 8);
  uVar4 = FUN_00462cc0(uVar5);
  SevenSignQuestDB::SetEventStartTime(uVar4,uVar5);
  uVar5 = *(undefined4 *)((int)this + 0xc);
  uVar4 = FUN_00462cc0(uVar5);
  SevenSignQuestDB::SetEventEndTime(uVar4,uVar5);
  uVar5 = *(undefined4 *)((int)this + 0x10);
  uVar4 = FUN_00462cc0(uVar5);
  SevenSignQuestDB::SetSealEffectTime(uVar4,uVar5);
  uVar5 = *(undefined4 *)((int)this + 0x14);
  uVar4 = FUN_00462cc0(uVar5);
  SevenSignQuestDB::SetSealEffectEndTime(uVar4,uVar5);
  this_00 = (void *)FUN_00462cc0();
  SevenSignQuestDB::SaveSystemInfo(this_00);
  FUN_00462cc0();
  FUN_0045d230();
  *(undefined4 *)this = 0;
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = pvStack_c;
  return true;
}


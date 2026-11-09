// bool DxChangeSSQWinner::DoCacheDJob() @ 0x42c3f0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool DxChangeSSQWinner::DoCacheDJob() */

bool __thiscall DxChangeSSQWinner::DoCacheDJob(void *this)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_EAX;
  int iVar4;
  void *this_00;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f1406;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if ((DAT_008d49dc & 1) == 0) {
    DAT_008d49dc = DAT_008d49dc | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem(this);
    _DAT_008d49d8 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar4 = *(int *)(iVar1 + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar4 * 4);
  *(int *)(&DAT_008ea678 + iVar4 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar4 * 1000 + iVar2) * 4) =
       L"bool DxChangeSSQWinner::DoCacheDJob()";
  local_4 = 1;
  *(undefined4 *)this = 0;
  FUN_00462cc0();
  FUN_0045d000(0,0);
  uVar3 = *(undefined4 *)((int)this + 4);
  iVar4 = FUN_00462cc0();
  *(undefined4 *)(iVar4 + 0x2c) = uVar3;
  this_00 = (void *)FUN_00462cc0();
  SevenSignQuestDB::SaveSystemInfo(this_00);
  FUN_00462cc0();
  FUN_0045d230();
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = pvStack_c;
  return true;
}


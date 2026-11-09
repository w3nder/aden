// bool DxAddTimeAttackFee::DoCacheDJob() @ 0x4306e0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool DxAddTimeAttackFee::DoCacheDJob() */

bool __thiscall DxAddTimeAttackFee::DoCacheDJob(void *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EAX;
  undefined4 uVar4;
  void *this_00;
  undefined4 uVar5;
  undefined4 uVar6;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f1a46;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_008d4aec & 1) == 0) {
    DAT_008d4aec = DAT_008d4aec | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem(this);
    _DAT_008d4ae8 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) =
       L"bool DxAddTimeAttackFee::DoCacheDJob()";
  uVar5 = *(undefined4 *)((int)this + 4);
  uVar6 = 0;
  local_4 = 1;
  *(undefined4 *)this = 0;
  uVar4 = FUN_0049d3c0(uVar5,0);
  this_00 = (void *)TimeAttackDB::GetRecord(uVar4,uVar5,uVar6);
  if (this_00 == (void *)0x0) {
    *(undefined4 *)this = 1;
  }
  else {
    FUN_0045d000(0,0);
    if (*(int *)((int)this + 8) == 0) {
      *(undefined4 *)((int)this_00 + 0x20) = 0;
    }
    else {
      *(int *)((int)this_00 + 0x20) = *(int *)((int)this_00 + 0x20) + *(int *)((int)this + 8);
    }
    TimeAttackRecord::Save(this_00);
    FUN_0045d230();
    *(undefined4 *)this = 0;
  }
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return true;
}


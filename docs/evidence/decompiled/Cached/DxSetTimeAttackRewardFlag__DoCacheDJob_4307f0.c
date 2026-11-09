// bool DxSetTimeAttackRewardFlag::DoCacheDJob() @ 0x4307f0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool DxSetTimeAttackRewardFlag::DoCacheDJob() */

bool __thiscall DxSetTimeAttackRewardFlag::DoCacheDJob(void *this)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_EAX;
  undefined4 uVar3;
  void *this_00;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f1a66;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_008d4af4 & 1) == 0) {
    DAT_008d4af4 = DAT_008d4af4 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem(this);
    _DAT_008d4af0 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar4 = *(int *)(iVar1 + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar4 * 4);
  *(int *)(&DAT_008ea678 + iVar4 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar4 * 1000 + iVar2) * 4) =
       L"bool DxSetTimeAttackRewardFlag::DoCacheDJob()";
  uVar6 = *(undefined4 *)((int)this + 0xc);
  uVar5 = *(undefined4 *)((int)this + 8);
  local_4 = 1;
  *(undefined4 *)this = 0;
  uVar3 = FUN_0049d3c0(uVar5,uVar6);
  this_00 = (void *)TimeAttackDB::GetRecord(uVar3,uVar5,uVar6);
  if (this_00 == (void *)0x0) {
    *(undefined4 *)this = 1;
  }
  else {
    FUN_0045d000(0,0);
    iVar4 = TimeAttackRecord::IsMember(this_00,*(undefined4 *)((int)this + 4));
    if (iVar4 == 0) {
      FUN_0045d230();
      *(undefined4 *)this = 1;
    }
    else {
      TimeAttackRecord::SetRewardFlag(this_00,*(int *)((int)this + 4),*(int *)((int)this + 0x10));
      TimeAttackRecord::Save(this_00);
      FUN_0045d230();
      *(undefined4 *)this = 0;
    }
  }
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return true;
}


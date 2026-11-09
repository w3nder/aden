// TimeAttackRecord::TimeAttackRecord(int nRoomNo, int nRecordType, int nRound) @ 0x49b470 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* TimeAttackRecord::TimeAttackRecord(int nRoomNo, int nRecordType, int nRound) */

void __thiscall
TimeAttackRecord::TimeAttackRecord(void *this,int nRoomNo,int nRecordType,int nRound)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EAX;
  MemoryObject *this_00;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_004fa5c4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  RWLock::RWLock((void *)((int)this + 0x230));
  local_4 = 0;
  if ((DAT_01e95380 & 1) == 0) {
    DAT_01e95380 = DAT_01e95380 | 1;
    local_4 = 1;
    MemoryObject::CastItem(this_00);
    _DAT_01e9537c = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = &PTR_DAT_00538ac8;
  *(int *)((int)this + 4) = nRecordType;
  local_4 = CONCAT31(local_4._1_3_,2);
  *(int *)this = nRoomNo;
  *(int *)((int)this + 8) = nRound;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  ResetMemberInfo(this);
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return;
}


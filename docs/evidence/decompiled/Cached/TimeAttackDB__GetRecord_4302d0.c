// TimeAttackDB::GetRecord(int nRoomNo, int nRecordType) const @ 0x4302d0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* TimeAttackDB::GetRecord(int nRoomNo, int nRecordType) const */

undefined4 __thiscall TimeAttackDB::GetRecord(void *this,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_EAX;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_004f19fe;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_008d4adc & 1) == 0) {
    DAT_008d4adc = DAT_008d4adc | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem(this);
    _DAT_008d4ad8 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = &PTR_DAT_00510318;
  local_1c = param_2;
  local_18 = param_3;
  FUN_00430200(&local_14,&local_1c);
  iVar2 = *(int *)((int)this + 8);
  if ((local_14 == 0) || (local_14 != (int)this + 4)) {
    FUN_004d7275(0,0,0,0,0);
  }
  if (local_10 == iVar2) {
    *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
         *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
    ExceptionList = local_c;
    return 0;
  }
  if (local_14 == 0) {
    FUN_004d7275(0,0,0,0,0);
  }
  if (local_10 == *(int *)(local_14 + 4)) {
    FUN_004d7275(0,0,0,0,0);
  }
  uVar4 = *(undefined4 *)(local_10 + 0x14);
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return uVar4;
}


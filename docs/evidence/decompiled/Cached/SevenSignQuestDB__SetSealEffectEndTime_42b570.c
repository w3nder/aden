// bool SevenSignQuestDB::SetSealEffectEndTime(time_l2_t t) @ 0x42b570 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool SevenSignQuestDB::SetSealEffectEndTime(time_l2_t t) */

undefined4 __thiscall SevenSignQuestDB::SetSealEffectEndTime(void *this,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_EAX;
  int iVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f11fe;
  local_c = ExceptionList;
  if ((DAT_008d4964 & 1) == 0) {
    DAT_008d4964 = DAT_008d4964 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem(this);
    _DAT_008d4960 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  iVar3 = iVar2 * 1000 + iVar3;
  *(undefined ***)(&DAT_008d4db0 + iVar3 * 4) = &PTR_DAT_0050ead0;
  *(undefined4 *)((int)this + 0x5c) = param_2;
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return CONCAT31((int3)((uint)iVar3 >> 8),1);
}


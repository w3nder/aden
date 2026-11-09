// bool SevenSignQuestDB::SetDropGuardStatus(bool canDropGuard) @ 0x45dd60 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool SevenSignQuestDB::SetDropGuardStatus(bool canDropGuard) */

bool __thiscall SevenSignQuestDB::SetDropGuardStatus(void *this,bool canDropGuard)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EAX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f5e8e;
  local_c = ExceptionList;
  if ((DAT_01e946b4 & 1) == 0) {
    DAT_01e946b4 = DAT_01e946b4 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem(this);
    _DAT_01e946b0 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = &PTR_DAT_00526a78;
  *(bool *)((int)this + 0xf4) = canDropGuard;
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return true;
}


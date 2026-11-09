// int CUser::DeleteSelectedQuest(int nQuestId) @ 0x4a2500 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* int CUser::DeleteSelectedQuest(int nQuestId) */

int __thiscall CUser::DeleteSelectedQuest(CUser *this,int nQuestId)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EAX;
  uint uVar4;
  undefined4 extraout_EAX_00;
  CUser *pCVar5;
  undefined1 uVar6;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fb2f6;
  local_c = ExceptionList;
  uVar6 = 0;
  ExceptionList = &local_c;
  if ((DAT_01e95664 & 1) == 0) {
    DAT_01e95664 = DAT_01e95664 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01e95660 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) =
       L"int CUser::DeleteSelectedQuest(int nQuestId)";
  local_4 = 1;
  WriteLock(this,0,0);
  uVar4 = 0;
  pCVar5 = this + 0x430;
  do {
    if (*(int *)pCVar5 == nQuestId) {
      *(undefined4 *)(this + (uVar4 + 0x43) * 0x10) = 0;
      *(undefined4 *)(this + uVar4 * 0x10 + 0x434) = 0;
      uVar6 = 1;
      break;
    }
    uVar4 = uVar4 + 1;
    pCVar5 = pCVar5 + 0x10;
  } while (uVar4 < 0x10);
  WriteUnlock(this);
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return CONCAT31((int3)((uint)extraout_EAX_00 >> 8),uVar6);
}


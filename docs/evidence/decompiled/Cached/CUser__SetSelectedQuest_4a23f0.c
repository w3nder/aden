// int CUser::SetSelectedQuest(int nQuestId, int nQuestState) @ 0x4a23f0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* int CUser::SetSelectedQuest(int nQuestId, int nQuestState) */

int __thiscall CUser::SetSelectedQuest(CUser *this,int nQuestId,int nQuestState)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EAX;
  uint uVar4;
  CUser *pCVar5;
  CUser *pCVar6;
  undefined1 uVar7;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fb2d6;
  local_c = ExceptionList;
  uVar7 = 0;
  ExceptionList = &local_c;
  if ((DAT_01e9565c & 1) == 0) {
    DAT_01e9565c = DAT_01e9565c | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01e95658 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) =
       L"int CUser::SetSelectedQuest(int nQuestId, int nQuestState)";
  local_4 = 1;
  WriteLock(this,0,0);
  pCVar6 = this + 0x430;
  uVar4 = 0;
  pCVar5 = pCVar6;
  do {
    if (*(int *)pCVar5 == nQuestId) goto LAB_004a24bc;
    uVar4 = uVar4 + 1;
    pCVar5 = pCVar5 + 0x10;
  } while (uVar4 < 0x10);
  uVar4 = 0;
  while (*(int *)pCVar6 != 0) {
    uVar4 = uVar4 + 1;
    pCVar6 = pCVar6 + 0x10;
    if (0xf < uVar4) goto LAB_004a24cc;
  }
  *(int *)(this + (uVar4 + 0x43) * 0x10) = nQuestId;
LAB_004a24bc:
  uVar7 = 1;
  *(int *)(this + uVar4 * 0x10 + 0x434) = nQuestState;
LAB_004a24cc:
  WriteUnlock(this);
  iVar1 = *(int *)(iVar1 + 8);
  *(int *)(&DAT_008ea678 + iVar1 * 4) = *(int *)(&DAT_008ea678 + iVar1 * 4) + -1;
  ExceptionList = local_c;
  return CONCAT31((int3)((uint)iVar1 >> 8),uVar7);
}


// CUser::LoadQuestFromDB() @ 0x49e840 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CUser::LoadQuestFromDB() */

void __thiscall CUser::LoadQuestFromDB(CUser *this)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined4 extraout_EAX;
  CUser *pCVar4;
  int iVar5;
  CUser *pCVar6;
  wchar_t *pwVar7;
  undefined4 uVar8;
  undefined1 auStack_424 [4];
  undefined1 local_420 [1040];
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fa954;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_424;
  ExceptionList = &pvStack_c;
  if ((DAT_01e95424 & 1) == 0) {
    DAT_01e95424 = DAT_01e95424 | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01e95420 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar5 = *(int *)(iVar1 + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar5 * 4);
  *(int *)(&DAT_008ea678 + iVar5 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar5 * 1000 + iVar2) * 4) = L"CUser::LoadQuestFromDB()";
  pCVar6 = this + 0x434;
  local_4 = 1;
  iVar5 = 0x10;
  pCVar4 = pCVar6;
  do {
    *(undefined4 *)(pCVar4 + -4) = 0;
    *(undefined4 *)pCVar4 = 0;
    *(undefined4 *)(pCVar4 + 4) = 0;
    *(undefined4 *)(pCVar4 + 8) = 0;
    pCVar4 = pCVar4 + 0x10;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  FUN_00428a80();
  local_4 = CONCAT31(local_4._1_3_,2);
  iVar5 = 0x10;
  do {
    FUN_0042a720(pCVar6 + -4);
    FUN_0042a720(pCVar6);
    FUN_0042a720(pCVar6 + 4);
    FUN_0042a720(pCVar6 + 8);
    pCVar6 = pCVar6 + 0x10;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  cVar3 = FUN_0042aff0(local_420,PTR_u_EXEC_lin_LoadQuest__d_0056ad34,*(undefined4 *)(this + 0xc4));
  if (cVar3 == '\0') {
    uVar8 = *(undefined4 *)(this + 0xc4);
    pwVar7 = L"Loadquest exec error. char id[%d]";
  }
  else {
    cVar3 = FUN_0042a140();
    if (cVar3 != '\0') goto LAB_0049e9af;
    uVar8 = *(undefined4 *)(this + 0xc4);
    pwVar7 = L"Loadquest fetch error. char id[%d]";
  }
  FUN_00447150(&DAT_008ff138,2,pwVar7,uVar8);
LAB_0049e9af:
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_00428e00();
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = pvStack_c;
  FUN_004d7999();
  return;
}


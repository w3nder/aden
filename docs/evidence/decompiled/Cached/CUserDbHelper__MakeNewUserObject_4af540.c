// CUserSP CUserDbHelper::MakeNewUserObject() @ 0x4af540 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CUserSP CUserDbHelper::MakeNewUserObject() */

CUser * __thiscall CUserDbHelper::MakeNewUserObject(void *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EAX;
  CUser *pCVar4;
  CUser *extraout_EAX_00;
  void *pvStack_4c;
  undefined1 *puStack_48;
  undefined4 local_44;
  
  puStack_48 = &LAB_004fc911;
  pvStack_4c = ExceptionList;
  ExceptionList = &pvStack_4c;
  if ((DAT_01e95a14 & 1) == 0) {
    DAT_01e95a14 = DAT_01e95a14 | 1;
    local_44 = 0;
    ExceptionList = &pvStack_4c;
    MemoryObject::CastItem(this);
    _DAT_01e95a10 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) =
       L"CUserSP CUserDbHelper::MakeNewUserObject()";
  local_44 = 1;
  pCVar4 = (CUser *)FUN_0044b290();
  InterlockedIncrement((LONG *)(&DAT_009004a8 + DAT_01e95a50 * 4));
  iVar2 = DAT_01e95a50;
  (&DAT_009404a8)[DAT_01e95a50] = "CUser";
  *(undefined4 *)(&DAT_009804a8 + iVar2 * 4) = 0x5a8;
  local_44._0_1_ = 2;
  if (pCVar4 == (CUser *)0x0) {
    pCVar4 = (CUser *)0x0;
  }
  else {
    CUser::CUser(pCVar4);
    pCVar4 = extraout_EAX_00;
  }
  local_44 = CONCAT31(local_44._1_3_,1);
  FUN_004a2760(*(undefined4 *)((int)this + 0x4dc));
  CUser::LoadLastLogout(pCVar4);
  CUser::LoadQuestFromDB(pCVar4);
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = pvStack_4c;
  return pCVar4;
}


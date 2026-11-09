// CUserSP CUserDbHelper::AddToUserDb(CUser* pUser) @ 0x4adea0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CUserSP CUserDbHelper::AddToUserDb(CUser* pUser) */

undefined4 * __thiscall CUserDbHelper::AddToUserDb(void *this,undefined4 *param_2,CUser *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EAX;
  void *unaff_EBP;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fc58f;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if ((DAT_01e959bc & 1) == 0) {
    DAT_01e959bc = DAT_01e959bc | 1;
    local_4 = 1;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem(this);
    _DAT_01e959b8 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) =
       L"CUserSP CUserDbHelper::AddToUserDb(CUser* pUser)";
  local_4 = 0;
  *param_2 = param_3;
  param_2[1] = 0x1a;
  if (param_3 != (CUser *)0x0) {
    (**(code **)(*(int *)param_3 + 4))("d:\\work\\cached\\ThreadSafeLibrary.h",0xa7,0x1a);
  }
  CUserDb::Add(&DAT_01e95a58,param_3);
  (*(code *)**(undefined4 **)param_3)(".\\User.cpp",0x1310,1,0);
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = unaff_EBP;
  return param_2;
}


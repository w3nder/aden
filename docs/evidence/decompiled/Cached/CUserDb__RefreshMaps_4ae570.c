// CUserDb::RefreshMaps(WCHAR * sOldCharNameLow, WCHAR * sNewCharNameLow) @ 0x4ae570 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CUserDb::RefreshMaps(WCHAR * sOldCharNameLow, WCHAR * sNewCharNameLow) */

void __thiscall CUserDb::RefreshMaps(void *this,WCHAR *sOldCharNameLow,WCHAR *sNewCharNameLow)

{
  WCHAR WVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_EAX;
  WCHAR *pWVar5;
  undefined4 *local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fc6be;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_01e959e4 & 1) == 0) {
    DAT_01e959e4 = DAT_01e959e4 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem(this);
    _DAT_01e959e0 = extraout_EAX;
  }
  iVar2 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar3 = *(int *)(iVar2 + 8);
  iVar4 = *(int *)(&DAT_008ea678 + iVar3 * 4);
  *(int *)(&DAT_008ea678 + iVar3 * 4) = iVar4 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar3 * 1000 + iVar4) * 4) =
       L"CUserDb::RefreshMaps(WCHAR * sOldCharNameLow, WCHAR * sNewCharNameLow)";
  local_4 = 1;
  pWVar5 = sOldCharNameLow;
  do {
    WVar1 = *pWVar5;
    pWVar5 = pWVar5 + 1;
  } while (WVar1 != L'\0');
  FUN_00423570();
  FUN_004abc90();
  local_4._0_1_ = 2;
  if (local_14 != (undefined4 *)0x0) {
    pWVar5 = sOldCharNameLow;
    do {
      WVar1 = *pWVar5;
      pWVar5 = pWVar5 + 1;
    } while (WVar1 != L'\0');
    FUN_00423570(sOldCharNameLow);
    DeleteObject();
    pWVar5 = sNewCharNameLow;
    do {
      WVar1 = *pWVar5;
      pWVar5 = pWVar5 + 1;
    } while (WVar1 != L'\0');
    FUN_00423570(sNewCharNameLow,(int)pWVar5 - (int)(sNewCharNameLow + 1) >> 1);
    Insert();
  }
  local_4 = CONCAT31(local_4._1_3_,1);
  if (local_14 != (undefined4 *)0x0) {
    (**(code **)*local_14)();
  }
  *(int *)(&DAT_008ea678 + *(int *)(iVar2 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar2 + 8) * 4) + -1;
  ExceptionList = local_c;
  return;
}


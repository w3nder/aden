// void CUser::AddUserMacro(int charId, WCHAR* macroName, WCHAR* macroToolTip, WCHAR* macroIconName, int macroIconType, int* newMacroId) @ 0x4a44e0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CUser::AddUserMacro(int charId, WCHAR* macroName, WCHAR* macroToolTip, WCHAR* macroIconName,
   int macroIconType, int* newMacroId) */

void __thiscall
CUser::AddUserMacro(CUser *this,int charId,WCHAR *macroName,WCHAR *macroToolTip,WCHAR *macroIconName
                   ,int macroIconType,int *newMacroId)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EAX;
  undefined1 auStack_42c [4];
  WCHAR *local_428;
  int *local_424;
  undefined1 local_420 [1040];
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fb6f4;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_42c;
  local_428 = macroIconName;
  local_424 = newMacroId;
  ExceptionList = &pvStack_c;
  if ((DAT_01e95734 & 1) == 0) {
    DAT_01e95734 = DAT_01e95734 | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem((MemoryObject *)newMacroId);
    _DAT_01e95730 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = &PTR_DAT_0053b298;
  local_4 = 1;
  WriteLock(this,0,0);
  FUN_00428a80();
  local_4._0_1_ = 2;
  FUN_0042a720(local_424);
  FUN_0042aff0(local_420,PTR_PTR_0056b224,charId,macroName,macroToolTip,local_428,macroIconType);
  FUN_0042a140();
  WriteUnlock(this);
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_00428e00();
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = pvStack_c;
  FUN_004d7999();
  return;
}


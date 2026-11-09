// bool LoadStrFromReg(WCHAR* str, const WCHAR* keyStr, const WCHAR* regEntry) @ 0x4b04a0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool LoadStrFromReg(WCHAR* str, const WCHAR* keyStr, const WCHAR* regEntry) */

void LoadStrFromReg(LPWSTR param_1,MemoryObject *param_2,LPCWSTR param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  undefined4 extraout_EAX;
  LSTATUS LVar5;
  HKEY local_224;
  DWORD local_220 [2];
  MemoryObject *local_218;
  LPWSTR local_214;
  WCHAR local_210 [256];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_004fcafe;
  local_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)&local_224;
  local_214 = param_1;
  local_218 = param_2;
  ExceptionList = &local_c;
  if ((DAT_01f4da64 & 1) == 0) {
    DAT_01f4da64 = DAT_01f4da64 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem(param_2);
    _DAT_01f4da60 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) =
       L"bool LoadStrFromReg(WCHAR* str, const WCHAR* keyStr, const WCHAR* regEntry)";
  bVar4 = false;
  LVar5 = RegOpenKeyExW((HKEY)0x80000001,param_3,0,0x20019,&local_224);
  if (LVar5 == 0) {
    local_220[1] = 0x100;
    LVar5 = RegQueryValueExW(local_224,(LPCWSTR)local_218,(LPDWORD)0x0,local_220,(LPBYTE)local_210,
                             local_220 + 1);
    if ((LVar5 == 0) && (local_220[0] == 3)) {
      bVar4 = true;
    }
    RegCloseKey(local_224);
    if (!bVar4) goto LAB_004b05b5;
  }
  else {
LAB_004b05b5:
    LVar5 = RegOpenKeyExW((HKEY)0x80000002,param_3,0,0x20019,&local_224);
    if (LVar5 != 0) goto LAB_004b0622;
    local_220[1] = 0x100;
    LVar5 = RegQueryValueExW(local_224,(LPCWSTR)local_218,(LPDWORD)0x0,local_220,(LPBYTE)local_210,
                             local_220 + 1);
    if ((LVar5 == 0) && (local_220[0] == 3)) {
      bVar4 = true;
    }
    RegCloseKey(local_224);
    if (!bVar4) goto LAB_004b0622;
  }
  lstrcpyW(local_214,local_210);
LAB_004b0622:
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  FUN_004d7999();
  return;
}


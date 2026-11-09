// void SaveStrToReg(WCHAR* str, const WCHAR* keyStr, const WCHAR* regEntry) @ 0x4b0660 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void SaveStrToReg(WCHAR* str, const WCHAR* keyStr, const WCHAR* regEntry) */

void __thiscall SaveStrToReg(MemoryObject *param_1,LPCWSTR param_2,LPCWSTR param_3,LPCWSTR param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EAX;
  LSTATUS LVar4;
  HKEY local_218;
  DWORD local_214;
  WCHAR local_210 [256];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_004fcb1e;
  local_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)&local_218;
  ExceptionList = &local_c;
  if ((DAT_01f4da6c & 1) == 0) {
    DAT_01f4da6c = DAT_01f4da6c | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem(param_1);
    _DAT_01f4da68 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = &PTR_DAT_0053e480;
  lstrcpyW(local_210,param_2);
  LVar4 = RegCreateKeyExW((HKEY)0x80000002,param_4,0,L"",0,0x20006,(LPSECURITY_ATTRIBUTES)0x0,
                          &local_218,&local_214);
  if (LVar4 != 0) {
    LVar4 = RegCreateKeyExW((HKEY)0x80000001,param_4,0,L"",0,0x20006,(LPSECURITY_ATTRIBUTES)0x0,
                            &local_218,&local_214);
    if (LVar4 != 0) goto LAB_004b078e;
  }
  RegSetValueExW(local_218,param_3,0,3,(BYTE *)local_210,0x100);
  RegCloseKey(local_218);
LAB_004b078e:
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  FUN_004d7999();
  return;
}


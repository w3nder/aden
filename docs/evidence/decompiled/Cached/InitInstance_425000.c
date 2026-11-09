// BOOL InitInstance(HINSTANCE hInstance, int nCmdShow) @ 0x425000 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* BOOL InitInstance(HINSTANCE hInstance, int nCmdShow) */

BOOL InitInstance(HINSTANCE hInstance,int nCmdShow)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  undefined4 extraout_EAX;
  HWND hWnd;
  MemoryObject *in_ECX;
  HKEY local_2c;
  DWORD local_28;
  DWORD local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  undefined1 auStack_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f07c6;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_00572828 & 1) == 0) {
    DAT_00572828 = DAT_00572828 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem(in_ECX);
    _DAT_00572824 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) =
       L"BOOL InitInstance(HINSTANCE hInstance, int nCmdShow)";
  local_4 = 1;
  FID_conflict___time32(&DAT_008ea6d8);
  local_14 = 0x96;
  local_18 = 0x96;
  DAT_00571f24 = hInstance;
  local_28 = 4;
  local_1c = 0x280;
  local_20 = 0x1e0;
  RegCreateKeyW((HKEY)0x80000002,(LPCWSTR)&PTR_DAT_0050c6f0,&local_2c);
  RegQueryValueExW(local_2c,L"posx",(LPDWORD)0x0,&local_24,(LPBYTE)&local_14,&local_28);
  RegQueryValueExW(local_2c,L"posy",(LPDWORD)0x0,&local_24,(LPBYTE)&local_18,&local_28);
  RegQueryValueExW(local_2c,L"sizex",(LPDWORD)0x0,&local_24,(LPBYTE)&local_1c,&local_28);
  RegQueryValueExW(local_2c,L"sizey",(LPDWORD)0x0,&local_24,(LPBYTE)&local_20,&local_28);
  RegCloseKey(local_2c);
  hWnd = CreateWindowExW(0,(LPCWSTR)&DAT_00571f30,(LPCWSTR)&DAT_00571e58,0xcf0000,local_14,local_18,
                         local_1c,local_20,(HWND)0x0,(HMENU)0x0,hInstance,(LPVOID)0x0);
  if (hWnd == (HWND)0x0) {
    *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
         *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
    ExceptionList = local_c;
    return 0;
  }
  InitConfig();
  FUN_004458d0(hWnd);
  FUN_00445c40(1);
  ShowWindow(hWnd,nCmdShow);
  UpdateWindow(hWnd);
  CReadFile::ParseItemData(&DAT_01e94654);
  bVar4 = CWatchList::ParseWatchList(&DAT_01f4dd88);
  if (bVar4) {
    FUN_00447150(&DAT_008ff138,0,L"watch list loaded");
  }
  _DAT_008ce844 = FUN_004d9c37(0,0,&LAB_00424fa0,0,0,auStack_10);
  FUN_0049ae50(0x15,_DAT_008ce844);
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return 1;
}


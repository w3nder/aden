// ATOM MyRegisterClass(HINSTANCE hInstance) @ 0x4230d0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* ATOM MyRegisterClass(HINSTANCE hInstance) */

ATOM MyRegisterClass(HINSTANCE hInstance)

{
  int iVar1;
  int iVar2;
  int iVar3;
  ATOM AVar4;
  undefined4 extraout_EAX;
  MemoryObject *in_ECX;
  WNDCLASSEXW local_3c;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_004f070e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_00572820 & 1) == 0) {
    DAT_00572820 = DAT_00572820 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem(in_ECX);
    _DAT_0057281c = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) =
       L"ATOM MyRegisterClass(HINSTANCE hInstance)";
  local_3c.cbSize = 0x30;
  local_3c.style = 3;
  local_3c.lpfnWndProc = FUN_004229c0;
  local_3c.cbClsExtra = 0;
  local_3c.cbWndExtra = 0;
  local_3c.hInstance = hInstance;
  local_3c.hIcon = LoadIconW(hInstance,(LPCWSTR)0x6b);
  local_3c.hCursor = LoadCursorW((HINSTANCE)0x0,(LPCWSTR)0x7f00);
  local_3c.hbrBackground = (HBRUSH)0x6;
  local_3c.lpszMenuName = (LPCWSTR)0x6d;
  local_3c.lpszClassName = (LPCWSTR)&DAT_00571f30;
  local_3c.hIconSm = LoadIconW(local_3c.hInstance,(LPCWSTR)0x6c);
  AVar4 = RegisterClassExW(&local_3c);
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return AVar4;
}


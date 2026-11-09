// LRESULT CALLBACK About(HWND hDlg, UINT message, WPARAM wParam, LPARAM lParam) @ 0x4221f0 (Cached.exe)

/* LRESULT CALLBACK About(HWND hDlg, UINT message, WPARAM wParam, LPARAM lParam) */

void About(undefined4 param_1)

{
  void *local_14;
  undefined1 *puStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_0054c1a8;
  puStack_10 = &LAB_004d95ac;
  local_14 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_14;
  FUN_004220f0(param_1);
  ExceptionList = local_14;
  return;
}


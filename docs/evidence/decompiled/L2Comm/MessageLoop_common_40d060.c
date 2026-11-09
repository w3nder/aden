// MessageLoop_common (exit) @ 0x40d060 (L2Comm.exe)

/* MessageLoop_common (exit) */

void MessageLoop_common(HACCEL param_1)

{
  int iVar1;
  tagMSG local_1c;
  
  FUN_004068c0(&PTR_DAT_004390f8,&PTR_DAT_00439120,L".\\L2Comm.cpp",0x55);
  iVar1 = GetMessageW(&local_1c,(HWND)0x0,0,0);
  while (iVar1 != 0) {
    iVar1 = TranslateAcceleratorW(local_1c.hwnd,param_1,&local_1c);
    if (iVar1 == 0) {
      TranslateMessage(&local_1c);
      DispatchMessageW(&local_1c);
    }
    iVar1 = GetMessageW(&local_1c,(HWND)0x0,0,0);
  }
  FUN_004069b0();
  return;
}


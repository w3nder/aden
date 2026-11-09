// io_buffer_crash (exit) @ 0x4095b0 (L2Comm.exe)

/* io_buffer_crash (exit) */

int io_buffer_crash(void)

{
  int iVar1;
  int iVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00431508;
  local_c = ExceptionList;
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  ExceptionList = &local_c;
  iVar2 = FUN_004093d0();
  *(undefined4 *)(iVar2 + 0x202c) = *(undefined4 *)(iVar1 + 8);
  if (*(int *)((&DAT_010ffab8)[*(int *)(iVar1 + 8)] + 0x10) < 0x1c) {
    FUN_004068c0(&PTR_DAT_00437a44,&PTR_DAT_00437a64,L".\\ioc.cpp",0x2b4);
    local_4 = 0;
    DAT_010eb9f6 = 1;
    FUN_00407150(L"CRASH!!!");
    DAT_010eb9f4 = 1;
    uRam00000000 = 1;
    local_4 = 0xffffffff;
    FUN_004069b0();
  }
  *(undefined4 *)(iVar2 + 0x2030) = 0;
  *(undefined4 *)(iVar2 + 0x2010) = 0;
  *(undefined4 *)(iVar2 + 0x2014) = 0;
  *(undefined4 *)(iVar2 + 0x2018) = 1;
  ExceptionList = local_c;
  return iVar2;
}


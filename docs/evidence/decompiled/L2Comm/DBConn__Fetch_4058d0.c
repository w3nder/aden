// DBConn::Fetch (exit) @ 0x4058d0 (L2Comm.exe)

/* DBConn::Fetch (exit) */

void __thiscall DBConn::Fetch(void *this)

{
  short sVar1;
  undefined1 local_81c [4];
  undefined1 auStack_818 [4];
  undefined1 auStack_814 [4];
  undefined1 auStack_810 [1024];
  undefined1 auStack_410 [1024];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0043128b;
  local_c = ExceptionList;
  local_10 = DAT_0044e940 ^ (uint)local_81c;
  ExceptionList = &local_c;
  FUN_004068c0(L"DBConn::Fetch",L"DBConn::Fetch (exit)",L".\\DBConn.cpp",0x453);
  local_4 = 0;
  if (*(int *)this == 0) {
    CLog::Add();
  }
  else {
    sVar1 = Ordinal_13(*(int *)this);
    if ((sVar1 == 0) || (sVar1 == 1)) {
      local_4 = 0xffffffff;
      FUN_004069b0();
      goto LAB_00405a16;
    }
    if (sVar1 != 100) {
      Ordinal_136(3,*(undefined4 *)this,1,auStack_810,auStack_814,auStack_410,0x200,auStack_818);
      CLog::Add();
      CLog::Add();
      CLog::Add();
      CLog::Add();
    }
  }
  local_4 = 0xffffffff;
  FUN_004069b0();
LAB_00405a16:
  ExceptionList = local_c;
  FUN_0041f710();
  return;
}


// BOOL CIOObject::RegisterWait(HANDLE handle) (exit) @ 0x40c910 (L2Comm.exe)

/* BOOL CIOObject::RegisterWait(HANDLE handle) (exit) */

undefined4 __thiscall CIOObject::RegisterWait(undefined4 param_1,undefined4 param_2)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00431758;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_004068c0(L"BOOL CIOObject::RegisterWait(HANDLE handle)",
               L"BOOL CIOObject::RegisterWait(HANDLE handle) (exit)",L".\\ioc.cpp",0xd9);
  local_4 = 0;
  FUN_0040ce90(L".\\ioc.cpp",0xdb);
  if ((DAT_010ffb80 == 0) || ((uint)(DAT_010ffb84 - DAT_010ffb80 >> 2) < 0x40)) {
    FUN_0040c6e0(&param_2);
    FUN_0040c790(&param_2);
    FUN_0040cf60(0,0);
    local_4 = 0xffffffff;
    FUN_004069b0();
    ExceptionList = local_c;
    return 1;
  }
  CLog::Add(DAT_010ffb80,&DAT_01100938,2,
            L"[%s][%d] CIOObject::RegisterWait failed. count of handle >= %d",L".\\ioc.cpp",0xdf,
            0x40);
  FUN_0040cf60(0,0);
  local_4 = 0xffffffff;
  FUN_004069b0();
  ExceptionList = local_c;
  return 0;
}


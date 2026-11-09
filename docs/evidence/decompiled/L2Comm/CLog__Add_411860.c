// CLog::Add (exit) @ 0x411860 (L2Comm.exe)

/* CLog::Add (exit) */

void __thiscall
CLog::Add(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
         undefined1 param_5)

{
  undefined4 extraout_var;
  undefined4 uVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_004319a8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_004068c0(L"CLog::Add",L"CLog::Add (exit)",L".\\log.cpp",0x72);
  local_4 = 0;
  uVar1 = extraout_var;
  AddV(param_2,param_3,param_4,&param_5);
  local_4 = 0xffffffff;
  FUN_004069b0(uVar1);
  ExceptionList = local_c;
  return;
}


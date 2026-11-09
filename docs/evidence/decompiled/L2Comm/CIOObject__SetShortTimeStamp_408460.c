// CIOObject::SetShortTimeStamp() (exit) @ 0x408460 (L2Comm.exe)

/* CIOObject::SetShortTimeStamp() (exit) */

undefined4 __thiscall CIOObject::SetShortTimeStamp(undefined4 param_1,uint *param_2,int param_3)

{
  DWORD DVar1;
  undefined4 extraout_var;
  undefined4 uVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_004313e8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_004068c0(L"CIOObject::SetShortTimeStamp()",L"CIOObject::SetShortTimeStamp() (exit)",
               L".\\ioc.cpp",0x173);
  uVar2 = extraout_var;
  DVar1 = GetTickCount();
  if (*param_2 < DVar1 + param_3) {
    InterlockedExchange((LONG *)param_2,DVar1 + param_3);
    local_4 = 0xffffffff;
    FUN_004069b0(uVar2);
    ExceptionList = local_c;
    return 1;
  }
  local_4 = 0xffffffff;
  FUN_004069b0(uVar2);
  ExceptionList = local_c;
  return 0;
}


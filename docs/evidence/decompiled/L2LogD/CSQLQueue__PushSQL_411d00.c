// bool CSQLQueue::PushSQL(const WCHAR *format, ...) @ 0x411d00 (L2LogD.exe)

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* bool CSQLQueue::PushSQL(const WCHAR *format, ...) */

undefined4 __thiscall
CSQLQueue::PushSQL(undefined4 param_1,LPCRITICAL_SECTION param_2,undefined4 param_3,
                  undefined1 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 local_413c [4];
  undefined4 local_4138;
  undefined4 local_4020;
  uint local_401c;
  undefined2 local_4018;
  undefined4 local_4016 [4094];
  undefined4 uStack_1c;
  void *local_14;
  undefined1 *puStack_10;
  int local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00420546;
  local_14 = ExceptionList;
  uStack_1c = 0x411d26;
  ExceptionList = &local_14;
  FUN_00403a70(&PTR_DAT_00429340);
  local_c = 0;
  EnterCriticalSection(param_2);
  local_4018 = 0;
  puVar3 = local_4016;
  for (iVar2 = 0xfff; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  *(undefined2 *)puVar3 = 0;
  FUN_00412540(&local_4018,param_3,&param_4);
  local_401c = 0x8b;
  local_4020 = 0;
  local_4138 = (uint)local_4138._2_2_ << 0x10;
  uVar1 = FUN_0041252a(&local_4018);
  FUN_00406a70(&local_4018,uVar1);
  local_c._0_1_ = 1;
  FUN_00411c20(local_413c);
  local_c = (uint)local_c._1_3_ << 8;
  if ((0x8b < local_401c) && (local_4138 != 0)) {
    FUN_00404940(local_4138);
  }
  local_401c = 0x8b;
  local_4020 = 0;
  local_4138 = local_4138 & 0xffff0000;
  LeaveCriticalSection(param_2);
  local_c = 0xffffffff;
  FUN_00403ac0();
  ExceptionList = local_14;
  return 1;
}


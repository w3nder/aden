// unsigned int CQsCheck::AddValue(const WCHAR * wcsQs, unsigned int nTimemilliSec) (exit) @ 0x415dc0 (L2Comm.exe)

/* unsigned int CQsCheck::AddValue(const WCHAR * wcsQs, unsigned int nTimemilliSec) (exit) */

int __thiscall CQsCheck::AddValue(void *this,undefined *param_2,int param_3)

{
  __time32_t _Var1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined *local_20;
  int *local_1c;
  undefined1 local_18 [12];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00431cc8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_004068c0(&PTR_DAT_0043c928,&PTR_DAT_0043c9d0,L".\\QsCheck.cpp",0x2b);
  local_4 = 0;
  if (DAT_0044fcf0 == 0) {
    local_4 = 0xffffffff;
    FUN_004069b0();
    ExceptionList = local_c;
    return 0;
  }
  if (*(int *)((int)this + 0x800038) == 0) {
    _Var1 = FID_conflict___time32((__time32_t *)0x0);
    *(__time32_t *)((int)this + 0x80003c) = _Var1;
  }
  EnterCriticalSection(this);
  FUN_00415460(&local_20,&param_2);
  piVar4 = *(int **)((int)this + 0x800c20);
  if ((local_20 == (undefined *)0x0) || (local_20 != &DAT_00800c1c + (int)this)) {
    FUN_0041f9f9(0,0,0,0,0);
  }
  if (local_1c == piVar4) {
    piVar3 = (int *)FUN_0041e62a(8);
    piVar4 = (int *)0x0;
    if (piVar3 != (int *)0x0) {
      *piVar3 = 0;
      piVar3[1] = 0;
      piVar4 = piVar3;
    }
    piVar4[1] = piVar4[1] + param_3;
    *piVar4 = *piVar4 + 1;
    local_20 = param_2;
    local_1c = piVar4;
    FUN_00415c00(local_18,&local_20);
    iVar2 = piVar4[1];
  }
  else {
    iVar2 = FUN_00415360();
    piVar4 = *(int **)(iVar2 + 4);
    *piVar4 = *piVar4 + 1;
    piVar4[1] = piVar4[1] + param_3;
    iVar2 = piVar4[1];
  }
  LeaveCriticalSection(this);
  *(int *)((int)this + 0x800038) = *(int *)((int)this + 0x800038) + 1;
  if (*(int *)((int)this + 0x800038) % 100000 == 0) {
    Report(this);
  }
  local_4 = 0xffffffff;
  FUN_004069b0();
  ExceptionList = local_c;
  return iVar2;
}


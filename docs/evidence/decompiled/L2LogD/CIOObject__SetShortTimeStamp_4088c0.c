// CIOObject::SetShortTimeStamp() @ 0x4088c0 (L2LogD.exe)

/* CIOObject::SetShortTimeStamp() */

void __thiscall CIOObject::SetShortTimeStamp(CIOObject *this)

{
  DWORD DVar1;
  uint *in_stack_00000004;
  int in_stack_00000008;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00420078;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00403a70(L"CIOObject::SetShortTimeStamp()");
  DVar1 = GetTickCount();
  if (*in_stack_00000004 < DVar1 + in_stack_00000008) {
    InterlockedExchange((LONG *)in_stack_00000004,DVar1 + in_stack_00000008);
    local_4 = 0xffffffff;
    FUN_00403ac0(this);
    ExceptionList = local_c;
    return;
  }
  local_4 = 0xffffffff;
  FUN_00403ac0(this);
  ExceptionList = local_c;
  return;
}


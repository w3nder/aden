// bool SaveMailHtmlCommandHandler::HandleInternal() @ 0x439750 (Cached.exe)

/* bool SaveMailHtmlCommandHandler::HandleInternal() */

bool __thiscall SaveMailHtmlCommandHandler::HandleInternal(SaveMailHtmlCommandHandler *this)

{
  rsize_t _DstSize;
  void *pvVar1;
  int iVar2;
  int *in_stack_00000004;
  void *in_stack_00000008;
  int in_stack_0000000c;
  int in_stack_00000010;
  void *in_stack_00000014;
  
  iVar2 = in_stack_0000000c - (int)in_stack_00000008 >> 2;
  if (in_stack_00000010 == 0) {
    FUN_004d7275();
  }
  _DstSize = iVar2 * 4;
  pvVar1 = (void *)(_DstSize + (int)in_stack_00000014);
  if ((*(void **)(in_stack_00000010 + 8) < pvVar1) || (pvVar1 < *(void **)(in_stack_00000010 + 4)))
  {
    FUN_004d7275(0,0,0,0,0);
  }
  in_stack_00000004[1] = (int)pvVar1;
  *in_stack_00000004 = in_stack_00000010;
  if (0 < iVar2) {
    if (*(void **)(in_stack_00000010 + 8) <= in_stack_00000014) {
      FUN_004d7275(0,0,0,0,0);
    }
    _memmove_s(in_stack_00000014,_DstSize,in_stack_00000008,_DstSize);
  }
  return SUB41(in_stack_00000004,0);
}


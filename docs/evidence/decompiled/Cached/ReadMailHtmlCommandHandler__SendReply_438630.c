// bool ReadMailHtmlCommandHandler::SendReply() @ 0x438630 (Cached.exe)

/* bool ReadMailHtmlCommandHandler::SendReply() */

bool __thiscall ReadMailHtmlCommandHandler::SendReply(ReadMailHtmlCommandHandler *this)

{
  undefined4 in_stack_00000004;
  uint in_stack_00000008;
  uint in_stack_0000000c;
  
  *(undefined4 *)this = 0;
  if (in_stack_00000008 < in_stack_0000000c) {
    FUN_004d7275(0,0,0,0,0);
  }
  *(uint *)(this + 8) = in_stack_0000000c;
  *(undefined4 *)(this + 4) = in_stack_00000004;
  *(uint *)(this + 0xc) = in_stack_00000008;
  return SUB41(this,0);
}


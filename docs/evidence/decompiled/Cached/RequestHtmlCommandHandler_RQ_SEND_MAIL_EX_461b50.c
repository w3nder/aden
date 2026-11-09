// static bool RequestHtmlCommandHandler_RQ_SEND_MAIL_EX(CSocket *pSocket, const unsigned char *packet) @ 0x461b50 (Cached.exe)

/* static bool RequestHtmlCommandHandler_RQ_SEND_MAIL_EX(CSocket *pSocket, const unsigned char
   *packet) */

undefined4 * __thiscall
RequestHtmlCommandHandler_RQ_SEND_MAIL_EX(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_004f6606;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  param_1[0x802] = param_2;
  param_1[0x803] = param_3;
  _memset(param_1 + 1,0,0x2000);
  param_1[0x801] = 0;
  *param_1 = &PTR_FUN_00528594;
  param_1[0x807] = 0;
  param_1[0x808] = 0;
  param_1[0x809] = 0;
  param_1[0x80b] = 0;
  param_1[0x80c] = 0;
  param_1[0x80d] = 0;
  ExceptionList = local_c;
  return param_1;
}


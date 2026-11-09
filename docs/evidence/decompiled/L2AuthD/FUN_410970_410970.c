// FUN_410970() @ 0x410970 (L2AuthD.exe)

uint __cdecl FUN_00410970(char *param_1)

{
  uint extraout_EAX;
  CSocketServer local_828 [2048];
  undefined4 local_28;
  size_t local_24;
  char *local_20;
  undefined1 *local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_0045f478;
  puStack_10 = &__except_handler3;
  local_14 = ExceptionList;
  local_1c = local_828 + -0xc;
  local_24 = 0;
  local_28 = 0;
  local_20 = (char *)0x0;
  local_8 = 0;
  if (DAT_004785e0 == '\0') {
    local_24 = DAT_00480e14;
    ExceptionList = &local_14;
    _memcpy(local_828,DAT_00480dec,DAT_00480e14);
  }
  else {
    ExceptionList = &local_14;
    local_1c = local_828 + -0xc;
    local_24 = ServerKind::GetServerPacketList(&g_ServerKind,'\0',0,&local_20);
    _memcpy(local_828,local_20,local_24);
  }
  local_828[local_24] = (CSocketServer)0x0;
  CSocketServer::Send(local_828,param_1,&DAT_0046a538,9,local_24,local_828);
  ExceptionList = local_14;
  return extraout_EAX & 0xffffff00;
}


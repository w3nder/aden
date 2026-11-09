// void CLogCli::LogSendMsg(LogType nLogType, WCHAR* szSendMsg) @ 0x40d350 (L2LogD.exe)

/* void CLogCli::LogSendMsg(LogType nLogType, WCHAR* szSendMsg) */

void __thiscall CLogCli::LogSendMsg(CLogCli *this,CLogSocket *param_2,undefined4 param_3)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00420198;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00403a70(&PTR_DAT_00426300);
  local_4 = 0;
  CLogSocket::Send(param_2,*(undefined4 *)this,&DAT_004262f4,0,5,param_2,param_3);
  local_4 = 0xffffffff;
  FUN_00403ac0();
  ExceptionList = local_c;
  return;
}


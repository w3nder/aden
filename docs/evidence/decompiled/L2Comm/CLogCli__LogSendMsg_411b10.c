// void CLogCli::LogSendMsg(LogType nLogType, WCHAR* szSendMsg) (exit) @ 0x411b10 (L2Comm.exe)

/* void CLogCli::LogSendMsg(LogType nLogType, WCHAR* szSendMsg) (exit) */

void __thiscall CLogCli::LogSendMsg(void *this,CLogSocket *param_2,undefined4 param_3)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_004319e8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_004068c0(L"void CLogCli::LogSendMsg(LogType nLogType, WCHAR* szSendMsg)",
               L"void CLogCli::LogSendMsg(LogType nLogType, WCHAR* szSendMsg) (exit)",
               &PTR_DAT_00439bd8,0x79);
  local_4 = 0;
  CLogSocket::Send(param_2,*(undefined4 *)this,&DAT_00439cd4,0,7,param_2,param_3);
  local_4 = 0xffffffff;
  FUN_004069b0();
  ExceptionList = local_c;
  return;
}


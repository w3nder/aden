// void CLogCli::LogSendMsg(LogType nLogType, WCHAR* szSendMsg) @ 0x447500 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CLogCli::LogSendMsg(LogType nLogType, WCHAR* szSendMsg) */

void __thiscall CLogCli::LogSendMsg(void *this,CLogSocket *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EAX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f3a86;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_00900314 & 1) == 0) {
    DAT_00900314 = DAT_00900314 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem(this);
    _DAT_00900310 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = &PTR_DAT_00516748;
  local_4 = 1;
  CLogSocket::Send(param_2,*(undefined4 *)this,&DAT_005071d4,0,2,param_2,param_3);
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return;
}


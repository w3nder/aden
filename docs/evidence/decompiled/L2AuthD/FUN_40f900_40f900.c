// FUN_40f900() @ 0x40f900 (L2AuthD.exe)

int __cdecl FUN_0040f900(int param_1,uchar *param_2)

{
  bool bVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  uint3 extraout_var;
  void *local_14;
  undefined1 *puStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_0045f418;
  puStack_10 = &__except_handler3;
  local_14 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_14;
  iVar3 = GetIntFromPacket(&param_2);
  sVar2 = GetShortFromPacket(&param_2);
  iVar4 = GetIntFromPacket(&param_2);
  bVar1 = AccountDB::quitGamePlay(&accountdb,iVar3,0,(int)*(char *)(param_1 + 0x60));
  if (!bVar1) {
    CFileLog::AddLog((CFileLog *)(int)sVar2,0x47f8c8,(char *)0x3,
                     s_quit_game_error__uid__d__reason___0046a1a8,iVar3,(CFileLog *)(int)sVar2,iVar4
                    );
  }
  iVar4 = 0;
  if (DAT_00478560 != '\0') {
    AccountDB::logoutAccount(&accountdb,iVar3);
    iVar4 = (uint)extraout_var << 8;
  }
  ExceptionList = local_14;
  return iVar4;
}


// int LoginDlgProc(HWND__ * param_1, ulong param_2, ulong param_3, ulong param_4) @ 0x413fd9 (L2AuthD.exe)

/* int __stdcall LoginDlgProc(struct HWND__ *,unsigned long,unsigned long,unsigned long) */

int LoginDlgProc(HWND__ *param_1,ulong param_2,ulong param_3,ulong param_4)

{
  DBEnv *_Dest;
  char local_4c [64];
  char *local_c;
  char *local_8;
  
  if (param_2 == 0x110) {
    DAT_00478744 = (DBEnv *)param_4;
    local_c = s_L2Conn_0046a87c;
    local_8 = s_L2_ODBC_Connection_Info_0046a884;
    SendDlgItemMessageA(param_1,1000,0xc,0,0x46a87c);
    SetWindowTextA(param_1,local_8);
  }
  else if ((param_2 == 0x111) && (param_3 == 1)) {
    _Dest = DAT_00478744 + 0x34;
    SendDlgItemMessageA(param_1,1000,0xd,0x40,(LPARAM)local_4c);
    _strcpy((char *)_Dest,s_FILEDSN__0046a89c);
    _strcat((char *)_Dest,local_4c);
    SendDlgItemMessageA(param_1,0x3e9,0xd,0x40,(LPARAM)local_4c);
    _strcat((char *)_Dest,s__UID__0046a8a8);
    _strcat((char *)_Dest,local_4c);
    SendDlgItemMessageA(param_1,0x3ea,0xd,0x40,(LPARAM)local_4c);
    _strcat((char *)_Dest,s__PWD__0046a8b0);
    _strcat((char *)_Dest,local_4c);
    DBEnv::SaveConnStrToReg(DAT_00478744);
    EndDialog(param_1,0);
  }
  return 0;
}


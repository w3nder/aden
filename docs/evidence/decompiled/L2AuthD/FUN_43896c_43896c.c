// FUN_43896c() @ 0x43896c (L2AuthD.exe)

uint __cdecl FUN_0043896c(CLog *param_1,uchar *param_2)

{
  uint uVar1;
  DWORD DVar2;
  uint extraout_EAX;
  uint extraout_EAX_00;
  CSocketServerEx *this;
  char local_424;
  undefined1 local_423;
  undefined1 local_422;
  undefined1 local_421 [1021];
  int local_24;
  int local_20;
  int local_1c;
  char local_18 [16];
  char local_8;
  
  local_1c = GetIntFromPacket(&param_2);
  local_20 = GetIntFromPacket(&param_2);
  *(int *)(param_1 + 100) = local_1c;
  local_8 = AccountDB::FindAccount(&accountdb,local_1c,local_18);
  if (local_8 < 0) {
    uVar1 = CONCAT31((int3)((uint)(int)local_8 >> 8),1);
  }
  else {
    DVar2 = GetTickCount();
    *(DWORD *)(param_1 + 0x78) = DVar2;
    if ((int)DAT_00480de8 < 10) {
      CLog::AddLog(param_1,0x47fa00,(char *)0x3,s_Server_List_Error__Check_lin2DB_S_0046d718);
      CSocketServerEx::Send(this,(char *)param_1,&DAT_0046d748,5,6);
      uVar1 = extraout_EAX & 0xffffff00;
    }
    else {
      _memcpy(local_421,&DAT_00480e3c,DAT_00480de8);
      local_24 = DAT_00478558 + DAT_00480de8;
      local_424 = (char)local_24;
      local_423 = (undefined1)((uint)local_24 >> 8);
      local_422 = 4;
      CSocketServerEx::Send((CSocketServerEx *)param_1,&local_424,(local_24 + 3) - DAT_00478558);
      uVar1 = extraout_EAX_00 & 0xffffff00;
    }
  }
  return uVar1;
}


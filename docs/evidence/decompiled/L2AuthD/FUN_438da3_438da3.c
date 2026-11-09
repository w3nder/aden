// FUN_438da3() @ 0x438da3 (L2AuthD.exe)

/* WARNING: Removing unreachable block (ram,0x00438e2e) */

uint FUN_00438da3(CSocketServerEx *param_1,uchar *param_2)

{
  undefined3 extraout_var;
  uint uVar1;
  DWORD DVar2;
  uint extraout_EAX;
  uint extraout_EAX_00;
  int iVar3;
  uint extraout_EAX_01;
  uint extraout_EAX_02;
  undefined4 uVar4;
  CSocketServerEx *this;
  CSocketServerEx *this_00;
  undefined1 local_856 [6];
  int local_850;
  char *local_84c;
  int local_848;
  char local_844;
  int local_840;
  int local_83c;
  char local_838 [16];
  char local_828;
  undefined1 local_824;
  undefined1 local_823;
  undefined1 local_822;
  undefined1 local_821;
  char local_820;
  int local_24;
  size_t local_20;
  undefined1 *local_1c;
  void *pvStack_14;
  undefined1 *puStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_0045f938;
  puStack_10 = &__except_handler3;
  pvStack_14 = ExceptionList;
  local_1c = local_856 + -0xe;
  local_24 = 0;
  local_20 = 0;
  local_8 = 0;
  ExceptionList = &pvStack_14;
  local_83c = GetIntFromPacket(&param_2);
  local_840 = GetIntFromPacket(&param_2);
  GetCharFromPacket(&param_2);
  local_844 = '\x03';
  *(int *)(param_1 + 100) = local_83c;
  local_828 = AccountDB::FindAccount(&accountdb,local_83c,local_838);
  if (local_828 < '\0') {
    uVar1 = CONCAT31(extraout_var,1);
  }
  else {
    DVar2 = GetTickCount();
    *(DWORD *)(param_1 + 0x78) = DVar2;
    if (DAT_004785e0 == '\0') {
      if (9 < (int)(&DAT_00480e14)[local_844]) {
        local_20 = (&DAT_00480e14)[local_844];
        _memcpy(&local_821,(void *)(&DAT_00480dec)[local_844],local_20);
LAB_0043908e:
        if ('\0' < local_844) {
          local_820 = local_828;
        }
        local_24 = DAT_00478558 + local_20;
        local_824 = (undefined1)local_24;
        local_823 = (undefined1)((uint)local_24 >> 8);
        local_822 = 4;
        uVar4 = FUN_0045e6ad(local_24 >> 8,(local_24 + 3) - DAT_00478558);
        return uVar4;
      }
      CLog::AddLog((CLog *)(int)local_844,0x47fa00,(char *)0x3,
                   s_Server_List_Error__Check_lin2DB_S_0046d7dc);
      CSocketServerEx::Send(this,(char *)param_1,&DAT_0046d80c,5,6);
      uVar1 = extraout_EAX & 0xffffff00;
    }
    else {
      local_848 = GetIntFromPacket(&param_2);
      if (local_848 < 0) {
        CSocketServerEx::Send(param_1,(char *)param_1,&DAT_0046d810,5,0x14);
        uVar1 = extraout_EAX_00 & 0xffffff00;
      }
      else {
        local_850 = 0;
        for (; 0 < local_848; local_848 = local_848 >> 1) {
          local_850 = local_850 + 1;
        }
        if ((local_850 < 0) ||
           (iVar3 = ServerKind::GetServerMaxKind(&g_ServerKind), iVar3 <= local_850)) {
          CSocketServerEx::Send(param_1,(char *)param_1,&DAT_0046d814,5,6);
          uVar1 = extraout_EAX_01 & 0xffffff00;
        }
        else {
          local_84c = (char *)0x0;
          local_20 = ServerKind::GetServerPacketList(&g_ServerKind,local_844,local_850,&local_84c);
          if (0 < (int)local_20) {
            _memcpy(&local_821,local_84c,local_20);
            goto LAB_0043908e;
          }
          CSocketServerEx::Send(this_00,(char *)param_1,&DAT_0046d818,5,0x14);
          uVar1 = extraout_EAX_02 & 0xffffff00;
        }
      }
    }
  }
  ExceptionList = pvStack_14;
  return uVar1;
}


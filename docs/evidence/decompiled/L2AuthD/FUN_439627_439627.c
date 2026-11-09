// FUN_439627() @ 0x439627 (L2AuthD.exe)

uint __cdecl FUN_00439627(char *param_1,uchar *param_2)

{
  int iVar1;
  int iVar2;
  uint extraout_EAX;
  uint extraout_EAX_00;
  CSocketServerEx *this;
  undefined *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 local_70 [88];
  uint local_18;
  int local_14;
  int local_10;
  int local_c;
  short local_8;
  
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_14 = GetIntFromPacket(&param_2);
  local_c = GetIntFromPacket(&param_2);
  local_10 = GetIntFromPacket(&param_2);
  local_8 = 0;
  if ((local_c < 1) || (iVar1 = CServerList::GetMaxServerNum(&g_ServerList), iVar1 < local_c)) {
    CSocketServerEx::Send
              ((CSocketServerEx *)(int)local_8,param_1,&DAT_0046d91c,0xc,8,
               (CSocketServerEx *)(int)local_8);
    local_18 = extraout_EAX_00;
  }
  else {
    uVar4 = 8;
    puVar3 = &DAT_0046d90c;
    iVar1 = local_14;
    iVar5 = local_10;
    iVar2 = CServerList::GetAt(&g_ServerList,(int)local_70);
    local_18 = SendSocket(*(undefined4 *)(iVar2 + 0x40),puVar3,uVar4,iVar1,iVar5);
    if (local_18 == 0) {
      CSocketServerEx::Send(this,param_1,&DAT_0046d914,0xc,8,(int)local_8);
      local_18 = extraout_EAX;
    }
  }
  return local_18 & 0xffffff00;
}


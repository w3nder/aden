// FUN_438a69() @ 0x438a69 (L2AuthD.exe)

uint __cdecl FUN_00438a69(CSocketServerEx *param_1,uchar *param_2)

{
  bool bVar1;
  char cVar2;
  DWORD DVar3;
  uint extraout_EAX;
  uint uVar4;
  uint extraout_EAX_00;
  uint extraout_EAX_01;
  uint *puVar5;
  uint3 extraout_var;
  uint3 extraout_var_00;
  uint3 uVar6;
  uint extraout_EAX_02;
  uint extraout_EAX_03;
  CSocketServerEx *this;
  CLog *this_00;
  CSocketServerEx *extraout_ECX;
  CSocketServerEx *this_01;
  CSocketServerEx *this_02;
  int iVar7;
  undefined1 auStack_62 [14];
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  char local_44;
  int local_40;
  int local_3c;
  uint local_38;
  char local_34 [16];
  char local_24;
  int local_20;
  undefined1 *local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_0045f928;
  puStack_10 = &__except_handler3;
  local_14 = ExceptionList;
  local_1c = auStack_62 + -0xe;
  local_20 = 0;
  local_40 = 0;
  local_8 = 0;
  ExceptionList = &local_14;
  _memset(local_34,0,0xf);
  local_38 = GetIntFromPacket(&param_2);
  local_3c = GetIntFromPacket(&param_2);
  local_24 = GetCharFromPacket(&param_2);
  local_48 = 0;
  local_54 = 0;
  DVar3 = GetTickCount();
  *(DWORD *)(param_1 + 0x78) = DVar3;
  bVar1 = AccountDB::FindAccount
                    (&accountdb,local_38,local_34,&local_20,&local_40,&local_48,&local_54);
  if (bVar1) {
    if (local_54 == local_3c) {
      StdAccount(local_34);
      this_01 = extraout_ECX;
      if ((DAT_0048163c < local_24) ||
         (this_01 = (CSocketServerEx *)(int)local_24, (int)this_01 < 1)) {
        CSocketServerEx::Send(this_01,(char *)param_1,&DAT_0046d770,6,8);
        uVar4 = extraout_EAX_01 & 0xffffff00;
      }
      else {
        local_50 = (local_48 % 1000) / 100;
        if ((local_48 < 1000) && (DAT_0047857a != '\0')) {
          iVar7 = local_48;
          cVar2 = local_24;
          puVar5 = (uint *)CSocketServerEx::getaddr(param_1);
          cVar2 = CIPSessionDB::ReadyToIPCharge(&ipsessionDB,local_38,*puVar5,iVar7,cVar2);
          uVar6 = extraout_var;
          if (cVar2 == '\n') {
            CSocketServerEx::Send(this_02,(char *)param_1,&DAT_0046d774,6,0x14);
            uVar6 = extraout_var_00;
          }
          uVar4 = (uint)uVar6 << 8;
        }
        else {
          local_4c = 0;
          local_44 = '\0';
          if ((local_50 != 0) && (local_50 == 2)) {
            local_44 = AccountDB::CheckUserTime(&accountdb,local_38,&local_4c);
          }
          if (local_44 == '\0') {
            CIOObject::AddRef((CIOObject *)param_1);
            AccountDB::AboutToPlay
                      (&accountdb,local_38,local_34,local_4c,local_20,local_40,local_3c,param_1,
                       (int)local_24,local_48);
            CIOObject::ReleaseRef((CIOObject *)param_1);
            uVar4 = extraout_EAX_03 & 0xffffff00;
          }
          else {
            CSocketServerEx::Send
                      ((CSocketServerEx *)(int)local_44,(char *)param_1,&DAT_0046d778,6,
                       (CSocketServerEx *)(int)local_44);
            uVar4 = extraout_EAX_02 & 0xffffff00;
          }
        }
      }
    }
    else {
      CSocketServerEx::Send(param_1,(char *)param_1,&DAT_0046d750,6,10);
      CLog::AddLog(this_00,0x47fa00,(char *)0x3,s_md5key_does_not_matching_0046d754);
      uVar4 = extraout_EAX_00 & 0xffffff00;
    }
  }
  else {
    CSocketServerEx::Send(this,(char *)param_1,&DAT_0046d74c,6,10);
    uVar4 = extraout_EAX & 0xffffff00;
  }
  ExceptionList = local_14;
  return uVar4;
}


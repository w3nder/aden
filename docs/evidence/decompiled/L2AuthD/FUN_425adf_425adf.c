// FUN_425adf() @ 0x425adf (L2AuthD.exe)

int __cdecl FUN_00425adf(undefined4 param_1,uchar *param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  uint3 extraout_var;
  int iVar4;
  CSocketServerEx *this;
  uint3 extraout_var_00;
  time_t tVar5;
  char *pcVar6;
  undefined1 auStack_5e [14];
  int local_50;
  uint local_4c;
  uint local_48;
  int local_44;
  uint local_40;
  char local_3c [14];
  undefined1 local_2e;
  int local_2c;
  int local_28;
  int local_24;
  bool local_20;
  undefined3 uStack_1f;
  undefined1 *local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_0045f780;
  puStack_10 = &__except_handler3;
  local_14 = ExceptionList;
  local_1c = auStack_5e + -0xe;
  local_8 = 0;
  local_40 = 0;
  local_2c = 0;
  local_28 = 0;
  local_4c = 0;
  ExceptionList = &local_14;
  local_40 = GetIntFromPacket(&param_2);
  cVar1 = GetCharFromPacket(&param_2);
  local_2c = (int)cVar1;
  local_28 = GetIntFromPacket(&param_2);
  iVar3 = GetIntFromPacket(&param_2);
  local_4c = GetIntFromPacket(&param_2);
  _memset(local_3c,0,0xf);
  local_24 = 0;
  local_50 = 0;
  local_44 = 0;
  bVar2 = AccountDB::GetAccountInfo
                    (&accountdb,local_40,local_3c,&local_24,&local_50,&local_44,&local_48);
  _local_20 = CONCAT31(uStack_1f,bVar2);
  if (bVar2) {
    local_2e = 0;
    this = CIOServerEx::FindSocket(&serverEx,local_48);
    iVar4 = 0;
    if (this != (CSocketServerEx *)0x0) {
      cVar1 = AccountDB::AboutToPlay
                        (&accountdb,local_40,local_3c,local_28,local_24,local_50,local_44,this,
                         local_2c,iVar3);
      CIOObject::ReleaseRef((CIOObject *)this);
      iVar4 = 0;
      if (cVar1 != '\0') {
        pcVar6 = local_3c;
        cVar1 = (char)local_2c;
        tVar5 = _time((time_t *)0x0);
        CIPSessionDB::StopIPCharge(&ipsessionDB,local_40,local_4c,iVar3,0,(long)tVar5,cVar1,pcVar6);
        iVar4 = (uint)extraout_var_00 << 8;
      }
    }
  }
  else {
    iVar4 = (uint)extraout_var << 8;
  }
  ExceptionList = local_14;
  return iVar4;
}


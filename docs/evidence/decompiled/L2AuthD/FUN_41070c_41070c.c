// FUN_41070c() @ 0x41070c (L2AuthD.exe)

uint __cdecl FUN_0041070c(undefined4 param_1,uchar *param_2)

{
  undefined3 extraout_var;
  uint uVar1;
  undefined4 *puVar2;
  uint extraout_EAX;
  uint extraout_EAX_00;
  int iVar3;
  undefined4 *puVar4;
  char *pcVar5;
  undefined1 local_134 [88];
  undefined4 local_dc [22];
  CDBConn local_84 [20];
  char local_70 [80];
  uint local_20;
  char local_18;
  char local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0045c815;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = GetCharFromPacket(&param_2);
  local_18 = GetCharFromPacket(&param_2);
  uVar1 = CONCAT31(extraout_var,local_18);
  if (('\0' < local_14) && (uVar1 = (uint)local_14, (int)uVar1 <= DAT_0048163c)) {
    puVar2 = (undefined4 *)GetWorldServer((char)local_134);
    puVar4 = local_dc;
    for (iVar3 = 0x16; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar4 = puVar4 + 1;
    }
    puVar2 = local_dc;
    pcVar5 = local_70;
    for (iVar3 = 0x16; iVar3 != 0; iVar3 = iVar3 + -1) {
      *(undefined4 *)pcVar5 = *puVar2;
      puVar2 = puVar2 + 1;
      pcVar5 = pcVar5 + 4;
    }
    uVar1 = (uint)local_70[0];
    if ((0 < (int)uVar1) && (local_70[0] <= DAT_0048163c)) {
      if (((local_20 & 0x80000000) == 0) || (local_18 != '\0')) {
        if (local_18 == '\0') {
          AccountDB::RemoveAll(&accountdb,(int)local_70[0]);
        }
        CDBConn::CDBConn(local_84,&g_linDB);
        local_8 = 0;
        CDBConn::Execute((CDBConn *)(int)local_18,(char *)local_84,
                         s_update_worldstatus_set_status__d_0046a4ac,(int)local_70[0],
                         (CDBConn *)(int)local_18);
        SetServerStatus(local_70[0],local_18);
        local_8 = 0xffffffff;
        CDBConn::~CDBConn(local_84);
        uVar1 = extraout_EAX_00;
      }
      else {
        CLog::AddLog((CLog *)(int)local_70[0],0x47fa00,(char *)0x3,
                     s__d_serverid_is_manage_servers__n_0046a478,(CLog *)(int)local_70[0]);
        uVar1 = extraout_EAX;
      }
    }
  }
  ExceptionList = local_10;
  return uVar1 & 0xffffff00;
}


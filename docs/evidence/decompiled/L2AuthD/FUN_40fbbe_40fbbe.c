// FUN_40fbbe() @ 0x40fbbe (L2AuthD.exe)

undefined1 __cdecl FUN_0040fbbe(undefined4 param_1,uchar *param_2)

{
  undefined1 local_40 [16];
  undefined1 local_30;
  undefined4 local_2c;
  CDBConn *local_28;
  undefined4 local_24 [5];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0045c7d9;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_28 = (CDBConn *)GetIntFromPacket(&param_2);
  _memcpy(local_40,param_2,0x10);
  param_2 = param_2 + 0x10;
  local_30 = 0;
  CDBConn::CDBConn((CDBConn *)local_24,&g_linDB);
  local_8 = 0;
  local_2c = 0x10;
  _SQLBindParameter_40(local_24[0],1,1,0xfffffffe,0xfffffffe,0x10,0,local_40,0x10,&local_2c);
  CDBConn::Execute(local_28,(char *)local_24,s_UPDATE_user_data_SET_user_data___0046a298,local_28);
  local_8 = 0xffffffff;
  CDBConn::~CDBConn((CDBConn *)local_24);
  ExceptionList = local_10;
  return 0;
}


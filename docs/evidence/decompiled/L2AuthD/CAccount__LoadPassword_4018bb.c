// char LoadPassword(CAccount * this, char * param_1, char * param_2) @ 0x4018bb (L2AuthD.exe)

/* public: char __thiscall CAccount::LoadPassword(char const *,char *) */

char __thiscall CAccount::LoadPassword(CAccount *this,char *param_1,char *param_2)

{
  bool bVar1;
  size_t sVar2;
  undefined4 *puVar3;
  char local_144;
  char local_140;
  char local_13c;
  char local_138;
  uint local_134;
  void *local_130 [5];
  undefined4 local_11c;
  char local_118 [256];
  undefined4 local_18;
  short local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0045c48b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_2 = '\0';
  CDBConn::CDBConn((CDBConn *)local_130,&g_linDB);
  local_8 = 0;
  local_18 = 0xfffffffd;
  puVar3 = &local_18;
  sVar2 = _strlen(param_1);
  _SQLBindParameter_40(local_130[0],1,1,1,0xc,0xe,0,param_1,sVar2,puVar3);
  local_11c = 0xfffffffd;
  _SQLBindParameter_40(local_130[0],2,4,0xfffffffe,0xfffffffe,0x10,0,param_2,0x10,&local_11c);
  _sprintf(local_118,s__CALL_dbo_ap_GPwd_________00467234);
  local_14 = _SQLExecDirect_12(local_130[0],local_118,0xfffffffd);
  if (local_14 == 0) {
    bVar1 = CDBConn::Fetch((CDBConn *)local_130,(bool *)&local_134);
    if (bVar1) {
      if ((local_134 & 0xff) == 0) {
        _memset(this + 0x32,0,0xf);
        _strcpy((char *)(this + 0x32),param_1);
        CDBConn::ResetHtmt((CDBConn *)local_130);
        local_144 = '\0';
        local_8 = 0xffffffff;
        CDBConn::~CDBConn((CDBConn *)local_130);
        local_138 = local_144;
      }
      else {
        CDBConn::ResetHtmt((CDBConn *)local_130);
        local_138 = '\x02';
        local_8 = 0xffffffff;
        CDBConn::~CDBConn((CDBConn *)local_130);
      }
    }
    else {
      CDBConn::ResetHtmt((CDBConn *)local_130);
      local_13c = '\x02';
      local_8 = 0xffffffff;
      CDBConn::~CDBConn((CDBConn *)local_130);
      local_138 = local_13c;
    }
  }
  else {
    CDBConn::Error((CDBConn *)local_130,3,local_130[0],local_118);
    CDBConn::ResetHtmt((CDBConn *)local_130);
    local_140 = '\x01';
    local_8 = 0xffffffff;
    CDBConn::~CDBConn((CDBConn *)local_130);
    local_138 = local_140;
  }
  ExceptionList = local_10;
  return local_138;
}


// char CheckNewPassword(CAccount * this, char * param_1, char * param_2) @ 0x401b99 (L2AuthD.exe)

/* public: char __thiscall CAccount::CheckNewPassword(char const *,char *) */

char __thiscall CAccount::CheckNewPassword(CAccount *this,char *param_1,char *param_2)

{
  bool bVar1;
  size_t sVar2;
  int iVar3;
  undefined4 *puVar4;
  char local_194;
  char local_190;
  char local_17c;
  char local_178;
  char local_174;
  void *local_16c [5];
  undefined4 local_158;
  size_t local_154;
  uint local_150;
  char local_14c [256];
  undefined4 local_4c;
  size_t local_48;
  char local_44 [4];
  char local_40 [16];
  undefined1 local_30;
  char local_2c [20];
  short local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0045c4a1;
  local_10 = ExceptionList;
  local_44[0] = '\0';
  ExceptionList = &local_10;
  CDBConn::CDBConn((CDBConn *)local_16c,&g_linDB);
  local_8 = 0;
  _strncpy(local_40,param_2,0x10);
  local_30 = 0;
  _memset(local_2c,0,0x11);
  local_4c = 0xfffffffd;
  local_158 = 0x10;
  local_14 = 0;
  puVar4 = &local_4c;
  sVar2 = _strlen(param_1);
  _SQLBindParameter_40(local_16c[0],1,1,1,0xc,0xe,0,param_1,sVar2,puVar4);
  _SQLBindParameter_40(local_16c[0],2,4,0xfffffffe,0xfffffffe,0x10,0,local_2c,0x10,&local_158);
  _SQLBindParameter_40(local_16c[0],3,4,0xfffffffa,0xfffffffa,0,0,local_44,0,&local_14);
  _sprintf(local_14c,s__CALL_dbo_ap_GPwdWithFlag________00467250);
  local_18 = _SQLExecDirect_12(local_16c[0],local_14c,0xfffffffd);
  if (local_18 == 0) {
    bVar1 = CDBConn::Fetch((CDBConn *)local_16c,(bool *)&local_150);
    if (bVar1) {
      if ((local_150 & 0xff) == 0) {
        _memset(this + 0x32,0,0xf);
        _strcpy((char *)(this + 0x32),param_1);
        CDBConn::ResetHtmt((CDBConn *)local_16c);
        param_2[0x10] = '\0';
        if (local_44[0] == '\0') {
          (*EncPwd)(param_2);
          iVar3 = _strcmp(local_2c,param_2);
          if (iVar3 != 0) {
            local_8 = 0xffffffff;
            CDBConn::~CDBConn((CDBConn *)local_16c);
            ExceptionList = local_10;
            return '\x03';
          }
        }
        local_154 = _strlen(local_40);
        for (local_48 = local_154; (int)local_48 < 0x10; local_48 = local_48 + 1) {
          local_40[local_48] = '\x10';
        }
        CDes::DesWriteBlock(&DesObject,local_40,0x10);
        if (local_44[0] == '\0') {
          local_4c = 0xfffffffd;
          local_158 = 0x10;
          puVar4 = &local_4c;
          sVar2 = _strlen(param_1);
          _SQLBindParameter_40(local_16c[0],1,1,1,0xc,0xe,0,param_1,sVar2,puVar4);
          _SQLBindParameter_40
                    (local_16c[0],2,1,0xfffffffe,0xfffffffe,0x10,0,local_40,0x10,&local_158);
          _sprintf(local_14c,s__CALL_dbo_ap_SNewPwd________00467274);
          local_18 = _SQLExecDirect_12(local_16c[0],local_14c,0xfffffffd);
          if (local_18 != 0) {
            CDBConn::Error((CDBConn *)local_16c,3,local_16c[0],local_14c);
            CDBConn::ResetHtmt((CDBConn *)local_16c);
            local_8 = 0xffffffff;
            CDBConn::~CDBConn((CDBConn *)local_16c);
            ExceptionList = local_10;
            return '\x01';
          }
          CDBConn::ResetHtmt((CDBConn *)local_16c);
        }
        else {
          iVar3 = _memcmp(local_2c,local_40,0x10);
          if (iVar3 != 0) {
            local_8 = 0xffffffff;
            CDBConn::~CDBConn((CDBConn *)local_16c);
            ExceptionList = local_10;
            return '\x03';
          }
        }
        local_174 = Load(this,param_1);
        if (local_174 == '\0') {
          if (((DAT_00478575 == '\0') || ((*(uint *)(this + 0x18) & 0x10) != 0)) ||
             ((*(uint *)(this + 0x18) & 0x20) != 0)) {
            if ((*(uint *)(this + 0x18) & 3) == 0) {
              local_174 = LoadEtc(this);
              local_8 = 0xffffffff;
              CDBConn::~CDBConn((CDBConn *)local_16c);
            }
            else {
              local_194 = '\x11';
              local_8 = 0xffffffff;
              CDBConn::~CDBConn((CDBConn *)local_16c);
              local_174 = local_194;
            }
          }
          else {
            local_190 = '\x10';
            local_8 = 0xffffffff;
            CDBConn::~CDBConn((CDBConn *)local_16c);
            local_174 = local_190;
          }
        }
        else {
          local_8 = 0xffffffff;
          CDBConn::~CDBConn((CDBConn *)local_16c);
        }
      }
      else {
        CDBConn::ResetHtmt((CDBConn *)local_16c);
        local_174 = '\x02';
        local_8 = 0xffffffff;
        CDBConn::~CDBConn((CDBConn *)local_16c);
      }
    }
    else {
      CDBConn::ResetHtmt((CDBConn *)local_16c);
      local_178 = '\x02';
      local_8 = 0xffffffff;
      CDBConn::~CDBConn((CDBConn *)local_16c);
      local_174 = local_178;
    }
  }
  else {
    CDBConn::Error((CDBConn *)local_16c,3,local_16c[0],local_14c);
    CDBConn::ResetHtmt((CDBConn *)local_16c);
    local_17c = '\x01';
    local_8 = 0xffffffff;
    CDBConn::~CDBConn((CDBConn *)local_16c);
    local_174 = local_17c;
  }
  ExceptionList = local_10;
  return local_174;
}


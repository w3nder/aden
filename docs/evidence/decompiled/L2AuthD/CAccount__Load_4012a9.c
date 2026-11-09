// char Load(CAccount * this, char * param_1) @ 0x4012a9 (L2AuthD.exe)

/* public: char __thiscall CAccount::Load(char const *) */

char __thiscall CAccount::Load(CAccount *this,char *param_1)

{
  bool bVar1;
  size_t sVar2;
  uint *puVar3;
  char local_164;
  char local_160;
  char local_15c;
  char local_158;
  void *local_154 [5];
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  char local_12c [256];
  uint local_2c [6];
  short local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0045c462;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  CDBConn::CDBConn((CDBConn *)local_154,&g_linDB);
  local_8 = 0;
  local_2c[2] = 0xfffffffd;
  puVar3 = local_2c + 2;
  sVar2 = _strlen(param_1);
  _SQLBindParameter_40(local_154[0],1,1,1,0xc,0xe,0,param_1,sVar2,puVar3);
  local_2c[3] = 0;
  _SQLBindParameter_40(local_154[0],2,4,0xffffffee,4,0,0,this + 0x14,0,local_2c + 3);
  local_2c[1] = 0;
  _SQLBindParameter_40(local_154[0],3,4,0xffffffee,4,0,0,this + 0x10,0,local_2c + 1);
  local_13c = 0;
  _SQLBindParameter_40(local_154[0],4,4,0xffffffee,4,0,0,this + 0x18,0,&local_13c);
  local_2c[5] = 0;
  _SQLBindParameter_40(local_154[0],5,4,0xffffffee,4,0,0,this + 0xc,0,local_2c + 5);
  local_138 = 0;
  _SQLBindParameter_40(local_154[0],6,4,0xffffffee,4,0,0,this + 4,0,&local_138);
  local_2c[4] = 0;
  _SQLBindParameter_40(local_154[0],7,4,0xffffffee,4,0,0,this + 8,0,local_2c + 4);
  local_134 = 0;
  _SQLBindParameter_40(local_154[0],8,4,0xffffffee,4,0,0,this + 0x1c,0,&local_134);
  local_130 = 0;
  _SQLBindParameter_40(local_154[0],9,4,0xffffffe4,0xfffffffa,0,0,this + 0x4f,0,&local_130);
  *(undefined2 *)(this + 0x50) = 0xffff;
  local_140 = 0;
  _SQLBindParameter_40(local_154[0],10,4,0x5d,0x5d,0x17,3,this + 0x50,0,&local_140);
  _sprintf(local_12c,s__CALL_dbo_ap_GStat_______________004671c8);
  local_14 = _SQLExecDirect_12(local_154[0],local_12c,0xfffffffd);
  if (local_14 == 0) {
    bVar1 = CDBConn::Fetch((CDBConn *)local_154,(bool *)local_2c);
    if (bVar1) {
      if ((local_2c[0] & 0xff) == 0) {
        CDBConn::ResetHtmt((CDBConn *)local_154);
        local_164 = '\0';
        local_8 = 0xffffffff;
        CDBConn::~CDBConn((CDBConn *)local_154);
        local_158 = local_164;
      }
      else {
        CDBConn::ResetHtmt((CDBConn *)local_154);
        local_158 = '\x04';
        local_8 = 0xffffffff;
        CDBConn::~CDBConn((CDBConn *)local_154);
      }
    }
    else {
      CDBConn::ResetHtmt((CDBConn *)local_154);
      local_15c = '\x04';
      local_8 = 0xffffffff;
      CDBConn::~CDBConn((CDBConn *)local_154);
      local_158 = local_15c;
    }
  }
  else {
    CDBConn::Error((CDBConn *)local_154,3,local_154[0],local_12c);
    CDBConn::ResetHtmt((CDBConn *)local_154);
    local_160 = '\x01';
    local_8 = 0xffffffff;
    CDBConn::~CDBConn((CDBConn *)local_154);
    local_158 = local_160;
  }
  ExceptionList = local_10;
  return local_158;
}


// char LoadEtc(CAccount * this) @ 0x401627 (L2AuthD.exe)

/* public: char __thiscall CAccount::LoadEtc(void) */

char __thiscall CAccount::LoadEtc(CAccount *this)

{
  bool bVar1;
  int iVar2;
  time_t tVar3;
  CDBConn local_3c [20];
  int local_28;
  tm *local_24;
  uint local_20;
  char local_1c;
  char local_1b;
  int local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0045c475;
  local_10 = ExceptionList;
  if (DAT_00478590 == 0) {
    ExceptionList = &local_10;
    CDBConn::CDBConn(local_3c,&g_linDB);
    local_8 = 0;
    CDBConn::ResetHtmt(local_3c);
    CDBConn::Bind(local_3c,(char *)(this + 0x41),0xe);
    local_20 = CONCAT31(local_20._1_3_,1);
    bVar1 = CDBConn::Execute((CDBConn *)(this + 0x32),(char *)local_3c,
                             s_Select_ssn_From_user_info_with___004671f4,(CDBConn *)(this + 0x32));
    if (!bVar1) {
      local_8 = 0xffffffff;
      CDBConn::~CDBConn(local_3c);
      ExceptionList = local_10;
      return '\x01';
    }
    bVar1 = CDBConn::Fetch(local_3c,(bool *)&local_20);
    if (!bVar1) {
      local_8 = 0xffffffff;
      CDBConn::~CDBConn(local_3c);
      ExceptionList = local_10;
      return '\x05';
    }
    if ((local_20 & 0xff) != 0) {
      local_8 = 0xffffffff;
      CDBConn::~CDBConn(local_3c);
      ExceptionList = local_10;
      return '\x05';
    }
    tVar3 = _time((time_t *)0x0);
    local_14 = (undefined4)tVar3;
    local_24 = _localtime((time_t *)&local_14);
    local_1c = (char)(local_24->tm_year / 10) + '0';
    local_1b = (char)(local_24->tm_year % 10) + '0';
    this[0x31] = (CAccount)((char)this[0x47] + -0x30);
    if ((((this[0x47] == (CAccount)0x31) || (this[0x47] == (CAccount)0x32)) ||
        (this[0x47] == (CAccount)0x35)) || (this[0x47] == (CAccount)0x36)) {
      this[0x30] = (CAccount)((local_1c - (char)this[0x41]) * '\n' + (local_1b - (char)this[0x42]));
    }
    else {
      this[0x30] = (CAccount)(((char)this[0x41] + -0x30) * '\n' + -0x30 + (char)this[0x42]);
    }
    local_28 = (local_24->tm_mon + 1) * 100 + local_24->tm_mday;
    local_18 = ((char)this[0x43] + -0x30) * 1000 + ((char)this[0x44] + -0x30) * 100 +
               ((char)this[0x45] + -0x30) * 10 + -0x30 + (int)(char)this[0x46];
    if (local_28 < local_18) {
      this[0x30] = (CAccount)((char)this[0x30] + -1);
    }
    if ((char)this[0x30] < '\0') {
      this[0x30] = (CAccount)0x0;
    }
    *(int *)(this + 0x28) =
         local_18 + (((char)this[0x41] + -0x30) * 10 + -0x30 + (int)(char)this[0x42]) * 10000;
    iVar2 = _atoi((char *)(this + 0x47));
    *(int *)(this + 0x2c) = iVar2;
    local_8 = 0xffffffff;
    CDBConn::~CDBConn(local_3c);
  }
  ExceptionList = local_10;
  return '\0';
}


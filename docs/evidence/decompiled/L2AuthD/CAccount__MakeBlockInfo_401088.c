// int MakeBlockInfo(CAccount * this, char * param_1) @ 0x401088 (L2AuthD.exe)

/* public: int __thiscall CAccount::MakeBlockInfo(char *) */

int __thiscall CAccount::MakeBlockInfo(CAccount *this,char *param_1)

{
  bool bVar1;
  int iVar2;
  CDBConn aCStack_23a [14];
  wchar_t local_22c [128];
  size_t local_12c;
  char *local_128;
  uint local_124;
  char local_120 [4];
  undefined4 local_11c;
  int local_118;
  wchar_t local_114 [128];
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0045c44c;
  local_10 = ExceptionList;
  local_118 = 1;
  local_14 = 0;
  local_12c = 0;
  local_120[0] = '\0';
  local_128 = param_1;
  local_11c = 0x100;
  ExceptionList = &local_10;
  CDBConn::CDBConn(aCStack_23a + -6,&g_linDB);
  local_8 = 0;
  CDBConn::Bind(aCStack_23a + -6,&local_14);
  CDBConn::Bind(aCStack_23a + -6,(char *)local_22c,0x100);
  local_128 = local_128 + 1;
  bVar1 = CDBConn::Execute((CDBConn *)this,(char *)(aCStack_23a + -6),
                           s_Select_reason__msg_From_block_ms_00467180,*(undefined4 *)(this + 0x14))
  ;
  if (bVar1) {
    while ((bVar1 = CDBConn::Fetch(aCStack_23a + -6,(bool *)&local_124), bVar1 &&
           ((local_124 & 0xff) == 0))) {
      local_12c = 0;
      iVar2 = _swprintf(local_114,(wchar_t *)&DAT_004671c0,local_22c);
      local_12c = iVar2 * 2 + 2;
      if (0xfff < iVar2 * 2 + 6 + local_118) break;
      _memcpy(local_128,&local_14,4);
      local_128 = local_128 + 4;
      _memcpy(local_128,local_114,local_12c);
      local_128 = local_128 + local_12c;
      local_120[0] = local_120[0] + '\x01';
      local_118 = local_118 + 4 + local_12c;
    }
  }
  _memcpy(param_1,local_120,1);
  iVar2 = (int)local_128 - (int)param_1;
  local_8 = 0xffffffff;
  CDBConn::~CDBConn(aCStack_23a + -6);
  ExceptionList = local_10;
  return iVar2;
}


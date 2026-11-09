// bool CBCPLogFile::CheckLogTimeTable(int nYear, int nMonth, int nDay, int nWorld) @ 0x4076b0 (L2LogD.exe)

/* bool CBCPLogFile::CheckLogTimeTable(int nYear, int nMonth, int nDay, int nWorld) */

bool __thiscall
CBCPLogFile::CheckLogTimeTable(CBCPLogFile *this,int nYear,int nMonth,int nDay,int nWorld)

{
  int iVar1;
  WCHAR *pWVar2;
  WCHAR local_628 [256];
  undefined1 local_428 [1044];
  void *local_14;
  undefined1 *puStack_10;
  int local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_0041fe06;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  FUN_00403a70(&PTR_DAT_00423f20);
  local_c = 0;
  if (nWorld < 0) {
    FUN_0040d0d0(&DAT_01bd3e50,2,&PTR_LAB_00423eb8,nWorld);
    local_c = 0xffffffff;
    FUN_00403ac0();
    ExceptionList = local_14;
    return false;
  }
  pWVar2 = local_628;
  for (iVar1 = 0x80; iVar1 != 0; iVar1 = iVar1 + -1) {
    pWVar2[0] = L'\0';
    pWVar2[1] = L'\0';
    pWVar2 = pWVar2 + 2;
  }
  if (((nYear != 0) && (nMonth != 0)) && (nDay != 0)) {
    wsprintfW(local_628,L"L%04d_%02d_%02d_",nYear,nMonth,nDay);
  }
  FUN_00401000();
  local_c._0_1_ = 1;
  FUN_00402450(local_428,PTR_u_EXECUTE_lin_CheckLogTimeTable2___0042d7ac,local_628,nWorld);
  FUN_0040d0d0(&DAT_01bd3e50,0,&PTR_DAT_00423e68,local_628,nWorld);
  local_c = (uint)local_c._1_3_ << 8;
  FUN_004010f0();
  local_c = 0xffffffff;
  FUN_00403ac0();
  ExceptionList = local_14;
  return true;
}


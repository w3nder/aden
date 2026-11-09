// int CBCPLogFile::BulkInsert(WCHAR *szInOut, WCHAR *szFilePath, WCHAR *szDB) @ 0x406d50 (L2LogD.exe)

/* int CBCPLogFile::BulkInsert(WCHAR *szInOut, WCHAR *szFilePath, WCHAR *szDB) */

int __thiscall
CBCPLogFile::BulkInsert(CBCPLogFile *this,WCHAR *szInOut,WCHAR *szFilePath,WCHAR *szDB)

{
  char cVar1;
  DWORD DVar2;
  int iVar3;
  undefined4 *puVar4;
  int local_838;
  DWORD local_834;
  undefined4 local_82c;
  undefined1 local_828 [1040];
  WCHAR local_418;
  undefined4 local_416 [256];
  void *local_14;
  undefined1 *puStack_10;
  uint local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_0041fde6;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  FUN_00403a70(L"int CBCPLogFile::BulkInsert(WCHAR *szInOut, WCHAR *szFilePath, WCHAR *szDB)");
  local_c = 0;
  local_838 = 0;
  local_834 = GetTickCount();
  FUN_00401000();
  local_418 = L'\0';
  puVar4 = local_416;
  for (iVar3 = 0xff; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  *(undefined2 *)puVar4 = 0;
  local_c = CONCAT31(local_c._1_3_,1);
  wsprintfW(&local_418,(LPCWSTR)PTR_u_EXECUTE_lin_BulkInsert___s_____s_0042d7b0,szDB,szFilePath);
  FUN_0040d0d0(&DAT_01bd3e50,0,L"SQL(%s)",&local_418);
  local_82c = 0xffffffff;
  DBConn::BindNullable(local_828,&local_838,&local_82c);
  cVar1 = FUN_00402450(local_828,PTR_u_EXECUTE_lin_BulkInsert___s_____s_0042d7b0,szDB,szFilePath);
  if (cVar1 != '\0') {
    FUN_00401fc0();
  }
  iVar3 = local_838;
  DVar2 = GetTickCount();
  FUN_0040d0d0(&DAT_01bd3e50,0,&PTR_DAT_00422ef0,(DVar2 - local_834) / 1000,iVar3);
  iVar3 = local_838;
  local_c = local_c & 0xffffff00;
  FUN_004010f0();
  local_c = 0xffffffff;
  FUN_00403ac0();
  ExceptionList = local_14;
  return iVar3;
}


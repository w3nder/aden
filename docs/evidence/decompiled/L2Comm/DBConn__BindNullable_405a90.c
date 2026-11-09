// void DBConn::BindNullable(WCHAR *sValue, int size, SQLLEN *pIndicator) (exit) @ 0x405a90 (L2Comm.exe)

/* void DBConn::BindNullable(WCHAR *sValue, int size, SQLLEN *pIndicator) (exit) */

void __thiscall
DBConn::BindNullable(void *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  
  FUN_004068c0(L"void DBConn::BindNullable(WCHAR *sValue, int size, SQLLEN *pIndicator)",
               L"void DBConn::BindNullable(WCHAR *sValue, int size, SQLLEN *pIndicator) (exit)",
               L".\\DBConn.cpp",0x56b);
  uVar1 = *(undefined2 *)((int)this + 4);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + 1;
  Ordinal_4(*(undefined4 *)this,uVar1,0xfffffff8,param_2,param_3,param_4);
  FUN_004069b0();
  return;
}


// void DBConn::BindNullable(int *pValue, SQLLEN *pIndicator) (exit) @ 0x405af0 (L2Comm.exe)

/* void DBConn::BindNullable(int *pValue, SQLLEN *pIndicator) (exit) */

void __thiscall DBConn::BindNullable(void *this,undefined4 param_2,undefined4 param_3)

{
  undefined2 uVar1;
  
  FUN_004068c0(L"void DBConn::BindNullable(int *pValue, SQLLEN *pIndicator)",
               L"void DBConn::BindNullable(int *pValue, SQLLEN *pIndicator) (exit)",L".\\DBConn.cpp"
               ,0x586);
  uVar1 = *(undefined2 *)((int)this + 4);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + 1;
  Ordinal_4(*(undefined4 *)this,uVar1,4,param_2,4,param_3);
  FUN_004069b0();
  return;
}


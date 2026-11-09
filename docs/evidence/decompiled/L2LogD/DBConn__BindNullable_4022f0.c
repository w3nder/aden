// void DBConn::BindNullable(int *pValue, SQLLEN *pIndicator) @ 0x4022f0 (L2LogD.exe)

/* void DBConn::BindNullable(int *pValue, SQLLEN *pIndicator) */

void __thiscall DBConn::BindNullable(void *this,undefined4 param_2,undefined4 param_3)

{
  undefined2 uVar1;
  undefined2 extraout_var;
  
  FUN_00403a70(&PTR_DAT_004217f0);
  uVar1 = *(undefined2 *)((int)this + 4);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + 1;
  Ordinal_4(*(undefined4 *)this,CONCAT22(extraout_var,uVar1),4,param_2,4,param_3);
  FUN_00403ac0();
  return;
}


// DBConn::DBConn::Init (exit) @ 0x406170 (L2Comm.exe)

/* DBConn::DBConn::Init (exit) */

void __thiscall DBConn::DBConn::Init(void)

{
  char cVar1;
  short sVar2;
  void *pvVar3;
  undefined4 extraout_var;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_004312e8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_004068c0(L"DBConn::DBConn::Init",L"DBConn::DBConn::Init (exit)",L".\\DBConn.cpp",0xc5);
  local_4 = 0;
  Ordinal_75(0,0xc9,1,0xfffffffa,extraout_var);
  pvVar3 = (void *)0x0;
  DAT_004501cc = 0;
  sVar2 = Ordinal_24(1,0,&DAT_004501cc);
  if ((sVar2 == 0) || (sVar2 == 1)) {
    sVar2 = Ordinal_75(DAT_004501cc,200,3,0);
    if ((sVar2 == 0) || (sVar2 == 1)) {
      cVar1 = Login();
      if (cVar1 == '\0') {
        CLog::Add();
        Ordinal_31(1,DAT_004501cc);
        DAT_004501cc = 0;
      }
      else {
        AllocSQLPool2();
        AllocSQLPoolClanBBS();
      }
      goto LAB_0040625a;
    }
  }
  CLog::Add();
LAB_0040625a:
  FUN_004069b0();
  ExceptionList = pvVar3;
  return;
}


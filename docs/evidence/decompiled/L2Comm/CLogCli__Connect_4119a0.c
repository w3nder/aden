// bool CLogCli::Connect() (exit) @ 0x4119a0 (L2Comm.exe)

/* bool CLogCli::Connect() (exit) */

void __thiscall CLogCli::Connect(void *this)

{
  undefined4 uVar1;
  int iVar2;
  CLogSocket *pCVar3;
  CIOSocket *pCVar4;
  undefined *puVar5;
  undefined4 uVar6;
  wchar_t *pwVar7;
  undefined4 uVar8;
  undefined4 local_28;
  int iStack_20;
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_004319d3;
  pvStack_c = ExceptionList;
  local_10 = DAT_0044e940 ^ (uint)&local_28;
  ExceptionList = &pvStack_c;
  FUN_004068c0(L"bool CLogCli::Connect()",L"bool CLogCli::Connect() (exit)",&PTR_DAT_00439bd8,0x2f);
  local_4 = 0;
  uVar1 = Ordinal_23(2,1,0);
  local_28 = DAT_0044fce4;
  Ordinal_9(DAT_0044fce8);
  iVar2 = Ordinal_4(uVar1,(int)register0x00000010 + -0x30,0x10);
  if (iVar2 == -1) {
    Ordinal_3(uVar1);
    CLog::Add();
    iStack_20 = 0xffffffff;
    FUN_004069b0();
  }
  else {
    pwVar7 = L"Connected to log server";
    uVar6 = 0;
    puVar5 = &DAT_01100938;
    CLog::Add();
    pCVar3 = (CLogSocket *)FUN_004118d0(0x80,puVar5,uVar6,pwVar7);
    iStack_20._0_1_ = 1;
    if (pCVar3 == (CLogSocket *)0x0) {
      pCVar4 = (CIOSocket *)0x0;
    }
    else {
      pCVar4 = (CIOSocket *)CLogSocket::CLogSocket(pCVar3,uVar1,&PTR_LAB_0044b604);
    }
    iStack_20 = (uint)iStack_20._1_3_ << 8;
    *(CIOSocket **)this = pCVar4;
    CIOSocket::Initialize(pCVar4);
    uVar1 = *(undefined4 *)this;
    uVar8 = 1;
    uVar6 = 1;
    puVar5 = &DAT_00439bf8;
    CLogSocket::Send();
    CLogSocket::Send(DAT_0044fcf8,*(undefined4 *)this,&PTR_DAT_00439bf4,3,DAT_0044fcf8,7,uVar1,
                     puVar5,uVar6,uVar8);
    iStack_20 = 0xffffffff;
    FUN_004069b0();
  }
  ExceptionList = local_28;
  FUN_0041f710();
  return;
}


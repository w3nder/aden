// bool CLogCli::Connect() @ 0x40d1f0 (L2LogD.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CLogCli::Connect() */

bool __thiscall CLogCli::Connect(CLogCli *this)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  CLogSocket *pCVar4;
  undefined4 unaff_ESI;
  undefined2 unaff_DI;
  undefined *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 auStack_22 [22];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00420183;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_00403a70(&PTR_DAT_004262c4);
  local_4 = 0;
  uVar2 = Ordinal_23(2,1,0);
  uVar1 = Ordinal_9(DAT_019d7de8);
  iVar3 = Ordinal_4(uVar2,auStack_22 + -10,0x10);
  if (iVar3 == -1) {
    Ordinal_3(uVar2);
    FUN_0040d0d0(&DAT_01bd3e50,2,L"Can\'t connect to log server");
    FUN_00403ac0();
    ExceptionList = (void *)CONCAT22(uVar1,unaff_DI);
    return false;
  }
  FUN_0040d0d0(&DAT_01bd3e50,0,L"Connected to log server");
  pCVar4 = (CLogSocket *)FUN_0040d140(0x7c);
  if (pCVar4 == (CLogSocket *)0x0) {
    _DAT_01bd4fa4 = (CIOSocket *)0x0;
  }
  else {
    _DAT_01bd4fa4 = (CIOSocket *)CLogSocket::CLogSocket(pCVar4,uVar2,&PTR_LAB_0042d89c);
  }
  CIOSocket::Initialize(_DAT_01bd4fa4);
  uVar2 = *(undefined4 *)this;
  uVar7 = 1;
  uVar6 = 1;
  puVar5 = &DAT_00426258;
  CLogSocket::Send();
  CLogSocket::Send(DAT_019d7dfc,*(undefined4 *)this,&PTR_DAT_00426254,3,DAT_019d7dfc,5,uVar2,puVar5,
                   uVar6,uVar7);
  FUN_00403ac0();
  ExceptionList = (void *)CONCAT22((short)((uint)unaff_ESI >> 0x10),2);
  return true;
}


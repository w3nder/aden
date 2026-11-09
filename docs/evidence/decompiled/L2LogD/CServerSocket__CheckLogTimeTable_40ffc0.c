// bool CServerSocket::CheckLogTimeTable(int nWorld) @ 0x40ffc0 (L2LogD.exe)

/* bool CServerSocket::CheckLogTimeTable(int nWorld) */

bool __thiscall CServerSocket::CheckLogTimeTable(CServerSocket *this,int nWorld)

{
  undefined *puVar1;
  undefined *puVar2;
  CServerSocket *pCVar3;
  int iVar4;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00420448;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00403a70(&PTR_DAT_004284d0);
  local_4 = 0;
  if (nWorld < 0) {
    local_4 = 0xffffffff;
    FUN_00403ac0();
    ExceptionList = local_c;
    return false;
  }
  puVar1 = &DAT_01bd543c;
  puVar2 = PTR_u_EXECUTE_lin_CheckLogTimeTable2___0042d7ac;
  pCVar3 = this + 0x110;
  iVar4 = nWorld;
  CSQLQueue::PushSQL();
  FUN_0040d0d0(&DAT_01bd3e50,0,&PTR_DAT_00428480,this + 0x110,nWorld,puVar1,puVar2,pCVar3,iVar4);
  local_4 = 0xffffffff;
  FUN_00403ac0();
  ExceptionList = local_c;
  return true;
}


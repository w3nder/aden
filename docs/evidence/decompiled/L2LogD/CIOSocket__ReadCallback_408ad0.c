// void CIOSocket::ReadCallback(DWORD dwTransferred) @ 0x408ad0 (L2LogD.exe)

/* void CIOSocket::ReadCallback(DWORD dwTransferred) */

void __thiscall CIOSocket::ReadCallback(CIOSocket *this,DWORD dwTransferred)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00420078;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00403a70(&PTR_DAT_00424980);
  local_4 = 0;
  if (dwTransferred == 0) {
    Close(this);
  }
  else if (*(int *)(this + 4) < 1) {
    FUN_0040d0d0(&DAT_01bd3e50,2,L"invalid socket!");
  }
  else {
    *(int *)(*(int *)(this + 0x5c) + 0x2010) =
         *(int *)(*(int *)(this + 0x5c) + 0x2010) + dwTransferred;
    (**(code **)(*(int *)this + 0x40))();
  }
  local_4 = 0xffffffff;
  FUN_00403ac0();
  ExceptionList = local_c;
  return;
}


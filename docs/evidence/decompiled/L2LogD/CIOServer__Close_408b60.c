// void CIOServer::Close() @ 0x408b60 (L2LogD.exe)

/* void CIOServer::Close() */

void __thiscall CIOServer::Close(CIOServer *this)

{
  FUN_00403a70(&PTR_DAT_004249e4);
  if (*(int *)(this + 0x10) != -1) {
    Ordinal_3(*(int *)(this + 0x10));
    *(undefined4 *)(this + 0x10) = 0xffffffff;
  }
  if (*(int *)(this + 0x14) != 0) {
    WSACloseEvent(*(int *)(this + 0x14));
    *(undefined4 *)(this + 0x14) = 0;
  }
  FUN_00403ac0();
  return;
}


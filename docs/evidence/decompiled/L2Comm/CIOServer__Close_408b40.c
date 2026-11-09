// void CIOServer::Close() (exit) @ 0x408b40 (L2Comm.exe)

/* void CIOServer::Close() (exit) */

void __thiscall CIOServer::Close(CIOServer *this)

{
  FUN_004068c0(L"void CIOServer::Close()",L"void CIOServer::Close() (exit)",L".\\ioc.cpp",0x4bc);
  if (*(int *)(this + 0x14) != -1) {
    Ordinal_3(*(int *)(this + 0x14));
    *(undefined4 *)(this + 0x14) = 0xffffffff;
  }
  if (*(int *)(this + 0x18) != 0) {
    WSACloseEvent(*(int *)(this + 0x18));
    *(undefined4 *)(this + 0x18) = 0;
  }
  FUN_004069b0();
  return;
}


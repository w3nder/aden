// void Close(CIOServer * this) @ 0x41834e (L2AuthD.exe)

/* public: void __thiscall CIOServer::Close(void) */

void __thiscall CIOServer::Close(CIOServer *this)

{
  LONG LVar1;
  
  if (*(int *)(this + 0xc) != -1) {
    LVar1 = InterlockedExchange((LONG *)(this + 0xc),-1);
    Ordinal_3(LVar1);
  }
  return;
}


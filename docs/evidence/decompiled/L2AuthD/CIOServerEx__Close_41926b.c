// void Close(CIOServerEx * this) @ 0x41926b (L2AuthD.exe)

/* public: void __thiscall CIOServerEx::Close(void) */

void __thiscall CIOServerEx::Close(CIOServerEx *this)

{
  LONG LVar1;
  
  if (*(int *)(this + 0x30) != -1) {
    LVar1 = InterlockedExchange((LONG *)(this + 0x30),-1);
    Ordinal_3(LVar1);
  }
  if (*(int *)(this + 0x38) != 0) {
    WSACloseEvent(*(undefined4 *)(this + 0x38));
    *(undefined4 *)(this + 0x38) = 0;
  }
  return;
}


// void Stop(CIOServerEx * this) @ 0x419258 (L2AuthD.exe)

/* public: void __thiscall CIOServerEx::Stop(void) */

void __thiscall CIOServerEx::Stop(CIOServerEx *this)

{
  Close(this);
  return;
}


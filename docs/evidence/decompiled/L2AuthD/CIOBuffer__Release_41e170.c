// void Release(CIOBuffer * this) @ 0x41e170 (L2AuthD.exe)

/* public: void __thiscall CIOBuffer::Release(void) */

void __thiscall CIOBuffer::Release(CIOBuffer *this)

{
  LONG LVar1;
  
  LVar1 = InterlockedDecrement((LONG *)(this + 0x200c));
  if (LVar1 == 0) {
    Free(this);
  }
  return;
}


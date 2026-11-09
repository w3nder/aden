// void AddRef(CIOBuffer * this) @ 0x4116d0 (L2AuthD.exe)

/* public: void __thiscall CIOBuffer::AddRef(void) */

void __thiscall CIOBuffer::AddRef(CIOBuffer *this)

{
  InterlockedIncrement((LONG *)(this + 0x200c));
  return;
}


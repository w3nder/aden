// int AddRef(CIOObject * this) @ 0x418095 (L2AuthD.exe)

/* public: int __thiscall CIOObject::AddRef(void) */

int __thiscall CIOObject::AddRef(CIOObject *this)

{
  InterlockedIncrement((LONG *)(this + 4));
  return *(int *)(this + 4);
}


// void ReleaseRef(CIOObject * this) @ 0x4180b3 (L2AuthD.exe)

/* public: void __thiscall CIOObject::ReleaseRef(void) */

void __thiscall CIOObject::ReleaseRef(CIOObject *this)

{
  LONG LVar1;
  
  LVar1 = InterlockedDecrement((LONG *)(this + 4));
  if ((LVar1 == 0) && (this != (CIOObject *)0x0)) {
    (*(code *)**(undefined4 **)this)(1);
  }
  return;
}


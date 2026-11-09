// undefined Slot(Slot * this) @ 0x418020 (L2AuthD.exe)

/* public: __thiscall CIOBufferPool::Slot::Slot(void) */

Slot * __thiscall CIOBufferPool::Slot::Slot(Slot *this)

{
  *(undefined4 *)this = 0;
  CLock::CLock((CLock *)(this + 4),2,0);
  return this;
}


// void ~Slot(Slot * this) @ 0x418000 (L2AuthD.exe)

/* public: __thiscall CIOBufferPool::Slot::~Slot(void) */

void __thiscall CIOBufferPool::Slot::~Slot(Slot *this)

{
  CLock::~CLock((CLock *)(this + 4));
  return;
}


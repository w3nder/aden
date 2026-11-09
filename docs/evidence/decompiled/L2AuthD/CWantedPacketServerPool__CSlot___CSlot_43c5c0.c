// void ~CSlot(CSlot * this) @ 0x43c5c0 (L2AuthD.exe)

/* public: __thiscall CWantedPacketServerPool::CSlot::~CSlot(void) */

void __thiscall CWantedPacketServerPool::CSlot::~CSlot(CSlot *this)

{
  CLock::~CLock((CLock *)(this + 4));
  return;
}


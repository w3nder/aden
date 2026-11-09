// void ~CSlot(CSlot * this) @ 0x426930 (L2AuthD.exe)

/* public: __thiscall CIPPacketServerPool::CSlot::~CSlot(void) */

void __thiscall CIPPacketServerPool::CSlot::~CSlot(CSlot *this)

{
  CLock::~CLock((CLock *)(this + 4));
  return;
}


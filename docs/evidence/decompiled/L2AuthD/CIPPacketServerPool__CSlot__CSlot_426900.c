// undefined CSlot(CSlot * this) @ 0x426900 (L2AuthD.exe)

/* public: __thiscall CIPPacketServerPool::CSlot::CSlot(void) */

CSlot * __thiscall CIPPacketServerPool::CSlot::CSlot(CSlot *this)

{
  *(undefined4 *)this = 0;
  CLock::CLock((CLock *)(this + 4),2,0);
  return this;
}


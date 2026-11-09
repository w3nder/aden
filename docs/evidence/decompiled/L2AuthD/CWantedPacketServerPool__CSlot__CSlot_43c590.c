// undefined CSlot(CSlot * this) @ 0x43c590 (L2AuthD.exe)

/* public: __thiscall CWantedPacketServerPool::CSlot::CSlot(void) */

CSlot * __thiscall CWantedPacketServerPool::CSlot::CSlot(CSlot *this)

{
  *(undefined4 *)this = 0;
  CLock::CLock((CLock *)(this + 4),2,0);
  return this;
}


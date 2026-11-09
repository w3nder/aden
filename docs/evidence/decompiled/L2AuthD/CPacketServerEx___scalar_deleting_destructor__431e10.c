// void * `scalar_deleting_destructor'(CPacketServerEx * this, uint param_1) @ 0x431e10 (L2AuthD.exe)

/* public: virtual void * __thiscall CPacketServerEx::`scalar deleting destructor'(unsigned int) */

void * __thiscall CPacketServerEx::_scalar_deleting_destructor_(CPacketServerEx *this,uint param_1)

{
  ~CPacketServerEx(this);
  if ((param_1 & 1) != 0) {
    MemoryObject::operator_delete(this);
  }
  return this;
}


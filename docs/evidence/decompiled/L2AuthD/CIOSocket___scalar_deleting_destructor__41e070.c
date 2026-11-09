// void * `scalar_deleting_destructor'(CIOSocket * this, uint param_1) @ 0x41e070 (L2AuthD.exe)

/* public: virtual void * __thiscall CIOSocket::`scalar deleting destructor'(unsigned int) */

void * __thiscall CIOSocket::_scalar_deleting_destructor_(CIOSocket *this,uint param_1)

{
  ~CIOSocket(this);
  if ((param_1 & 1) != 0) {
    MemoryObject::operator_delete(this);
  }
  return this;
}


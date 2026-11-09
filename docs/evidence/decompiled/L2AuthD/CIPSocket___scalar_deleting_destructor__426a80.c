// void * `scalar_deleting_destructor'(CIPSocket * this, uint param_1) @ 0x426a80 (L2AuthD.exe)

/* public: virtual void * __thiscall CIPSocket::`scalar deleting destructor'(unsigned int) */

void * __thiscall CIPSocket::_scalar_deleting_destructor_(CIPSocket *this,uint param_1)

{
  ~CIPSocket(this);
  if ((param_1 & 1) != 0) {
    MemoryObject::operator_delete(this);
  }
  return this;
}


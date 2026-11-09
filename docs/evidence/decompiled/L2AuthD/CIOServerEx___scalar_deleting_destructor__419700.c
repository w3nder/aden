// void * `scalar_deleting_destructor'(CIOServerEx * this, uint param_1) @ 0x419700 (L2AuthD.exe)

/* public: virtual void * __thiscall CIOServerEx::`scalar deleting destructor'(unsigned int) */

void * __thiscall CIOServerEx::_scalar_deleting_destructor_(CIOServerEx *this,uint param_1)

{
  ~CIOServerEx(this);
  if ((param_1 & 1) != 0) {
    MemoryObject::operator_delete(this);
  }
  return this;
}


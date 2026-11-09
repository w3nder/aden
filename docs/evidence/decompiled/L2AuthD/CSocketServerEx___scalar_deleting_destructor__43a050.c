// void * `scalar_deleting_destructor'(CSocketServerEx * this, uint param_1) @ 0x43a050 (L2AuthD.exe)

/* public: virtual void * __thiscall CSocketServerEx::`scalar deleting destructor'(unsigned int) */

void * __thiscall CSocketServerEx::_scalar_deleting_destructor_(CSocketServerEx *this,uint param_1)

{
  ~CSocketServerEx(this);
  if ((param_1 & 1) != 0) {
    MemoryObject::operator_delete(this);
  }
  return this;
}


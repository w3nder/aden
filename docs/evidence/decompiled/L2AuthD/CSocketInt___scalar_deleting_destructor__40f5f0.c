// void * `scalar_deleting_destructor'(CSocketInt * this, uint param_1) @ 0x40f5f0 (L2AuthD.exe)

/* public: virtual void * __thiscall CSocketInt::`scalar deleting destructor'(unsigned int) */

void * __thiscall CSocketInt::_scalar_deleting_destructor_(CSocketInt *this,uint param_1)

{
  ~CSocketInt(this);
  if ((param_1 & 1) != 0) {
    MemoryObject::operator_delete(this);
  }
  return this;
}


// void * `scalar_deleting_destructor'(CIOObject * this, uint param_1) @ 0x4181d0 (L2AuthD.exe)

/* public: virtual void * __thiscall CIOObject::`scalar deleting destructor'(unsigned int) */

void * __thiscall CIOObject::_scalar_deleting_destructor_(CIOObject *this,uint param_1)

{
  ~CIOObject(this);
  if ((param_1 & 1) != 0) {
    MemoryObject::operator_delete(this);
  }
  return this;
}


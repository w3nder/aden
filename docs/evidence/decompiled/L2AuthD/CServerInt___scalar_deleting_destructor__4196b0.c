// void * `scalar_deleting_destructor'(CServerInt * this, uint param_1) @ 0x4196b0 (L2AuthD.exe)

/* public: virtual void * __thiscall CServerInt::`scalar deleting destructor'(unsigned int) */

void * __thiscall CServerInt::_scalar_deleting_destructor_(CServerInt *this,uint param_1)

{
  ~CServerInt(this);
  if ((param_1 & 1) != 0) {
    MemoryObject::operator_delete(this);
  }
  return this;
}


// void * `scalar_deleting_destructor'(CIOTopTimer * this, uint param_1) @ 0x42c520 (L2AuthD.exe)

/* public: virtual void * __thiscall CIOTopTimer::`scalar deleting destructor'(unsigned int) */

void * __thiscall CIOTopTimer::_scalar_deleting_destructor_(CIOTopTimer *this,uint param_1)

{
  ~CIOTopTimer(this);
  if ((param_1 & 1) != 0) {
    MemoryObject::operator_delete(this);
  }
  return this;
}


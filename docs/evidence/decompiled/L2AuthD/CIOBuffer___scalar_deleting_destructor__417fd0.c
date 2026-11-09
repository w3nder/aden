// void * `scalar_deleting_destructor'(CIOBuffer * this, uint param_1) @ 0x417fd0 (L2AuthD.exe)

/* public: virtual void * __thiscall CIOBuffer::`scalar deleting destructor'(unsigned int) */

void * __thiscall CIOBuffer::_scalar_deleting_destructor_(CIOBuffer *this,uint param_1)

{
  ~CIOBuffer(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this);
  }
  return this;
}


// void * `scalar_deleting_destructor'(CIPAccessLimit * this, uint param_1) @ 0x41edd0 (L2AuthD.exe)

/* public: virtual void * __thiscall CIPAccessLimit::`scalar deleting destructor'(unsigned int) */

void * __thiscall CIPAccessLimit::_scalar_deleting_destructor_(CIPAccessLimit *this,uint param_1)

{
  ~CIPAccessLimit(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this);
  }
  return this;
}


// void * `scalar_deleting_destructor'(CAccount * this, uint param_1) @ 0x4020f0 (L2AuthD.exe)

/* public: virtual void * __thiscall CAccount::`scalar deleting destructor'(unsigned int) */

void * __thiscall CAccount::_scalar_deleting_destructor_(CAccount *this,uint param_1)

{
  ~CAccount(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this);
  }
  return this;
}


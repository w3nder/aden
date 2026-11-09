// void * `scalar_deleting_destructor'(CServerList * this, uint param_1) @ 0x435290 (L2AuthD.exe)

/* public: virtual void * __thiscall CServerList::`scalar deleting destructor'(unsigned int) */

void * __thiscall CServerList::_scalar_deleting_destructor_(CServerList *this,uint param_1)

{
  ~CServerList(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this);
  }
  return this;
}


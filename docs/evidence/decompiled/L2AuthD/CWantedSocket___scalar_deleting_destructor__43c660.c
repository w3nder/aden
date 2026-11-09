// void * `scalar_deleting_destructor'(CWantedSocket * this, uint param_1) @ 0x43c660 (L2AuthD.exe)

/* public: virtual void * __thiscall CWantedSocket::`scalar deleting destructor'(unsigned int) */

void * __thiscall CWantedSocket::_scalar_deleting_destructor_(CWantedSocket *this,uint param_1)

{
  ~CWantedSocket(this);
  if ((param_1 & 1) != 0) {
    MemoryObject::operator_delete(this);
  }
  return this;
}


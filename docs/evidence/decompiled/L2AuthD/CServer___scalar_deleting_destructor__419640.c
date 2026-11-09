// void * `scalar_deleting_destructor'(CServer * this, uint param_1) @ 0x419640 (L2AuthD.exe)

/* public: virtual void * __thiscall CServer::`scalar deleting destructor'(unsigned int) */

void * __thiscall CServer::_scalar_deleting_destructor_(CServer *this,uint param_1)

{
  ~CServer(this);
  if ((param_1 & 1) != 0) {
    MemoryObject::operator_delete(this);
  }
  return this;
}


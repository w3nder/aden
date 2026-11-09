// void * `scalar_deleting_destructor'(CSocketServer * this, uint param_1) @ 0x411650 (L2AuthD.exe)

/* public: virtual void * __thiscall CSocketServer::`scalar deleting destructor'(unsigned int) */

void * __thiscall CSocketServer::_scalar_deleting_destructor_(CSocketServer *this,uint param_1)

{
  ~CSocketServer(this);
  if ((param_1 & 1) != 0) {
    MemoryObject::operator_delete(this);
  }
  return this;
}


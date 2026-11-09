// void * `scalar_deleting_destructor'(CIOServer * this, uint param_1) @ 0x419610 (L2AuthD.exe)

/* public: virtual void * __thiscall CIOServer::`scalar deleting destructor'(unsigned int) */

void * __thiscall CIOServer::_scalar_deleting_destructor_(CIOServer *this,uint param_1)

{
  ~CIOServer(this);
  if ((param_1 & 1) != 0) {
    MemoryObject::operator_delete(this);
  }
  return this;
}


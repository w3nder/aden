// void * `scalar_deleting_destructor'(CPacketServer * this, uint param_1) @ 0x41e120 (L2AuthD.exe)

/* public: virtual void * __thiscall CPacketServer::`scalar deleting destructor'(unsigned int) */

void * __thiscall CPacketServer::_scalar_deleting_destructor_(CPacketServer *this,uint param_1)

{
  ~CPacketServer(this);
  if ((param_1 & 1) != 0) {
    MemoryObject::operator_delete(this);
  }
  return this;
}


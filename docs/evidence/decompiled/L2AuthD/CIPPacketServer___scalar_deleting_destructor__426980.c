// void * `scalar_deleting_destructor'(CIPPacketServer * this, uint param_1) @ 0x426980 (L2AuthD.exe)

/* public: virtual void * __thiscall CIPPacketServer::`scalar deleting destructor'(unsigned int) */

void * __thiscall CIPPacketServer::_scalar_deleting_destructor_(CIPPacketServer *this,uint param_1)

{
  ~CIPPacketServer(this);
  if ((param_1 & 1) != 0) {
    MemoryObject::operator_delete(this);
  }
  return this;
}


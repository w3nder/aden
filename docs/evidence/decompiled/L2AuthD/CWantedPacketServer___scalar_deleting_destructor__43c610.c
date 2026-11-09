// void * `scalar_deleting_destructor'(CWantedPacketServer * this, uint param_1) @ 0x43c610 (L2AuthD.exe)

/* public: virtual void * __thiscall CWantedPacketServer::`scalar deleting destructor'(unsigned int)
    */

void * __thiscall
CWantedPacketServer::_scalar_deleting_destructor_(CWantedPacketServer *this,uint param_1)

{
  ~CWantedPacketServer(this);
  if ((param_1 & 1) != 0) {
    MemoryObject::operator_delete(this);
  }
  return this;
}


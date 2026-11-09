// undefined CPacketServer(CPacketServer * this) @ 0x41e100 (L2AuthD.exe)

/* public: __thiscall CPacketServer::CPacketServer(void) */

CPacketServer * __thiscall CPacketServer::CPacketServer(CPacketServer *this)

{
  CIOObject::CIOObject((CIOObject *)this);
  *(undefined ***)this = &_vftable_;
  return this;
}


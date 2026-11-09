// undefined CIOServer(CIOServer * this) @ 0x4182bd (L2AuthD.exe)

/* public: __thiscall CIOServer::CIOServer(void) */

CIOServer * __thiscall CIOServer::CIOServer(CIOServer *this)

{
  CIOObject::CIOObject((CIOObject *)this);
  *(undefined ***)this = &_vftable_;
  *(undefined4 *)(this + 0xc) = 0xffffffff;
  *(undefined4 *)(this + 8) = 0;
  return this;
}


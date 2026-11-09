// undefined CServerInt(CServerInt * this) @ 0x418a67 (L2AuthD.exe)

/* public: __thiscall CServerInt::CServerInt(void) */

CServerInt * __thiscall CServerInt::CServerInt(CServerInt *this)

{
  CIOServer::CIOServer((CIOServer *)this);
  *(undefined ***)this = &_vftable_;
  this[0x14] = (CServerInt)0x0;
  InitializeCriticalSectionAndSpinCount((LPCRITICAL_SECTION)(this + 0x20),4000);
  return this;
}


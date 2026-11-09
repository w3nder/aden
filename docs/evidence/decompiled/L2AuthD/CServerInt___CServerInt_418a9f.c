// void ~CServerInt(CServerInt * this) @ 0x418a9f (L2AuthD.exe)

/* public: virtual __thiscall CServerInt::~CServerInt(void) */

void __thiscall CServerInt::~CServerInt(CServerInt *this)

{
  *(undefined ***)this = &_vftable_;
  DeleteCriticalSection((LPCRITICAL_SECTION)(this + 0x20));
  CloseHandle(g_hIOCompletionPortInt);
  CIOServer::~CIOServer((CIOServer *)this);
  return;
}


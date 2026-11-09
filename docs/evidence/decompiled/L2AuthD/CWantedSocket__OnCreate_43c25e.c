// void OnCreate(CWantedSocket * this) @ 0x43c25e (L2AuthD.exe)

/* public: virtual void __thiscall CWantedSocket::OnCreate(void) */

void __thiscall CWantedSocket::OnCreate(CWantedSocket *this)

{
  CIOObject::AddRef((CIOObject *)this);
  (**(code **)(*(int *)this + 0x20))();
  return;
}


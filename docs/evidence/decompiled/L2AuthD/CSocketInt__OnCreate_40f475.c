// void OnCreate(CSocketInt * this) @ 0x40f475 (L2AuthD.exe)

/* public: virtual void __thiscall CSocketInt::OnCreate(void) */

void __thiscall CSocketInt::OnCreate(CSocketInt *this)

{
  CIOObject::AddRef((CIOObject *)this);
  (**(code **)(*(int *)this + 0x20))();
  return;
}


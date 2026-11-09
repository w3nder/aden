// void OnCreate(CIPSocket * this) @ 0x4260c2 (L2AuthD.exe)

/* public: virtual void __thiscall CIPSocket::OnCreate(void) */

void __thiscall CIPSocket::OnCreate(CIPSocket *this)

{
  CIOObject::AddRef((CIOObject *)this);
  (**(code **)(*(int *)this + 0x20))();
  Send((CIPSocket *)buildNumber,(char *)this,&DAT_0046c430,0,buildNumber,DAT_00478568);
  return;
}


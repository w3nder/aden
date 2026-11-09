// void OnCreate(CSocketServer * this) @ 0x411123 (L2AuthD.exe)

/* public: virtual void __thiscall CSocketServer::OnCreate(void) */

void __thiscall CSocketServer::OnCreate(CSocketServer *this)

{
  CIOObject::AddRef((CIOObject *)this);
  (**(code **)(*(int *)this + 0x20))();
  Send(this,(char *)this,&DAT_0046a6d4,3,buildNumber,1);
  return;
}


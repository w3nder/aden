// void Stop(CIOServer * this) @ 0x418380 (L2AuthD.exe)

/* public: void __thiscall CIOServer::Stop(void) */

void __thiscall CIOServer::Stop(CIOServer *this)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(this + 0xc);
  *(undefined4 *)(this + 0xc) = 0xffffffff;
  Ordinal_3(uVar1);
  return;
}


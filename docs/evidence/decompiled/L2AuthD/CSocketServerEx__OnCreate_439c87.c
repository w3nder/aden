// void OnCreate(CSocketServerEx * this) @ 0x439c87 (L2AuthD.exe)

/* public: virtual void __thiscall CSocketServerEx::OnCreate(void) */

void __thiscall CSocketServerEx::OnCreate(CSocketServerEx *this)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = _rand();
  uVar2 = _rand();
  *(uint *)(this + 0xa0) = iVar1 << 0x10 | uVar2;
  *(int *)(this + 0x68) = *(int *)(this + 0xa0);
  *(uint *)(this + 0x6c) = *(int *)(this + 0xa0) >> 0x1f | 0x87546ca1;
  *(int *)(this + 0x70) = *(int *)(this + 0xa0);
  *(uint *)(this + 0x74) = *(int *)(this + 0xa0) >> 0x1f | 0x87546ca1;
  if (DAT_00478554 == '\x01') {
    NonEncSend(this,(char *)this,&DAT_0046d96c,0,*(undefined4 *)(this + 0xa0),DAT_0047855c);
  }
  else {
    NonEncSend(this,(char *)this,&DAT_0046d970,0,*(undefined4 *)(this + 0xa0),0);
  }
  (**(code **)(*(int *)this + 0x20))();
  return;
}


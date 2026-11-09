// undefined CSocketServerEx(CSocketServerEx * this, uint param_1) @ 0x439730 (L2AuthD.exe)

/* public: __thiscall CSocketServerEx::CSocketServerEx(unsigned int) */

CIOObject * __thiscall CSocketServerEx::CSocketServerEx(CSocketServerEx *this,uint param_1)

{
  DWORD DVar1;
  BOOL BVar2;
  CLog *this_00;
  undefined4 uVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0045d281;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  CIOSocket::CIOSocket((CIOSocket *)this,param_1);
  local_8 = 0;
  *(undefined ***)this = &_vftable_;
  CIOObject::AddRef((CIOObject *)this);
  *(uint *)(this + 0x5c) = param_1;
  *(undefined4 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0x9c) = 0;
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined ***)(this + 0x94) = &PTR_FUN_0046d690;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 100) = 0;
  *(undefined4 *)(this + 0x8c) = 0;
  uVar3 = 0;
  DVar1 = GetTickCount();
  *(DWORD *)(this + 0x78) = DVar1;
  InterlockedIncrement(&DAT_0048042c);
  BVar2 = CreateTimerQueueTimer
                    ((PHANDLE)(this + 0x8c),g_hSocketTimer,SocketExTimerCallback,
                     *(PVOID *)(this + 0x5c),DAT_0047859c,DAT_0047859c,0);
  if (BVar2 == 0) {
    CLog::AddLog(this_00,0x47fa00,(char *)0x3,s_create_socket_timer_error_0046d924,this,uVar3);
  }
  if (DAT_0047855c == 0x75fe) {
    *(code **)(this + 0x7c) = Encrypt;
    *(code **)(this + 0x80) = Decrypt;
  }
  else if (DAT_0047855c == 0x785a) {
    *(code **)(this + 0x7c) = BlowFishEncryptPacket;
    *(code **)(this + 0x80) = BlowFishDecryptPacket;
  }
  ExceptionList = local_10;
  return (CIOObject *)this;
}


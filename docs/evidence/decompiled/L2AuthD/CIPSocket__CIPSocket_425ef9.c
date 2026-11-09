// undefined CIPSocket(CIPSocket * this, uint param_1) @ 0x425ef9 (L2AuthD.exe)

/* public: __thiscall CIPSocket::CIPSocket(unsigned int) */

CIPSocket * __thiscall CIPSocket::CIPSocket(CIPSocket *this,uint param_1)

{
  undefined2 uVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0045cedf;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  CIOSocket::CIOSocket((CIOSocket *)this,param_1);
  local_8 = 0;
  *(undefined ***)this = &_vftable_;
  *(undefined4 *)(this + 0x70) = DAT_00478580;
  *(undefined4 *)(this + 0x84) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined ***)(this + 0x6c) = &PTR_FUN_0046bd34;
  *(undefined4 *)(this + 0x5c) = 0;
  CIOObject::AddRef((CIOObject *)this);
  *(undefined2 *)(this + 0x74) = 2;
  *(undefined4 *)(this + 0x78) = DAT_00478580;
  uVar1 = Ordinal_9(DAT_00478584);
  *(undefined2 *)(this + 0x76) = uVar1;
  *(undefined4 *)(this + 0x60) = 0;
  IPServerReconnect = false;
  ExceptionList = local_10;
  return this;
}


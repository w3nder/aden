// undefined CAccount(CAccount * this) @ 0x401000 (L2AuthD.exe)

/* public: __thiscall CAccount::CAccount(void) */

CAccount * __thiscall CAccount::CAccount(CAccount *this)

{
  *(undefined ***)this = &_vftable_;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  this[0x31] = (CAccount)0x0;
  _memset(this + 0x41,0,0xd);
  *(undefined4 *)(this + 0x2c) = 0;
  this[0x4f] = (CAccount)0x0;
  return this;
}


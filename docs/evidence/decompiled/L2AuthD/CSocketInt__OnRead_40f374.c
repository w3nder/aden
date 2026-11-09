// void OnRead(CSocketInt * this) @ 0x40f374 (L2AuthD.exe)

/* public: virtual void __thiscall CSocketInt::OnRead(void) */

void __thiscall CSocketInt::OnRead(CSocketInt *this)

{
  int local_10;
  ulong local_c;
  char *local_8;
  
  local_8 = (char *)(*(int *)(this + 0x48) + 4);
  local_c = 0;
  local_10 = *(int *)(*(int *)(this + 0x48) + 0x2004);
  while (0 < local_10) {
    if (((int)local_c < 0xff) && (local_8[local_c] != '\n')) {
      local_c = local_c + 1;
      local_10 = local_10 + -1;
    }
    else {
      local_8[local_c] = '\0';
      *(undefined4 *)(this + 0x74) = 0x3c;
      Process(this,local_8);
      local_8 = local_8 + local_c + 1;
      local_c = 0;
      local_10 = local_10 + -1;
    }
  }
  CIOSocket::Read((CIOSocket *)this,local_c);
  return;
}


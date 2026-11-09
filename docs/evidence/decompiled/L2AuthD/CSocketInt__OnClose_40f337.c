// void OnClose(CSocketInt * this) @ 0x40f337 (L2AuthD.exe)

/* public: virtual void __thiscall CSocketInt::OnClose(void) */

void __thiscall CSocketInt::OnClose(CSocketInt *this)

{
  char *pcVar1;
  CLog *this_00;
  undefined4 uVar2;
  
  *(undefined4 *)(this + 100) = 2;
  uVar2 = *(undefined4 *)(this + 0x5c);
  pcVar1 = IP(this);
  CLog::AddLog(this_00,0x47fa00,(char *)0x0,s__close_connection_from__s___x__x_0046a104,pcVar1,uVar2
               ,this);
  return;
}


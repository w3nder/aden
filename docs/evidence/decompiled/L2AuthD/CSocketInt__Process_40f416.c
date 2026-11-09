// void Process(CSocketInt * this, char * param_1) @ 0x40f416 (L2AuthD.exe)

/* public: void __thiscall CSocketInt::Process(char *) */

void __thiscall CSocketInt::Process(CSocketInt *this,char *param_1)

{
  CSocketInt *local_8;
  
  _sscanf(param_1,&DAT_0046a128,(int *)&local_8);
  if ((-1 < (int)local_8) && (local_8 < (CSocketInt *)0xc)) {
    local_8 = this;
    (**(code **)(*(int *)(this + 0x68) + (int)this * 4))();
  }
  return;
}


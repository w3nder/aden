// void DesKeyInit(CDes * this, char * param_1) @ 0x40a10f (L2AuthD.exe)

/* public: void __thiscall CDes::DesKeyInit(char *) */

void __thiscall CDes::DesKeyInit(CDes *this,char *param_1)

{
  uint uVar1;
  uint uVar2;
  uint local_14;
  byte local_c [8];
  
  _memset(local_c,0,8);
  for (local_14 = 0; (*param_1 != '\0' && ((int)local_14 < 0x28)); local_14 = local_14 + 1) {
    uVar2 = local_14 & 0x80000007;
    if ((int)uVar2 < 0) {
      uVar2 = (uVar2 - 1 | 0xfffffff8) + 1;
    }
    uVar1 = local_14 & 0x80000007;
    if ((int)uVar1 < 0) {
      uVar1 = (uVar1 - 1 | 0xfffffff8) + 1;
    }
    local_c[uVar1] = local_c[uVar2] ^ *param_1;
    param_1 = param_1 + 1;
  }
  perminit(this,(char *)(this + 0x70),&DAT_00469780);
  perminit(this,(char *)(this + 0x870),&DAT_004697c0);
  kinit(this,(char *)local_c);
  sinit(this);
  p32init(this);
  return;
}


// void f(CDes * this, char * param_1, int param_2, char * param_3) @ 0x40952a (L2AuthD.exe)

/* private: void __thiscall CDes::f(char *,int,char *) */

void __thiscall CDes::f(CDes *this,char *param_1,int param_2,char *param_3)

{
  char local_24 [4];
  byte local_20 [8];
  CDes *local_18;
  byte *local_14;
  byte *local_10;
  byte local_c [8];
  
  local_18 = this + param_2 * 6 + 0x6070;
  local_10 = local_20;
  local_14 = local_c;
  expand(this,param_1,(char *)local_10);
  *local_14 = *local_10 ^ (byte)*local_18;
  local_14 = local_14 + 1;
  local_18 = local_18 + 1;
  local_10 = local_10 + 1;
  *local_14 = *local_10 ^ (byte)*local_18;
  local_14 = local_14 + 1;
  local_18 = local_18 + 1;
  local_10 = local_10 + 1;
  *local_14 = *local_10 ^ (byte)*local_18;
  local_14 = local_14 + 1;
  local_18 = local_18 + 1;
  local_10 = local_10 + 1;
  *local_14 = *local_10 ^ (byte)*local_18;
  local_14 = local_14 + 1;
  local_18 = local_18 + 1;
  local_10 = local_10 + 1;
  *local_14 = *local_10 ^ (byte)*local_18;
  local_14 = local_14 + 1;
  local_18 = local_18 + 1;
  local_10 = local_10 + 1;
  *local_14 = *local_10 ^ (byte)*local_18;
  local_14 = local_14 + 1;
  local_18 = local_18 + 1;
  local_10 = local_10 + 1;
  contract(this,(char *)local_c,local_24);
  perm32(this,local_24,param_3);
  return;
}


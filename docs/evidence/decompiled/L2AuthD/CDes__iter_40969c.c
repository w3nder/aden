// void iter(CDes * this, int param_1, char * param_2, char * param_3) @ 0x40969c (L2AuthD.exe)

/* private: void __thiscall CDes::iter(int,char *,char *) */

void __thiscall CDes::iter(CDes *this,int param_1,char *param_2,char *param_3)

{
  byte local_10;
  byte local_f;
  byte local_e;
  byte local_d;
  char *local_c;
  
  local_c = param_3;
  f(this,param_2 + 4,param_1,(char *)&local_10);
  *local_c = param_2[4];
  local_c[1] = param_2[5];
  local_c[2] = param_2[6];
  local_c[3] = param_2[7];
  local_c[4] = *param_2 ^ local_10;
  local_c[5] = param_2[1] ^ local_f;
  local_c[6] = param_2[2] ^ local_e;
  local_c[7] = param_2[3] ^ local_d;
  return;
}


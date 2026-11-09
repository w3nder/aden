// void dedes(CDes * this, char * param_1, char * param_2) @ 0x409ed7 (L2AuthD.exe)

/* private: void __thiscall CDes::dedes(char *,char *) */

void __thiscall CDes::dedes(CDes *this,char *param_1,char *param_2)

{
  char local_a0;
  undefined1 local_9f;
  undefined1 local_9e;
  undefined1 local_9d;
  undefined1 local_9c;
  undefined1 local_9b;
  undefined1 local_9a;
  undefined1 local_99;
  int local_98;
  char local_94 [8];
  char acStack_8c [120];
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_11;
  char local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  char *local_c;
  int *local_8;
  
  permute(this,param_1,(char *)(this + 0x70),local_94);
  for (local_98 = 0; local_98 < 0x10; local_98 = local_98 + 1) {
    iter(this,0xf - local_98,local_94 + local_98 * 8,acStack_8c + local_98 * 8);
  }
  local_a0 = local_10;
  local_9f = local_f;
  local_9e = local_e;
  local_9d = local_d;
  local_9c = local_14;
  local_9b = local_13;
  local_9a = local_12;
  local_99 = local_11;
  local_8 = &local_98;
  local_c = &local_10;
  permute(this,&local_a0,(char *)(this + 0x870),param_2);
  return;
}


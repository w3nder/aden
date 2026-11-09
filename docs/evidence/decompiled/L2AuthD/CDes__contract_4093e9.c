// void contract(CDes * this, char * param_1, char * param_2) @ 0x4093e9 (L2AuthD.exe)

/* private: void __thiscall CDes::contract(char *,char *) */

void __thiscall CDes::contract(CDes *this,char *param_1,char *param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  byte bVar5;
  
  cVar1 = param_1[1];
  bVar2 = param_1[2];
  bVar3 = param_1[3];
  cVar4 = param_1[4];
  bVar5 = param_1[5];
  *param_2 = (char)this[((uint)(byte)*param_1 << 4 | (int)cVar1 >> 4 & 0xfU) + 0x1070];
  *(CDes *)(param_2 + 1) = this[(((int)cVar1 & 0xfU) << 8 | (uint)bVar2) + 0x2070];
  *(CDes *)(param_2 + 2) = this[((uint)bVar3 << 4 | (int)cVar4 >> 4 & 0xfU) + 0x3070];
  *(CDes *)(param_2 + 3) = this[(((int)cVar4 & 0xfU) << 8 | (uint)bVar5) + 0x4070];
  return;
}


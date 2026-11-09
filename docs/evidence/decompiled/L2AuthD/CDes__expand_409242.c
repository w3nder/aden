// void expand(CDes * this, char * param_1, char * param_2) @ 0x409242 (L2AuthD.exe)

/* private: void __thiscall CDes::expand(char *,char *) */

void __thiscall CDes::expand(CDes *this,char *param_1,char *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  
  bVar1 = *param_1;
  bVar2 = param_1[1];
  bVar3 = param_1[2];
  bVar4 = param_1[3];
  *param_2 = bVar4 << 7 | (byte)((int)((int)(char)bVar1 & 0xf8U) >> 1) | (char)(bVar1 & 0x18) >> 3;
  param_2[1] = bVar1 << 5 | (byte)((int)((int)(char)bVar2 & 0x80U) >> 3) | (bVar1 & 1) << 3 |
               (byte)((int)((int)(char)bVar2 & 0xe0U) >> 5);
  param_2[2] = (bVar2 & 0x18) << 3 | (bVar2 & 0x1f) << 1 |
               (byte)((int)((int)(char)bVar3 & 0x80U) >> 7);
  param_2[3] = bVar2 << 7 | (byte)((int)((int)(char)bVar3 & 0xf8U) >> 1) | (char)(bVar3 & 0x18) >> 3
  ;
  param_2[4] = bVar3 << 5 | (byte)((int)((int)(char)bVar4 & 0x80U) >> 3) | (bVar3 & 1) << 3 |
               (byte)((int)((int)(char)bVar4 & 0xe0U) >> 5);
  param_2[5] = (bVar4 & 0x18) << 3 | (bVar4 & 0x1f) << 1 |
               (byte)((int)((int)(char)bVar1 & 0x80U) >> 7);
  return;
}


// void sinit(CDes * this) @ 0x409847 (L2AuthD.exe)

/* private: void __thiscall CDes::sinit(void) */

void __thiscall CDes::sinit(CDes *this)

{
  int iVar1;
  int iVar2;
  uint local_c;
  int local_8;
  
  for (local_8 = 0; local_8 < 4; local_8 = local_8 + 1) {
    for (local_c = 0; (int)local_c < 0x1000; local_c = local_c + 1) {
      iVar1 = getcomp(this,local_8 << 1,(int)local_c >> 6);
      iVar2 = getcomp(this,local_8 * 2 + 1,local_c & 0x3f);
      this[local_c + local_8 * 0x1000 + 0x1070] = (CDes)((byte)(iVar1 << 4) | (byte)iVar2 & 0xf);
    }
  }
  return;
}


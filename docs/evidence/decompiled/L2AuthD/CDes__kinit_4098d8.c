// void kinit(CDes * this, char * param_1) @ 0x4098d8 (L2AuthD.exe)

/* private: void __thiscall CDes::kinit(char *) */

void __thiscall CDes::kinit(CDes *this,char *param_1)

{
  int local_1c;
  uint local_c;
  int local_8;
  
  for (local_c = 0; (int)local_c < 0x38; local_c = local_c + 1) {
    this[local_c] =
         (CDes)(((int)param_1[(int)((int)(char)(&DAT_00469800)[local_c] - 1U) >> 3] &
                *(uint *)(&DAT_00469a98 + ((int)(char)(&DAT_00469800)[local_c] - 1U & 7) * 4)) != 0)
    ;
  }
  for (local_8 = 0; local_8 < 0x10; local_8 = local_8 + 1) {
    for (local_c = 0; (int)local_c < 6; local_c = local_c + 1) {
      this[local_c + local_8 * 6 + 0x6070] = (CDes)0x0;
    }
  }
  for (local_8 = 0; local_8 < 0x10; local_8 = local_8 + 1) {
    for (local_c = 0; (int)local_c < 0x38; local_c = local_c + 1) {
      local_1c = local_c + (int)(char)(&DAT_00469838)[local_8];
      if ((int)(((0x1b < (int)local_c) - 1 & 0xffffffe4) + 0x38) <= local_1c) {
        local_1c = local_1c + -0x1c;
      }
      this[local_c + 0x38] = this[local_1c];
    }
    for (local_c = 0; (int)local_c < 0x30; local_c = local_c + 1) {
      if (this[(char)(&DAT_00469848)[local_c] + 0x37] != (CDes)0x0) {
        this[((int)local_c >> 3) + local_8 * 6 + 0x6070] =
             (CDes)((byte)this[((int)local_c >> 3) + local_8 * 6 + 0x6070] |
                   (&DAT_00469a98)[(local_c & 7) * 4]);
      }
    }
  }
  return;
}


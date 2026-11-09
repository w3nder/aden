// void p32init(CDes * this) @ 0x409a84 (L2AuthD.exe)

/* private: void __thiscall CDes::p32init(void) */

void __thiscall CDes::p32init(CDes *this)

{
  uint local_10;
  uint local_c;
  int local_8;
  
  for (local_8 = 0; local_8 < 4; local_8 = local_8 + 1) {
    for (local_c = 0; (int)local_c < 0x100; local_c = local_c + 1) {
      for (local_10 = 0; (int)local_10 < 4; local_10 = local_10 + 1) {
        this[local_c * 4 + local_8 * 0x400 + local_10 + 0x5070] = (CDes)0x0;
      }
    }
  }
  for (local_8 = 0; local_8 < 4; local_8 = local_8 + 1) {
    for (local_c = 0; (int)local_c < 0x100; local_c = local_c + 1) {
      for (local_10 = 0; (int)local_10 < 0x20; local_10 = local_10 + 1) {
        if (((int)((int)(char)(&DAT_00469a78)[local_10] - 1U) >> 3 == local_8) &&
           ((local_c &
            *(uint *)(&DAT_00469a98 + ((int)(char)(&DAT_00469a78)[local_10] - 1U & 7) * 4)) != 0)) {
          this[((int)local_10 >> 3) + local_c * 4 + local_8 * 0x400 + 0x5070] =
               (CDes)((byte)this[((int)local_10 >> 3) + local_c * 4 + local_8 * 0x400 + 0x5070] |
                     (&DAT_00469a98)[(local_10 & 7) * 4]);
        }
      }
    }
  }
  return;
}


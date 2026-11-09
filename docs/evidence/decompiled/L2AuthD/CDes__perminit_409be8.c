// void perminit(CDes * this, char * param_1, char * param_2) @ 0x409be8 (L2AuthD.exe)

/* private: void __thiscall CDes::perminit(char (* const)[16][8],char * const) */

void __thiscall CDes::perminit(CDes *this,char *param_1,char *param_2)

{
  uint local_10;
  uint local_c;
  int local_8;
  
  for (local_8 = 0; local_8 < 0x10; local_8 = local_8 + 1) {
    for (local_c = 0; (int)local_c < 0x10; local_c = local_c + 1) {
      for (local_10 = 0; (int)local_10 < 8; local_10 = local_10 + 1) {
        param_1[local_c * 8 + local_10 + local_8 * 0x80] = '\0';
      }
    }
  }
  for (local_8 = 0; local_8 < 0x10; local_8 = local_8 + 1) {
    for (local_c = 0; (int)local_c < 0x10; local_c = local_c + 1) {
      for (local_10 = 0; (int)local_10 < 0x40; local_10 = local_10 + 1) {
        if (((int)((int)param_2[local_10] - 1U) >> 2 == local_8) &&
           ((local_c & *(uint *)(&DAT_00469ab8 + ((int)param_2[local_10] - 1U & 3) * 4)) != 0)) {
          param_1[((int)local_10 >> 3) + local_c * 8 + local_8 * 0x80] =
               param_1[((int)local_10 >> 3) + local_c * 8 + local_8 * 0x80] |
               (&DAT_00469a98)[(local_10 & 7) * 4];
        }
      }
    }
  }
  return;
}


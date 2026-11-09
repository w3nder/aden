// int getcomp(CDes * this, int param_1, int param_2) @ 0x409802 (L2AuthD.exe)

/* private: int __thiscall CDes::getcomp(int,int) */

int __thiscall CDes::getcomp(CDes *this,int param_1,int param_2)

{
  return (int)(char)(&DAT_00469878)
                    [param_1 * 0x40 + ((int)(param_2 & 0x1fU) >> 1) +
                     ((int)(param_2 & 0x20U) >> 4 | param_2 & 1U) * 0x10];
}


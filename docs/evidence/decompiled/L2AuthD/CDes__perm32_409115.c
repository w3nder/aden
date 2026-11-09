// void perm32(CDes * this, char * param_1, char * param_2) @ 0x409115 (L2AuthD.exe)

/* private: void __thiscall CDes::perm32(char *,char *) */

void __thiscall CDes::perm32(CDes *this,char *param_1,char *param_2)

{
  CDes *pCVar1;
  byte *local_14;
  int local_10;
  
  *param_2 = '\0';
  param_2[1] = '\0';
  param_2[2] = '\0';
  param_2[3] = '\0';
  local_14 = (byte *)param_1;
  for (local_10 = 0; local_10 < 4; local_10 = local_10 + 1) {
    pCVar1 = this + (uint)*local_14 * 4 + local_10 * 0x400 + 0x5070;
    *param_2 = *param_2 | (byte)*pCVar1;
    param_2[1] = param_2[1] | (byte)pCVar1[1];
    param_2[2] = param_2[2] | (byte)pCVar1[2];
    param_2[3] = param_2[3] | (byte)pCVar1[3];
    local_14 = local_14 + 1;
  }
  return;
}


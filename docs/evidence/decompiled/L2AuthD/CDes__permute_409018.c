// void permute(CDes * this, char * param_1, char * param_2, char * param_3) @ 0x409018 (L2AuthD.exe)

/* private: void __thiscall CDes::permute(char *,char (* const)[16][8],char *) */

void __thiscall CDes::permute(CDes *this,char *param_1,char *param_2,char *param_3)

{
  char *local_1c;
  int local_18;
  int local_14;
  byte *local_10;
  byte *local_c;
  byte *local_8;
  
  local_10 = (byte *)param_3;
  for (local_14 = 0; local_14 < 8; local_14 = local_14 + 1) {
    *local_10 = '\0';
    local_10 = local_10 + 1;
  }
  local_1c = param_1;
  for (local_18 = 0; local_18 < 0x10; local_18 = local_18 + 2) {
    local_10 = (byte *)param_3;
    local_8 = (byte *)(param_2 + ((int)*local_1c >> 4 & 0xfU) * 8 + local_18 * 0x80);
    local_c = (byte *)(param_2 + ((int)*local_1c & 0xfU) * 8 + (local_18 + 1) * 0x80);
    for (local_14 = 0; local_14 < 8; local_14 = local_14 + 1) {
      *local_10 = *local_10 | *local_8 | *local_c;
      local_c = local_c + 1;
      local_8 = local_8 + 1;
      local_10 = local_10 + 1;
    }
    local_1c = local_1c + 1;
  }
  return;
}


// FUN_43ab0c() @ 0x43ab0c (L2AuthD.exe)

/* void __cdecl EncPwdL2(char *) */

void __cdecl EncPwdL2(char *param_1)

{
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  uint local_8;
  
  local_18 = *(int *)param_1 * 0x3407f + 0x269735;
  local_14 = *(int *)(param_1 + 4) * 0x340ff + 0x269741;
  local_10 = *(int *)(param_1 + 8) * 0x340d3 + 0x269935;
  local_c = *(int *)(param_1 + 0xc) * 0x3433d + 0x269acd;
  *param_1 = *param_1 ^ (byte)local_18;
  for (local_8 = 1; (int)local_8 < 0x10; local_8 = local_8 + 1) {
    param_1[local_8] =
         param_1[local_8] ^ param_1[local_8 - 1] ^ *(byte *)((int)&local_18 + (local_8 & 0xf));
  }
  for (local_8 = 0; (int)local_8 < 0x10; local_8 = local_8 + 1) {
    if (param_1[local_8] == '\0') {
      param_1[local_8] = 'f';
    }
  }
  return;
}


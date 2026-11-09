// FUN_40fb7e() @ 0x40fb7e (L2AuthD.exe)

uint __cdecl FUN_0040fb7e(undefined4 param_1,uchar *param_2)

{
  uint uVar1;
  
  uVar1 = GetIntFromPacket(&param_2);
  return uVar1 & 0xffffff00;
}


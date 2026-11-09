// FUN_425e53() @ 0x425e53 (L2AuthD.exe)

uint __cdecl FUN_00425e53(undefined4 param_1,uchar *param_2)

{
  uint uVar1;
  
  GetIntFromPacket(&param_2);
  uVar1 = GetIntFromPacket(&param_2);
  return uVar1 & 0xffffff00;
}


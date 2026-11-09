// FUN_40fb53() @ 0x40fb53 (L2AuthD.exe)

uint __cdecl FUN_0040fb53(undefined4 param_1,uchar *param_2)

{
  short sVar1;
  undefined2 extraout_var;
  
  GetIntFromPacket(&param_2);
  sVar1 = GetShortFromPacket(&param_2);
  return CONCAT22(extraout_var,sVar1) & 0xffffff00;
}


// FUN_410307() @ 0x410307 (L2AuthD.exe)

int __cdecl FUN_00410307(int param_1,uchar *param_2)

{
  char cVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = GetIntFromPacket(&param_2);
  cVar1 = GetCharFromPacket(&param_2);
  sVar2 = GetShortFromPacket(&param_2);
  if (cVar1 < '\x01') {
    uVar4 = (uint)(uint3)(int3)(char)((ushort)sVar2 >> 8);
  }
  else {
    uVar4 = AccountDB::FindSocket(&accountdb,iVar3,false);
    uVar4 = SendSocketEx(uVar4,s_cdccchb_0046a34c,10,iVar3,0xb,(int)cVar1,
                         (int)*(char *)(param_1 + 0x60),(int)sVar2,(int)sVar2,param_2);
    uVar4 = uVar4 >> 8;
  }
  return uVar4 << 8;
}


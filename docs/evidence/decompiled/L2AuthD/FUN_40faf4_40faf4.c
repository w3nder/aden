// FUN_40faf4() @ 0x40faf4 (L2AuthD.exe)

uint __cdecl FUN_0040faf4(CSocketServer *param_1,uchar *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint extraout_EAX;
  uint uVar3;
  int iVar4;
  
  iVar1 = GetIntFromPacket(&param_2);
  uVar3 = (uint)(byte)param_1[0x60];
  iVar4 = iVar1;
  puVar2 = (undefined4 *)CSocketServer::getaddr(param_1);
  SetServerUserNum(*puVar2,iVar4,uVar3);
  CServerUserCountStatus::UpdateUserNum
            (&g_UserCount,(uchar)param_1[0x60],(short)iVar1,(short)((uint)iVar1 >> 0x10));
  return extraout_EAX & 0xffffff00;
}


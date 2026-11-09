// static bool ModifyPledgePowerPacket(CAdminSocket* pSocket, const unsigned char* packet) @ 0x41c910 (Cached.exe)

/* static bool ModifyPledgePowerPacket(CAdminSocket* pSocket, const unsigned char* packet) */

int __thiscall
ModifyPledgePowerPacket(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_2 + 0x14) = 0;
  *(undefined4 *)(param_2 + 0x18) = 0xf;
  *(undefined1 *)(param_2 + 4) = 0;
  FUN_004029a0(param_1,param_3,param_4);
  return param_2;
}


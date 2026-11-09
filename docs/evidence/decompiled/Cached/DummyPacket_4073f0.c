// static bool DummyPacket(CAdminSocket* pSocket, const unsigned char* packet) @ 0x4073f0 (Cached.exe)

/* static bool DummyPacket(CAdminSocket* pSocket, const unsigned char* packet) */

void DummyPacket(undefined4 param_1,CAdminSocket *param_2,undefined4 param_3)

{
  CAdminSocket::Send(param_2,param_1,&PTR_DAT_00505a40,param_2,0,param_3);
  return;
}


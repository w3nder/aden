// static bool AuthReplyReconnect(CDBSocket *socket, const unsigned char *packet) @ 0x54a0a0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* static bool AuthReplyReconnect(CDBSocket *socket, const unsigned char *packet) */

longlong AuthReplyReconnect(void)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  
  uVar4 = 0xfffffffffffffffe;
  if ((DAT_01111b2c & 1) == 0) {
    DAT_01111b2c = DAT_01111b2c | 1;
    _DAT_01111b28 = FUN_00401500(u_static_bool_AuthReplyReconnect_C_009d02e0);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_static_bool_AuthReplyReconnect_C_009d02e0;
  DAT_010488f8 = DAT_010488f8 + 1;
  FUN_0064dc60(&DAT_06f90a90,0,u_Receive___d_th_block_009d02a8,DAT_010488f8,uVar4);
  if (DAT_010488f8 == DAT_01048900) {
    CDB::SendAuthConnected((CDB *)&DAT_010488e0);
  }
  iVar1 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  *(int *)(&DAT_01579d70 + (longlong)iVar1 * 4) = *(int *)(&DAT_01579d70 + (longlong)iVar1 * 4) + -1
  ;
  return (ulonglong)(uint7)(int7)(int3)((uint)iVar1 >> 8) << 8;
}


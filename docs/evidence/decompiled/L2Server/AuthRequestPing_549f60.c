// static bool AuthRequestPing(CDBSocket *socket, const unsigned char *packet) @ 0x549f60 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* static bool AuthRequestPing(CDBSocket *socket, const unsigned char *packet) */

longlong AuthRequestPing(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined4 local_38 [2];
  undefined8 local_30;
  
  local_30 = 0xfffffffffffffffe;
  if ((DAT_01111b24 & 1) == 0) {
    DAT_01111b24 = DAT_01111b24 | 1;
    _DAT_01111b20 = FUN_00401500(u_static_bool_AuthRequestPing_CDBS_009d01e0);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_static_bool_AuthRequestPing_CDBS_009d01e0;
  local_38[0] = 0;
  Disassemble(param_2,&DAT_0098684c,local_38);
  AuthPing();
  iVar1 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  *(int *)(&DAT_01579d70 + (longlong)iVar1 * 4) = *(int *)(&DAT_01579d70 + (longlong)iVar1 * 4) + -1
  ;
  return (ulonglong)(uint7)(int7)(int3)((uint)iVar1 >> 8) << 8;
}


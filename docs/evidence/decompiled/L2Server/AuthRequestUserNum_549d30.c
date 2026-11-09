// static bool AuthRequestUserNum(CDBSocket *socket, const unsigned char *packet) @ 0x549d30 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* static bool AuthRequestUserNum(CDBSocket *socket, const unsigned char *packet) */

longlong AuthRequestUserNum(void)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  if ((DAT_01111b14 & 1) == 0) {
    DAT_01111b14 = DAT_01111b14 | 1;
    _DAT_01111b10 = FUN_00401500(u_static_bool_AuthRequestUserNum_C_009d0030);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_static_bool_AuthRequestUserNum_C_009d0030;
  AuthUserNum(0x10488e0,DAT_01557e0c);
  iVar1 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  *(int *)(&DAT_01579d70 + (longlong)iVar1 * 4) = *(int *)(&DAT_01579d70 + (longlong)iVar1 * 4) + -1
  ;
  return (ulonglong)(uint7)(int7)(int3)((uint)iVar1 >> 8) << 8;
}


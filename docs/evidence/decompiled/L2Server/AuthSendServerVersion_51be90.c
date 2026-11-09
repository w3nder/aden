// AuthSendServerVersion(int nCurrent, int nMax) @ 0x51be90 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AuthSendServerVersion(int nCurrent, int nMax) */

void AuthSendServerVersion(int nCurrent,int nMax)

{
  int iVar1;
  undefined4 in_register_0000000c;
  undefined4 in_register_00000014;
  longlong lVar2;
  ulonglong uVar3;
  undefined4 local_78 [2];
  undefined8 local_70;
  undefined1 local_68 [96];
  
  local_70 = 0xfffffffffffffffe;
  if ((DAT_01110dd4 & 1) == 0) {
    DAT_01110dd4 = DAT_01110dd4 | 1;
    _DAT_01110dd0 =
         FUN_00401500(u_AuthSendServerVersion_int_nCurre_009ba9c0,
                      CONCAT44(in_register_00000014,nMax));
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_AuthSendServerVersion_int_nCurre_009ba9c0;
  FUN_00918830(s__Revision__656___009ba9a8,s__s__d_009a6c80,local_68,0x50,local_78);
  CDBSocket::Send(*(CDBSocket **)(CONCAT44(in_register_0000000c,nCurrent) + 0x38),&DAT_0098d7b8,5,
                  local_78[0]);
  AuthUserNum(nCurrent,DAT_01557e0c);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}


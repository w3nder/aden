// AuthPlayFail(int nAccountId) @ 0x51b9e0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AuthPlayFail(int nAccountId) */

void AuthPlayFail(int nAccountId)

{
  int iVar1;
  undefined4 in_register_0000000c;
  longlong lVar2;
  ulonglong uVar3;
  short in_R8W;
  
  if ((DAT_01110dbc & 1) == 0) {
    DAT_01110dbc = DAT_01110dbc | 1;
    _DAT_01110db8 = FUN_00401500(u_AuthPlayFail_int_nAccountId__009ba870);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_AuthPlayFail_int_nAccountId__009ba870;
  if ((DAT_00c6b630 == 0) || (*(char *)(CONCAT44(in_register_0000000c,nAccountId) + 0x40) != '\0'))
  {
    CDBSocket::Send(*(CDBSocket **)(CONCAT44(in_register_0000000c,nAccountId) + 0x38),&DAT_009ba868,
                    1,(int)in_R8W);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  else {
    FUN_0064dc60(&DAT_06f90a90,2,u___S___d__auth_socket_is_broken__009ba7c0,s___db_cpp_009ba210,
                 0x261);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  return;
}


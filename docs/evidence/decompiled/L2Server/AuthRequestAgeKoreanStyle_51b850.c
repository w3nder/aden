// AuthRequestAgeKoreanStyle() @ 0x51b850 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AuthRequestAgeKoreanStyle() */

void AuthRequestAgeKoreanStyle(void)

{
  int iVar1;
  longlong in_RCX;
  undefined4 in_EDX;
  longlong lVar2;
  ulonglong uVar3;
  
  if ((DAT_01110db4 & 1) == 0) {
    DAT_01110db4 = DAT_01110db4 | 1;
    _DAT_01110db0 = FUN_00401500(u_AuthRequestAgeKoreanStyle___009ba800);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_AuthRequestAgeKoreanStyle___009ba800;
  if ((DAT_00c6b630 == 0) || (*(char *)(in_RCX + 0x40) != '\0')) {
    CDBSocket::Send(*(CDBSocket **)(in_RCX + 0x38),&DAT_0098d7b8,0x17,in_EDX);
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
                 0x21a);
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


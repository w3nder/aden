// AuthQuitGame() @ 0x53c620 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AuthQuitGame() */

void AuthQuitGame(void)

{
  char cVar1;
  int iVar2;
  undefined *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  longlong in_RCX;
  undefined8 *puVar6;
  undefined **ppuVar7;
  uint in_EDX;
  longlong lVar8;
  short in_R8W;
  ulonglong uVar9;
  int in_stack_00000028;
  undefined *local_80;
  undefined8 *local_78;
  undefined *local_70;
  undefined8 *local_68;
  undefined *local_60;
  undefined8 *local_58;
  
  if ((DAT_01111718 & 1) == 0) {
    DAT_01111718 = DAT_01111718 | 1;
    _DAT_01111714 = FUN_00401500(u_AuthQuitGame___009c9dc0);
  }
  uVar9 = (ulonglong)_tls_index;
  lVar8 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158);
  iVar2 = *(int *)(&DAT_01579d70 + lVar8 * 4);
  *(int *)(&DAT_01579d70 + lVar8 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar8 * 1000 + (longlong)iVar2) * 8) = u_AuthQuitGame___009c9dc0;
  if ((DAT_00c6b630 == 0) || (*(char *)(in_RCX + 0x40) != '\0')) {
    if (in_stack_00000028 == 0) {
      FUN_00781880(&DAT_01110c98,u___db_cpp_009c1728,0x293);
      puVar4 = DAT_01110c50;
      cVar1 = *(char *)((longlong)DAT_01110c50[1] + 0x41);
      puVar5 = (undefined8 *)DAT_01110c50[1];
      local_78 = DAT_01110c50;
      while (puVar6 = puVar5, cVar1 == '\0') {
        if (*(uint *)(puVar6 + 3) < in_EDX) {
          puVar5 = (undefined8 *)puVar6[2];
          puVar6 = local_78;
        }
        else {
          puVar5 = (undefined8 *)*puVar6;
        }
        cVar1 = *(char *)((longlong)puVar5 + 0x41);
        local_78 = puVar6;
      }
      local_80 = &DAT_01110c48;
      if ((local_78 == DAT_01110c50) || (in_EDX < *(uint *)(local_78 + 3))) {
        local_68 = DAT_01110c50;
        local_70 = &DAT_01110c48;
        ppuVar7 = &local_70;
      }
      else {
        ppuVar7 = &local_80;
      }
      puVar3 = *ppuVar7;
      local_60 = puVar3;
      local_58 = (undefined8 *)ppuVar7[1];
      if ((puVar3 == (undefined *)0x0) || (puVar3 != &DAT_01110c48)) {
        FUN_00912aa0(0,0,0,0,0);
      }
      puVar5 = local_58;
      if (local_58 != puVar4) {
        if (puVar3 == (undefined *)0x0) {
          FUN_00912aa0(0,0,0,0,0);
        }
        if (puVar5 == *(undefined8 **)(puVar3 + 8)) {
          FUN_00912aa0(0,0,0,0,0);
        }
      }
      FUN_00781cf0(&DAT_01110c98);
    }
    CDBSocket::Send(*(CDBSocket **)(in_RCX + 0x38),s_cdhdd_009c9db8,3,in_EDX,(int)in_R8W);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  else {
    FUN_0064dc60(&DAT_06f90a90,2,u___S___d__auth_socket_is_broken__009ba7c0,s___db_cpp_009ba210,
                 0x28c);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  return;
}


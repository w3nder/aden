// FUN_53ea30() @ 0x53ea30 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_0053ea30(longlong param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  int3 iVar3;
  undefined8 *puVar4;
  longlong lVar5;
  undefined8 *puVar6;
  undefined *puVar7;
  ulonglong uVar8;
  undefined8 in_stack_ffffffffffffff88;
  undefined *puVar9;
  undefined4 uVar10;
  uint local_68 [4];
  undefined *local_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 local_38 [32];
  
  uVar10 = (undefined4)((ulonglong)in_stack_ffffffffffffff88 >> 0x20);
  local_68[2] = 0xfffffffe;
  local_68[3] = 0xffffffff;
  if ((DAT_01111760 & 1) == 0) {
    DAT_01111760 = DAT_01111760 | 1;
    _DAT_0111175c = FUN_00401500(u_AuthPlayOk_009ca448);
  }
  uVar8 = (ulonglong)_tls_index;
  lVar5 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158);
  iVar2 = *(int *)(&DAT_01579d70 + lVar5 * 4);
  *(int *)(&DAT_01579d70 + lVar5 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar5 * 1000 + (longlong)iVar2) * 8) = u_AuthPlayOk_009ca448;
  if ((DAT_00c6b630 == 0) || (*(char *)(param_1 + 0x40) != '\0')) {
    FUN_007819c0(&DAT_01110c60,0,0);
    DAT_010488c0 = DAT_010488c0 + 1;
    cVar1 = *(char *)((longlong)DAT_010488d0[1] + 0x21);
    puVar4 = (undefined8 *)DAT_010488d0[1];
    uStack_50 = DAT_010488d0;
    while (puVar6 = puVar4, cVar1 == '\0') {
      if (*(uint *)(puVar6 + 3) < param_2) {
        puVar4 = (undefined8 *)puVar6[2];
        puVar6 = uStack_50;
      }
      else {
        puVar4 = (undefined8 *)*puVar6;
      }
      cVar1 = *(char *)((longlong)puVar4 + 0x21);
      uStack_50 = puVar6;
    }
    puVar7 = &DAT_010488c8;
    local_58 = &DAT_010488c8;
    if ((uStack_50 == DAT_010488d0) || (param_2 < *(uint *)(uStack_50 + 3))) {
      uStack_50._4_4_ = (undefined4)((ulonglong)uStack_50 >> 0x20);
      local_48 = 0x10488c8;
      uStack_44 = 0;
      uStack_40 = (undefined4)uStack_50;
      uStack_3c = uStack_50._4_4_;
      local_68[1] = 0;
      local_68[0] = param_2;
      puVar4 = (undefined8 *)FUN_00421720(&DAT_010488c8,local_38,&local_48,local_68);
      puVar7 = (undefined *)*puVar4;
      uStack_50 = (undefined8 *)puVar4[1];
      local_58 = puVar7;
      if (puVar7 == (undefined *)0x0) {
        puVar9 = puVar7;
        FUN_00912aa0(0,0,0,0,0);
        uVar10 = (undefined4)((ulonglong)puVar9 >> 0x20);
      }
    }
    puVar4 = uStack_50;
    if (uStack_50 == *(undefined8 **)(puVar7 + 8)) {
      uVar10 = 0;
      FUN_00912aa0(0,0,0,0,0);
    }
    *(int *)((longlong)puVar4 + 0x1c) = DAT_010488c0;
    iVar2 = DAT_010488c0;
    FUN_00781de0(&DAT_01110c60);
    CDBSocket::Send(*(CDBSocket **)(param_1 + 0x38),&DAT_00979998,0,param_2,CONCAT44(uVar10,iVar2));
    iVar2 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158);
    *(int *)(&DAT_01579d70 + (longlong)iVar2 * 4) =
         *(int *)(&DAT_01579d70 + (longlong)iVar2 * 4) + -1;
    iVar3 = (int3)((uint)iVar2 >> 8);
  }
  else {
    FUN_0064dc60(&DAT_06f90a90,2,u___S___d__auth_socket_is_broken__009ba7c0,s___db_cpp_009ba210,
                 0x22f);
    iVar2 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158);
    *(int *)(&DAT_01579d70 + (longlong)iVar2 * 4) =
         *(int *)(&DAT_01579d70 + (longlong)iVar2 * 4) + -1;
    iVar3 = (int3)((uint)iVar2 >> 8);
  }
  return (ulonglong)(uint7)(int7)iVar3 << 8;
}


// FUN_885f20() @ 0x885f20 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_00885f20(longlong *param_1,undefined8 param_2)

{
  char cVar1;
  undefined8 *puVar2;
  uint uVar3;
  __time32_t _Var4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 **ppuVar7;
  longlong lVar8;
  int iVar9;
  undefined1 uVar10;
  ulonglong uVar11;
  bool bVar12;
  uint *puVar13;
  undefined4 uVar14;
  undefined4 *puVar15;
  undefined4 uVar16;
  uint local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  uint local_98 [2];
  undefined8 *local_90;
  longlong *local_88;
  undefined8 *local_80;
  undefined8 *local_78;
  undefined8 *local_70;
  undefined8 *local_68;
  undefined1 local_60 [32];
  undefined8 local_40;
  
  local_40 = 0xfffffffffffffffe;
  if ((DAT_0e8a8c10 & 1) == 0) {
    DAT_0e8a8c10 = DAT_0e8a8c10 | 1;
    _DAT_0e8a8c0c = FUN_00401500(u_LoginPacket_00a93fc8);
  }
  uVar11 = (ulonglong)_tls_index;
  lVar8 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar11 * 8) + 0x4c158);
  iVar9 = *(int *)(&DAT_01579d70 + lVar8 * 4);
  *(int *)(&DAT_01579d70 + lVar8 * 4) = iVar9 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar8 * 1000 + (longlong)iVar9) * 8) = u_LoginPacket_00a93fc8;
  iVar9 = 0;
  local_a8 = 0;
  local_a0 = 0;
  local_a4 = 0;
  local_9c = 0;
  puVar15 = &local_9c;
  puVar13 = &local_a8;
  Disassemble(param_2,s_Sddddd_00a34600,0x1e,local_60,puVar13,puVar15,&local_a0,&local_a4,local_98);
  uVar16 = (undefined4)((ulonglong)puVar15 >> 0x20);
  uVar14 = (undefined4)((ulonglong)puVar13 >> 0x20);
  uVar10 = DAT_00c6b62c;
  if (local_98[0] < 6) {
    uVar10 = (char)local_98[0];
  }
  *(undefined1 *)((longlong)param_1 + 0x46c) = uVar10;
  FUN_00627d10(&DAT_0e8a84c8,u___UserSocket_cpp_00a89f20,0x3dd);
  puVar2 = DAT_0e768540;
  cVar1 = *(char *)((longlong)DAT_0e768540[1] + 0x29);
  puVar5 = (undefined8 *)DAT_0e768540[1];
  local_88 = DAT_0e768540;
  while (puVar6 = puVar5, cVar1 == '\0') {
    if (*(uint *)(puVar6 + 3) < local_a8) {
      puVar5 = (undefined8 *)puVar6[2];
      puVar6 = local_88;
    }
    else {
      puVar5 = (undefined8 *)*puVar6;
    }
    cVar1 = *(char *)((longlong)puVar5 + 0x29);
    local_88 = puVar6;
  }
  local_90 = &DAT_0e768538;
  if ((local_88 == DAT_0e768540) || (local_a8 < *(uint *)(local_88 + 3))) {
    local_78 = DAT_0e768540;
    local_80 = &DAT_0e768538;
    ppuVar7 = &local_80;
  }
  else {
    ppuVar7 = &local_90;
  }
  puVar5 = *ppuVar7;
  local_70 = puVar5;
  local_68 = ppuVar7[1];
  if ((puVar5 == (undefined8 *)0x0) || (puVar5 != &DAT_0e768538)) {
    uVar14 = 0;
    FUN_00912aa0(0,0,0,0,0);
  }
  puVar6 = local_68;
  uVar3 = local_a8;
  if (local_68 != puVar2) {
    if (puVar5 == (undefined8 *)0x0) {
      uVar14 = 0;
      FUN_00912aa0(0,0,0,0,0);
    }
    if (puVar6 == (undefined8 *)puVar5[1]) {
      uVar14 = 0;
      FUN_00912aa0(0,0,0,0,0);
    }
    lVar8 = puVar6[4];
    if (0 < *(int *)(lVar8 + 0x3fc)) {
      _Var4 = _time32((__time32_t *)0x0);
      iVar9 = _Var4 - *(int *)(lVar8 + 0x3fc);
    }
    FUN_00628010(&DAT_0e8a84c8,u___UserSocket_cpp_00a89f20,0x3ea);
    if (iVar9 < 0x12d) {
      FUN_0064dc60(&DAT_06f90a90,2,u_try_dual_login__but_continue___s_00a93f20,local_60,
                   CONCAT44(uVar14,local_a8),CONCAT44(uVar16,iVar9));
    }
    else {
      FUN_0064dc60(&DAT_06f90a90,2,u_try_dual_login__kick_____s___d___00a93f80,local_60,
                   CONCAT44(uVar14,local_a8),CONCAT44(uVar16,iVar9));
    }
    iVar9 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar11 * 8) + 0x4c158);
    *(int *)(&DAT_01579d70 + (longlong)iVar9 * 4) =
         *(int *)(&DAT_01579d70 + (longlong)iVar9 * 4) + -1;
    return CONCAT71((int7)(int3)((uint)iVar9 >> 8),1);
  }
  local_90 = (undefined8 *)CONCAT44(local_90._4_4_,local_a8);
  bVar12 = true;
  cVar1 = *(char *)((longlong)DAT_0e768540[1] + 0x29);
  puVar5 = (undefined8 *)DAT_0e768540[1];
  puVar2 = DAT_0e768540;
  while (puVar6 = puVar5, cVar1 == '\0') {
    bVar12 = local_a8 < *(uint *)(puVar6 + 3);
    if (bVar12) {
      puVar5 = (undefined8 *)*puVar6;
    }
    else {
      puVar5 = (undefined8 *)puVar6[2];
    }
    cVar1 = *(char *)((longlong)puVar5 + 0x29);
    puVar2 = puVar6;
  }
  local_80 = &DAT_0e768538;
  local_88 = param_1;
  local_78 = puVar2;
  if (bVar12 != false) {
    if (puVar2 == (undefined8 *)*DAT_0e768540) {
      FUN_00883e70(&DAT_0e768538,&local_70,1,puVar2,&local_90);
      goto LAB_008861d2;
    }
    FUN_00691480(&local_80);
  }
  if (*(uint *)(local_78 + 3) < uVar3) {
    FUN_00883e70(&DAT_0e768538,&local_70,bVar12,puVar2,&local_90);
  }
LAB_008861d2:
  (**(code **)(*param_1 + 8))(param_1,s___UserSocket_cpp_00a89df8,0x3e2,7);
  *(uint *)(param_1 + 0x8a) = local_a8;
  *(undefined1 *)((longlong)param_1 + 0x454) = 1;
  FUN_00628010(&DAT_0e8a84c8,u___UserSocket_cpp_00a89f20,0x3e4);
  FUN_00915dd0(param_1 + 0x84,0xf,local_60);
  UnicodeToAnsi((WCHAR *)(param_1 + 0x84),0xf,(char *)((longlong)param_1 + 0x43e),0xf);
  CDB::RequestLogin((CDB *)&DAT_010488e0,local_60,local_a8,local_9c,local_a0,local_a4,param_1);
  iVar9 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar11 * 8) + 0x4c158);
  *(int *)(&DAT_01579d70 + (longlong)iVar9 * 4) = *(int *)(&DAT_01579d70 + (longlong)iVar9 * 4) + -1
  ;
  return (ulonglong)(uint7)(int7)(int3)((uint)iVar9 >> 8) << 8;
}


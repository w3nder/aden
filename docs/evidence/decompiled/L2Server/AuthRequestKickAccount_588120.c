// static bool AuthRequestKickAccount(CDBSocket *socket, const unsigned char *packet) @ 0x588120 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* static bool AuthRequestKickAccount(CDBSocket *socket, const unsigned char *packet) */

longlong AuthRequestKickAccount(undefined8 param_1,undefined8 param_2)

{
  char cVar1;
  int iVar2;
  CSocket *pCVar3;
  undefined8 *puVar4;
  longlong *plVar5;
  __time32_t _Var6;
  undefined4 uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 **ppuVar10;
  longlong lVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  undefined8 uVar14;
  undefined4 uVar15;
  undefined1 *puVar16;
  CSocket *pCVar17;
  char local_98 [4];
  uint local_94;
  longlong *local_90;
  undefined4 local_88;
  uint local_80 [2];
  undefined8 *local_78;
  undefined8 *local_70;
  undefined8 *local_68;
  undefined8 *local_60;
  undefined8 *local_58;
  undefined8 *local_50;
  undefined8 local_48;
  undefined1 local_40 [24];
  
  local_48 = 0xfffffffffffffffe;
  if ((DAT_0111205c & 1) == 0) {
    DAT_0111205c = DAT_0111205c | 1;
    _DAT_01112058 = FUN_00401500(u_static_bool_AuthRequestKickAccou_009dca90);
  }
  uVar12 = (ulonglong)_tls_index;
  lVar11 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8) + 0x4c158);
  iVar2 = *(int *)(&DAT_01579d70 + lVar11 * 4);
  *(int *)(&DAT_01579d70 + lVar11 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar11 * 1000 + (longlong)iVar2) * 8) =
       u_static_bool_AuthRequestKickAccou_009dca90;
  local_94 = 0;
  puVar16 = local_40;
  uVar13 = 0;
  Disassemble(param_2,&DAT_009dca88,&local_94,local_98,0xf,puVar16);
  uVar7 = (undefined4)((ulonglong)puVar16 >> 0x20);
  FUN_00627d10(&DAT_0e8a84c8,u___DBSocket_cpp_009cd220,0x437e);
  puVar4 = DAT_0e768540;
  cVar1 = *(char *)((longlong)DAT_0e768540[1] + 0x29);
  puVar8 = (undefined8 *)DAT_0e768540[1];
  local_50 = DAT_0e768540;
  while (puVar9 = puVar8, cVar1 == '\0') {
    if (*(uint *)(puVar9 + 3) < local_94) {
      puVar8 = (undefined8 *)puVar9[2];
      puVar9 = local_50;
    }
    else {
      puVar8 = (undefined8 *)*puVar9;
    }
    cVar1 = *(char *)((longlong)puVar8 + 0x29);
    local_50 = puVar9;
  }
  local_58 = &DAT_0e768538;
  if ((local_50 == DAT_0e768540) || (local_94 < *(uint *)(local_50 + 3))) {
    local_60 = DAT_0e768540;
    local_68 = &DAT_0e768538;
    ppuVar10 = &local_68;
  }
  else {
    ppuVar10 = &local_58;
  }
  puVar8 = *ppuVar10;
  local_70 = ppuVar10[1];
  local_78 = puVar8;
  if ((puVar8 == (undefined8 *)0x0) || (puVar8 != &DAT_0e768538)) {
    uVar13 = 0;
    FUN_00912aa0(0,0,0,0,0);
  }
  puVar9 = local_70;
  if (local_70 != puVar4) {
    if (puVar8 == (undefined8 *)0x0) {
      uVar13 = 0;
      FUN_00912aa0(0,0,0,0,0);
    }
    if (puVar9 == (undefined8 *)puVar8[1]) {
      uVar13 = 0;
      FUN_00912aa0(0,0,0,0,0);
    }
    pCVar3 = (CSocket *)puVar9[4];
    if (pCVar3 != (CSocket *)0x0) {
      if (local_98[0] == '\a') {
        FUN_00410920(pCVar3,0x1a5);
        uVar7 = (undefined4)(uVar13 >> 0x20);
        CSocket::Send(pCVar3,&DAT_0098d7b8,0xaf,1);
        pCVar17 = pCVar3 + 0x420;
        uVar13 = CONCAT44(uVar7,(int)local_98[0]);
        FUN_0064dc60(&DAT_06f90a90,0,u_Auth_Kick___d___d___s__009dca58,
                     *(undefined4 *)(pCVar3 + 0x450),uVar13,pCVar17);
        uVar7 = (undefined4)((ulonglong)pCVar17 >> 0x20);
      }
      else if (local_98[0] == '\"') {
        FUN_00410920(pCVar3,0x582);
      }
      else {
        pCVar17 = pCVar3 + 0x420;
        uVar13 = CONCAT44((int)(uVar13 >> 0x20),(int)local_98[0]);
        FUN_0064dc60(&DAT_06f90a90,0,u_Auth_Kick___d___d___s__009dca58,
                     *(undefined4 *)(pCVar3 + 0x450),uVar13,pCVar17);
        uVar7 = (undefined4)((ulonglong)pCVar17 >> 0x20);
      }
      if (*(int *)(pCVar3 + 0x408) < 1) {
        _Var6 = _time32((__time32_t *)0x0);
        *(__time32_t *)(pCVar3 + 0x408) = _Var6;
      }
      else {
        uVar14 = CONCAT44(uVar7,*(int *)(pCVar3 + 0x408));
        uVar13 = CONCAT44((int)(uVar13 >> 0x20),0x28c);
        FUN_0064dc60(&DAT_06f90a90,0,u___S___d__already_set_close_timer_009ccf40,
                     s_d__work_l2server_usersocket_h_009b1608,uVar13,uVar14,
                     *(undefined4 *)(pCVar3 + 0x450),pCVar3 + 0x420);
        uVar7 = (undefined4)((ulonglong)uVar14 >> 0x20);
      }
    }
  }
  FUN_00628010(&DAT_0e8a84c8,u___DBSocket_cpp_009cd220,0x4398);
  FUN_007819c0(&DAT_01110c60,u___DBSocket_cpp_009cd220,0x439a);
  local_80[0] = local_94;
  FUN_0053dd90(&DAT_010488c8,local_80);
  FUN_00781de0(&DAT_01110c60);
  FUN_00479090(&DAT_0e587120,&local_90,local_94);
  if ((local_90 != (longlong *)0x0) && (local_90[0x4ce] != 0)) {
    if (local_98[0] == '\a') {
      FUN_00410920(local_90[0x4ce],0x1a5);
      if (local_90 == (longlong *)0x0) {
        uVar13 = CONCAT44((int)(uVar13 >> 0x20),0x81);
        FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                     s_d__work_l2server_ThreadSafeLibra_00977160,uVar13);
        FUN_005b8e30(2);
      }
      CSocket::Send((CSocket *)local_90[0x4ce],&DAT_0098d7b8,0xaf,1);
    }
    uVar15 = (undefined4)(uVar13 >> 0x20);
    if (local_90 == (longlong *)0x0) {
      uVar14 = CONCAT44(uVar15,0x81);
      FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                   s_d__work_l2server_ThreadSafeLibra_00977160,uVar14);
      uVar15 = (undefined4)((ulonglong)uVar14 >> 0x20);
      FUN_005b8e30(2);
    }
    lVar11 = local_90[0x4ce];
    if (*(int *)(lVar11 + 0x408) < 1) {
      _Var6 = _time32((__time32_t *)0x0);
      *(__time32_t *)(lVar11 + 0x408) = _Var6;
    }
    else {
      uVar14 = CONCAT44(uVar15,0x28c);
      FUN_0064dc60(&DAT_06f90a90,0,u___S___d__already_set_close_timer_009ccf40,
                   s_d__work_l2server_usersocket_h_009b1608,uVar14,
                   CONCAT44(uVar7,*(int *)(lVar11 + 0x408)),*(undefined4 *)(lVar11 + 0x450),
                   lVar11 + 0x420);
      uVar15 = (undefined4)((ulonglong)uVar14 >> 0x20);
    }
    if (local_90 == (longlong *)0x0) {
      uVar14 = CONCAT44(uVar15,0x81);
      FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                   s_d__work_l2server_ThreadSafeLibra_00977160,uVar14);
      uVar15 = (undefined4)((ulonglong)uVar14 >> 0x20);
      FUN_005b8e30(2);
    }
    plVar5 = local_90;
    if (local_90 == (longlong *)0x0) {
      uVar14 = CONCAT44(uVar15,0x81);
      FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                   s_d__work_l2server_ThreadSafeLibra_00977160,uVar14);
      uVar15 = (undefined4)((ulonglong)uVar14 >> 0x20);
      FUN_005b8e30(2);
    }
    lVar11 = local_90[0xb1];
    uVar7 = (**(code **)(*plVar5 + 0x778))(plVar5);
    uVar13 = CONCAT44(uVar15,*(undefined4 *)((longlong)local_90 + 0x24));
    FUN_0064dc60(&DAT_06f90a90,0,u_Auth_Kick___d___d___s__009dca58,uVar7,uVar13,lVar11 + 200);
  }
  if (local_90 != (longlong *)0x0) {
    (**(code **)*local_90)
              (local_90,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_88,
               uVar13 & 0xffffffffffffff00);
  }
  iVar2 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8) + 0x4c158);
  *(int *)(&DAT_01579d70 + (longlong)iVar2 * 4) = *(int *)(&DAT_01579d70 + (longlong)iVar2 * 4) + -1
  ;
  return (ulonglong)(uint7)(int7)(int3)((uint)iVar2 >> 8) << 8;
}


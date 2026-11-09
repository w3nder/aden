// CDB::RequestLogin(sAccountName, nAccountId, nOneTimeKey, nSession1, nSession2, CUserSocket* pSocket) @ 0x53e3c0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CDB::RequestLogin(sAccountName, nAccountId, nOneTimeKey, nSession1, nSession2, CUserSocket*
   pSocket) */

longlong __thiscall
CDB::RequestLogin(undefined8 param_1,undefined8 param_2,uint param_3,int param_4,undefined8 param_5,
                 undefined8 param_6,CSocket *param_7)

{
  char cVar1;
  undefined8 *puVar2;
  __time64_t _Var3;
  undefined8 *puVar4;
  undefined **ppuVar5;
  longlong lVar6;
  long *pTimeVar;
  undefined8 *puVar7;
  undefined4 uVar8;
  undefined *puVar9;
  uint uVar10;
  char cVar11;
  undefined4 uVar12;
  int iVar13;
  undefined4 local_res18;
  uint local_res20;
  undefined8 in_stack_ffffffffffffff28;
  undefined4 local_c8;
  undefined4 local_c4;
  uint local_c0 [2];
  undefined *local_b8;
  undefined8 uStack_b0;
  undefined *local_a0;
  undefined8 *local_98;
  undefined *local_90;
  undefined8 *local_88;
  undefined8 local_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 local_68 [40];
  
  uVar8 = (undefined4)((ulonglong)in_stack_ffffffffffffff28 >> 0x20);
  local_80 = 0xfffffffffffffffe;
  if ((DAT_01111758 & 1) == 0) {
    DAT_01111758 = DAT_01111758 | 1;
    _DAT_01111754 = FUN_00401500(u_CDB__RequestLogin_sAccountName__n_009ca350);
  }
  lVar6 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                  0x4c158);
  iVar13 = *(int *)(&DAT_01579d70 + lVar6 * 4);
  *(int *)(&DAT_01579d70 + lVar6 * 4) = iVar13 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar6 * 1000 + (longlong)iVar13) * 8) =
       u_CDB__RequestLogin_sAccountName__n_009ca350;
  LOCK();
  DAT_01557e0c = DAT_01557e0c + 1;
  UNLOCK();
  if (DAT_01557e18 < DAT_01557e0c) {
    DAT_01557e18 = DAT_01557e0c;
    GetLocalTime((LPSYSTEMTIME)&DAT_01112180);
  }
  FUN_007819c0(&DAT_01110c60,0,0);
  cVar1 = *(char *)((longlong)DAT_010488d0[1] + 0x21);
  puVar2 = (undefined8 *)DAT_010488d0[1];
  uStack_b0 = DAT_010488d0;
  while (puVar7 = puVar2, cVar1 == '\0') {
    if (*(uint *)(puVar7 + 3) < param_3) {
      puVar2 = (undefined8 *)puVar7[2];
      puVar7 = uStack_b0;
    }
    else {
      puVar2 = (undefined8 *)*puVar7;
    }
    cVar1 = *(char *)((longlong)puVar2 + 0x21);
    uStack_b0 = puVar7;
  }
  puVar9 = &DAT_010488c8;
  local_b8 = &DAT_010488c8;
  if ((uStack_b0 == DAT_010488d0) || (param_3 < *(uint *)(uStack_b0 + 3))) {
    uStack_b0._4_4_ = (undefined4)((ulonglong)uStack_b0 >> 0x20);
    local_78 = 0x10488c8;
    uStack_74 = 0;
    uStack_70 = (undefined4)uStack_b0;
    uStack_6c = uStack_b0._4_4_;
    local_c0[1] = 0;
    local_c0[0] = param_3;
    puVar2 = (undefined8 *)FUN_00421720(&DAT_010488c8,local_68,&local_78,local_c0);
    puVar9 = (undefined *)*puVar2;
    uStack_b0 = (undefined8 *)puVar2[1];
    local_b8 = puVar9;
    if (puVar9 == (undefined *)0x0) {
      uVar8 = 0;
      FUN_00912aa0(0,0,0,0,0);
    }
  }
  puVar2 = uStack_b0;
  if (uStack_b0 == *(undefined8 **)(puVar9 + 8)) {
    uVar8 = 0;
    FUN_00912aa0(0,0,0,0,0);
  }
  iVar13 = *(int *)((longlong)puVar2 + 0x1c);
  FUN_00781de0(&DAT_01110c60);
  if (iVar13 == param_4) {
    if (DAT_00c6b5a4 != '\0') {
      FUN_0064db10(&DAT_06f90a90,0,s_Increase_user_count__g_nServerUs_009ca320,DAT_01557e0c);
    }
    iVar13 = 0;
    local_res20 = 0;
    local_c8 = 0;
    local_c0[0] = 0;
    local_res18 = 0;
    cVar11 = '\0';
    uVar12 = 0;
    local_c4 = 0;
    FUN_007819c0(&DAT_01110c98,u___db_cpp_009c1728,0x1db);
    puVar7 = DAT_01110c50;
    cVar1 = *(char *)((longlong)DAT_01110c50[1] + 0x41);
    puVar2 = (undefined8 *)DAT_01110c50[1];
    local_88 = DAT_01110c50;
    while (puVar4 = puVar2, cVar1 == '\0') {
      if (*(uint *)(puVar4 + 3) < param_3) {
        puVar2 = (undefined8 *)puVar4[2];
        puVar4 = local_88;
      }
      else {
        puVar2 = (undefined8 *)*puVar4;
      }
      cVar1 = *(char *)((longlong)puVar2 + 0x41);
      local_88 = puVar4;
    }
    local_90 = &DAT_01110c48;
    if ((local_88 == DAT_01110c50) || (param_3 < *(uint *)(local_88 + 3))) {
      local_98 = DAT_01110c50;
      local_a0 = &DAT_01110c48;
      ppuVar5 = &local_a0;
    }
    else {
      ppuVar5 = &local_90;
    }
    puVar9 = *ppuVar5;
    uStack_b0 = (undefined8 *)ppuVar5[1];
    local_b8 = puVar9;
    if ((puVar9 == (undefined *)0x0) || (puVar9 != &DAT_01110c48)) {
      uVar8 = 0;
      FUN_00912aa0(0,0,0,0,0);
    }
    puVar2 = uStack_b0;
    if (uStack_b0 == puVar7) {
      FUN_0064dc60(&DAT_06f90a90,2,u___S___d__account_not_found____ac_009ca2c0,s___db_cpp_009ba210,
                   CONCAT44(uVar8,0x1e0),param_3);
      uVar8 = 0;
      uVar10 = local_c0[0];
    }
    else {
      if (puVar9 == (undefined *)0x0) {
        FUN_00912aa0(0,0,0,0,0);
      }
      if (puVar2 == *(undefined8 **)(puVar9 + 8)) {
        FUN_00912aa0(0,0,0,0,0);
      }
      iVar13 = *(int *)(puVar2 + 4);
      if (puVar2 == *(undefined8 **)(puVar9 + 8)) {
        FUN_00912aa0(0,0,0,0,0);
      }
      local_res20 = *(uint *)((longlong)puVar2 + 0x24);
      if (puVar2 == *(undefined8 **)(puVar9 + 8)) {
        FUN_00912aa0(0,0,0,0,0);
      }
      local_c8 = *(undefined4 *)((longlong)puVar2 + 0x1c);
      if (puVar2 == *(undefined8 **)(puVar9 + 8)) {
        FUN_00912aa0(0,0,0,0,0);
      }
      uVar10 = *(uint *)(puVar2 + 5);
      if (puVar2 == *(undefined8 **)(puVar9 + 8)) {
        FUN_00912aa0(0,0,0,0,0);
      }
      local_res18 = *(undefined4 *)((longlong)puVar2 + 0x2c);
      if (puVar2 == *(undefined8 **)(puVar9 + 8)) {
        FUN_00912aa0(0,0,0,0,0);
      }
      cVar11 = *(char *)(puVar2 + 6);
      if (puVar2 == *(undefined8 **)(puVar9 + 8)) {
        FUN_00912aa0(0,0,0,0,0);
      }
      uVar12 = *(undefined4 *)((longlong)puVar2 + 0x34);
      if (puVar2 == *(undefined8 **)(puVar9 + 8)) {
        FUN_00912aa0(0,0,0,0,0);
      }
      local_c4 = *(undefined4 *)(puVar2 + 7);
      if (puVar2 == *(undefined8 **)(puVar9 + 8)) {
        FUN_00912aa0(0,0,0,0,0);
      }
      uVar8 = *(undefined4 *)((longlong)puVar2 + 0x3c);
    }
    FUN_00781de0(&DAT_01110c98);
    if ((uVar10 & 0x30) != 0) {
      param_7[0x198] = (CSocket)0x1;
    }
    if ((uVar10 & 0x40) != 0) {
      param_7[0x199] = (CSocket)0x1;
    }
    RequestLoadChar((CDB *)&DAT_010488e0,param_3,param_7);
    pTimeVar = (long *)0x3;
    FUN_0064dc60(&DAT_06f90a90,3,u_age____d_009ba098,local_res18);
    *(undefined4 *)(param_7 + 0x194) = local_res18;
    CIOObject::SetTimeStamp((CIOObject *)(param_7 + 0x3fc),pTimeVar);
    *(undefined4 *)(param_7 + 0x408) = 0;
    *(int *)(param_7 + 0x160) = iVar13;
    *(uint *)(param_7 + 0x184) = local_res20;
    *(undefined4 *)(param_7 + 0x188) = local_c8;
    if (cVar11 == '\0') {
      if (local_res20 < 1000) {
        *(uint *)(param_7 + 0x180) = (0 < iVar13) + 2;
      }
      else {
        *(uint *)(param_7 + 0x180) = (uint)(0 < iVar13);
      }
    }
    else if (cVar11 == '\x01') {
      *(undefined4 *)(param_7 + 0x180) = 4;
      *(undefined4 *)(param_7 + 400) = uVar12;
    }
    *(uint *)(param_7 + 0x18c) = uVar10;
    *(undefined4 *)(param_7 + 0x460) = local_c4;
    _Var3 = _time64((__time64_t *)0x0);
    *(int *)(param_7 + 0x468) = (int)_Var3;
    *(undefined4 *)(param_7 + 0x464) = uVar8;
    AuthPlayGame();
    Insert(&DAT_0e768550,*(undefined4 *)(param_7 + 0x154),param_7,s___db_cpp_009ba210,0x206);
  }
  else {
    CSocket::Send(param_7,&DAT_009951d8,0x14);
  }
  iVar13 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                   0x4c158);
  *(int *)(&DAT_01579d70 + (longlong)iVar13 * 4) =
       *(int *)(&DAT_01579d70 + (longlong)iVar13 * 4) + -1;
  return (ulonglong)(uint7)(int7)(int3)((uint)iVar13 >> 8) << 8;
}


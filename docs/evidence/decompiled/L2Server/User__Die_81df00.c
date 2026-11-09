// User::Die(CCreature* pEnemy) @ 0x81df00 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* User::Die(CCreature* pEnemy) */

void __thiscall User::Die(User *this,CCreature *pEnemy)

{
  double dVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  char cVar7;
  char extraout_AL;
  int iVar8;
  DWORD DVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 uVar13;
  longlong *plVar14;
  undefined8 uVar15;
  double *pdVar16;
  User *pUVar17;
  CPledge *this_00;
  CPledge *pPledge_Kill;
  uint uVar18;
  CPledge *pCVar19;
  longlong lVar20;
  uint uVar21;
  longlong lVar22;
  ulonglong uVar23;
  int iVar24;
  int iVar25;
  double dVar26;
  undefined8 in_stack_fffffffffffffec0;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  int local_c4;
  int local_c0;
  uint local_bc;
  double local_b8;
  double local_b0;
  double local_a8;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  double local_90;
  double local_88;
  double local_80;
  double local_78;
  double local_70;
  double local_68;
  undefined8 local_60;
  undefined1 local_58 [56];
  
  uVar13 = (undefined4)((ulonglong)in_stack_fffffffffffffec0 >> 0x20);
  local_60 = 0xfffffffffffffffe;
  if ((DAT_0e6c78b8 & 1) == 0) {
    DAT_0e6c78b8 = DAT_0e6c78b8 | 1;
    _DAT_0e6c78b4 = FUN_00401500(u_User__Die_CCreature__pEnemy__00a81fa0);
  }
  uVar23 = (ulonglong)_tls_index;
  lVar22 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar23 * 8) + 0x4c158);
  iVar8 = *(int *)(&DAT_01579d70 + lVar22 * 4);
  *(int *)(&DAT_01579d70 + lVar22 * 4) = iVar8 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar22 * 1000 + (longlong)iVar8) * 8) =
       u_User__Die_CCreature__pEnemy__00a81fa0;
  (**(code **)(*(longlong *)this + 0xa8))(this,&local_90);
  if (*(int *)(*(longlong *)(this + 0x588) + 0x344) == 2) {
    (**(code **)(*(longlong *)this + 0xa8))(this,&local_b8);
    pCVar19 = DAT_198e7b78;
    if (DAT_198e7b78 == (CPledge *)0x0) {
      FUN_0064db10(&DAT_06f90a90,2,s_NULL_m_geo_at_file__s___line__d__0097e658,
                   s_d__work_l2server_world_h_0097e680,0x7d);
      pCVar19 = (CPledge *)0x0;
    }
    iVar8 = FUN_005cc860(pCVar19,(int)local_b8,(int)local_b0,(int)local_a8);
    local_a8 = (double)iVar8;
    CWorld::MoveTo((CWorld *)&DAT_0e8aa840);
    local_90 = local_b8;
    local_88 = local_b0;
    local_80 = local_a8;
  }
  bVar6 = IsNowTrade(this);
  if (bVar6) {
    FUN_0064dc60(&DAT_06f90a90,3,u___S___d__pc_die_on_trading___00a81f60,s___User_cpp_00a7b420,
                 0x2172);
    TradeCancel(this);
  }
  if ((pEnemy != (CCreature *)0x0) &&
     ((cVar7 = (**(code **)(*(longlong *)pEnemy + 0x28))(pEnemy), cVar7 != '\0' ||
      (cVar7 = (**(code **)(*(longlong *)pEnemy + 0xf0))(pEnemy), cVar7 != '\0')))) {
    local_b8 = local_90;
    local_b0 = local_88;
    local_a8 = local_80;
    lVar22 = FUN_00424b90(&DAT_00c476f0,&local_b8,2);
    if (lVar22 != 0) {
      *(undefined8 *)(*(longlong *)(this + 0x588) + 0x188) = 0x3ff0000000000000;
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar23 * 8) + 0x4c158) *
              4) = *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar23 * 8)
                                   + 0x4c158) * 4) + -1;
      return;
    }
    if (this[0xbea] != (User)0x0) {
      *(undefined8 *)(*(longlong *)(this + 0x588) + 0x188) = 0x3ff0000000000000;
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar23 * 8) + 0x4c158) *
              4) = *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar23 * 8)
                                   + 0x4c158) * 4) + -1;
      return;
    }
  }
  bVar6 = true;
  if (((pEnemy != (CCreature *)0x0) &&
      (cVar7 = (**(code **)(*(longlong *)pEnemy + 0xe0))(pEnemy), cVar7 != '\0')) &&
     ((cVar7 = (**(code **)(*(longlong *)pEnemy + 0x100))(pEnemy), cVar7 != '\0' ||
      (cVar7 = (**(code **)(*(longlong *)pEnemy + 0x108))(pEnemy), cVar7 != '\0')))) {
    bVar6 = this[0x789] == (User)0x0;
  }
  CCreature::Die((CCreature *)this,pEnemy);
  if (extraout_AL == '\0') {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar23 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar23 * 8) +
                           0x4c158) * 4) + -1;
    return;
  }
  if (*(int *)(*(longlong *)(this + 0x588) + 0x68) != 0) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar23 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar23 * 8) +
                           0x4c158) * 4) + -1;
    return;
  }
  (**(code **)(*(longlong *)this + 0x750))(this);
  pCVar19 = (CPledge *)0x31;
  NpcServer::Send((NpcServer *)&DAT_01557ee0,&DAT_00979998,0x31,*(undefined4 *)(this + 0x24),2);
  bVar4 = false;
  bVar5 = false;
  bVar2 = false;
  if (pEnemy != (CCreature *)0x0) {
    cVar7 = (**(code **)(*(longlong *)pEnemy + 0x28))(pEnemy);
    if (cVar7 == '\0') {
      cVar7 = (**(code **)(*(longlong *)pEnemy + 0xf0))(pEnemy);
      if (cVar7 != '\0') {
        plVar14 = (longlong *)(**(code **)(*(longlong *)pEnemy + 0x110))(pEnemy);
        lVar22 = (**(code **)(*plVar14 + 0x740))(plVar14);
        goto LAB_0081e328;
      }
    }
    else {
      lVar22 = (**(code **)(*(longlong *)pEnemy + 0x58))(pEnemy);
LAB_0081e328:
      if ((lVar22 != 0) &&
         ((cVar7 = (**(code **)(*(longlong *)this + 0x230))(this,lVar22), cVar7 != '\0' ||
          (cVar7 = FUN_0074ca40(this,lVar22), cVar7 != '\0')))) {
        bVar4 = true;
      }
    }
    cVar7 = (**(code **)(*(longlong *)pEnemy + 0x28))(pEnemy);
    if (cVar7 != '\0') {
      uVar15 = (**(code **)(*(longlong *)pEnemy + 0x58))(pEnemy);
      pCVar19 = *(CPledge **)this;
      cVar7 = (**(code **)(pCVar19 + 0x230))(this,uVar15);
      if ((cVar7 != '\0') || (cVar7 = FUN_0074ca40(this,uVar15), cVar7 != '\0')) {
        bVar4 = true;
      }
    }
  }
  lVar22 = *(longlong *)(this + 0x588);
  if ((*(int *)(lVar22 + 0x1d4) < 1) || (*(int *)(lVar22 + 0x1cc) - *(int *)(lVar22 + 0x1d0) < 6)) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  cVar7 = '\0';
  if (bVar6) {
    if ((pEnemy == (CCreature *)0x0) ||
       (((cVar7 = (**(code **)(*(longlong *)pEnemy + 0xe0))(pEnemy), cVar7 == '\0' ||
         (cVar7 = (**(code **)(*(longlong *)pEnemy + 0xf0))(pEnemy), cVar7 != '\0')) && (!bVar3))))
    {
      cVar7 = '\0';
    }
    else {
      cVar7 = '\x01';
    }
  }
  (**(code **)(*(longlong *)this + 0xa8))(this,&local_78);
  if ((this[0xb41] != (User)0x0) || (this[0x2cac] != (User)0x0)) {
    bVar4 = true;
    bVar5 = true;
    if (!bVar3) {
      cVar7 = '\0';
    }
    lVar22 = (**(code **)(*(longlong *)this + 0xa8))(this,&local_b8);
    dVar26 = *(double *)(lVar22 + 8);
    pdVar16 = (double *)(**(code **)(*(longlong *)this + 0xa8))(this,local_58);
    dVar1 = *pdVar16;
    pCVar19 = DAT_198e7b78;
    if (DAT_198e7b78 == (CPledge *)0x0) {
      FUN_0064db10(&DAT_06f90a90,2,s_NULL_m_geo_at_file__s___line__d__0097e658,
                   s_d__work_l2server_world_h_0097e680,0x7d);
      pCVar19 = (CPledge *)0x0;
    }
    uVar21 = (int)dVar26 + 0x40000 >> 0xf;
    uVar18 = (int)dVar1 + 0x50000 >> 0xf;
    if (((uVar18 < 0x14) && (uVar21 < 0x10)) &&
       (*(longlong *)
         (pCVar19 + ((longlong)(int)(uVar18 + 10) * 0x10 + (longlong)(int)(uVar21 + 10)) * 8 + 0x4c0
         ) != 0)) {
      bVar2 = false;
      if (*(char *)(*(longlong *)
                     (pCVar19 +
                     ((longlong)(int)(uVar18 + 10) * 0x10 + (longlong)(int)(uVar21 + 10)) * 8 +
                     0x4c0) + 0x140009) == '\0') {
        bVar2 = true;
      }
    }
  }
  lVar22 = *(longlong *)(this + 0x588);
  local_9c = *(undefined4 *)(lVar22 + 0xbc);
  local_a0 = *(undefined4 *)(lVar22 + 0xc4);
  local_98 = *(undefined4 *)(lVar22 + 0xc0);
  local_94 = *(undefined4 *)(lVar22 + 0x444);
  local_c4 = *(int *)(lVar22 + 0x11c);
  if ((this[0xb10] != (User)0x0) && (DAT_00c6b880 == 0)) {
    if (this[0xb45] != (User)0x0) {
      local_b8 = local_78;
      local_b0 = local_70;
      local_a8 = local_68;
      pCVar19 = (CPledge *)0xb;
      lVar22 = FUN_00424b90(&DAT_00c476f0,&local_b8);
      if (lVar22 != 0) {
        dVar26 = (double)FUN_00545280(*(undefined4 *)(*(longlong *)(this + 0x588) + 0x444));
        iVar8 = (int)(dVar26 * *(double *)(lVar22 + 0x1b0));
        *(int *)(this + 0xba8) = iVar8;
        local_c4 = ExpDown(this,iVar8);
        cVar7 = *(char *)(lVar22 + 0x1b8);
        goto LAB_0081e6df;
      }
    }
    if (bVar4) {
      if (bVar2) {
        *(undefined4 *)(this + 0xba8) = 0;
      }
      else {
        dVar26 = (double)FUN_00545280(*(undefined4 *)(*(longlong *)(this + 0x588) + 0x444));
        dVar26 = dVar26 * DAT_00a4bfd0;
        *(int *)(this + 0xba8) = (int)dVar26;
        local_c4 = ExpDown(this,(int)dVar26);
        if ((pEnemy != (CCreature *)0x0) &&
           (pUVar17 = (User *)(**(code **)(*(longlong *)pEnemy + 0x58))(pEnemy),
           pUVar17 != (User *)0x0)) {
          this_00 = (CPledge *)GetPledge(pUVar17);
          pPledge_Kill = (CPledge *)GetPledge(this);
          if ((this_00 != (CPledge *)0x0) || (pPledge_Kill != (CPledge *)0x0)) {
            CPledge::UpdateSiegeKillDeathPoint(this_00,pPledge_Kill,pCVar19);
          }
        }
      }
    }
    else {
      dVar26 = (double)FUN_00545280(*(undefined4 *)(*(longlong *)(this + 0x588) + 0x444));
      *(int *)(this + 0xba8) = (int)dVar26;
      local_c4 = ExpDown(this,(int)dVar26);
    }
  }
LAB_0081e6df:
  if (*(int *)(this + 0xb14) == 0) {
    local_bc = 0;
  }
  else {
    DVar9 = GetTickCount();
    local_bc = (DVar9 - *(int *)(this + 0xb14)) / 1000;
  }
  local_c0 = 0;
  if (bVar5) {
    local_c0 = 2;
  }
  iVar8 = *(int *)(this + 0x2958);
  if (iVar8 == 3) {
    local_c0 = local_c0 + 4;
  }
  if (iVar8 == 4) {
    local_c0 = local_c0 + 8;
  }
  if (iVar8 == 5) {
    local_c0 = local_c0 + 0x10;
  }
  lVar20 = *(longlong *)(this + 0x588);
  lVar22 = lVar20 + 200;
  iVar8 = (int)local_80;
  iVar24 = (int)local_88;
  iVar25 = (int)local_90;
  pUVar17 = this + 0x27fc;
  uVar10 = (**(code **)(*(longlong *)this + 0x778))(this);
  uVar11 = (**(code **)(*(longlong *)this + 0x2c8))(this);
  uVar30 = *(undefined4 *)(lVar20 + 0x444);
  uVar29 = *(undefined4 *)(this + 0xba8);
  uVar15 = CONCAT44(uVar13,uVar10);
  uVar13 = local_9c;
  uVar10 = local_a0;
  uVar27 = local_98;
  uVar28 = local_94;
  FUN_0064dc60(&DAT_06f90a90,6,u__d__u__u____d__d__d_____d__d__d__00a34ce0,0x44d,uVar11,uVar15,
               iVar25,iVar24,iVar8,local_9c,local_a0,local_98,local_94,uVar29,local_c4,uVar30,
               local_bc,local_c0,lVar22,pUVar17);
  uVar11 = (undefined4)((ulonglong)uVar15 >> 0x20);
  if ((this[0xb10] != (User)0x0) && (cVar7 != '\0')) {
    if ((this[0xb41] == (User)0x0) && (this[0x2cac] == (User)0x0)) {
      bVar6 = false;
    }
    else {
      bVar6 = true;
    }
    OnDieDropItem(this,bVar6);
  }
  if (*(int *)(this + 0xba8) < 0) {
    iVar12 = (**(code **)(*(longlong *)this + 0x2c8))(this);
    if (iVar12 < 1) {
      lVar20 = *(longlong *)(this + 0x588) + 200;
      FUN_0064dc60(&DAT_06f90a90,2,u_SaveDieDropExp___DBID__d__DownEx_00a81f00,iVar12,
                   *(undefined4 *)(this + 0xba8),lVar20,iVar25,iVar24,iVar8,uVar13,uVar10,uVar27,
                   uVar28,uVar29,local_c4,uVar30,local_bc,local_c0,lVar22,pUVar17);
      uVar11 = (undefined4)((ulonglong)lVar20 >> 0x20);
    }
    uVar13 = (**(code **)(*(longlong *)this + 0x2c8))(this);
    CDB::SaveDieDropExp((CDB *)&DAT_010488e0,uVar13,*(undefined4 *)(this + 0xba8));
    CDB::SendSaveCharacterInfo((CDB *)&DAT_010488e0,this,0,1);
    FUN_0064dc60(&DAT_06f90a90,3,u_die_char__s__exp__d__00a81ec8,*(longlong *)(this + 0x588) + 200,
                 *(undefined4 *)(*(longlong *)(this + 0x588) + 0x11c));
    iVar8 = *(int *)(*(longlong *)(this + 0x588) + 0x1d4);
    iVar24 = *(int *)(this + 0xba8);
    dVar26 = CPCParamDB::GetKarmaIncreaseAmount
                       (&DAT_0e1f3430,*(int *)(*(longlong *)(this + 0x588) + 0x444));
    iVar25 = *(int *)(*(longlong *)(this + 0x588) + 0x1d4);
    iVar12 = iVar25 - (int)(((double)-iVar24 / dVar26) / _DAT_00a7bdc8);
    iVar24 = 0;
    if (0 < iVar12) {
      iVar24 = iVar12;
    }
    (**(code **)(*(longlong *)this + 0x380))(this,iVar24);
    if ((iVar25 < 1) || (*(int *)(*(longlong *)(this + 0x588) + 0x1d4) != 0)) {
      bVar6 = false;
    }
    else {
      bVar6 = true;
    }
    if (iVar8 != 0) {
      CSocket::Send(*(CSocket **)(this + 0x2670),s_cddddd_0099436c,100,0x502,1,CONCAT44(uVar11,1),
                    *(undefined4 *)(*(longlong *)(this + 0x588) + 0x1d4));
    }
    if (bVar6) {
      this[0x1a61] = (User)0x1;
    }
  }
  else if (*(int *)(this + 0xba8) == 0) {
    uVar13 = (**(code **)(*(longlong *)this + 0x2c8))(this);
    CDB::SaveDieDropExp((CDB *)&DAT_010488e0,uVar13,1);
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                  0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)
                         ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x4c158
                       ) * 4) + -1;
  return;
}


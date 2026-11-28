// CCreature::TimerExpired() @ 0x50d680 (L2Server.exe)

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Removing unreachable block (ram,0x0050e61b) */
/* WARNING: Removing unreachable block (ram,0x00510a29) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CCreature::TimerExpired() */

void __thiscall CCreature::TimerExpired(CCreature *this)

{
  CCreature *pCVar1;
  undefined8 *puVar2;
  longlong lVar3;
  rsize_t _DstSize;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  undefined8 uVar8;
  CResidence *pCVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  byte *pbVar14;
  longlong *plVar15;
  char cVar16;
  char extraout_AL;
  bool bVar17;
  short sVar18;
  int iVar19;
  DWORD DVar20;
  int iVar21;
  undefined4 uVar22;
  longlong *plVar23;
  CCreature *pCVar24;
  longlong *plVar25;
  CObject *pCVar26;
  CArea *pCVar27;
  User *this_00;
  CPledge *pCVar28;
  CSummon *this_01;
  uint uVar29;
  longlong lVar30;
  int *piVar31;
  long *plVar32;
  long *plVar33;
  longlong lVar34;
  ulonglong uVar35;
  ulonglong uVar36;
  ulonglong uVar37;
  long *plVar38;
  undefined8 *puVar39;
  undefined8 *puVar40;
  uint uVar41;
  long *plVar42;
  long *plVar43;
  bool bVar44;
  double dVar45;
  double dVar46;
  double dVar47;
  double dVar48;
  double dVar49;
  ulonglong in_stack_ffffffffffffdca8;
  undefined8 in_stack_ffffffffffffdcb0;
  undefined4 uVar50;
  undefined8 in_stack_ffffffffffffdcb8;
  undefined4 uVar51;
  CCreature local_2318 [8];
  undefined8 *local_2310;
  undefined8 *local_2308;
  longlong local_2300;
  double local_22f8;
  double local_22f0;
  double local_22e8;
  ulonglong local_22e0;
  undefined1 local_22d8 [8];
  longlong local_22d0;
  longlong local_22c8;
  undefined8 local_22c0;
  undefined4 local_22b8;
  int local_22b4;
  undefined1 local_22b0 [8];
  longlong local_22a8;
  longlong local_22a0;
  undefined8 local_2298;
  longlong *local_2290;
  undefined1 local_2288 [8];
  longlong local_2280;
  longlong local_2278;
  undefined8 local_2270;
  undefined1 local_2268 [8];
  longlong local_2260;
  longlong local_2258;
  undefined8 local_2250;
  int local_2248;
  int local_2244;
  undefined4 local_2240 [2];
  undefined8 local_2238;
  undefined8 uStack_2230;
  byte *local_2228;
  longlong local_2220;
  CCreature *local_2218;
  undefined8 *puStack_2210;
  ulonglong local_2208;
  ulonglong local_2200;
  undefined8 local_21f8;
  undefined8 *puStack_21f0;
  ulonglong local_21e8;
  ulonglong local_21e0;
  undefined4 *local_21d8;
  undefined **local_21d0;
  undefined1 local_21c8 [8];
  double local_21c0;
  double local_21b8;
  double local_21b0;
  double local_21a8;
  double local_21a0;
  double local_2198;
  double local_2190;
  double local_2188;
  double local_2180;
  double local_2178;
  double local_2170;
  double local_2168;
  double local_2160;
  double local_2158;
  double local_2150;
  double local_2148;
  double local_2140;
  double local_2138;
  undefined4 local_2128;
  undefined4 uStack_2124;
  undefined4 uStack_2120;
  undefined4 uStack_211c;
  double local_2118;
  double local_2110;
  double local_2108;
  undefined4 local_20f8;
  undefined4 uStack_20f4;
  undefined8 uStack_20f0;
  undefined8 local_20e8;
  undefined1 local_20e0 [24];
  undefined1 local_20c8 [8344];
  
  local_20e8 = 0xfffffffffffffffe;
  if ((DAT_01048808 & 1) == 0) {
    DAT_01048808 = DAT_01048808 | 1;
    _DAT_01048804 = FUN_00401500(u_CCreature__TimerExpired___009b9150);
  }
  uVar36 = (ulonglong)_tls_index;
  lVar30 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar36 * 8) + 0x4c158);
  iVar19 = *(int *)(&DAT_01579d70 + lVar30 * 4);
  *(int *)(&DAT_01579d70 + lVar30 * 4) = iVar19 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar30 * 1000 + (longlong)iVar19) * 8) =
       u_CCreature__TimerExpired___009b9150;
  local_21d8 = &DAT_00bf7a90;
  iVar19 = FUN_007f01d0();
  uVar37 = (ulonglong)DAT_00bf7a90;
  DVar20 = GetTickCount();
  lVar30 = (longlong)iVar19 * 0x20;
  if ((*(longlong *)(&DAT_0e4466f0 + lVar30) == 0) ||
     ((ulonglong)
      (*(longlong *)(&DAT_0e4466f8 + lVar30) - *(longlong *)(&DAT_0e4466f0 + lVar30) >> 3) <= uVar37
     )) {
    in_stack_ffffffffffffdca8 = 0;
    FUN_00912aa0(0,0,0,0,0);
  }
  *(ulonglong *)(*(longlong *)(&DAT_0e4466f0 + lVar30) + uVar37 * 8) = (ulonglong)DVar20;
  *(int *)(this + 0xc8c) = *(int *)(this + 0xc8c) + 1;
  if (*(int *)(this + 0x2c) != 0) {
    iVar19 = FUN_007f01d0();
    uVar37 = (ulonglong)DAT_00bf7a90;
    lVar30 = (longlong)iVar19 * 0x20;
    if ((*(longlong *)(&DAT_0e446530 + lVar30) == 0) ||
       ((ulonglong)
        (*(longlong *)(&DAT_0e446538 + lVar30) - *(longlong *)(&DAT_0e446530 + lVar30) >> 3) <=
        uVar37)) {
      FUN_00912aa0(0,0,0,0,0);
    }
    lVar34 = *(longlong *)(&DAT_0e446530 + lVar30);
    DVar20 = GetTickCount();
    if ((*(longlong *)(&DAT_0e4466f0 + lVar30) == 0) ||
       ((ulonglong)
        (*(longlong *)(&DAT_0e4466f8 + lVar30) - *(longlong *)(&DAT_0e4466f0 + lVar30) >> 3) <=
        uVar37)) {
      FUN_00912aa0(0,0,0,0,0);
    }
    plVar23 = (longlong *)(lVar34 + uVar37 * 8);
    *plVar23 = *plVar23 +
               ((ulonglong)DVar20 -
               *(longlong *)(*(longlong *)(&DAT_0e4466f0 + lVar30) + uVar37 * 8));
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar36 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar36 * 8) +
                           0x4c158) * 4) + -1;
    return;
  }
  if ((DAT_01048808 & 2) == 0) {
    DAT_01048808 = DAT_01048808 | 2;
    _DAT_01048800 = FUN_00401500(u_creature_timer_expired_3___sleep_009b9100);
  }
  uVar29 = DAT_01048808;
  lVar30 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar36 * 8) + 0x4c158);
  iVar19 = *(int *)(&DAT_01579d70 + lVar30 * 4);
  *(int *)(&DAT_01579d70 + lVar30 * 4) = iVar19 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar30 * 1000 + (longlong)iVar19) * 8) =
       u_creature_timer_expired_3___sleep_009b9100;
  lVar30 = *(longlong *)(this + 0x588);
  if (*(char *)(lVar30 + 0x824) == '\0') {
    iVar21 = (int)*(double *)(lVar30 + 0x10) + 0x40000;
    iVar19 = (int)*(double *)(lVar30 + 8) + 0x50000;
    uVar41 = ((int)(iVar21 + (iVar21 >> 0x1f & 0x7ffU)) >> 0xb) * 0x140 +
             ((int)(iVar19 + (iVar19 >> 0x1f & 0x7ffU)) >> 0xb);
    if (uVar41 < 0x14000) {
      piVar31 = DAT_0e3c2088 + (int)uVar41;
    }
    else {
      in_stack_ffffffffffffdcb0 =
           CONCAT44((int)((ulonglong)in_stack_ffffffffffffdcb0 >> 0x20),uVar41);
      in_stack_ffffffffffffdca8 = CONCAT44((int)(in_stack_ffffffffffffdca8 >> 0x20),0x8e);
      FUN_0064dc60(&DAT_06f90a90,2,u___s___d__index__d__is_invlalid_009b1568,
                   u_d__work_l2server_SharedType_h_009b15a8,in_stack_ffffffffffffdca8,
                   in_stack_ffffffffffffdcb0);
      piVar31 = DAT_0e3c2088;
      uVar29 = DAT_01048808;
    }
    if (*piVar31 == 0) {
      cVar16 = (**(code **)(*(longlong *)this + 0x28))(this);
      if ((cVar16 == '\0') && (*(int *)(*(longlong *)(this + 0x588) + 0x68) != 0)) {
        if (this[0xc90] == (CCreature)0x0) {
          this[0xc90] = (CCreature)0x1;
          LOCK();
          DAT_010482d0 = DAT_010482d0 + -1;
          UNLOCK();
        }
        FUN_006261d0(this,3000,0);
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar36 * 8) + 0x4c158)
                * 4) = *(int *)(&DAT_01579d70 +
                               (longlong)
                               *(int *)(*(longlong *)
                                         ((longlong)ThreadLocalStoragePointer + uVar36 * 8) +
                                       0x4c158) * 4) + -1;
        iVar19 = FUN_007f01d0();
        uVar37 = (ulonglong)DAT_00bf7a90;
        lVar30 = (longlong)iVar19 * 0x20;
        if ((*(longlong *)(&DAT_0e446530 + lVar30) == 0) ||
           ((ulonglong)
            (*(longlong *)(&DAT_0e446538 + lVar30) - *(longlong *)(&DAT_0e446530 + lVar30) >> 3) <=
            uVar37)) {
          FUN_00912aa0(0,0,0,0,0);
        }
        lVar34 = *(longlong *)(&DAT_0e446530 + lVar30);
        DVar20 = GetTickCount();
        if ((*(longlong *)(&DAT_0e4466f0 + lVar30) == 0) ||
           ((ulonglong)
            (*(longlong *)(&DAT_0e4466f8 + lVar30) - *(longlong *)(&DAT_0e4466f0 + lVar30) >> 3) <=
            uVar37)) {
          FUN_00912aa0(0,0,0,0,0);
        }
        plVar23 = (longlong *)(lVar34 + uVar37 * 8);
        *plVar23 = *plVar23 +
                   ((ulonglong)DVar20 -
                   *(longlong *)(*(longlong *)(&DAT_0e4466f0 + lVar30) + uVar37 * 8));
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar36 * 8) + 0x4c158)
                * 4) = *(int *)(&DAT_01579d70 +
                               (longlong)
                               *(int *)(*(longlong *)
                                         ((longlong)ThreadLocalStoragePointer + uVar36 * 8) +
                                       0x4c158) * 4) + -1;
        return;
      }
      uVar29 = DAT_01048808;
    }
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar36 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar36 * 8) + 0x4c158) *
               4) + -1;
  if ((uVar29 & 4) == 0) {
    DAT_01048808 = uVar29 | 4;
    _DAT_010487fc = FUN_00401500(u_creature_timer_expired_4___freez_009b90b0);
  }
  lVar30 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar36 * 8) + 0x4c158);
  iVar19 = *(int *)(&DAT_01579d70 + lVar30 * 4);
  *(int *)(&DAT_01579d70 + lVar30 * 4) = iVar19 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar30 * 1000 + (longlong)iVar19) * 8) =
       u_creature_timer_expired_4___freez_009b90b0;
  if (this[0xc90] != (CCreature)0x0) {
    this[0xc90] = (CCreature)0x0;
    LOCK();
    DAT_010482d0 = DAT_010482d0 + 1;
    UNLOCK();
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar36 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar36 * 8) + 0x4c158) *
               4) + -1;
  (**(code **)(*(longlong *)this + 0xa8))(this,&local_22f8);
  dVar46 = local_22f0;
  dVar45 = local_22f8;
  local_2118 = *(double *)(this + 0xcb0);
  local_2110 = *(double *)(this + 0xcb8);
  local_2108 = *(double *)(this + 0xcc0);
  dVar10 = (double)FUN_00916c50(SUB84((local_22f8 - local_2118) * (local_22f8 - local_2118) +
                                      (local_22f0 - local_2110) * (local_22f0 - local_2110) +
                                      (local_22e8 - local_2108) * (local_22e8 - local_2108),0));
  iVar19 = (int)dVar10;
  *(double *)(this + 0xcb0) = local_22f8;
  *(double *)(this + 0xcb8) = local_22f0;
  *(double *)(this + 0xcc0) = local_22e8;
  local_2228 = (byte *)0x0;
  local_2248 = iVar19;
  if ((DAT_01048808 & 8) == 0) {
    DAT_01048808 = DAT_01048808 | 8;
    _DAT_010487f8 = FUN_00401500(u_creature_timer_expired_2___freez_009b9060);
    dVar46 = local_22f0;
    dVar45 = local_22f8;
  }
  lVar30 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar36 * 8) + 0x4c158);
  iVar21 = *(int *)(&DAT_01579d70 + lVar30 * 4);
  *(int *)(&DAT_01579d70 + lVar30 * 4) = iVar21 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar30 * 1000 + (longlong)iVar21) * 8) =
       u_creature_timer_expired_2___freez_009b9060;
  lVar30 = DAT_198e7b78;
  dVar4 = dVar46;
  dVar10 = dVar45;
  if (DAT_198e7b78 == 0) {
    in_stack_ffffffffffffdca8 = CONCAT44((int)(in_stack_ffffffffffffdca8 >> 0x20),0x7d);
    FUN_0064db10(&DAT_06f90a90,2,s_NULL_m_geo_at_file__s___line__d__0097e658,
                 s_d__work_l2server_world_h_0097e680,in_stack_ffffffffffffdca8);
    lVar30 = 0;
    dVar4 = local_22f0;
    dVar10 = local_22f8;
  }
  uVar41 = (int)dVar46 + 0x40000 >> 0xf;
  uVar29 = (int)dVar45 + 0x50000 >> 0xf;
  if ((uVar29 < 0x14) && (uVar41 < 0x10)) {
    local_2220 = *(longlong *)
                  (lVar30 + 0x4c0 +
                  ((longlong)(int)(uVar29 + 10) * 0x10 + (longlong)(int)(uVar41 + 10)) * 8);
    if ((local_2220 != 0) &&
       (uVar29 = (int)dVar10 + 0x50000 >> 0x1f & 0xff, uVar41 = (int)dVar4 + 0x40000 >> 0x1f & 0xff,
       local_2228 = (byte *)(local_2220 +
                            ((longlong)
                             (int)((((int)dVar10 + 0x50000 >> 7) + uVar29 & 0xff) - uVar29) * 0x100
                            + (longlong)
                              (int)((((int)dVar4 + 0x40000 >> 7) + uVar41 & 0xff) - uVar41)) * 0x14)
       , local_2228 != (byte *)0x0)) {
      AreaCheckForEveryTick(this,local_2220,local_2228,iVar19);
      if (*(CCreature *)(*(longlong *)(this + 0x588) + 0x1c5) != this[0xb40]) {
        if (*(CCreature *)(*(longlong *)(this + 0x588) + 0x1c5) == (CCreature)0x0) {
          CCreatureController::SetJustUnfrozen(*(CCreatureController **)(this + 0xcd8));
        }
        else {
          local_21d0 = &PTR_FUN_009b1830;
          AddExecutable(*(longlong *)(this + 0xcd8) + 0xb18,*(longlong *)(this + 0xcd8),
                        CCreatureController::OnStopMove,&local_21d0);
        }
        cVar16 = (**(code **)(*(longlong *)this + 0x28))(this);
        if (cVar16 != '\0') {
          lVar30 = (**(code **)(*(longlong *)this + 0x58))(this);
          lVar30 = *(longlong *)(lVar30 + 0x2670);
          if (lVar30 != 0) {
            if (*(char *)(*(longlong *)(this + 0x588) + 0x1c5) == '\0') {
              FUN_00410920(lVar30,0x2d7);
            }
            else {
              FUN_00410920(lVar30,0x2d6);
            }
          }
        }
      }
    }
  }
  else {
    local_2220 = 0;
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar36 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar36 * 8) + 0x4c158) *
               4) + -1;
  cVar16 = (**(code **)(*(longlong *)this + 0xe0))(this);
  if (((cVar16 != '\0') && (*(int *)(*(longlong *)(this + 0x588) + 0x68) != 0)) &&
     (*(int *)(*(longlong *)(this + 0x588) + 0x778) == 1)) {
    DVar20 = GetTickCount();
    lVar30 = (**(code **)(*(longlong *)this + 0x120))(this);
    iVar19 = *(int *)(lVar30 + 0xbec);
    lVar30 = (**(code **)(*(longlong *)this + 0x120))(this);
    *(DWORD *)(lVar30 + 0xbec) = DVar20;
    if (this[0xca5] == (CCreature)0x0) {
      iVar19 = (DVar20 - iVar19) * 3;
      *(int *)(*(longlong *)(this + 0x588) + 0x76c) =
           *(int *)(*(longlong *)(this + 0x588) + 0x76c) +
           ((int)(iVar19 + (iVar19 >> 0x1f & 3U)) >> 2);
    }
    lVar30 = *(longlong *)(this + 0x588);
    if ((*(short *)(lVar30 + 0x770) < 5) &&
       ((*(int *)(lVar30 + 0x76c) + *(int *)(lVar30 + 0x768)) - DVar20 <
        (uint)((5 - *(short *)(lVar30 + 0x770)) * 240000))) {
      lVar30 = (**(code **)(*(longlong *)this + 0x110))(this);
      iVar19 = *(int *)(lVar30 + 0x1a68);
      lVar30 = (**(code **)(*(longlong *)this + 0x110))(this);
      iVar21 = *(int *)(lVar30 + 0x1a6c);
      if (iVar21 != 0) {
        plVar23 = (longlong *)(**(code **)(*(longlong *)this + 0x110))(this);
        pCVar24 = (CCreature *)(**(code **)(*plVar23 + 0x740))(plVar23);
        if ((pCVar24 != (CCreature *)0x0) &&
           (cVar16 = (**(code **)(*(longlong *)pCVar24 + 0x28))(pCVar24), cVar16 != '\0')) {
          if (-1 < iVar19) {
            DeleteItemInInventory(pCVar24);
            uVar22 = (undefined4)(in_stack_ffffffffffffdca8 >> 0x20);
            uVar50 = (undefined4)((ulonglong)in_stack_ffffffffffffdcb0 >> 0x20);
            uVar51 = (undefined4)((ulonglong)in_stack_ffffffffffffdcb8 >> 0x20);
            if (extraout_AL != '\0') {
              lVar30 = (**(code **)(*(longlong *)pCVar24 + 0x58))(pCVar24);
              in_stack_ffffffffffffdcb8 = CONCAT44(uVar51,iVar19);
              in_stack_ffffffffffffdcb0 = CONCAT44(uVar50,3);
              in_stack_ffffffffffffdca8 = CONCAT44(uVar22,2);
              CSocket::Send(*(CSocket **)(lVar30 + 0x2670),s_cdddddd_00994608,100,0x4ad,
                            in_stack_ffffffffffffdca8,in_stack_ffffffffffffdcb0,
                            in_stack_ffffffffffffdcb8,1,iVar21);
              goto LAB_0050e0ae;
            }
          }
          cVar16 = (**(code **)(*(longlong *)pCVar24 + 0x28))(pCVar24);
          if (cVar16 != '\0') {
            lVar30 = (**(code **)(*(longlong *)pCVar24 + 0x58))(pCVar24);
            FUN_00410920(*(undefined8 *)(lVar30 + 0x2670),0x477);
          }
          (**(code **)(*(longlong *)this + 200))(this);
        }
      }
LAB_0050e0ae:
      *(short *)(*(longlong *)(this + 0x588) + 0x770) =
           *(short *)(*(longlong *)(this + 0x588) + 0x770) + 1;
    }
  }
  bVar44 = false;
  if ((DAT_01048808 & 0x10) == 0) {
    DAT_01048808 = DAT_01048808 | 0x10;
    _DAT_010487f4 = FUN_00401500(u_creature_timer_expired_5___comba_009b9010);
  }
  lVar30 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar36 * 8) + 0x4c158);
  iVar19 = *(int *)(&DAT_01579d70 + lVar30 * 4);
  *(int *)(&DAT_01579d70 + lVar30 * 4) = iVar19 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar30 * 1000 + (longlong)iVar19) * 8) =
       u_creature_timer_expired_5___comba_009b9010;
  if (this[0xca5] != (CCreature)0x0) {
    cVar16 = FUN_0061d210(*(undefined4 *)(this + 0xca8),0xf);
    bVar44 = cVar16 == '\0';
    if (bVar44) {
      this[0xca5] = (CCreature)0x0;
    }
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar36 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar36 * 8) + 0x4c158) *
               4) + -1;
  if ((this[0xbcc] != (CCreature)0x0) ||
     (bVar17 = CL2Time::IsNight((CL2Time *)&DAT_06f8e3a0), !bVar17)) {
    if ((this[0xbcc] != (CCreature)0x0) &&
       (bVar17 = CL2Time::IsNight((CL2Time *)&DAT_06f8e3a0), !bVar17)) {
      this[0xbcd] = (CCreature)0x1;
      this[0xbcc] = (CCreature)0x0;
      ValidateAllOnSIM(this);
    }
  }
  else {
    this[0xbcd] = (CCreature)0x1;
    this[0xbcc] = (CCreature)0x1;
    ValidateAllOnSIM(this);
  }
  if ((*(short *)(this + 0xbd8) != -1) &&
     (sVar18 = *(short *)(this + 0xbd8) + 1, *(short *)(this + 0xbd8) = sVar18, sVar18 == 8)) {
    *(undefined2 *)(this + 0xbd8) = 0xffff;
    *(undefined4 *)(this + 0xbd4) = 0;
  }
  dVar45 = DAT_009b7290;
  dVar46 = DAT_009b7288;
  if (this[0x78d] != (CCreature)0x0) {
    if ((this[0xbce] != (CCreature)0x0) ||
       (*(double *)(*(longlong *)(this + 0x588) + 0x4c0) * DAT_009b7288 <
        *(double *)(*(longlong *)(this + 0x588) + 0x188))) {
      if ((this[0xbcf] == (CCreature)0x0) &&
         (*(double *)(*(longlong *)(this + 0x588) + 0x188) <=
          *(double *)(*(longlong *)(this + 0x588) + 0x4c0) * DAT_009b7290)) {
        this[0xbd1] = (CCreature)0x1;
        this[0xbcf] = (CCreature)0x1;
        ValidateAllOnSIM(this);
      }
    }
    else {
      this[0xbd0] = (CCreature)0x1;
      if (this[0xbcf] == (CCreature)0x0) {
        this[0xbd1] = (CCreature)0x1;
        this[0xbcf] = (CCreature)0x1;
      }
      this[0xbce] = (CCreature)0x1;
      ValidateAllOnSIM(this);
    }
    if ((this[0xbcf] == (CCreature)0x0) ||
       (*(double *)(*(longlong *)(this + 0x588) + 0x188) <=
        *(double *)(*(longlong *)(this + 0x588) + 0x4c0) * dVar45)) {
      if ((this[0xbce] != (CCreature)0x0) &&
         (*(double *)(*(longlong *)(this + 0x588) + 0x4c0) * dVar46 <
          *(double *)(*(longlong *)(this + 0x588) + 0x188))) {
        this[0xbd0] = (CCreature)0x1;
        this[0xbce] = (CCreature)0x0;
        ValidateAllOnSIM(this);
      }
    }
    else {
      if (this[0xbce] != (CCreature)0x0) {
        this[0xbd0] = (CCreature)0x1;
        this[0xbce] = (CCreature)0x0;
      }
      this[0xbd1] = (CCreature)0x1;
      this[0xbcf] = (CCreature)0x0;
      ValidateAllOnSIM(this);
    }
  }
  if ((DAT_01048808 & 0x20) == 0) {
    DAT_01048808 = DAT_01048808 | 0x20;
    _DAT_010487f0 = FUN_00401500(u_creature_timer_expired_6___dead__009b8fc0);
  }
  lVar30 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar36 * 8) + 0x4c158);
  iVar19 = *(int *)(&DAT_01579d70 + lVar30 * 4);
  *(int *)(&DAT_01579d70 + lVar30 * 4) = iVar19 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar30 * 1000 + (longlong)iVar19) * 8) =
       u_creature_timer_expired_6___dead__009b8fc0;
  if (*(int *)(*(longlong *)(this + 0x588) + 0x68) == 0) {
    LOCK();
    pCVar24 = this + 0xc9c;
    iVar19 = *(int *)pCVar24;
    *(int *)pCVar24 = *(int *)pCVar24 + 1;
    UNLOCK();
    if (((*(char *)(*(longlong *)(this + 0x588) + 0x390) != '\0') &&
        (cVar16 = (**(code **)(*(longlong *)this + 0xe0))(this), cVar16 != '\0')) &&
       (*(char *)(*(longlong *)(this + 0x588) + 0x50) != '\0')) {
      (**(code **)(*(longlong *)this + 0x588))(this);
    }
    iVar21 = (**(code **)(*(longlong *)this + 0x640))(this);
    if (iVar21 * 1000 < DAT_00c6b5a0 * (iVar19 + 1)) {
      cVar16 = (**(code **)(*(longlong *)this + 0xe0))(this);
      if ((cVar16 != '\0') && (*(char *)(*(longlong *)(this + 0x588) + 0x75c) != '\0')) {
        cVar16 = (**(code **)(*(longlong *)this + 0xe8))(this);
        if (cVar16 == '\0') {
          (**(code **)(*(longlong *)this + 200))(this);
        }
        else {
          plVar23 = (longlong *)(**(code **)(*(longlong *)this + 0x118))(this);
          plVar25 = (longlong *)(**(code **)(*plVar23 + 0x740))(plVar23);
          if ((plVar25 != (longlong *)0x0) &&
             (cVar16 = (**(code **)(*plVar25 + 0x28))(plVar25), cVar16 != '\0')) {
            FUN_00410920(plVar25[0x4ce],0x5f2);
          }
          CDB::DeletePet((CDB *)&DAT_010488e0,*(int *)((longlong)plVar23 + 0x1a5c),
                         (int)plVar23[0x34b],(int)plVar23[0x350]);
          CPetManager::DeletePet
                    (&DAT_0e1f9850,*(uint *)(plVar23 + 0x34b),*(uint *)((longlong)plVar23 + 0x1a5c))
          ;
        }
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar36 * 8) + 0x4c158)
                * 4) = *(int *)(&DAT_01579d70 +
                               (longlong)
                               *(int *)(*(longlong *)
                                         ((longlong)ThreadLocalStoragePointer + uVar36 * 8) +
                                       0x4c158) * 4) + -1;
        iVar19 = FUN_007f01d0();
        uVar37 = (ulonglong)DAT_00bf7a90;
        lVar30 = (longlong)iVar19 * 0x20;
        if ((*(longlong *)(&DAT_0e446530 + lVar30) == 0) ||
           ((ulonglong)
            (*(longlong *)(&DAT_0e446538 + lVar30) - *(longlong *)(&DAT_0e446530 + lVar30) >> 3) <=
            uVar37)) {
          FUN_00912aa0(0,0,0,0,0);
        }
        lVar34 = *(longlong *)(&DAT_0e446530 + lVar30);
        DVar20 = GetTickCount();
        if ((*(longlong *)(&DAT_0e4466f0 + lVar30) == 0) ||
           ((ulonglong)
            (*(longlong *)(&DAT_0e4466f8 + lVar30) - *(longlong *)(&DAT_0e4466f0 + lVar30) >> 3) <=
            uVar37)) {
          FUN_00912aa0(0,0,0,0,0);
        }
        plVar23 = (longlong *)(lVar34 + uVar37 * 8);
        *plVar23 = *plVar23 +
                   ((ulonglong)DVar20 -
                   *(longlong *)(*(longlong *)(&DAT_0e4466f0 + lVar30) + uVar37 * 8));
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar36 * 8) + 0x4c158)
                * 4) = *(int *)(&DAT_01579d70 +
                               (longlong)
                               *(int *)(*(longlong *)
                                         ((longlong)ThreadLocalStoragePointer + uVar36 * 8) +
                                       0x4c158) * 4) + -1;
        return;
      }
    }
    else {
      cVar16 = (**(code **)(*(longlong *)this + 0x28))(this);
      if (cVar16 != '\0') {
        iVar19 = 0;
        FUN_00627d10(this + 0xec8,u___Creature_server_cpp_009b19a8,0x38c);
        plVar23 = (longlong *)**(undefined8 **)(this + 0xf38);
        while (plVar23 != *(longlong **)(this + 0xf38)) {
          if (plVar23 == *(longlong **)(this + 0xf38)) {
            in_stack_ffffffffffffdca8 = 0;
            FUN_00912aa0(0,0,0,0,0);
          }
          if ((char)plVar23[5] != '\0') {
            if (plVar23 == *(longlong **)(this + 0xf38)) {
              in_stack_ffffffffffffdca8 = 0;
              FUN_00912aa0(0,0,0,0,0);
            }
            if (*(longlong *)(plVar23[4] + 0xf0) != 0) {
              if (plVar23 == *(longlong **)(this + 0xf38)) {
                in_stack_ffffffffffffdca8 = 0;
                FUN_00912aa0(0,0,0,0,0);
              }
              *(undefined1 *)(plVar23 + 5) = 0;
              iVar19 = iVar19 + 1;
            }
          }
          if (*(char *)((longlong)plVar23 + 0x31) == '\0') {
            plVar25 = (longlong *)plVar23[2];
            if (*(char *)((longlong)plVar25 + 0x31) == '\0') {
              cVar16 = *(char *)(*plVar25 + 0x31);
              plVar23 = plVar25;
              plVar25 = (longlong *)*plVar25;
              while (cVar16 == '\0') {
                cVar16 = *(char *)(*plVar25 + 0x31);
                plVar23 = plVar25;
                plVar25 = (longlong *)*plVar25;
              }
            }
            else {
              cVar16 = *(char *)(plVar23[1] + 0x31);
              plVar15 = (longlong *)plVar23[1];
              plVar25 = plVar23;
              while ((plVar23 = plVar15, cVar16 == '\0' && (plVar25 == (longlong *)plVar23[2]))) {
                cVar16 = *(char *)(plVar23[1] + 0x31);
                plVar15 = (longlong *)plVar23[1];
                plVar25 = plVar23;
              }
            }
          }
          else {
            in_stack_ffffffffffffdca8 = 0;
            FUN_00912aa0(0,0,0,0,0);
          }
        }
        FUN_00628010(this + 0xec8,u___Creature_server_cpp_009b19a8,0x398);
        FUN_00627d10(this + 0xe10,u___Creature_server_cpp_009b19a8,0x399);
        if ((*(longlong *)(this + 0xe68) != 0) &&
           (lVar34 = *(longlong *)(this + 0xe70) - *(longlong *)(this + 0xe68),
           lVar30 = lVar34 >> 0x3f, lVar34 / 0x30 + lVar30 != lVar30)) {
          this[0xca4] = (CCreature)0x1;
        }
        FUN_004f29f0();
        FUN_00628010(this + 0xe10,u___Creature_server_cpp_009b19a8,0x39c);
        if (0 < iVar19) {
          FUN_004292f0(this,u___Creature_server_cpp_009b19a8,0x3a1);
          ValidateAllOnSIM(this);
          FUN_00429f10(this);
          cVar16 = (**(code **)(*(longlong *)this + 0x28))(this);
          if (cVar16 != '\0') {
            plVar23 = (longlong *)(**(code **)(*(longlong *)this + 0x58))(this);
            (**(code **)(*plVar23 + 0x748))(plVar23);
          }
          CheckAbnormalVisualEffect(this);
        }
      }
    }
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar36 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar36 * 8) + 0x4c158) *
               4) + -1;
  local_22d0 = 0;
  local_22c8 = 0;
  local_22c0 = 0;
  local_22a8 = 0;
  local_22a0 = 0;
  local_2298 = 0;
  local_2310 = (undefined8 *)0x0;
  local_2308 = (undefined8 *)0x0;
  local_2300 = 0;
  FUN_00627d10(this + 0xe98,u___Creature_server_cpp_009b19a8,0x3b8);
  if (*(longlong *)(this + 0xe80) != 0) {
    cVar16 = FUN_0061d210(*(undefined4 *)(this + 0xe88),
                          *(undefined4 *)(*(longlong *)(this + 0xe80) + 200));
    if (cVar16 == '\0') {
      cVar16 = (**(code **)(*(longlong *)this + 0x28))(this);
      if (cVar16 != '\0') {
        in_stack_ffffffffffffdcb8 =
             CONCAT44((int)((ulonglong)in_stack_ffffffffffffdcb8 >> 0x20),
                      *(undefined4 *)(*(longlong *)(this + 0xe80) + 8));
        in_stack_ffffffffffffdcb0 = CONCAT44((int)((ulonglong)in_stack_ffffffffffffdcb0 >> 0x20),4);
        in_stack_ffffffffffffdca8 = CONCAT44((int)(in_stack_ffffffffffffdca8 >> 0x20),1);
        CSocket::Send(*(CSocket **)(this + 0x2670),s_cddddd_0099436c,100,0x5c,
                      in_stack_ffffffffffffdca8,in_stack_ffffffffffffdcb0,in_stack_ffffffffffffdcb8,
                      *(undefined4 *)(*(longlong *)(this + 0xe80) + 0xc));
      }
      uVar22 = *(undefined4 *)(*(longlong *)(this + 0xe80) + 0xd0);
      *(undefined8 *)(this + 0xe80) = 0;
      this[0xca4] = (CCreature)0x1;
      DeleteAbnormalStatus(*(undefined8 *)(this + 0x588),uVar22);
      cVar16 = (**(code **)(*(longlong *)this + 0x28))(this);
      if (cVar16 != '\0') {
        plVar23 = (longlong *)(**(code **)(*(longlong *)this + 0x58))(this);
        (**(code **)(*plVar23 + 0x758))(plVar23);
      }
      (**(code **)(*(longlong *)this + 0x300))(this);
    }
    else {
      local_2290 = *(longlong **)(*(longlong *)(this + 0xe80) + 0xf8);
      if (((local_2290 != (longlong *)0x0) && ((int)local_2290[1] != 0)) &&
         (*(int *)(this + 0xc8c) % (int)local_2290[1] == 0)) {
        FUN_007a1d60(local_22d8,&local_2290);
        local_2240[0] = 0;
        FUN_004388d0(local_22b0,local_2240);
      }
    }
  }
  FUN_00628010(this + 0xe98,u___Creature_server_cpp_009b19a8,0x3e0);
  if ((DAT_01048808 & 0x40) == 0) {
    DAT_01048808 = DAT_01048808 | 0x40;
    _DAT_010487ec = FUN_00401500(u_creature_timer_expired_9___effec_009b8f60);
  }
  puVar2 = local_2308;
  lVar30 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar36 * 8) + 0x4c158);
  iVar19 = *(int *)(&DAT_01579d70 + lVar30 * 4);
  *(int *)(&DAT_01579d70 + lVar30 * 4) = iVar19 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar30 * 1000 + (longlong)iVar19) * 8) =
       u_creature_timer_expired_9___effec_009b8f60;
  if (local_2308 < local_2310) {
    in_stack_ffffffffffffdca8 = 0;
    FUN_00912aa0(0,0,0,0,0);
  }
  puVar40 = local_2310;
  if (local_2308 < local_2310) {
    in_stack_ffffffffffffdca8 = 0;
    FUN_00912aa0(0,0,0,0,0);
  }
  if (puVar40 != puVar2) {
    lVar30 = (longlong)local_2308 - (longlong)puVar2 >> 2;
    _DstSize = lVar30 * 4;
    puVar39 = (undefined8 *)((longlong)puVar40 + _DstSize);
    if ((local_2308 < puVar39) || (puVar39 < local_2310)) {
      in_stack_ffffffffffffdca8 = 0;
      FUN_00912aa0(0,0,0,0,0);
    }
    if (0 < lVar30) {
      if (local_2308 <= puVar40) {
        in_stack_ffffffffffffdca8 = 0;
        FUN_00912aa0(0,0,0,0,0);
      }
      memmove_s(puVar40,_DstSize,puVar2,_DstSize);
    }
    local_2308 = puVar39;
  }
  FUN_00627d10(this + 0xde0,u___Creature_server_cpp_009b19a8,0x3e5);
  local_22b4 = 0;
  while( true ) {
    iVar19 = local_22b4;
    uVar37 = 0;
    if (*(longlong *)(this + 0xe48) != 0) {
      uVar37 = (*(longlong *)(this + 0xe50) - *(longlong *)(this + 0xe48)) / 0x18;
    }
    uVar35 = (ulonglong)local_22b4;
    if (uVar37 <= uVar35) break;
    if ((*(longlong *)(this + 0xe48) == 0) ||
       ((ulonglong)((*(longlong *)(this + 0xe50) - *(longlong *)(this + 0xe48)) / 0x18) <= uVar35))
    {
      in_stack_ffffffffffffdca8 = 0;
      FUN_00912aa0(0,0,0,0,0);
    }
    lVar30 = *(longlong *)(this + 0xe48);
    if ((lVar30 == 0) || ((ulonglong)((*(longlong *)(this + 0xe50) - lVar30) / 0x18) <= uVar35)) {
      in_stack_ffffffffffffdca8 = 0;
      FUN_00912aa0(0,0,0,0,0);
    }
    cVar16 = FUN_0061d210(*(undefined4 *)(*(longlong *)(this + 0xe48) + 8 + uVar35 * 0x18),
                          *(undefined4 *)(*(longlong *)(lVar30 + uVar35 * 0x18) + 200));
    puVar40 = local_2308;
    puVar2 = local_2310;
    if (cVar16 == '\0') {
      if (local_2310 != (undefined8 *)0x0) {
        uVar35 = (longlong)local_2308 - (longlong)local_2310 >> 2;
        uVar37 = local_2300 - (longlong)local_2310 >> 2;
        if (uVar35 < uVar37) {
          local_2218 = (CCreature *)0x0;
          if (uVar37 < uVar35) {
            in_stack_ffffffffffffdca8 = 0;
            FUN_00912aa0(0,0,0,0,0);
          }
          puStack_2210 = puVar2;
          local_21f8 = local_2218;
          puStack_21f0 = puVar2;
          local_2208 = uVar35;
          local_2200 = uVar37;
          local_21e8 = uVar35;
          local_21e0 = uVar37;
          if (uVar37 < uVar35 + 1) {
            in_stack_ffffffffffffdca8 = 0;
            FUN_00912aa0(0,0,0,0,0);
          }
          *(int *)((longlong)puVar2 + uVar35 * 4) = iVar19;
          local_2308 = (undefined8 *)((longlong)puStack_21f0 + (uVar35 + 1) * 4);
          goto LAB_0050ef8e;
        }
      }
      if (local_2308 < local_2310) {
        in_stack_ffffffffffffdca8 = 0;
        FUN_00912aa0(0,0,0,0,0);
      }
      puVar2 = local_2310;
      local_2238 = local_2318;
      uStack_2230 = puVar40;
      if ((local_2310 == (undefined8 *)0x0) ||
         ((longlong)local_2308 - (longlong)local_2310 >> 2 == 0)) {
        lVar30 = 0;
      }
      else {
        if (local_2308 < local_2310) {
          in_stack_ffffffffffffdca8 = 0;
          FUN_00912aa0(0,0,0,0,0);
        }
        lVar30 = (longlong)puVar40 - (longlong)puVar2 >> 2;
      }
      local_2128 = (undefined4)local_2238;
      uStack_2124 = local_2238._4_4_;
      uStack_2120 = (undefined4)uStack_2230;
      uStack_211c = uStack_2230._4_4_;
      FUN_00406670(local_2318,&local_2128);
      puVar2 = local_2310;
      if (local_2308 < local_2310) {
        in_stack_ffffffffffffdca8 = 0;
        FUN_00912aa0(0,0,0,0,0);
      }
      puVar2 = (undefined8 *)((longlong)puVar2 + lVar30 * 4);
      if ((local_2308 < puVar2) || (puVar2 < local_2310)) {
        in_stack_ffffffffffffdca8 = 0;
        FUN_00912aa0(0,0,0,0,0);
      }
    }
    else {
      if ((*(longlong *)(this + 0xe48) == 0) ||
         ((ulonglong)((*(longlong *)(this + 0xe50) - *(longlong *)(this + 0xe48)) / 0x18) <= uVar35)
         ) {
        in_stack_ffffffffffffdca8 = 0;
        FUN_00912aa0(0,0,0,0,0);
      }
      plVar23 = *(longlong **)(*(longlong *)(*(longlong *)(this + 0xe48) + uVar35 * 0x18) + 0xf8);
      local_2290 = plVar23;
      if (-1 < (char)DAT_01048808) {
        DAT_01048808 = DAT_01048808 | 0x80;
        _DAT_010487e8 = FUN_00401500(u_effected_skill___access_pTempEff_009b8f00);
      }
      lVar30 = (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar36 * 8) + 0x4c158);
      iVar21 = *(int *)(&DAT_01579d70 + lVar30 * 4);
      *(int *)(&DAT_01579d70 + lVar30 * 4) = iVar21 + 1;
      *(wchar_t **)(&DAT_0155e7f0 + (lVar30 * 1000 + (longlong)iVar21) * 8) =
           u_effected_skill___access_pTempEff_009b8f00;
      if (plVar23 != (longlong *)0x0) {
        _DAT_010487e4 = (undefined4)plVar23[1];
      }
      *(int *)(&DAT_01579d70 + lVar30 * 4) = *(int *)(&DAT_01579d70 + lVar30 * 4) + -1;
      if (((plVar23 != (longlong *)0x0) && ((int)plVar23[1] != 0)) &&
         (*(int *)(this + 0xc8c) % (int)plVar23[1] == 0)) {
        FUN_007a1d60(local_22d8,&local_2290);
        if ((*(longlong *)(this + 0xe48) == 0) ||
           ((ulonglong)((*(longlong *)(this + 0xe50) - *(longlong *)(this + 0xe48)) / 0x18) <=
            uVar35)) {
          in_stack_ffffffffffffdca8 = 0;
          FUN_00912aa0(0,0,0,0,0);
        }
        FUN_004388d0(local_22b0,*(longlong *)(this + 0xe48) + 0x10 + uVar35 * 0x18);
      }
    }
LAB_0050ef8e:
    local_22b4 = iVar19 + 1;
  }
  if (local_2310 == (undefined8 *)0x0) {
    local_22e0 = 0;
  }
  else {
    local_22e0 = (longlong)local_2308 - (longlong)local_2310 >> 2;
  }
  iVar19 = (int)local_22e0 + -1;
  uVar37 = (ulonglong)iVar19;
  if (-1 < iVar19) {
    do {
      pCVar24 = this + 0xe40;
      cVar16 = (**(code **)(*(longlong *)this + 0x28))(this);
      uVar50 = (undefined4)((ulonglong)in_stack_ffffffffffffdcb0 >> 0x20);
      uVar51 = (undefined4)((ulonglong)in_stack_ffffffffffffdcb8 >> 0x20);
      uVar22 = (undefined4)(in_stack_ffffffffffffdca8 >> 0x20);
      if (cVar16 != '\0') {
        if ((local_2310 == (undefined8 *)0x0) ||
           ((ulonglong)((longlong)local_2308 - (longlong)local_2310 >> 2) <= uVar37)) {
          uVar22 = 0;
          FUN_00912aa0(0,0,0,0,0);
        }
        uVar36 = (ulonglong)*(int *)((longlong)local_2310 + uVar37 * 4);
        if ((*(longlong *)(this + 0xe48) == 0) ||
           ((ulonglong)((*(longlong *)(this + 0xe50) - *(longlong *)(this + 0xe48)) / 0x18) <=
            uVar36)) {
          uVar22 = 0;
          FUN_00912aa0(0,0,0,0,0);
        }
        lVar30 = *(longlong *)(*(longlong *)(this + 0xe48) + uVar36 * 0x18);
        in_stack_ffffffffffffdcb8 = CONCAT44(uVar51,*(undefined4 *)(lVar30 + 8));
        in_stack_ffffffffffffdcb0 = CONCAT44(uVar50,4);
        in_stack_ffffffffffffdca8 = CONCAT44(uVar22,1);
        CSocket::Send(*(CSocket **)(this + 0x2670),s_cddddd_0099436c,100,0x5c,
                      in_stack_ffffffffffffdca8,in_stack_ffffffffffffdcb0,in_stack_ffffffffffffdcb8,
                      *(undefined4 *)(lVar30 + 0xc));
      }
      if ((local_2310 == (undefined8 *)0x0) ||
         ((ulonglong)((longlong)local_2308 - (longlong)local_2310 >> 2) <= uVar37)) {
        in_stack_ffffffffffffdca8 = 0;
        FUN_00912aa0(0,0,0,0,0);
      }
      uVar36 = (ulonglong)*(int *)((longlong)local_2310 + uVar37 * 4);
      if ((*(longlong *)(this + 0xe48) == 0) ||
         ((ulonglong)((*(longlong *)(this + 0xe50) - *(longlong *)(this + 0xe48)) / 0x18) <= uVar36)
         ) {
        in_stack_ffffffffffffdca8 = 0;
        FUN_00912aa0(0,0,0,0,0);
      }
      local_2244 = *(int *)(*(longlong *)(*(longlong *)(this + 0xe48) + uVar36 * 0x18) + 0xd0);
      if (local_2244 - 0x40U < 0xe) {
        pCVar1 = this + 0xbb4;
        *(int *)pCVar1 = *(int *)pCVar1 + -1;
        uVar22 = *(undefined4 *)(this + 0xbb4);
        if (*(int *)pCVar1 < 0) {
          uVar22 = 0;
        }
        *(undefined4 *)(this + 0xbb4) = uVar22;
      }
      else if (local_2244 - 0x4eU < 0xd) {
        pCVar1 = this + 3000;
        *(int *)pCVar1 = *(int *)pCVar1 + -1;
        uVar22 = *(undefined4 *)(this + 3000);
        if (*(int *)pCVar1 < 0) {
          uVar22 = 0;
        }
        *(undefined4 *)(this + 3000) = uVar22;
      }
      if ((local_2310 == (undefined8 *)0x0) ||
         ((ulonglong)((longlong)local_2308 - (longlong)local_2310 >> 2) <= uVar37)) {
        in_stack_ffffffffffffdca8 = 0;
        FUN_00912aa0(0,0,0,0,0);
      }
      uVar36 = (ulonglong)*(int *)((longlong)local_2310 + uVar37 * 4);
      if ((*(longlong *)(this + 0xe48) == 0) ||
         ((ulonglong)((*(longlong *)(this + 0xe50) - *(longlong *)(this + 0xe48)) / 0x18) <= uVar36)
         ) {
        in_stack_ffffffffffffdca8 = 0;
        FUN_00912aa0(0,0,0,0,0);
      }
      lVar30 = *(longlong *)(*(longlong *)(this + 0xe48) + uVar36 * 0x18);
      cVar16 = (**(code **)(*(longlong *)this + 0x28))(this);
      if ((((cVar16 != '\0') && (lVar30 != 0)) && (*(int *)(lVar30 + 0xd0) == 0x33)) &&
         (*(longlong *)(lVar30 + 0xf8) != 0)) {
        FUN_00912310(local_20c8,0,0x2000);
        in_stack_ffffffffffffdcb8 = 0;
        in_stack_ffffffffffffdcb0 = 0;
        in_stack_ffffffffffffdca8 = 0;
        ::Assemble(local_20c8,0x2000,&DAT_009b7a18,1,0,0,0);
      }
      if ((local_2310 == (undefined8 *)0x0) ||
         ((ulonglong)((longlong)local_2308 - (longlong)local_2310 >> 2) <= uVar37)) {
        in_stack_ffffffffffffdca8 = 0;
        FUN_00912aa0(0,0,0,0,0);
      }
      puVar40 = local_2310;
      puVar2 = *(undefined8 **)(this + 0xe48);
      if (*(undefined8 **)(this + 0xe50) < puVar2) {
        in_stack_ffffffffffffdca8 = 0;
        FUN_00912aa0(0,0,0,0,0);
      }
      puVar40 = puVar2 + (longlong)*(int *)((longlong)puVar40 + uVar37 * 4) * 3;
      local_2238 = pCVar24;
      local_21f8 = pCVar24;
      puStack_21f0 = puVar2;
      if ((*(undefined8 **)(this + 0xe50) < puVar40) || (puVar40 < *(undefined8 **)(this + 0xe48)))
      {
        in_stack_ffffffffffffdca8 = 0;
        uStack_2230 = puVar2;
        FUN_00912aa0(0,0,0,0,0);
      }
      pCVar24 = local_2238;
      puVar2 = *(undefined8 **)(this + 0xe50);
      puVar39 = puVar40 + 3;
      local_2218 = local_2238;
      uStack_2230 = puVar40;
      puStack_2210 = puVar40;
      if (puVar39 != puVar2) {
        do {
          if (pCVar24 == (CCreature *)0x0) {
            in_stack_ffffffffffffdca8 = 0;
            FUN_00912aa0(0,0,0,0,0);
          }
          if (*(undefined8 **)(pCVar24 + 0x10) <= puVar40) {
            in_stack_ffffffffffffdca8 = 0;
            FUN_00912aa0(0,0,0,0,0);
          }
          *puVar40 = *puVar39;
          puVar40[1] = puVar39[1];
          puVar40[2] = puVar39[2];
          if (*(undefined8 **)(pCVar24 + 0x10) <= puVar40) {
            in_stack_ffffffffffffdca8 = 0;
            FUN_00912aa0(0,0,0,0,0);
          }
          puVar40 = puVar40 + 3;
          puVar39 = puVar39 + 3;
        } while (puVar39 != puVar2);
      }
      *(longlong *)(this + 0xe50) = *(longlong *)(this + 0xe50) + -0x18;
      this[0xca4] = (CCreature)0x1;
      DeleteAbnormalStatus(*(undefined8 *)(this + 0x588));
      (**(code **)(*(longlong *)this + 0x300))(this);
      uVar37 = uVar37 - 1;
    } while (-1 < (longlong)uVar37);
  }
  FUN_00628010(this + 0xde0,u___Creature_server_cpp_009b19a8,0x436);
  uVar37 = (ulonglong)_tls_index;
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar37 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar37 * 8) + 0x4c158) *
               4) + -1;
  if ((DAT_01048808 >> 8 & 1) == 0) {
    DAT_01048808 = DAT_01048808 | 0x100;
    _DAT_010487e0 = FUN_00401500(u_creature_timer_expired_10___effe_009b8eb0);
  }
  lVar30 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar37 * 8) + 0x4c158);
  iVar19 = *(int *)(&DAT_01579d70 + lVar30 * 4);
  *(int *)(&DAT_01579d70 + lVar30 * 4) = iVar19 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar30 * 1000 + (longlong)iVar19) * 8) =
       u_creature_timer_expired_10___effe_009b8eb0;
  dVar46 = DAT_009b1560;
  iVar19 = 0;
  uVar37 = 0;
  while( true ) {
    plVar38 = (long *)0x0;
    if (local_22d0 == 0) {
      plVar32 = plVar38;
    }
    else {
      plVar32 = (long *)(local_22c8 - local_22d0 >> 3);
    }
    if (plVar32 <= (long *)(longlong)iVar19) break;
    if ((local_22d0 == 0) || ((ulonglong)(local_22c8 - local_22d0 >> 3) <= uVar37)) {
      in_stack_ffffffffffffdca8 = 0;
      FUN_00912aa0(0,0,0,0,0);
    }
    plVar23 = *(longlong **)(local_22d0 + uVar37 * 8);
    if ((local_22a8 == 0) || ((ulonglong)(local_22a0 - local_22a8 >> 2) <= uVar37)) {
      in_stack_ffffffffffffdca8 = 0;
      FUN_00912aa0(0,0,0,0,0);
    }
    lVar30 = local_22a8;
    if ((local_22d0 == 0) || ((ulonglong)(local_22c8 - local_22d0 >> 3) <= uVar37)) {
      in_stack_ffffffffffffdca8 = 0;
      FUN_00912aa0(0,0,0,0,0);
    }
    (**(code **)(*plVar23 + 0x18))
              (plVar23,this,
               (double)(*(int *)(*(longlong *)(local_22d0 + uVar37 * 8) + 8) * DAT_00c6b5a0) /
               dVar46,*(undefined4 *)(lVar30 + uVar37 * 4));
    iVar19 = iVar19 + 1;
    uVar37 = uVar37 + 1;
  }
  uVar37 = (ulonglong)_tls_index;
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar37 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar37 * 8) + 0x4c158) *
               4) + -1;
  if (*(int *)(*(longlong *)(this + 0x588) + 0x68) == 0) {
    FUN_006261d0(this,DAT_00c6b5a0,0);
    if (local_2310 != (undefined8 *)0x0) {
      FUN_0066e730(&DAT_01557e00);
    }
    local_2310 = (undefined8 *)0x0;
    local_2308 = (undefined8 *)0x0;
    local_2300 = 0;
    if (local_22a8 != 0) {
      FUN_0066e730(&DAT_01557e00);
    }
    local_22a8 = 0;
    local_22a0 = 0;
    local_2298 = 0;
    if (local_22d0 != 0) {
      FUN_0066e730(&DAT_01557e00);
    }
    local_22d0 = 0;
    local_22c8 = 0;
    local_22c0 = 0;
    iVar19 = FUN_007f01d0();
    uVar36 = (ulonglong)DAT_00bf7a90;
    lVar30 = (longlong)iVar19 * 0x20;
    if ((*(longlong *)(&DAT_0e446530 + lVar30) == 0) ||
       ((ulonglong)
        (*(longlong *)(&DAT_0e446538 + lVar30) - *(longlong *)(&DAT_0e446530 + lVar30) >> 3) <=
        uVar36)) {
      FUN_00912aa0(0,0,0,0,0);
    }
    lVar34 = *(longlong *)(&DAT_0e446530 + lVar30);
    DVar20 = GetTickCount();
    if ((*(longlong *)(&DAT_0e4466f0 + lVar30) == 0) ||
       ((ulonglong)
        (*(longlong *)(&DAT_0e4466f8 + lVar30) - *(longlong *)(&DAT_0e4466f0 + lVar30) >> 3) <=
        uVar36)) {
      FUN_00912aa0(0,0,0,0,0);
    }
    plVar23 = (longlong *)(lVar34 + uVar36 * 8);
    *plVar23 = *plVar23 +
               ((ulonglong)DVar20 -
               *(longlong *)(*(longlong *)(&DAT_0e4466f0 + lVar30) + uVar36 * 8));
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar37 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar37 * 8) +
                           0x4c158) * 4) + -1;
    return;
  }
  if ((DAT_01048808 >> 9 & 1) == 0) {
    DAT_01048808 = DAT_01048808 | 0x200;
    _DAT_010487dc = FUN_00401500(u_creature_timer_expired_7___comba_009b8e50);
  }
  uVar29 = DAT_01048808;
  lVar30 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar37 * 8) + 0x4c158);
  iVar19 = *(int *)(&DAT_01579d70 + lVar30 * 4);
  *(int *)(&DAT_01579d70 + lVar30 * 4) = iVar19 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar30 * 1000 + (longlong)iVar19) * 8) =
       u_creature_timer_expired_7___comba_009b8e50;
  if (this[0x13d9] != (CCreature)0x0) {
    *(int *)(&DAT_01579d70 + lVar30 * 4) = *(int *)(&DAT_01579d70 + lVar30 * 4) + -1;
    if (local_2310 != (undefined8 *)0x0) {
      FUN_0066e730(&DAT_01557e00);
    }
    local_2310 = (undefined8 *)0x0;
    local_2308 = (undefined8 *)0x0;
    local_2300 = 0;
    if (local_22a8 != 0) {
      FUN_0066e730(&DAT_01557e00);
    }
    local_22a8 = 0;
    local_22a0 = 0;
    local_2298 = 0;
    if (local_22d0 != 0) {
      FUN_0066e730(&DAT_01557e00,local_22d0);
    }
    local_22d0 = 0;
    local_22c8 = 0;
    local_22c0 = 0;
    iVar19 = FUN_007f01d0();
    uVar36 = (ulonglong)DAT_00bf7a90;
    lVar30 = (longlong)iVar19 * 0x20;
    if ((*(longlong *)(&DAT_0e446530 + lVar30) == 0) ||
       ((ulonglong)
        (*(longlong *)(&DAT_0e446538 + lVar30) - *(longlong *)(&DAT_0e446530 + lVar30) >> 3) <=
        uVar36)) {
      FUN_00912aa0(0,0,0,0,0);
    }
    lVar34 = *(longlong *)(&DAT_0e446530 + lVar30);
    DVar20 = GetTickCount();
    if ((*(longlong *)(&DAT_0e4466f0 + lVar30) == 0) ||
       ((ulonglong)
        (*(longlong *)(&DAT_0e4466f8 + lVar30) - *(longlong *)(&DAT_0e4466f0 + lVar30) >> 3) <=
        uVar36)) {
      FUN_00912aa0(0,0,0,0,0);
    }
    plVar23 = (longlong *)(lVar34 + uVar36 * 8);
    *plVar23 = *plVar23 +
               ((ulonglong)DVar20 -
               *(longlong *)(*(longlong *)(&DAT_0e4466f0 + lVar30) + uVar36 * 8));
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar37 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar37 * 8) +
                           0x4c158) * 4) + -1;
    return;
  }
  if (bVar44) {
    (**(code **)(*(longlong *)this + 0x4e0))(this);
    (**(code **)(*(longlong *)this + 0x4f0))(this);
    uVar29 = DAT_01048808;
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar37 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar37 * 8) + 0x4c158) *
               4) + -1;
  if ((uVar29 >> 10 & 1) == 0) {
    DAT_01048808 = uVar29 | 0x400;
    _DAT_010487d8 = FUN_00401500(u_creature_timer_expired_8___cubic_009b8e00);
  }
  lVar30 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar37 * 8) + 0x4c158);
  iVar19 = *(int *)(&DAT_01579d70 + lVar30 * 4);
  *(int *)(&DAT_01579d70 + lVar30 * 4) = iVar19 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar30 * 1000 + (longlong)iVar19) * 8) =
       u_creature_timer_expired_8___cubic_009b8e00;
  cVar16 = (**(code **)(*(longlong *)this + 0x28))(this);
  if (cVar16 != '\0') {
    local_2280 = 0;
    local_2278 = 0;
    local_2270 = 0;
    local_2260 = 0;
    local_2258 = 0;
    local_2250 = 0;
    FUN_004f29f0(local_2288);
    FUN_004f29f0(local_2268);
    FUN_00627d10(this + 0xe10,u___Creature_server_cpp_009b19a8,0x45c);
    if (*(longlong *)(this + 0xe68) == 0) {
      plVar32 = plVar38;
    }
    else {
      plVar32 = (long *)((*(longlong *)(this + 0xe70) - *(longlong *)(this + 0xe68)) / 0x30);
    }
    plVar42 = plVar38;
    plVar43 = plVar38;
    if (0 < (int)plVar32) {
      lVar30 = 0;
      plVar33 = plVar38;
      do {
        if ((*(longlong *)(this + 0xe68) == 0) ||
           ((long *)((*(longlong *)(this + 0xe70) - *(longlong *)(this + 0xe68)) / 0x30) <= plVar38)
           ) {
          in_stack_ffffffffffffdca8 = 0;
          FUN_00912aa0(0,0,0,0,0);
        }
        lVar34 = *(longlong *)(this + 0xe68);
        iVar19 = *(int *)(lVar30 + 0x14 + lVar34);
        iVar21 = (int)plVar33;
        if (iVar19 == -1) {
          if ((*(longlong *)(this + 0xe68) == 0) ||
             ((long *)((*(longlong *)(this + 0xe70) - *(longlong *)(this + 0xe68)) / 0x30) <=
              plVar38)) {
            in_stack_ffffffffffffdca8 = 0;
            FUN_00912aa0(0,0,0,0,0);
          }
          lVar34 = *(longlong *)(this + 0xe68);
          if (**(int **)(lVar30 + lVar34) == 3) {
            if ((lVar34 == 0) ||
               ((long *)((*(longlong *)(this + 0xe70) - lVar34) / 0x30) <= plVar38)) {
              in_stack_ffffffffffffdca8 = 0;
              FUN_00912aa0(0,0,0,0,0);
            }
            lVar34 = *(longlong *)(this + 0xe68);
            if ((lVar34 == 0) ||
               ((long *)((*(longlong *)(this + 0xe70) - lVar34) / 0x30) <= plVar38)) {
              in_stack_ffffffffffffdca8 = 0;
              FUN_00912aa0(0,0,0,0,0);
            }
            if (*(int *)(*(longlong *)(lVar30 + *(longlong *)(this + 0xe68)) + 0x3c) * 1000 <
                *(int *)(lVar30 + 0x1c + lVar34) * 0x29a) {
              FUN_006f2710(this,local_21c8);
              HealCubicAction();
            }
            if ((*(longlong *)(this + 0xe68) == 0) ||
               ((long *)((*(longlong *)(this + 0xe70) - *(longlong *)(this + 0xe68)) / 0x30) <=
                plVar38)) {
              in_stack_ffffffffffffdca8 = 0;
              FUN_00912aa0(0,0,0,0,0);
            }
            piVar31 = (int *)(lVar30 + 0x1c + *(longlong *)(this + 0xe68));
            *piVar31 = *piVar31 + 1;
          }
        }
        else if (iVar19 == 0) {
          plVar43 = (long *)(ulonglong)((int)plVar43 + 1);
          if ((*(longlong *)(this + 0xe68) == 0) ||
             ((ulonglong)((*(longlong *)(this + 0xe70) - *(longlong *)(this + 0xe68)) / 0x30) <=
              (ulonglong)(longlong)iVar21)) {
            in_stack_ffffffffffffdca8 = 0;
            FUN_00912aa0(0,0,0,0,0);
          }
          FUN_004fd4a0();
          if ((*(longlong *)(this + 0xe68) == 0) ||
             ((long *)((*(longlong *)(this + 0xe70) - *(longlong *)(this + 0xe68)) / 0x30) <=
              plVar38)) {
            in_stack_ffffffffffffdca8 = 0;
            FUN_00912aa0(0,0,0,0,0);
          }
          *(undefined4 *)(lVar30 + 0x14 + *(longlong *)(this + 0xe68)) = 0xffffffff;
        }
        else if (iVar19 == 3) {
          plVar42 = (long *)(ulonglong)((int)plVar42 + 1);
          if ((*(longlong *)(this + 0xe68) == 0) ||
             ((ulonglong)((*(longlong *)(this + 0xe70) - *(longlong *)(this + 0xe68)) / 0x30) <=
              (ulonglong)(longlong)iVar21)) {
            in_stack_ffffffffffffdca8 = 0;
            FUN_00912aa0(0,0,0,0,0);
          }
          FUN_004fd4a0(local_2288);
          if ((*(longlong *)(this + 0xe68) == 0) ||
             ((long *)((*(longlong *)(this + 0xe70) - *(longlong *)(this + 0xe68)) / 0x30) <=
              plVar38)) {
            in_stack_ffffffffffffdca8 = 0;
            FUN_00912aa0(0,0,0,0,0);
          }
          piVar31 = (int *)(lVar30 + 0x14 + *(longlong *)(this + 0xe68));
          *piVar31 = *piVar31 + -1;
          if ((*(longlong *)(this + 0xe68) == 0) ||
             (plVar33 = (long *)((*(longlong *)(this + 0xe70) - *(longlong *)(this + 0xe68)) / 0x30)
             , plVar33 <= plVar38)) {
            in_stack_ffffffffffffdca8 = 0;
            plVar33 = (long *)0x0;
            FUN_00912aa0(0,0,0,0,0);
          }
          piVar31 = (int *)(lVar30 + 0x10 + *(longlong *)(this + 0xe68));
          *piVar31 = *piVar31 + 1;
          local_22b8 = 0;
          CIOObject::SetTimeStamp((CIOObject *)&local_22b8,plVar33);
          if ((*(longlong *)(this + 0xe68) == 0) ||
             ((long *)((*(longlong *)(this + 0xe70) - *(longlong *)(this + 0xe68)) / 0x30) <=
              plVar38)) {
            in_stack_ffffffffffffdca8 = 0;
            FUN_00912aa0(0,0,0,0,0);
          }
          *(undefined4 *)(lVar30 + 0xc + *(longlong *)(this + 0xe68)) = local_22b8;
        }
        else {
          if ((lVar34 == 0) || ((long *)((*(longlong *)(this + 0xe70) - lVar34) / 0x30) <= plVar38))
          {
            in_stack_ffffffffffffdca8 = 0;
            FUN_00912aa0(0,0,0,0,0);
          }
          piVar31 = (int *)(lVar30 + 0x14 + *(longlong *)(this + 0xe68));
          *piVar31 = *piVar31 + -1;
        }
        plVar33 = (long *)(ulonglong)(iVar21 + 1);
        plVar38 = (long *)((longlong)plVar38 + 1);
        lVar30 = lVar30 + 0x30;
      } while ((longlong)plVar38 < (longlong)(int)plVar32);
    }
    FUN_00628010(this + 0xe10,u___Creature_server_cpp_009b19a8,0x487);
    if (0 < (int)plVar42) {
      iVar19 = 0;
      uVar37 = 0;
      lVar30 = 0;
      while( true ) {
        uVar36 = 0;
        if (local_2280 != 0) {
          uVar36 = (local_2278 - local_2280) / 0x30;
        }
        if (uVar36 <= (ulonglong)(longlong)iVar19) break;
        if ((local_2280 == 0) || ((ulonglong)((local_2278 - local_2280) / 0x30) <= uVar37)) {
          in_stack_ffffffffffffdca8 = 0;
          FUN_00912aa0(0,0,0,0,0);
        }
        if (*(longlong *)(local_2280 + 0x20 + lVar30) == 0) {
          FUN_0064db10(&DAT_06f90a90,2,s_SkillInfo_is_Null_by_Cubic__009b8de0);
        }
        else {
          if ((local_2280 == 0) || ((ulonglong)((local_2278 - local_2280) / 0x30) <= uVar37)) {
            in_stack_ffffffffffffdca8 = 0;
            FUN_00912aa0(0,0,0,0,0);
          }
          lVar34 = local_2280 + lVar30;
          if ((local_2280 == 0) || ((ulonglong)((local_2278 - local_2280) / 0x30) <= uVar37)) {
            in_stack_ffffffffffffdca8 = 0;
            FUN_00912aa0(0,0,0,0,0);
          }
          lVar3 = local_2280 + lVar30;
          if ((local_2280 == 0) || ((ulonglong)((local_2278 - local_2280) / 0x30) <= uVar37)) {
            in_stack_ffffffffffffdca8 = 0;
            FUN_00912aa0(0,0,0,0,0);
          }
          CCreatureController::ActionBroadcastCubicUse
                    ((CCreatureController *)this,*(int *)(local_2280 + 0x18 + lVar30),
                     *(int *)(*(longlong *)(lVar3 + 0x20) + 8),
                     *(int *)(*(longlong *)(lVar34 + 0x20) + 0xc));
        }
        iVar19 = iVar19 + 1;
        uVar37 = uVar37 + 1;
        lVar30 = lVar30 + 0x30;
      }
    }
    if (0 < (int)plVar43) {
      iVar19 = 0;
      uVar37 = 0;
      lVar30 = 0;
      while( true ) {
        uVar36 = 0;
        if (local_2260 != 0) {
          uVar36 = (local_2258 - local_2260) / 0x30;
        }
        if (uVar36 <= (ulonglong)(longlong)iVar19) break;
        if ((local_2260 == 0) || (uVar36 = (local_2258 - local_2260) / 0x30, uVar36 <= uVar37)) {
          in_stack_ffffffffffffdca8 = 0;
          uVar36 = 0;
          FUN_00912aa0(0,0,0,0,0);
        }
        pCVar26 = CObject::GetObject((CObject *)(ulonglong)*(uint *)(local_2260 + 0x18 + lVar30),
                                     (uint)uVar36);
        if ((local_2260 == 0) || ((ulonglong)((local_2258 - local_2260) / 0x30) <= uVar37)) {
          in_stack_ffffffffffffdca8 = 0;
          FUN_00912aa0(0,0,0,0,0);
        }
        uVar8 = *(undefined8 *)(local_2260 + lVar30);
        if ((local_2260 == 0) || ((ulonglong)((local_2258 - local_2260) / 0x30) <= uVar37)) {
          in_stack_ffffffffffffdca8 = 0;
          FUN_00912aa0(0,0,0,0,0);
        }
        in_stack_ffffffffffffdca8 = in_stack_ffffffffffffdca8 & 0xffffffff00000000;
        CSkillInfo::CubicActivate
                  (*(undefined8 *)(local_2260 + 0x20 + lVar30),this,uVar8,pCVar26,
                   in_stack_ffffffffffffdca8);
        iVar19 = iVar19 + 1;
        uVar37 = uVar37 + 1;
        lVar30 = lVar30 + 0x30;
      }
    }
    if (local_2260 != 0) {
      FUN_0066e730(&DAT_01557e00,local_2260);
    }
    local_2260 = 0;
    local_2258 = 0;
    local_2250 = 0;
    if (local_2280 == 0) {
      uVar37 = (ulonglong)_tls_index;
    }
    else {
      FUN_0066e730(&DAT_01557e00,local_2280);
      uVar37 = (ulonglong)_tls_index;
    }
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar37 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar37 * 8) + 0x4c158) *
               4) + -1;
  if ((DAT_01048808 >> 0xb & 1) == 0) {
    DAT_01048808 = DAT_01048808 | 0x800;
    _DAT_010487d4 = FUN_00401500(u_creature_timer_expired_8_user_co_009b8d80);
  }
  lVar30 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar37 * 8) + 0x4c158);
  iVar19 = *(int *)(&DAT_01579d70 + lVar30 * 4);
  *(int *)(&DAT_01579d70 + lVar30 * 4) = iVar19 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar30 * 1000 + (longlong)iVar19) * 8) =
       u_creature_timer_expired_8_user_co_009b8d80;
  if ((this[0x78a] != (CCreature)0x0) &&
     (*(int *)(this + 0xc8c) == (*(int *)(this + 0xc8c) / 3) * 3)) {
    FearAction(this);
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar37 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar37 * 8) + 0x4c158) *
               4) + -1;
  if ((DAT_01048808 >> 0xc & 1) == 0) {
    DAT_01048808 = DAT_01048808 | 0x1000;
    _DAT_010487d0 = FUN_00401500(u_creature_timer_expired_9___geo_009b8d38);
  }
  lVar30 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar37 * 8) + 0x4c158);
  iVar19 = *(int *)(&DAT_01579d70 + lVar30 * 4);
  *(int *)(&DAT_01579d70 + lVar30 * 4) = iVar19 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar30 * 1000 + (longlong)iVar19) * 8) =
       u_creature_timer_expired_9___geo_009b8d38;
  if (DAT_198e7b78 == 0) {
    FUN_0064db10(&DAT_06f90a90,2,s_NULL_m_geo_at_file__s___line__d__0097e658,
                 s_d__work_l2server_world_h_0097e680,0x7d);
  }
  pbVar14 = local_2228;
  iVar19 = local_2248;
  if ((local_2220 != 0) && (local_2228 != (byte *)0x0)) {
    bVar44 = (*local_2228 & DAT_00bef440._4_1_) == DAT_00bef440._4_1_;
    bVar17 = (*local_2228 & DAT_00bef440._5_1_) != DAT_00bef440._5_1_;
    this[0xb3e] = this[0xb3f];
    if (1 < local_2248) {
      if (bVar44) {
        local_2148 = local_22f8;
        local_2140 = local_22f0;
        local_2138 = local_22e8;
        pCVar27 = (CArea *)FUN_00424b90(&DAT_00c476f0,&local_2148,4);
        if (pCVar27 != (CArea *)0x0) {
          CArea::Process(pCVar27,this);
          goto LAB_005105f3;
        }
      }
      this[0xb3f] = (CCreature)0x0;
      *(undefined8 *)(this + 0xb50) = 0x3ff0000000000000;
    }
LAB_005105f3:
    if (this[0xb3f] != this[0xb3e]) {
      this[0xca4] = (CCreature)0x1;
      FUN_004292f0(this,u___Creature_server_cpp_009b19a8,0x4da);
      (**(code **)(*(longlong *)this + 0x488))(this);
      FUN_00429f10(this);
    }
    this[0xb3a] = this[0xb3b];
    this[0xb3c] = this[0xb3d];
    cVar16 = (**(code **)(*(longlong *)this + 0x28))(this);
    if ((cVar16 != '\0') && (1 < iVar19)) {
      if (bVar17) {
LAB_005106cf:
        this[0xb3b] = (CCreature)0x0;
      }
      else {
        local_2190 = local_22f8;
        local_2188 = local_22f0;
        local_2180 = local_22e8;
        lVar30 = FUN_004249b0(&DAT_00c476f0,&local_2190,7);
        if (lVar30 == 0) goto LAB_005106cf;
        this[0xb3b] = (CCreature)0x1;
      }
      if (!bVar17) {
        local_2160 = local_22f8;
        local_2158 = local_22f0;
        local_2150 = local_22e8;
        lVar30 = FUN_004249b0(&DAT_00c476f0,&local_2160,8);
        if (lVar30 != 0) {
          this[0xb3d] = (CCreature)0x1;
          goto LAB_0051073f;
        }
      }
      this[0xb3d] = (CCreature)0x0;
    }
LAB_0051073f:
    cVar16 = (**(code **)(*(longlong *)this + 0x28))(this);
    if ((((cVar16 != '\0') && (this[0xb3f] != this[0xb3e])) || (this[0xb3b] != this[0xb3a])) ||
       (this[0xb3d] != this[0xb3c])) {
      plVar23 = (longlong *)(**(code **)(*(longlong *)this + 0x58))(this);
      (**(code **)(*plVar23 + 0x750))(plVar23);
    }
    cVar16 = (**(code **)(*(longlong *)this + 0x28))(this);
    if (((cVar16 != '\0') && (*(int *)(this + 0xc8c) == (*(int *)(this + 0xc8c) / 5) * 5)) &&
       (this[0xb39] = this[0xb38], 1 < iVar19)) {
      if (bVar44) {
        local_21a8 = local_22f8;
        local_21a0 = local_22f0;
        local_2198 = local_22e8;
        pCVar27 = (CArea *)FUN_00424b90(&DAT_00c476f0,&local_21a8,5);
        if (pCVar27 != (CArea *)0x0) {
          if (pCVar27[(longlong)*(int *)(*(longlong *)(this + 0x588) + 0xbc) + 0x1c] != (CArea)0x0)
          {
            this[0xb38] = (CCreature)0x1;
            if (this[0xb39] == (CCreature)0x0) {
              lVar30 = (**(code **)(*(longlong *)this + 0x58))();
              CSocket::Send(*(CSocket **)(lVar30 + 0x2670),&DAT_00979998,100,
                            *(undefined4 *)(pCVar27 + 0x54),0);
            }
            CArea::Process(pCVar27,this);
          }
          goto LAB_005108f9;
        }
      }
      this[0xb38] = (CCreature)0x0;
      if (this[0xb39] != (CCreature)0x0) {
        lVar30 = (**(code **)(*(longlong *)this + 0x58))();
        CSocket::Send(*(CSocket **)(lVar30 + 0x2670),&DAT_00979998,100,*(undefined4 *)(this + 0xb68)
                      ,0);
      }
      *(undefined8 *)(this + 0xb58) = 0;
      *(undefined8 *)(this + 0xb60) = 0;
    }
LAB_005108f9:
    if ((*pbVar14 & DAT_00bef440._5_1_) == DAT_00bef440._5_1_) {
      local_2178 = local_22f8;
      local_2170 = local_22f0;
      local_2168 = local_22e8;
      CAreaDB::ProcessInstantAreas(&DAT_00c476f0,this,&local_2178);
    }
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar37 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar37 * 8) + 0x4c158) *
               4) + -1;
  if ((DAT_01048808 >> 0xd & 1) == 0) {
    DAT_01048808 = DAT_01048808 | 0x2000;
    _DAT_010487cc = FUN_00401500(u_creature_timer_expired_11___togg_009b8ce0);
  }
  lVar30 = *(longlong *)((longlong)ThreadLocalStoragePointer + uVar37 * 8);
  lVar34 = (longlong)*(int *)(lVar30 + 0x4c158);
  iVar19 = *(int *)(&DAT_01579d70 + lVar34 * 4);
  *(int *)(&DAT_01579d70 + lVar34 * 4) = iVar19 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar34 * 1000 + (longlong)iVar19) * 8) =
       u_creature_timer_expired_11___togg_009b8ce0;
  *(CCreature **)(lVar30 + 0x4c168) = this;
  *(code **)(lVar30 + 0x4c160) = FUN_004e13f0;
  FUN_00627d10(this + 0xec8,u___Creature_server_cpp_009b19a8,0x530);
  plVar23 = (longlong *)**(undefined8 **)(this + 0xf38);
  uVar36 = local_22e0;
  while (plVar23 != *(longlong **)(this + 0xf38)) {
    if (plVar23 == *(longlong **)(this + 0xf38)) {
      FUN_00912aa0(0,0,0,0,0);
    }
    if ((char)plVar23[5] != '\0') {
      if (plVar23 == *(longlong **)(this + 0xf38)) {
        FUN_00912aa0(0,0,0,0,0);
      }
      if (plVar23[4] != 0) {
        if (plVar23 == *(longlong **)(this + 0xf38)) {
          FUN_00912aa0(0,0,0,0,0);
        }
        local_2290 = *(longlong **)(plVar23[4] + 0xf0);
        if (local_2290 != (longlong *)0x0) {
          iVar19 = (int)local_2290[1];
          if (iVar19 == 0) {
            if (plVar23 == *(longlong **)(this + 0xf38)) {
              FUN_00912aa0(0,0,0,0,0);
            }
            FUN_0064db10();
          }
          else if ((*(int *)(this + 0xc8c) % iVar19 == 0) &&
                  (cVar16 = (**(code **)(*local_2290 + 0x38))
                                      (local_2290,this,(double)(iVar19 * DAT_00c6b5a0) / dVar46),
                  cVar16 == '\0')) {
            if (plVar23 == *(longlong **)(this + 0xf38)) {
              FUN_00912aa0(0,0,0,0,0);
            }
            *(undefined1 *)(plVar23 + 5) = 0;
            uVar36 = (ulonglong)((int)uVar36 + 1);
          }
        }
      }
    }
    if (*(char *)((longlong)plVar23 + 0x31) == '\0') {
      plVar25 = (longlong *)plVar23[2];
      if (*(char *)((longlong)plVar25 + 0x31) == '\0') {
        cVar16 = *(char *)(*plVar25 + 0x31);
        plVar23 = plVar25;
        plVar25 = (longlong *)*plVar25;
        while (cVar16 == '\0') {
          cVar16 = *(char *)(*plVar25 + 0x31);
          plVar23 = plVar25;
          plVar25 = (longlong *)*plVar25;
        }
      }
      else {
        cVar16 = *(char *)(plVar23[1] + 0x31);
        plVar15 = (longlong *)plVar23[1];
        plVar25 = plVar23;
        while ((plVar23 = plVar15, cVar16 == '\0' && (plVar25 == (longlong *)plVar23[2]))) {
          cVar16 = *(char *)(plVar23[1] + 0x31);
          plVar15 = (longlong *)plVar23[1];
          plVar25 = plVar23;
        }
      }
    }
    else {
      FUN_00912aa0(0,0,0,0,0);
    }
  }
  local_22e0 = uVar36;
  FUN_00628010(this + 0xec8,u___Creature_server_cpp_009b19a8,0x54b);
  lVar30 = *(longlong *)((longlong)ThreadLocalStoragePointer + uVar37 * 8);
  *(undefined8 *)(lVar30 + 0x4c168) = 0;
  *(undefined8 *)(lVar30 + 0x4c160) = 0;
  *(int *)(&DAT_01579d70 + (longlong)*(int *)(lVar30 + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 + (longlong)*(int *)(lVar30 + 0x4c158) * 4) + -1;
  if ((DAT_01048808 >> 0xe & 1) == 0) {
    DAT_01048808 = DAT_01048808 | 0x4000;
    _DAT_010487c8 = FUN_00401500(u_creature_timer_expired_12___powe_009b8c60);
  }
  uVar29 = DAT_01048808;
  lVar30 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar37 * 8) + 0x4c158);
  iVar19 = *(int *)(&DAT_01579d70 + lVar30 * 4);
  *(int *)(&DAT_01579d70 + lVar30 * 4) = iVar19 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar30 * 1000 + (longlong)iVar19) * 8) =
       u_creature_timer_expired_12___powe_009b8c60;
  if (0 < *(int *)(this + 0xbac)) {
    cVar16 = FUN_0061d260(*(undefined4 *)(this + 0xbb0),600000);
    if (cVar16 == '\0') {
      FUN_004292f0(this,u___Creature_server_cpp_009b19a8,0x559);
      *(undefined4 *)(this + 0xbac) = 0;
      FUN_00429f10(this);
      cVar16 = (**(code **)(*(longlong *)this + 0x28))(this);
      if (cVar16 != '\0') {
        plVar23 = (longlong *)(**(code **)(*(longlong *)this + 0x58))(this);
        (**(code **)(*plVar23 + 0x750))(plVar23);
        uVar29 = DAT_01048808;
        goto LAB_00510d06;
      }
    }
    uVar29 = DAT_01048808;
  }
LAB_00510d06:
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar37 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar37 * 8) + 0x4c158) *
               4) + -1;
  if ((uVar29 >> 0xf & 1) == 0) {
    DAT_01048808 = uVar29 | 0x8000;
    _DAT_010487c4 = FUN_00401500(u_creature_timer_expired_13___cubi_009b8c10);
  }
  lVar30 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar37 * 8) + 0x4c158);
  iVar19 = *(int *)(&DAT_01579d70 + lVar30 * 4);
  *(int *)(&DAT_01579d70 + lVar30 * 4) = iVar19 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar30 * 1000 + (longlong)iVar19) * 8) =
       u_creature_timer_expired_13___cubi_009b8c10;
  FUN_00627d10(this + 0xe10,u___Creature_server_cpp_009b19a8,0x565);
  pCVar24 = this + 0xe60;
  if (*(longlong *)(this + 0xe68) == 0) {
    iVar19 = 0;
  }
  else {
    iVar19 = (int)((*(longlong *)(this + 0xe70) - *(longlong *)(this + 0xe68)) / 0x30);
  }
  iVar19 = iVar19 + -1;
  uVar36 = (ulonglong)iVar19;
  if (-1 < iVar19) {
    lVar30 = uVar36 * 0x30;
    do {
      if ((*(longlong *)(this + 0xe68) == 0) ||
         ((ulonglong)((*(longlong *)(this + 0xe70) - *(longlong *)(this + 0xe68)) / 0x30) <= uVar36)
         ) {
        FUN_00912aa0(0,0,0,0,0);
      }
      if ((*(longlong *)(this + 0xe68) == 0) ||
         ((ulonglong)((*(longlong *)(this + 0xe70) - *(longlong *)(this + 0xe68)) / 0x30) <= uVar36)
         ) {
        FUN_00912aa0(0,0,0,0,0);
      }
      cVar16 = FUN_0061d210();
      if (cVar16 == '\0') {
        puVar2 = *(undefined8 **)(this + 0xe68);
        if (*(undefined8 **)(this + 0xe70) < puVar2) {
          FUN_00912aa0(0,0,0,0,0);
        }
        puVar40 = (undefined8 *)((longlong)puVar2 + lVar30);
        local_2218 = pCVar24;
        puStack_2210 = puVar2;
        local_21f8 = pCVar24;
        if ((*(undefined8 **)(this + 0xe70) < puVar40) || (puVar40 < *(undefined8 **)(this + 0xe68))
           ) {
          puStack_21f0 = puVar2;
          FUN_00912aa0(0,0,0,0,0);
        }
        local_20f8 = (undefined4)local_21f8;
        uStack_20f4 = local_21f8._4_4_;
        puStack_21f0 = puVar40;
        uStack_20f0 = puVar40;
        FUN_004f22b0(pCVar24,local_20e0,&local_20f8);
        this[0xca4] = (CCreature)0x1;
      }
      lVar30 = lVar30 + -0x30;
      uVar36 = uVar36 - 1;
      iVar19 = iVar19 + -1;
    } while (-1 < iVar19);
    uVar37 = (ulonglong)_tls_index;
  }
  FUN_00628010(this + 0xe10,u___Creature_server_cpp_009b19a8,0x571);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar37 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar37 * 8) + 0x4c158) *
               4) + -1;
  bVar44 = false;
  if ((DAT_01048808 >> 0x10 & 1) == 0) {
    DAT_01048808 = DAT_01048808 | 0x10000;
    _DAT_010487c0 = FUN_00401500(u_creature_timer_expired_14___rege_009b8bc0);
  }
  lVar30 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar37 * 8) + 0x4c158);
  iVar19 = *(int *)(&DAT_01579d70 + lVar30 * 4);
  *(int *)(&DAT_01579d70 + lVar30 * 4) = iVar19 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar30 * 1000 + (longlong)iVar19) * 8) =
       u_creature_timer_expired_14___rege_009b8bc0;
  if (0 < (int)local_22e0) {
    FUN_004292f0(this,u___Creature_server_cpp_009b19a8,0x57f);
    ValidateAllOnSIM(this);
    FUN_00429f10(this);
    cVar16 = (**(code **)(*(longlong *)this + 0x28))(this);
    if (cVar16 != '\0') {
      plVar23 = (longlong *)(**(code **)(*(longlong *)this + 0x58))(this);
      (**(code **)(*plVar23 + 0x748))(plVar23);
    }
    CheckAbnormalVisualEffect(this);
    dVar46 = DAT_009b1f28;
    lVar30 = *(longlong *)(this + 0x588);
    if (DAT_009b1f28 <= *(double *)(lVar30 + 0x188)) {
      if (*(double *)(lVar30 + 0x4c0) < *(double *)(lVar30 + 0x188)) {
        *(double *)(lVar30 + 0x188) = *(double *)(lVar30 + 0x4c0);
      }
    }
    else {
      *(undefined8 *)(lVar30 + 0x188) = 0xbff0000000000000;
    }
    lVar30 = *(longlong *)(this + 0x588);
    if (dVar46 <= *(double *)(lVar30 + 400)) {
      if (*(double *)(lVar30 + 0x4c8) < *(double *)(lVar30 + 400)) {
        *(double *)(lVar30 + 400) = *(double *)(lVar30 + 0x4c8);
      }
    }
    else {
      *(undefined8 *)(lVar30 + 400) = 0xbff0000000000000;
    }
    cVar16 = (**(code **)(*(longlong *)this + 0x28))(this);
    if (cVar16 != '\0') {
      lVar30 = *(longlong *)(this + 0x588);
      if (dVar46 <= *(double *)(lVar30 + 0x198)) {
        if (*(double *)(lVar30 + 0x4d0) < *(double *)(lVar30 + 0x198)) {
          *(double *)(lVar30 + 0x198) = *(double *)(lVar30 + 0x4d0);
        }
      }
      else {
        *(undefined8 *)(lVar30 + 0x198) = 0xbff0000000000000;
      }
    }
  }
  if ((*(int *)(this + 0xc8c) != (*(int *)(this + 0xc8c) / 5) * 5) ||
     (*(char *)(*(longlong *)(this + 0x588) + 0x1c5) != '\0')) goto LAB_005113c4;
  cVar16 = (**(code **)(*(longlong *)this + 0x28))(this);
  if (cVar16 != '\0') {
    lVar30 = (**(code **)(*(longlong *)this + 0x58))(this);
    if (*(char *)(lVar30 + 0x2cad) != '\0') goto LAB_005113c4;
  }
  dVar11 = (double)(**(code **)(*(longlong *)this + 0x390))(this);
  iVar19 = (**(code **)(*(longlong *)this + 0x6c8))(this);
  lVar34 = (longlong)iVar19;
  lVar30 = *(longlong *)(this + 0x588);
  dVar46 = *(double *)(lVar30 + 0x4f0);
  dVar45 = *(double *)(this + lVar34 * 8 + 0x850);
  dVar10 = *(double *)(this + lVar34 * 8 + 0x870);
  dVar4 = *(double *)(lVar30 + 0x4f8);
  dVar5 = *(double *)(this + lVar34 * 8 + 0x890);
  dVar6 = *(double *)(this + lVar34 * 8 + 0x8b0);
  dVar47 = dVar11 * *(double *)(lVar30 + 0x500);
  cVar16 = (**(code **)(*(longlong *)this + 0x28))(this);
  dVar13 = _DAT_0097e8d8;
  if (cVar16 == '\0') {
LAB_0051123f:
    dVar12 = dVar13;
  }
  else {
    (**(code **)(*(longlong *)this + 0x58))(this);
    bVar44 = IsInBattleCamp();
    if (!bVar44) goto LAB_0051123f;
    dVar12 = DAT_009b8bb8;
  }
  cVar16 = (**(code **)(*(longlong *)this + 0x28))(this);
  dVar48 = dVar13;
  dVar49 = dVar13;
  if (cVar16 != '\0') {
    this_00 = (User *)(**(code **)(*(longlong *)this + 0x58))(this);
    pCVar28 = User::GetPledge(this_00);
    if ((pCVar28 != (CPledge *)0x0) &&
       (pCVar9 = *(CResidence **)(pCVar28 + 0x80), pCVar9 != (CResidence *)0x0)) {
      cVar16 = CResidence::IsInResidence(pCVar9,&local_22f8,0);
      if (cVar16 != '\0') {
        dVar48 = *(double *)(pCVar9 + 0x4c0);
        dVar49 = *(double *)(pCVar9 + 0x4c8);
      }
    }
  }
  lVar30 = *(longlong *)(this + 0x588);
  dVar7 = *(double *)(lVar30 + 0x4c0);
  bVar44 = false;
  if (*(double *)(lVar30 + 0x188) < dVar7) {
    dVar46 = (dVar11 * dVar46 * dVar45 + dVar10 + *(double *)(this + 0xb58)) * dVar48 * dVar12;
    if (dVar46 <= dVar13) {
      dVar46 = dVar13;
    }
    dVar46 = dVar46 + *(double *)(lVar30 + 0x188);
    if (dVar7 <= dVar46) {
      dVar46 = dVar7;
    }
    *(double *)(lVar30 + 0x188) = dVar46;
    bVar44 = true;
  }
  cVar16 = (**(code **)(*(longlong *)this + 0x28))(this);
  if (cVar16 != '\0') {
    lVar30 = *(longlong *)(this + 0x588);
    dVar46 = *(double *)(lVar30 + 0x4d0);
    if (*(double *)(lVar30 + 0x198) < dVar46) {
      if (dVar47 <= dVar13) {
        dVar47 = dVar13;
      }
      dVar47 = dVar47 + *(double *)(lVar30 + 0x198);
      if (dVar46 <= dVar47) {
        dVar47 = dVar46;
      }
      *(double *)(lVar30 + 0x198) = dVar47;
      bVar44 = true;
    }
  }
  lVar30 = *(longlong *)(this + 0x588);
  dVar46 = *(double *)(lVar30 + 0x4c8);
  if (*(double *)(lVar30 + 400) < dVar46) {
    dVar45 = (dVar11 * dVar4 * dVar5 + dVar6 + *(double *)(this + 0xb60)) * dVar49 * dVar12;
    if (dVar45 <= dVar13) {
      dVar45 = dVar13;
    }
    dVar45 = dVar45 + *(double *)(lVar30 + 400);
    if (dVar46 <= dVar45) {
      dVar45 = dVar46;
    }
    *(double *)(lVar30 + 400) = dVar45;
    if (*(int *)(*(longlong *)(this + 0x588) + 0x68) == 0) {
      *(undefined8 *)(*(longlong *)(this + 0x588) + 0x188) = 0;
    }
    bVar44 = true;
  }
LAB_005113c4:
  if (*(uint *)(this + 0xca0) < 5) {
    *(uint *)(this + 0xca0) = *(uint *)(this + 0xca0) + 1;
  }
  else {
    *(undefined4 *)(this + 0xca0) = 0;
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar37 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar37 * 8) + 0x4c158) *
               4) + -1;
  if ((DAT_01048808 >> 0x11 & 1) == 0) {
    DAT_01048808 = DAT_01048808 | 0x20000;
    _DAT_010487bc = FUN_00401500(u_creature_timer_expired_15___para_009b8b60);
  }
  lVar30 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar37 * 8) + 0x4c158);
  iVar19 = *(int *)(&DAT_01579d70 + lVar30 * 4);
  *(int *)(&DAT_01579d70 + lVar30 * 4) = iVar19 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar30 * 1000 + (longlong)iVar19) * 8) =
       u_creature_timer_expired_15___para_009b8b60;
  if (bVar44) {
    cVar16 = (**(code **)(*(longlong *)this + 0x28))(this);
    if (cVar16 == '\0') {
      cVar16 = (**(code **)(*(longlong *)this + 0xf0))(this);
      if (cVar16 != '\0') {
        this_01 = (CSummon *)(**(code **)(*(longlong *)this + 0x110))(this);
        CSummon::SendSummonStatus(this_01);
      }
      local_21c0 = local_22f8;
      local_21b8 = local_22f0;
      local_21b0 = local_22e8;
      BroadcastToTargettingNeighbor
                (DAT_0e427aa8,*(undefined4 *)(this + 0x24),0x80000,&local_21c0,0x1000,
                 s_cdddd_00977f68,0xe,*(undefined4 *)(this + 0x24),1,9,
                 (int)*(double *)(*(longlong *)(this + 0x588) + 0x188));
    }
    else {
      (**(code **)(*(longlong *)this + 0x738))(this);
      (**(code **)(*(longlong *)this + 0x740))(this);
    }
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar37 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar37 * 8) + 0x4c158) *
               4) + -1;
  if ((DAT_01048808 >> 0x12 & 1) == 0) {
    DAT_01048808 = DAT_01048808 | 0x40000;
    _DAT_010487b8 = FUN_00401500(u_creature_timer_expired_16___addt_009b8b10);
  }
  lVar30 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar37 * 8) + 0x4c158);
  iVar19 = *(int *)(&DAT_01579d70 + lVar30 * 4);
  *(int *)(&DAT_01579d70 + lVar30 * 4) = iVar19 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar30 * 1000 + (longlong)iVar19) * 8) =
       u_creature_timer_expired_16___addt_009b8b10;
  lVar30 = *(longlong *)(this + 0x588);
  if (*(int *)(lVar30 + 0x394) != 0) {
    DVar20 = GetTickCount();
    if (30000 < DVar20 - *(int *)(lVar30 + 0x3d0)) {
      LOCK();
      *(undefined4 *)(lVar30 + 0x394) = 0;
      UNLOCK();
      *(undefined4 *)(*(longlong *)(this + 0x588) + 0x3cc) = 0;
      DVar20 = GetTickCount();
      *(DWORD *)(*(longlong *)(this + 0x588) + 0x3d0) = DVar20;
      cVar16 = (**(code **)(*(longlong *)this + 0x28))(this);
      if (cVar16 == '\0') {
        cVar16 = (**(code **)(*(longlong *)this + 0xe8))(this);
        if (cVar16 != '\0') {
          plVar23 = (longlong *)(**(code **)(*(longlong *)this + 0x118))(this);
          lVar30 = (**(code **)(*plVar23 + 0x740))(plVar23);
          if (lVar30 != 0) {
            CSocket::Send(*(CSocket **)(lVar30 + 0x2670),&DAT_00979998,0xed,0,0);
          }
        }
      }
      else {
        lVar30 = (**(code **)(*(longlong *)this + 0x58))(this);
        CSocket::Send(*(CSocket **)(lVar30 + 0x2670),&DAT_00979998,0xed,0,0);
      }
    }
  }
  FUN_006261d0(this,DAT_00c6b5a0,0);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar37 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar37 * 8) + 0x4c158) *
               4) + -1;
  if (local_2310 != (undefined8 *)0x0) {
    FUN_0066e730(&DAT_01557e00);
  }
  local_2310 = (undefined8 *)0x0;
  local_2308 = (undefined8 *)0x0;
  local_2300 = 0;
  if (local_22a8 != 0) {
    FUN_0066e730(&DAT_01557e00);
  }
  local_22a8 = 0;
  local_22a0 = 0;
  local_2298 = 0;
  if (local_22d0 != 0) {
    FUN_0066e730(&DAT_01557e00);
  }
  local_22d0 = 0;
  local_22c8 = 0;
  local_22c0 = 0;
  FUN_00402e10(&local_21d8);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar37 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar37 * 8) + 0x4c158) *
               4) + -1;
  return;
}


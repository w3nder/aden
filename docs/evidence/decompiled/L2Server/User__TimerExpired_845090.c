// User::TimerExpired() @ 0x845090 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* User::TimerExpired() */

void __thiscall User::TimerExpired(User *this)

{
  char cVar1;
  int iVar2;
  DWORD DVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  __time32_t _Var9;
  longlong *plVar10;
  undefined8 uVar11;
  double *pdVar12;
  CResidence *this_00;
  CPledge *pCVar13;
  DWORD *pDVar14;
  uint uVar15;
  longlong lVar16;
  undefined1 bPause;
  uint uVar17;
  longlong lVar18;
  long *pTimeVar;
  longlong lVar19;
  int iVar20;
  int iVar21;
  ulonglong uVar22;
  int iVar23;
  ulonglong uVar24;
  double dVar25;
  double dVar26;
  undefined8 in_stack_fffffffffffffeb8;
  undefined8 in_stack_fffffffffffffec0;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 in_stack_fffffffffffffef8;
  undefined8 uVar30;
  undefined4 uVar31;
  User *pUVar32;
  double local_e0;
  double local_d8;
  double local_d0;
  double local_c8;
  double local_c0;
  double local_b8;
  undefined8 local_b0;
  undefined4 *local_a8;
  undefined1 local_a0 [24];
  undefined1 local_88 [24];
  undefined1 local_70 [24];
  undefined1 local_58 [56];
  
  uVar6 = (undefined4)((ulonglong)in_stack_fffffffffffffef8 >> 0x20);
  local_b0 = 0xfffffffffffffffe;
  if ((DAT_0e6c7ba0 & 1) == 0) {
    DAT_0e6c7ba0 = DAT_0e6c7ba0 | 1;
    _DAT_0e6c7b9c = FUN_00401500(u_User__TimerExpired___00a86788);
  }
  uVar24 = (ulonglong)_tls_index;
  lVar18 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar24 * 8) + 0x4c158);
  iVar2 = *(int *)(&DAT_01579d70 + lVar18 * 4);
  *(int *)(&DAT_01579d70 + lVar18 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar18 * 1000 + (longlong)iVar2) * 8) =
       u_User__TimerExpired___00a86788;
  CCreature::TimerExpired((CCreature *)this);
  local_a8 = &DAT_00bf7aa0;
  iVar2 = FUN_007f01d0();
  uVar22 = (ulonglong)DAT_00bf7aa0;
  DVar3 = GetTickCount();
  lVar18 = (longlong)iVar2 * 0x20;
  if ((*(longlong *)(&DAT_0e4466f0 + lVar18) == 0) ||
     ((ulonglong)
      (*(longlong *)(&DAT_0e4466f8 + lVar18) - *(longlong *)(&DAT_0e4466f0 + lVar18) >> 3) <= uVar22
     )) {
    in_stack_fffffffffffffeb8 = 0;
    FUN_00912aa0(0,0,0,0,0);
  }
  *(ulonglong *)(*(longlong *)(&DAT_0e4466f0 + lVar18) + uVar22 * 8) = (ulonglong)DVar3;
  if (this[0x13d9] != (User)0x0) {
    iVar2 = FUN_007f01d0();
    uVar22 = (ulonglong)DAT_00bf7aa0;
    lVar18 = (longlong)iVar2 * 0x20;
    if ((*(longlong *)(&DAT_0e446530 + lVar18) == 0) ||
       ((ulonglong)
        (*(longlong *)(&DAT_0e446538 + lVar18) - *(longlong *)(&DAT_0e446530 + lVar18) >> 3) <=
        uVar22)) {
      FUN_00912aa0(0,0,0,0,0);
    }
    lVar19 = *(longlong *)(&DAT_0e446530 + lVar18);
    DVar3 = GetTickCount();
    if ((*(longlong *)(&DAT_0e4466f0 + lVar18) == 0) ||
       ((ulonglong)
        (*(longlong *)(&DAT_0e4466f8 + lVar18) - *(longlong *)(&DAT_0e4466f0 + lVar18) >> 3) <=
        uVar22)) {
      FUN_00912aa0(0,0,0,0,0);
    }
    plVar10 = (longlong *)(lVar19 + uVar22 * 8);
    *plVar10 = *plVar10 +
               ((ulonglong)DVar3 - *(longlong *)(*(longlong *)(&DAT_0e4466f0 + lVar18) + uVar22 * 8)
               );
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar24 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar24 * 8) +
                           0x4c158) * 4) + -1;
    return;
  }
  DVar3 = GetTickCount();
  uVar8 = (undefined4)((ulonglong)in_stack_fffffffffffffec0 >> 0x20);
  uVar7 = (undefined4)((ulonglong)in_stack_fffffffffffffeb8 >> 0x20);
  if ((DAT_01557e01 != '\0') && (*(int *)(this + 0x2ca0) + 120000U < DVar3)) {
    iVar2 = FUN_0090e470(this + 0x2c70);
    if ((iVar2 != 0) || (this[0x2ca4] == (User)0x0)) {
      (**(code **)(*(longlong *)this + 0xa8))(this,&local_e0);
      lVar18 = *(longlong *)(this + 0x588);
      iVar21 = (int)local_d0;
      iVar20 = (int)local_d8;
      iVar23 = (int)local_e0;
      pUVar32 = this + 0x27fc;
      uVar4 = (**(code **)(*(longlong *)this + 0x778))(this);
      uVar5 = (**(code **)(*(longlong *)this + 0x2c8))(this);
      uVar28 = CONCAT44(uVar6,iVar2);
      uVar27 = CONCAT44(uVar8,uVar4);
      uVar11 = CONCAT44(uVar7,uVar5);
      FUN_0064dc60(&DAT_06f90a90,8,u__d__u__u____d__d__d_____d__d__d__009903a0,0x585,uVar11,uVar27,
                   iVar23,iVar20,iVar21,6,0,0,uVar28,2,lVar18 + 200,pUVar32);
      uVar8 = (undefined4)((ulonglong)uVar11 >> 0x20);
      uVar4 = (undefined4)((ulonglong)uVar27 >> 0x20);
      uVar5 = (undefined4)((ulonglong)uVar28 >> 0x20);
      lVar18 = *(longlong *)(this + 0x588) + 200;
      iVar21 = (int)local_d0;
      iVar20 = (int)local_d8;
      iVar23 = (int)local_e0;
      uVar6 = (**(code **)(*(longlong *)this + 0x778))(this);
      uVar7 = (**(code **)(*(longlong *)this + 0x2c8))(this);
      uVar31 = 2;
      uVar30 = CONCAT44(uVar5,iVar2);
      uVar29 = 0;
      uVar28 = 0;
      uVar5 = 6;
      uVar27 = CONCAT44(uVar4,uVar6);
      uVar11 = CONCAT44(uVar8,uVar7);
      FUN_0064dc60(&DAT_06f90a90,6,u__d__u__u____d__d__d_____d__d__d__009903a0,0x585,uVar11,uVar27,
                   iVar23,iVar20,iVar21,6,0,0,uVar30,2,lVar18,pUVar32);
      if (*(int *)(*(longlong *)(this + 0x588) + 0x618) == 0) {
        bPause = 2;
        FUN_0064dc60(&DAT_06f90a90,2,u_GameGuard_Time_over__char__s___t_009dce50,
                     *(longlong *)(this + 0x588) + 200,uVar11,uVar27,iVar23,iVar20,iVar21,uVar5,
                     uVar28,uVar29,uVar30,uVar31,lVar18,pUVar32);
        uVar7 = (undefined4)((ulonglong)uVar11 >> 0x20);
        uVar8 = (undefined4)((ulonglong)uVar27 >> 0x20);
        if (DAT_01557e02 == '\0') {
          Pause(this,(bool)bPause);
          iVar2 = FUN_007f01d0();
          uVar22 = (ulonglong)DAT_00bf7aa0;
          lVar18 = (longlong)iVar2 * 0x20;
          if ((*(longlong *)(&DAT_0e446530 + lVar18) == 0) ||
             ((ulonglong)
              (*(longlong *)(&DAT_0e446538 + lVar18) - *(longlong *)(&DAT_0e446530 + lVar18) >> 3)
              <= uVar22)) {
            FUN_00912aa0(0,0,0,0,0);
          }
          lVar19 = *(longlong *)(&DAT_0e446530 + lVar18);
          DVar3 = GetTickCount();
          if ((*(longlong *)(&DAT_0e4466f0 + lVar18) == 0) ||
             ((ulonglong)
              (*(longlong *)(&DAT_0e4466f8 + lVar18) - *(longlong *)(&DAT_0e4466f0 + lVar18) >> 3)
              <= uVar22)) {
            FUN_00912aa0(0,0,0,0,0);
          }
          plVar10 = (longlong *)(lVar19 + uVar22 * 8);
          *plVar10 = *plVar10 +
                     ((ulonglong)DVar3 -
                     *(longlong *)(*(longlong *)(&DAT_0e4466f0 + lVar18) + uVar22 * 8));
          *(int *)(&DAT_01579d70 +
                  (longlong)
                  *(int *)(*(longlong *)
                            ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                          0x4c158) * 4) =
               *(int *)(&DAT_01579d70 +
                       (longlong)
                       *(int *)(*(longlong *)
                                 ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                               0x4c158) * 4) + -1;
          return;
        }
      }
      else {
        FUN_0086c340(*(undefined8 *)(this + 0x2670),&DAT_0098c090,u_Gameguard_fail_00a86768);
        FUN_0064dc60(&DAT_06f90a90,2,u_GM__Gameguard_fail_to_check___er_009dce00,iVar2,uVar11,uVar27
                     ,iVar23,iVar20,iVar21,uVar5,uVar28,uVar29,uVar30,uVar31,lVar18,pUVar32);
        uVar7 = (undefined4)((ulonglong)uVar11 >> 0x20);
        uVar8 = (undefined4)((ulonglong)uVar27 >> 0x20);
      }
    }
    in_stack_fffffffffffffec0 = CONCAT44(uVar8,*(undefined4 *)(this + 0x2c88));
    in_stack_fffffffffffffeb8 = CONCAT44(uVar7,*(undefined4 *)(this + 0x2c84));
    CSocket::Send(*(CSocket **)(this + 0x2670),s_cdddd_00977f68,0xf9,*(undefined4 *)(this + 0x2c80),
                  in_stack_fffffffffffffeb8,in_stack_fffffffffffffec0,*(undefined4 *)(this + 0x2c8c)
                 );
    *(DWORD *)(this + 0x2ca0) = DVar3;
    this[0x2ca4] = (User)0x0;
  }
  if (*(int *)(this + 0x1a68) != 0) {
    if (*(int *)(this + 0x1a68) == 1) {
      plVar10 = (longlong *)FUN_00434a00(*(undefined4 *)(this + 0x1a6c));
      if (plVar10 != (longlong *)0x0) {
        cVar1 = (**(code **)(*plVar10 + 0x28))(plVar10);
        uVar7 = (undefined4)((ulonglong)in_stack_fffffffffffffec0 >> 0x20);
        uVar6 = (undefined4)((ulonglong)in_stack_fffffffffffffeb8 >> 0x20);
        if ((cVar1 != '\0') && (*(char *)(plVar10[0xb1] + 0x50) != '\0')) {
          FUN_007fec10(this,&DAT_0098c090,&DAT_00a86728);
          FUN_0064dc60(&DAT_06f90a90,2,u__s_character_is_bot_____00a866f8,this + 0x1a70);
          (**(code **)(*plVar10 + 0xa8))(plVar10,&local_c8);
          lVar18 = plVar10[0xb1];
          iVar20 = (int)local_b8;
          iVar2 = (int)local_c0;
          iVar21 = (int)local_c8;
          uVar8 = (**(code **)(*plVar10 + 0x778))(plVar10);
          uVar4 = (**(code **)(*plVar10 + 0x2c8))();
          uVar27 = CONCAT44(uVar7,uVar8);
          uVar11 = CONCAT44(uVar6,uVar4);
          FUN_0064dc60(&DAT_06f90a90,8,u__d__u__u____d__d__d_____d__d__d__009903a0,0x585,uVar11,
                       uVar27,iVar21,iVar2,iVar20,99,0,0,0,2,lVar18 + 200,(longlong)plVar10 + 0x27fc
                      );
          uVar8 = (undefined4)((ulonglong)uVar11 >> 0x20);
          uVar4 = (undefined4)((ulonglong)uVar27 >> 0x20);
          lVar18 = plVar10[0xb1];
          uVar6 = (**(code **)(*plVar10 + 0x778))(plVar10);
          uVar7 = (**(code **)(*plVar10 + 0x2c8))(plVar10);
          in_stack_fffffffffffffec0 = CONCAT44(uVar4,uVar6);
          in_stack_fffffffffffffeb8 = CONCAT44(uVar8,uVar7);
          FUN_0064dc60(&DAT_06f90a90,6,u__d__u__u____d__d__d_____d__d__d__009903a0,0x585,
                       in_stack_fffffffffffffeb8,in_stack_fffffffffffffec0,(int)local_c8,
                       (int)local_c0,(int)local_b8,99,0,0,0,2,lVar18 + 200,
                       (longlong)plVar10 + 0x27fc);
          goto LAB_008457fd;
        }
      }
      FUN_007fec10(this,&DAT_0098c090,&DAT_00a866b0);
    }
LAB_008457fd:
    *(int *)(this + 0x1a68) = *(int *)(this + 0x1a68) + -1;
  }
  if ((*(int *)(*(longlong *)(this + 0x588) + 0x68) != 0) &&
     (*(int *)(*(longlong *)(this + 0x588) + 0x344) == 2)) {
    uVar11 = (**(code **)(*(longlong *)this + 0xa8))(this,local_a0);
    cVar1 = CTerritory::IsInside((CTerritory *)&DAT_0e6c7160,uVar11,0);
    if (cVar1 != '\0') {
      FUN_00410920(*(undefined8 *)(this + 0x2670),0x697);
      *(int *)(this + 0x1a64) = *(int *)(this + 0x1a64) + 1;
      goto LAB_00845868;
    }
  }
  *(undefined4 *)(this + 0x1a64) = 0;
LAB_00845868:
  if (10 < *(int *)(this + 0x1a64)) {
    GetOff(this,true);
  }
  if (((*(int *)(*(longlong *)(this + 0x588) + 0x68) != 0) &&
      (*(int *)(*(longlong *)(this + 0x588) + 0x344) == 2)) && (this[0xb41] != (User)0x0)) {
    lVar18 = (**(code **)(*(longlong *)this + 0xa8))(this,local_70);
    dVar25 = *(double *)(lVar18 + 8);
    pdVar12 = (double *)(**(code **)(*(longlong *)this + 0xa8))(this,local_88);
    dVar26 = *pdVar12;
    lVar18 = DAT_198e7b78;
    if (DAT_198e7b78 == 0) {
      in_stack_fffffffffffffeb8 = CONCAT44((int)((ulonglong)in_stack_fffffffffffffeb8 >> 0x20),0x7d)
      ;
      FUN_0064db10(&DAT_06f90a90,2,s_NULL_m_geo_at_file__s___line__d__0097e658,
                   s_d__work_l2server_world_h_0097e680,in_stack_fffffffffffffeb8);
      lVar18 = 0;
    }
    uVar17 = (int)dVar25 + 0x40000 >> 0xf;
    uVar15 = (int)dVar26 + 0x50000 >> 0xf;
    if (((uVar15 < 0x14) && (uVar17 < 0x10)) &&
       ((lVar18 = *(longlong *)
                   (lVar18 + 0x4c0 +
                   ((longlong)(int)(uVar15 + 10) * 0x10 + (longlong)(int)(uVar17 + 10)) * 8),
        lVar18 != 0 && (*(char *)(lVar18 + 0x140009) != '\0')))) {
      iVar2 = 1;
      do {
        this_00 = CResidenceDB::GetResidence(&DAT_0e285bc0,iVar2);
        if ((this_00 != (CResidence *)0x0) &&
           (cVar1 = (**(code **)(*(longlong *)this_00 + 0xa8))(), cVar1 != '\0')) {
          uVar11 = (**(code **)(*(longlong *)this + 0xa8))(this,local_58);
          cVar1 = CResidence::IsInResidence(this_00,uVar11,0);
          if ((cVar1 != '\0') &&
             ((pCVar13 = CResidence::GetResidenceOwnerPledge(this_00), pCVar13 != (CPledge *)0x0 &&
              (pCVar13 = CResidence::GetResidenceOwnerPledge(this_00),
              *(int *)(*(longlong *)(pCVar13 + 0x38) + 0x98) !=
              *(int *)(*(longlong *)(this + 0x588) + 0x3dc))))) {
            FUN_00410920(*(undefined8 *)(this + 0x2670),0x697);
            GetOff(this,true);
            Restart(this,0);
            break;
          }
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < 9);
    }
  }
  uVar7 = (undefined4)((ulonglong)in_stack_fffffffffffffec0 >> 0x20);
  uVar6 = (undefined4)((ulonglong)in_stack_fffffffffffffeb8 >> 0x20);
  if ((*(int *)(*(longlong *)(this + 0x588) + 0x68) != 0) &&
     ((iVar2 = *(int *)(*(longlong *)(this + 0x588) + 0x344), iVar2 == 1 || (iVar2 == 2)))) {
    DVar3 = GetTickCount();
    uVar7 = (undefined4)((ulonglong)in_stack_fffffffffffffec0 >> 0x20);
    uVar6 = (undefined4)((ulonglong)in_stack_fffffffffffffeb8 >> 0x20);
    if (10000 < DVar3 - *(int *)(this + 0x2c24)) {
      DVar3 = GetTickCount();
      *(DWORD *)(this + 0x2c24) = DVar3;
      iVar2 = StriderConsumeMeal(this);
      EatStrider(this,-iVar2);
      iVar2 = *(int *)(this + 0x2c1c);
      if ((iVar2 < 0) || (DAT_0e1f99a0 <= iVar2)) {
        lVar18 = DAT_0e1f98a0;
      }
      else {
        lVar18 = (&DAT_0e1f98a0)[iVar2];
      }
      if (*(uint *)(this + 0x2c20) < 0x52) {
        lVar18 = (longlong)(int)*(uint *)(this + 0x2c20) * 0xc0 + lVar18;
      }
      iVar2 = (*(int *)(this + 0x2c2c) * *(int *)(lVar18 + 0xb4)) / 100;
      lVar19 = 0xac;
      lVar18 = DAT_0e1f98a0;
      iVar20 = DAT_0e1f99a0;
      do {
        iVar21 = *(int *)(this + 0x2c1c);
        if ((iVar21 < 0) || (iVar20 <= iVar21)) {
          lVar16 = lVar18;
        }
        else {
          lVar16 = (&DAT_0e1f98a0)[iVar21];
        }
        if (*(uint *)(this + 0x2c20) < 0x52) {
          lVar16 = (longlong)(int)*(uint *)(this + 0x2c20) * 0xc0 + lVar16;
        }
        if (0 < iVar2) {
          if (0 < *(int *)(lVar19 + lVar16)) {
            if (*(int *)(this + 0x2c28) < iVar2) {
              lVar18 = CInventory::GetFirstItemByClassID();
              uVar7 = (undefined4)((ulonglong)in_stack_fffffffffffffec0 >> 0x20);
              uVar6 = (undefined4)((ulonglong)in_stack_fffffffffffffeb8 >> 0x20);
              if (lVar18 != 0) {
                (**(code **)(*(longlong *)this + 0x518))(this,lVar18,0);
                break;
              }
              lVar18 = DAT_0e1f98a0;
              iVar20 = DAT_0e1f99a0;
            }
          }
        }
        uVar7 = (undefined4)((ulonglong)in_stack_fffffffffffffec0 >> 0x20);
        uVar6 = (undefined4)((ulonglong)in_stack_fffffffffffffeb8 >> 0x20);
        lVar19 = lVar19 + 4;
      } while (lVar19 < 0xb4);
    }
  }
  if (this[0x2948] != (User)0x0) {
    pDVar14 = CCreature::GetSkillUsedTime((CCreature *)this,0xea62,1);
    if ((pDVar14 == (DWORD *)0x0) || (cVar1 = FUN_0061d260(*pDVar14,0), cVar1 == '\0')) {
      this[0x2948] = (User)0x0;
      *(undefined4 *)(this + 0x294c) = 0;
      (**(code **)(*(longlong *)this + 0x560))(this,0x2d7);
      SendPunishmentHistoryToDB(this,0x18);
    }
    else {
      DVar3 = GetTickCount();
      *(DWORD *)(this + 0x294c) = *pDVar14 - DVar3;
    }
  }
  if ((0 < *(int *)(this + 0x283c)) &&
     (_Var9 = _time32((__time32_t *)0x0), *(int *)(this + 0x283c) + 10 < _Var9)) {
    *(undefined4 *)(this + 0x283c) = 0;
    (**(code **)(*(longlong *)this + 0x560))(this,0x51a);
    (**(code **)(*(longlong *)this + 0x728))(this,0);
  }
  uVar15 = DAT_0e447190;
  DVar3 = GetTickCount();
  if (*(char *)(*(longlong *)(this + 0x588) + 0x50) == '\0') {
    InitGeoQuery(this);
  }
  else if (uVar15 < DVar3 - *(int *)(this + 0x19b8)) {
    SendGeoQuery(this);
  }
  if (*(int *)(this + 0x1ab4) != 0) {
    pUVar32 = this + 0x1ab8;
    *(int *)pUVar32 = *(int *)pUVar32 + -1;
    if (*(int *)pUVar32 == 0) {
      FUN_0080ad60(this,0,0);
    }
  }
  ReducePunishTime(this);
  if ((this[0xb48] == (User)0x0) || (this[0xb49] != (User)0x0)) {
    if (this[0xb49] != (User)0x0) {
      if ((this[0xb48] == (User)0x0) || (*(int *)(this + 0x2654) != 0)) {
        iVar2 = FUN_00744dc0(&DAT_0e1f3430,*(undefined4 *)(*(longlong *)(this + 0x588) + 0xc4),
                             *(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0),0x21);
        iVar20 = FUN_004d8c80(this,3);
        iVar2 = (int)((((double)(iVar2 * iVar20 * 2) * *(double *)(this + 0x920) +
                       *(double *)(this + 0x928) * DAT_0098e5a0) * DAT_009b1560) / DAT_0098e5a0);
        if (*(int *)(this + 0x2654) != 0) {
          iVar2 = iVar2 / 10;
        }
        *(undefined4 *)(this + 0x28c0) = 0;
        CIOObject::SetShortTimeStamp((CIOObject *)(this + 0x28c0));
        lVar18 = (**(code **)(*(longlong *)this + 0x58))(this);
        CSocket::Send(*(CSocket **)(lVar18 + 0x2670),&DAT_00985390,0x6d,2,CONCAT44(uVar6,iVar2),
                      CONCAT44(uVar7,iVar2));
      }
      else if ((*(int *)(*(longlong *)(this + 0x588) + 0x68) != 0) &&
              (cVar1 = FUN_0061d260(*(undefined4 *)(this + 0x28c0),0), cVar1 == '\0')) {
        dVar25 = (double)FUN_00916c50(*(undefined8 *)(*(longlong *)(this + 0x588) + 0x4c0));
        dVar26 = (double)(**(code **)(*(longlong *)this + 0x660))(this);
        (**(code **)(*(longlong *)this + 0x5f0))
                  (this,0,(dVar25 / dVar26) / DAT_00a23ba8,1,CONCAT44(uVar6,3),1);
        SendSystemMessage_d((uint)*(undefined8 *)(this + 0x2670),0x129);
      }
    }
  }
  else {
    lVar18 = (**(code **)(*(longlong *)this + 0x58))(this);
    CSocket::Send(*(CSocket **)(lVar18 + 0x2670),&DAT_00985390,0x6d,2,0,0);
  }
  if (this[0x2bb8] != (User)0x0) {
    cVar1 = FUN_0061d210(*(undefined4 *)(this + 0x2bc8),*(undefined4 *)(this + 0x2bd0));
    if (cVar1 == '\0') {
      FUN_00410920(*(undefined8 *)(this + 0x2670),799);
      ObserverEnd(this);
    }
    else {
      cVar1 = FUN_0061d210(*(undefined4 *)(this + 0x2bc8),
                           *(int *)(this + 0x2bd0) - *(int *)(this + 0x2bcc));
      if (cVar1 == '\0') {
        SendSystemMessage_d((uint)*(undefined8 *)(this + 0x2670),0x31c);
        iVar2 = *(int *)(this + 0x2bcc);
        if (iVar2 == 600) {
          *(undefined4 *)(this + 0x2bcc) = 300;
        }
        else if (iVar2 == 300) {
          *(undefined4 *)(this + 0x2bcc) = 0x3c;
        }
        else if (iVar2 == 0x3c) {
          *(undefined4 *)(this + 0x2bcc) = 0;
        }
        else {
          FUN_0064dc60(&DAT_06f90a90,2,u_abnormal_observing_announce_time_00a86660);
          *(undefined4 *)(this + 0x2bcc) = 0;
        }
      }
    }
  }
  if (this[0xb42] != this[0xb41]) {
    if (this[0xb41] == (User)0x0) {
      pTimeVar = (long *)0x11c;
      FUN_00410920();
      if (((this[0xb43] == (User)0x0) && (this[0xb47] == (User)0x0)) && (DAT_00c6b8ac == '\0')) {
        if (*(char *)(*(longlong *)(this + 0x588) + 0x1c4) != '\x01') {
          pTimeVar = (long *)0x1;
          (**(code **)(*(longlong *)this + 0x378))(this);
          LOCK();
          if (*(int *)(this + 0x2b70) == 0) {
            *(int *)(this + 0x2b70) = 1;
          }
          UNLOCK();
        }
        CIOObject::SetTimeStamp((CIOObject *)(*(longlong *)(this + 0x588) + 0x1e0),pTimeVar);
      }
    }
    else {
      FUN_00410920(*(undefined8 *)(this + 0x2670),0x11b);
    }
    LOCK();
    if (*(int *)(this + 0x2b70) == 0) {
      *(int *)(this + 0x2b70) = 1;
    }
    UNLOCK();
  }
  iVar2 = 0x14;
  if (this[0xbeb] != (User)0x0) {
    iVar2 = 0x28;
  }
  _Var9 = _time32((__time32_t *)0x0);
  lVar18 = *(longlong *)(this + 0x588);
  iVar2 = (*(int *)(lVar18 + 0x1e0) - _Var9) + iVar2;
  if (iVar2 < 1) {
    if (*(char *)(lVar18 + 0x1c4) != '\0') {
      (**(code **)(*(longlong *)this + 0x378))(this,0);
      LOCK();
      if (*(int *)(this + 0x2b70) == 0) {
        *(int *)(this + 0x2b70) = 1;
      }
      UNLOCK();
      this[0xbeb] = (User)0x0;
    }
  }
  else {
    if (*(int *)(lVar18 + 0x1a8) == 2) {
      iVar20 = *(int *)(lVar18 + 0x34c);
      if ((iVar20 == 1) || (iVar20 == 2)) {
        QuitPrivateStore(this);
      }
      else if ((iVar20 == 3) || (iVar20 == 4)) {
        QuitPrivateStoreBuy(this);
      }
      else if ((iVar20 == 5) || (iVar20 == 6)) {
        QuitRecipeStore(this);
      }
    }
    if (iVar2 < 6) {
      if (*(char *)(*(longlong *)(this + 0x588) + 0x1c4) != '\x02') {
        (**(code **)(*(longlong *)this + 0x378))(this,2);
        LOCK();
        if (*(int *)(this + 0x2b70) == 0) {
          *(int *)(this + 0x2b70) = 1;
        }
        UNLOCK();
      }
    }
    else if (*(char *)(*(longlong *)(this + 0x588) + 0x1c4) != '\x01') {
      (**(code **)(*(longlong *)this + 0x378))(this,1);
      LOCK();
      if (*(int *)(this + 0x2b70) == 0) {
        *(int *)(this + 0x2b70) = 1;
      }
      UNLOCK();
    }
  }
  if ((this[0x2950] != (User)0x0) && (*(char *)(*(longlong *)(this + 0x588) + 0x50) != '\0')) {
    if (*(int *)(this + 0xc94) < 200) {
      *(int *)(this + 0xc94) = *(int *)(this + 0xc94) + 1;
    }
    else {
      *(undefined4 *)(this + 0xc94) = 0;
      CDB::SendSaveCharacterInfo((CDB *)&DAT_010488e0,this,0,1);
      CCreature::SaveSkillUsedTime((CCreature *)this);
      SaveInfectedSkills(this);
      CheckSocailityFaint(this);
    }
    if (*(int *)(this + 0xc98) < 1000) {
      *(int *)(this + 0xc98) = *(int *)(this + 0xc98) + 1;
    }
    else {
      *(undefined4 *)(this + 0xc98) = 0;
      CDB::SendSaveItemInfo((CDB *)&DAT_010488e0,this);
      CDB::RequestLogCharInfo((CDB *)&DAT_010488e0,*(int *)(this + 0x20));
    }
  }
  if (this[0xca4] != (User)0x0) {
    *(uint *)(this + 0x2b6c) = *(uint *)(this + 0x2b6c) | 1;
    this[0xca4] = (User)0x0;
  }
  LOCK();
  iVar2 = *(int *)(this + 0x2b6c);
  *(int *)(this + 0x2b6c) = 0;
  UNLOCK();
  if (iVar2 != 0) {
    if (iVar2 == 2) {
      SendNicknameChanged(this);
    }
    else if (iVar2 == 4) {
      SendPledgeStatusChanged(this);
    }
    else {
      (**(code **)(*(longlong *)this + 0x730))(this,0);
    }
  }
  LOCK();
  iVar20 = *(int *)(this + 0x2b70);
  *(int *)(this + 0x2b70) = 0;
  UNLOCK();
  if (iVar20 != 0) {
    if (1 < iVar20) {
      GatherRelationChanged(this);
    }
    SendRelationChanged(this,0);
  }
  if ((iVar2 != 0) || (iVar20 != 0)) {
    (**(code **)(*(longlong *)this + 0x728))(this,0);
    (**(code **)(*(longlong *)this + 0x748))(this);
  }
  LOCK();
  iVar2 = *(int *)(this + 0x2b90);
  *(int *)(this + 0x2b90) = 0;
  UNLOCK();
  if (iVar2 != 0) {
    SendSpelledInfoChanged(this);
  }
  TimerExpiredOnPartyMatching(this);
  if (*(int *)(this + 0x2654) != 0) {
    *(undefined4 *)(this + 0x2654) = 0;
  }
  if ((*(int *)(*(longlong *)(this + 0x2670) + 0x188) == 1) &&
     (*(int *)(this + 0xc8c) == (*(int *)(this + 0xc8c) / 0x5a) * 0x5a)) {
    FUN_00410920(*(longlong *)(this + 0x2670),0x2b8);
  }
  lVar18 = (**(code **)(*(longlong *)this + 0x58))(this);
  CUserSocket::CheckLoginTime(*(CUserSocket **)(lVar18 + 0x2670));
  iVar2 = FUN_007f01d0();
  uVar22 = (ulonglong)DAT_00bf7aa0;
  lVar18 = (longlong)iVar2 * 0x20;
  if ((*(longlong *)(&DAT_0e446530 + lVar18) == 0) ||
     ((ulonglong)
      (*(longlong *)(&DAT_0e446538 + lVar18) - *(longlong *)(&DAT_0e446530 + lVar18) >> 3) <= uVar22
     )) {
    FUN_00912aa0(0,0,0,0,0);
  }
  lVar19 = *(longlong *)(&DAT_0e446530 + lVar18);
  DVar3 = GetTickCount();
  if ((*(longlong *)(&DAT_0e4466f0 + lVar18) == 0) ||
     ((ulonglong)
      (*(longlong *)(&DAT_0e4466f8 + lVar18) - *(longlong *)(&DAT_0e4466f0 + lVar18) >> 3) <= uVar22
     )) {
    FUN_00912aa0(0,0,0,0,0);
  }
  plVar10 = (longlong *)(lVar19 + uVar22 * 8);
  *plVar10 = *plVar10 +
             ((ulonglong)DVar3 - *(longlong *)(*(longlong *)(&DAT_0e4466f0 + lVar18) + uVar22 * 8));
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


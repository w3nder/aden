// bool CCreature::InfectedSkillBy(CCreature *pSource, CSkillInfo *pSkillInfo) @ 0x504fd0 (L2Server.exe)

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CCreature::InfectedSkillBy(CCreature *pSource, CSkillInfo *pSkillInfo) */

char __thiscall CCreature::InfectedSkillBy(CCreature *this,longlong *param_2,longlong param_3)

{
  CCreature *pCVar1;
  CCreature *pCVar2;
  undefined1 uVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  longlong *plVar9;
  undefined8 *puVar10;
  HANDLE hFileMappingObject;
  LPVOID pvVar11;
  int *piVar12;
  longlong lVar13;
  long *pTimeVar;
  ulonglong uVar14;
  ulonglong uVar15;
  undefined8 *puVar16;
  ulonglong uVar17;
  undefined8 *puVar18;
  longlong lVar19;
  longlong lVar20;
  ulonglong uVar21;
  int iVar22;
  bool bVar23;
  double dVar24;
  char local_res8;
  CCreature *in_stack_ffffffffffffdeb8;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 in_stack_ffffffffffffdec0;
  undefined4 uVar28;
  undefined1 *puVar27;
  undefined8 in_stack_ffffffffffffdec8;
  undefined4 uVar29;
  int local_2124;
  int local_2120 [2];
  CCreature *local_2118;
  undefined8 *puStack_2110;
  CCreature *local_2108;
  undefined8 *puStack_2100;
  undefined1 local_20f8 [8];
  longlong local_20f0;
  longlong local_20e8;
  undefined8 local_20e0;
  undefined1 local_20d8 [8];
  longlong local_20d0;
  longlong local_20c8;
  undefined8 local_20c0;
  longlong local_20b8;
  int local_20b0;
  bool local_20ac;
  undefined4 local_20a8;
  undefined1 local_20a0 [8];
  longlong local_2098;
  longlong local_2090;
  undefined8 local_2088;
  undefined1 local_2080 [8];
  undefined8 local_2078;
  undefined1 local_2068 [8240];
  
  local_2078 = 0xfffffffffffffffe;
  if ((DAT_01048768 & 1) == 0) {
    DAT_01048768 = DAT_01048768 | 1;
    _DAT_01048764 = FUN_00401500(u_bool_CCreature__InfectedSkillBy__009b7e00);
  }
  uVar17 = (ulonglong)_tls_index;
  lVar13 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar17 * 8) + 0x4c158);
  iVar5 = *(int *)(&DAT_01579d70 + lVar13 * 4);
  *(int *)(&DAT_01579d70 + lVar13 * 4) = iVar5 + 1;
  pTimeVar = (long *)(lVar13 * 1000 + (longlong)iVar5);
  *(wchar_t **)(&DAT_0155e7f0 + (longlong)pTimeVar * 8) =
       u_bool_CCreature__InfectedSkillBy__009b7e00;
  local_res8 = '\x01';
  iVar5 = -1;
  iVar6 = 0;
  local_2124 = 0;
  bVar23 = false;
  cVar4 = (**(code **)(*(longlong *)this + 0x28))(this);
  if (((cVar4 != '\0') || (cVar4 = (**(code **)(*(longlong *)this + 0xf0))(this), cVar4 != '\0')) &&
     (cVar4 = (**(code **)(*(longlong *)this + 0x250))(this), cVar4 == '\0')) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar17 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar17 * 8) +
                           0x4c158) * 4) + -1;
    return '\0';
  }
  CIOObject::SetTimeStamp((CIOObject *)&local_2124,pTimeVar);
  uVar7 = (undefined4)((ulonglong)in_stack_ffffffffffffdeb8 >> 0x20);
  uVar28 = (undefined4)((ulonglong)in_stack_ffffffffffffdec0 >> 0x20);
  uVar29 = (undefined4)((ulonglong)in_stack_ffffffffffffdec8 >> 0x20);
  if (*(int *)(param_3 + 0xd0) == 0x3f) {
    FUN_00627d10(this + 0xe98,u___Creature_server_cpp_009b19a8,0x2aa1);
    if ((*(longlong *)(this + 0xe80) != 0) &&
       (*(int *)(param_3 + 0xcc) < *(int *)(*(longlong *)(this + 0xe80) + 0xcc))) {
      FUN_00628010(this + 0xe98,u___Creature_server_cpp_009b19a8,0x2ace);
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar17 * 8) + 0x4c158) *
              4) = *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar17 * 8)
                                   + 0x4c158) * 4) + -1;
      return '\0';
    }
    *(longlong *)(this + 0xe80) = param_3;
    *(int *)(this + 0xe88) = local_2124;
    if (param_2 == (longlong *)0x0) {
      this[0xe8c] = (CCreature)0x0;
      *(undefined4 *)(this + 0xe90) = 0;
    }
    else {
      iVar5 = (**(code **)(*param_2 + 0xb8))(param_2);
      iVar6 = (**(code **)(*(longlong *)this + 0xb8))(this);
      this[0xe8c] = (CCreature)(iVar6 == iVar5);
      puVar8 = (undefined4 *)FUN_006f2710(param_2,local_2120);
      *(undefined4 *)(this + 0xe90) = *puVar8;
    }
    FUN_00628010(this + 0xe98,u___Creature_server_cpp_009b19a8,0x2ab3);
    AddAbnormalStatus(*(undefined8 *)(this + 0x588),
                      *(undefined4 *)(*(longlong *)(this + 0xe80) + 0xd0),
                      *(undefined1 *)(*(longlong *)(this + 0xe80) + 0xcc));
    (**(code **)(*(longlong *)this + 0x300))(this);
    cVar4 = (**(code **)(*(longlong *)this + 0x28))(this);
    if (cVar4 != '\0') {
      lVar13 = (**(code **)(*(longlong *)this + 0x58))(this);
      CSocket::Send(*(CSocket **)(lVar13 + 0x2670),s_cddddd_0099436c,100,0x6e,CONCAT44(uVar7,1),
                    CONCAT44(uVar28,4),CONCAT44(uVar29,*(undefined4 *)(param_3 + 8)),
                    *(undefined4 *)(param_3 + 0xc));
      plVar9 = (longlong *)(**(code **)(*(longlong *)this + 0x58))(this);
      (**(code **)(*plVar9 + 0x758))(plVar9);
    }
    lVar13 = (longlong)
             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar17 * 8) + 0x4c158) *
             0x4e208;
    if (9999 < *(int *)(&DAT_01160390 + lVar13)) {
      FUN_0064dc60(&DAT_06f90a90,2,u_Lock_stack_is_small__________kuo_0097f680);
    }
    *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar13) * 0x20 + lVar13) = 0;
    *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar13) * 0x20 + 8 + lVar13)
         = 0;
    *(wchar_t **)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar13) * 0x20 + 0x10 + lVar13)
         = u___Creature_server_cpp_009b19a8;
    *(undefined8 *)
     (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar13) * 0x20 + 0x18 + lVar13) = 0x2ac1;
    LOCK();
    *(int *)(&DAT_01160390 + lVar13) = *(int *)(&DAT_01160390 + lVar13) + 1;
    UNLOCK();
    FUN_00627d10(*(undefined8 *)(this + 0x598),u_d__work_l2server_creature_h_0097f6e0,0x532);
    ValidateAllOnSIM(this);
    FUN_00429f10(this);
    if (*(int *)(param_3 + 0xd4) != 0) {
      CheckAbnormalVisualEffect(this);
    }
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar17 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar17 * 8) +
                           0x4c158) * 4) + -1;
    return '\x01';
  }
  if ((this[0xa7b] != (CCreature)0x0) && (*(int *)(param_3 + 0xe0) == 0)) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar17 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar17 * 8) +
                           0x4c158) * 4) + -1;
    return '\0';
  }
  if ((this[0xa7c] != (CCreature)0x0) && (*(int *)(param_3 + 0xe0) == 1)) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar17 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar17 * 8) +
                           0x4c158) * 4) + -1;
    return '\0';
  }
  FUN_00627d10(this + 0xde0,u___Creature_server_cpp_009b19a8);
  pCVar1 = this + 0xe40;
  if (*(longlong *)(this + 0xe48) != 0) {
    lVar13 = *(longlong *)(this + 0xe50) - *(longlong *)(this + 0xe48);
    lVar13 = lVar13 / 6 + (lVar13 >> 0x3f);
    iVar6 = (int)(lVar13 >> 2) - (int)(lVar13 >> 0x3f);
  }
  iVar22 = 0;
  uVar17 = 0;
  lVar13 = (longlong)iVar6;
  if (iVar6 < 1) {
LAB_005057fb:
    if (0x13 < iVar6) {
      uVar17 = 0;
      iVar5 = 0;
      if (0 < iVar6) {
        uVar14 = uVar17;
        uVar15 = uVar17;
        uVar21 = uVar17;
        do {
          iVar6 = (int)uVar14;
          if ((*(longlong *)(this + 0xe48) == 0) ||
             ((ulonglong)((*(longlong *)(this + 0xe50) - *(longlong *)(this + 0xe48)) / 0x18) <=
              uVar15)) {
            in_stack_ffffffffffffdeb8 = (CCreature *)0x0;
            FUN_00912aa0(0,0,0,0,0);
          }
          if (*(int *)(*(longlong *)(*(longlong *)(this + 0xe48) + uVar21) + 0xe0) == 0) {
            if (iVar6 != -1) goto LAB_00505953;
            break;
          }
          uVar14 = (ulonglong)(iVar6 + 1);
          uVar15 = uVar15 + 1;
          uVar21 = uVar21 + 0x18;
        } while ((longlong)uVar15 < lVar13);
      }
      uVar7 = (undefined4)((ulonglong)in_stack_ffffffffffffdeb8 >> 0x20);
      uVar28 = (undefined4)((ulonglong)in_stack_ffffffffffffdec0 >> 0x20);
      uVar29 = (undefined4)((ulonglong)in_stack_ffffffffffffdec8 >> 0x20);
      if (*(int *)(param_3 + 0xe0) == 0) {
        local_res8 = '\0';
        uVar17 = (ulonglong)_tls_index;
        goto LAB_005066b7;
      }
      iVar6 = iVar5;
      if (*(int *)(param_3 + 0xe0) == 1) {
        if (0 < lVar13) {
          uVar14 = uVar17;
          uVar15 = uVar17;
          uVar21 = uVar17;
          do {
            iVar6 = (int)uVar14;
            if ((*(longlong *)(this + 0xe48) == 0) ||
               ((ulonglong)((*(longlong *)(this + 0xe50) - *(longlong *)(this + 0xe48)) / 0x18) <=
                uVar15)) {
              in_stack_ffffffffffffdeb8 = (CCreature *)0x0;
              FUN_00912aa0(0,0,0,0,0);
            }
            if (*(int *)(*(longlong *)(*(longlong *)(this + 0xe48) + uVar21) + 0xe0) == 1) {
              if (iVar6 != -1) goto LAB_00505953;
              break;
            }
            uVar14 = (ulonglong)(iVar6 + 1);
            uVar15 = uVar15 + 1;
            uVar21 = uVar21 + 0x18;
          } while ((longlong)uVar15 < lVar13);
        }
      }
      else {
LAB_00505953:
        uVar14 = (ulonglong)iVar6;
        if ((*(longlong *)(this + 0xe48) == 0) ||
           ((ulonglong)((*(longlong *)(this + 0xe50) - *(longlong *)(this + 0xe48)) / 0x18) <=
            uVar14)) {
          in_stack_ffffffffffffdeb8 = (CCreature *)0x0;
          FUN_00912aa0(0,0,0,0,0);
        }
        iVar6 = *(int *)(*(longlong *)(*(longlong *)(this + 0xe48) + uVar14 * 0x18) + 0xd0);
        if (iVar6 - 0x40U < 0xe) {
          pCVar2 = this + 0xbb4;
          *(int *)pCVar2 = *(int *)pCVar2 + -1;
          iVar22 = *(int *)(this + 0xbb4);
          if (*(int *)pCVar2 < 0) {
            iVar22 = iVar5;
          }
          *(int *)(this + 0xbb4) = iVar22;
        }
        else if (iVar6 - 0x4eU < 0xd) {
          pCVar2 = this + 3000;
          *(int *)pCVar2 = *(int *)pCVar2 + -1;
          iVar22 = *(int *)(this + 3000);
          if (*(int *)pCVar2 < 0) {
            iVar22 = iVar5;
          }
          *(int *)(this + 3000) = iVar22;
        }
        if ((*(longlong *)(this + 0xe48) == 0) ||
           ((ulonglong)((*(longlong *)(this + 0xe50) - *(longlong *)(this + 0xe48)) / 0x18) <=
            uVar14)) {
          in_stack_ffffffffffffdeb8 = (CCreature *)0x0;
          FUN_00912aa0(0,0,0,0,0);
        }
        bVar23 = *(int *)(*(longlong *)(*(longlong *)(this + 0xe48) + uVar14 * 0x18) + 0xd4) != 0;
        lVar13 = *(longlong *)(this + 0x588);
        if ((DAT_010482f8 & 1) == 0) {
          DAT_010482f8 = DAT_010482f8 | 1;
          _DAT_010482f4 = FUN_00401500(u_void_DeleteAbnormalStatus_Abnorm_009b1660);
        }
        uVar21 = (ulonglong)_tls_index;
        lVar20 = (longlong)
                 *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar21 * 8) + 0x4c158)
        ;
        iVar5 = *(int *)(&DAT_01579d70 + lVar20 * 4);
        *(int *)(&DAT_01579d70 + lVar20 * 4) = iVar5 + 1;
        *(wchar_t **)(&DAT_0155e7f0 + (lVar20 * 1000 + (longlong)iVar5) * 8) =
             u_void_DeleteAbnormalStatus_Abnorm_009b1660;
        piVar12 = (int *)(lVar13 + 0x82c);
        uVar15 = uVar17;
        do {
          if (*piVar12 == iVar6) {
            *(undefined4 *)(lVar13 + 0x82c + (longlong)(int)uVar15 * 8) = 0xffffffff;
            *(int *)(&DAT_01579d70 +
                    (longlong)
                    *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar21 * 8) +
                            0x4c158) * 4) =
                 *(int *)(&DAT_01579d70 +
                         (longlong)
                         *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar21 * 8) +
                                 0x4c158) * 4) + -1;
            goto LAB_00505b27;
          }
          uVar15 = (ulonglong)((int)uVar15 + 1);
          uVar17 = uVar17 + 1;
          piVar12 = piVar12 + 2;
        } while ((longlong)uVar17 < 0x14);
        *(int *)(&DAT_01579d70 + lVar20 * 4) = *(int *)(&DAT_01579d70 + lVar20 * 4) + -1;
LAB_00505b27:
        uVar17 = *(ulonglong *)(this + 0xe48);
        if (*(ulonglong *)(this + 0xe50) < uVar17) {
          in_stack_ffffffffffffdeb8 = (CCreature *)0x0;
          FUN_00912aa0(0,0,0,0,0);
        }
        puVar10 = (undefined8 *)(uVar17 + uVar14 * 0x18);
        if ((*(undefined8 **)(this + 0xe50) < puVar10) ||
           (local_2118 = pCVar1, puVar10 < *(undefined8 **)(this + 0xe48))) {
          in_stack_ffffffffffffdeb8 = (CCreature *)0x0;
          local_2118 = pCVar1;
          puStack_2110 = (undefined8 *)uVar17;
          local_2108 = pCVar1;
          puStack_2100 = (undefined8 *)uVar17;
          FUN_00912aa0(0,0,0,0,0);
        }
        pCVar2 = local_2118;
        puVar16 = *(undefined8 **)(this + 0xe50);
        puVar18 = puVar10 + 3;
        local_2108 = local_2118;
        puStack_2110 = puVar10;
        puStack_2100 = puVar10;
        if (puVar18 != puVar16) {
          do {
            if (pCVar2 == (CCreature *)0x0) {
              in_stack_ffffffffffffdeb8 = (CCreature *)0x0;
              FUN_00912aa0(0,0,0,0,0);
            }
            if (*(undefined8 **)(pCVar2 + 0x10) <= puVar10) {
              in_stack_ffffffffffffdeb8 = (CCreature *)0x0;
              FUN_00912aa0(0,0,0,0,0);
            }
            *puVar10 = *puVar18;
            puVar10[1] = puVar18[1];
            puVar10[2] = puVar18[2];
            if (*(undefined8 **)(pCVar2 + 0x10) <= puVar10) {
              in_stack_ffffffffffffdeb8 = (CCreature *)0x0;
              FUN_00912aa0(0,0,0,0,0);
            }
            puVar10 = puVar10 + 3;
            puVar18 = puVar18 + 3;
          } while (puVar18 != puVar16);
        }
        *(longlong *)(this + 0xe50) = *(longlong *)(this + 0xe50) + -0x18;
      }
    }
  }
  else {
    lVar20 = 0;
    do {
      if (-1 < iVar5) goto LAB_0050553f;
      if ((*(longlong *)(this + 0xe48) == 0) ||
         ((ulonglong)((*(longlong *)(this + 0xe50) - *(longlong *)(this + 0xe48)) / 0x18) <= uVar17)
         ) {
        in_stack_ffffffffffffdeb8 = (CCreature *)0x0;
        FUN_00912aa0(0,0,0,0,0);
      }
      if (*(int *)(*(longlong *)(*(longlong *)(this + 0xe48) + lVar20) + 0xd0) ==
          *(int *)(param_3 + 0xd0)) {
        iVar5 = iVar22;
      }
      iVar22 = iVar22 + 1;
      uVar17 = uVar17 + 1;
      lVar20 = lVar20 + 0x18;
    } while ((longlong)uVar17 < lVar13);
    if (iVar5 < 0) goto LAB_005057fb;
LAB_0050553f:
    uVar17 = (ulonglong)iVar5;
    if ((*(longlong *)(this + 0xe48) == 0) ||
       ((ulonglong)((*(longlong *)(this + 0xe50) - *(longlong *)(this + 0xe48)) / 0x18) <= uVar17))
    {
      in_stack_ffffffffffffdeb8 = (CCreature *)0x0;
      FUN_00912aa0(0,0,0,0,0);
    }
    uVar7 = (undefined4)((ulonglong)in_stack_ffffffffffffdeb8 >> 0x20);
    uVar28 = (undefined4)((ulonglong)in_stack_ffffffffffffdec0 >> 0x20);
    uVar29 = (undefined4)((ulonglong)in_stack_ffffffffffffdec8 >> 0x20);
    if (*(int *)(param_3 + 0xcc) <
        *(int *)(*(longlong *)(*(longlong *)(this + 0xe48) + uVar17 * 0x18) + 0xcc)) {
      local_res8 = '\0';
      uVar17 = (ulonglong)_tls_index;
      goto LAB_005066b7;
    }
    if ((*(longlong *)(this + 0xe48) == 0) ||
       ((ulonglong)((*(longlong *)(this + 0xe50) - *(longlong *)(this + 0xe48)) / 0x18) <= uVar17))
    {
      in_stack_ffffffffffffdeb8 = (CCreature *)0x0;
      FUN_00912aa0(0,0,0,0,0);
    }
    bVar23 = *(int *)(*(longlong *)(*(longlong *)(this + 0xe48) + uVar17 * 0x18) + 0xd4) != 0;
    if ((*(longlong *)(this + 0xe48) == 0) ||
       ((ulonglong)((*(longlong *)(this + 0xe50) - *(longlong *)(this + 0xe48)) / 0x18) <= uVar17))
    {
      in_stack_ffffffffffffdeb8 = (CCreature *)0x0;
      FUN_00912aa0(0,0,0,0,0);
    }
    iVar5 = *(int *)(*(longlong *)(*(longlong *)(this + 0xe48) + uVar17 * 0x18) + 0xd0);
    if (iVar5 - 0x40U < 0xe) {
      pCVar2 = this + 0xbb4;
      *(int *)pCVar2 = *(int *)pCVar2 + -1;
      uVar7 = *(undefined4 *)(this + 0xbb4);
      if (*(int *)pCVar2 < 0) {
        uVar7 = 0;
      }
      *(undefined4 *)(this + 0xbb4) = uVar7;
    }
    else if (iVar5 - 0x4eU < 0xd) {
      pCVar2 = this + 3000;
      *(int *)pCVar2 = *(int *)pCVar2 + -1;
      uVar7 = *(undefined4 *)(this + 3000);
      if (*(int *)pCVar2 < 0) {
        uVar7 = 0;
      }
      *(undefined4 *)(this + 3000) = uVar7;
    }
    uVar14 = *(ulonglong *)(this + 0xe48);
    if (*(ulonglong *)(this + 0xe50) < uVar14) {
      in_stack_ffffffffffffdeb8 = (CCreature *)0x0;
      FUN_00912aa0(0,0,0,0,0);
    }
    puVar10 = (undefined8 *)(uVar14 + uVar17 * 0x18);
    if ((*(undefined8 **)(this + 0xe50) < puVar10) ||
       (local_2118 = pCVar1, puVar10 < *(undefined8 **)(this + 0xe48))) {
      in_stack_ffffffffffffdeb8 = (CCreature *)0x0;
      local_2118 = pCVar1;
      puStack_2110 = (undefined8 *)uVar14;
      FUN_00912aa0(0,0,0,0,0);
    }
    pCVar2 = local_2118;
    puVar16 = *(undefined8 **)(this + 0xe50);
    puVar18 = puVar10 + 3;
    local_2108 = local_2118;
    puStack_2110 = puVar10;
    puStack_2100 = puVar10;
    if (puVar18 != puVar16) {
      do {
        if (pCVar2 == (CCreature *)0x0) {
          in_stack_ffffffffffffdeb8 = pCVar2;
          FUN_00912aa0(0,0,0,0,0);
        }
        if (*(undefined8 **)(pCVar2 + 0x10) <= puVar10) {
          in_stack_ffffffffffffdeb8 = (CCreature *)0x0;
          FUN_00912aa0(0,0,0,0,0);
        }
        *puVar10 = *puVar18;
        puVar10[1] = puVar18[1];
        puVar10[2] = puVar18[2];
        if (*(undefined8 **)(pCVar2 + 0x10) <= puVar10) {
          in_stack_ffffffffffffdeb8 = (CCreature *)0x0;
          FUN_00912aa0(0,0,0,0,0);
        }
        puVar10 = puVar10 + 3;
        puVar18 = puVar18 + 3;
      } while (puVar18 != puVar16);
    }
    *(longlong *)(this + 0xe50) = *(longlong *)(this + 0xe50) + -0x18;
    DeleteAbnormalStatus(*(undefined8 *)(this + 0x588),iVar5);
  }
  iVar5 = 0;
  local_20b8 = param_3;
  if (param_2 == (longlong *)0x0) {
    local_20ac = false;
  }
  else {
    iVar6 = (**(code **)(*param_2 + 0xb8))(param_2);
    iVar22 = (**(code **)(*(longlong *)this + 0xb8))(this);
    local_20ac = iVar22 == iVar6;
  }
  switch(*(undefined4 *)(this + 0xa80)) {
  case 1:
    dVar24 = (double)(**(code **)(*(longlong *)this + 0x668))(this);
    break;
  case 2:
    dVar24 = (double)(**(code **)(*(longlong *)this + 0x650))(this);
    break;
  case 3:
    dVar24 = (double)(**(code **)(*(longlong *)this + 0x660))(this);
    break;
  case 4:
    dVar24 = (double)(**(code **)(*(longlong *)this + 0x648))(this);
    break;
  case 5:
    dVar24 = (double)(**(code **)(*(longlong *)this + 0x658))(this);
    break;
  case 6:
    dVar24 = (double)(**(code **)(*(longlong *)this + 0x670))(this);
    break;
  default:
    dVar24 = 0.0;
  }
  if (*(int *)(param_3 + 0x14) == 1) {
    iVar6 = rand();
    if (dVar24 * DAT_0097e8d0 * *(double *)(this + 0xa88) + *(double *)(this + 0xa90) <=
        ((double)iVar6 / _DAT_0098b748) * (DAT_0098e5a0 - 0.0) + 0.0) goto LAB_00505dd9;
LAB_00505dc3:
    local_20b0 = *(int *)(param_3 + 200) + local_2124;
  }
  else {
    iVar6 = rand();
    if (((double)iVar6 / _DAT_0098b748) * (DAT_0098e5a0 - 0.0) + 0.0 <
        dVar24 * *(double *)(this + 0xa88) + *(double *)(this + 0xa90)) goto LAB_00505dc3;
LAB_00505dd9:
    local_20b0 = local_2124;
  }
  if (param_2 == (longlong *)0x0) {
    local_20a8 = 0;
  }
  else {
    puVar8 = (undefined4 *)FUN_006f2710(param_2,local_2080);
    local_20a8 = *puVar8;
  }
  local_2120[0] = *(int *)(param_3 + 0xd0);
  if (local_2120[0] - 0x40U < 0xe) {
    *(int *)(this + 0xbb4) = *(int *)(this + 0xbb4) + 1;
    iVar6 = *(int *)(this + 0xbb4);
    if (9 < iVar6) {
      iVar6 = 9;
    }
    *(int *)(this + 0xbb4) = iVar6;
  }
  else if (local_2120[0] - 0x4eU < 0xd) {
    *(int *)(this + 3000) = *(int *)(this + 3000) + 1;
    iVar6 = *(int *)(this + 3000);
    if (9 < iVar6) {
      iVar6 = 9;
    }
    *(int *)(this + 3000) = iVar6;
  }
  if (*(int *)(param_3 + 0xd4) != 0) {
    bVar23 = true;
  }
  FUN_004fd2a0(pCVar1,&local_20b8);
  local_2098 = 0;
  local_2090 = 0;
  local_2088 = 0;
  local_20f0 = 0;
  local_20e8 = 0;
  local_20e0 = 0;
  local_20d0 = 0;
  local_20c8 = 0;
  local_20c0 = 0;
  uVar17 = 0;
  lVar13 = 0;
  while( true ) {
    if (*(longlong *)(this + 0xe48) == 0) {
      uVar14 = 0;
    }
    else {
      uVar14 = (*(longlong *)(this + 0xe50) - *(longlong *)(this + 0xe48)) / 0x18;
    }
    uVar15 = (ulonglong)iVar5;
    if (uVar14 <= uVar15) break;
    if ((*(longlong *)(this + 0xe48) == 0) ||
       ((ulonglong)((*(longlong *)(this + 0xe50) - *(longlong *)(this + 0xe48)) / 0x18) <= uVar17))
    {
      in_stack_ffffffffffffdeb8 = (CCreature *)0x0;
      FUN_00912aa0(0,0,0,0,0);
    }
    lVar20 = *(longlong *)(this + 0xe48);
    if (*(int *)(*(longlong *)(lVar20 + lVar13) + 0xe0) == 0) {
      if ((lVar20 == 0) || ((ulonglong)((*(longlong *)(this + 0xe50) - lVar20) / 0x18) <= uVar15)) {
        in_stack_ffffffffffffdeb8 = (CCreature *)0x0;
        FUN_00912aa0(0,0,0,0,0);
      }
      FUN_004fd2a0(local_20a0,*(longlong *)(this + 0xe48) + uVar15 * 0x18);
    }
    else {
      if ((*(longlong *)(this + 0xe48) == 0) ||
         ((ulonglong)((*(longlong *)(this + 0xe50) - *(longlong *)(this + 0xe48)) / 0x18) <= uVar17)
         ) {
        in_stack_ffffffffffffdeb8 = (CCreature *)0x0;
        FUN_00912aa0(0,0,0,0,0);
      }
      lVar20 = *(longlong *)(this + 0xe48);
      if (*(int *)(*(longlong *)(lVar20 + lVar13) + 0xe0) == 1) {
        if ((lVar20 == 0) || ((ulonglong)((*(longlong *)(this + 0xe50) - lVar20) / 0x18) <= uVar15))
        {
          in_stack_ffffffffffffdeb8 = (CCreature *)0x0;
          FUN_00912aa0(0,0,0,0,0);
        }
        FUN_004fd2a0(local_20f8,*(longlong *)(this + 0xe48) + uVar15 * 0x18);
      }
      else {
        if ((*(longlong *)(this + 0xe48) == 0) ||
           ((ulonglong)((*(longlong *)(this + 0xe50) - *(longlong *)(this + 0xe48)) / 0x18) <=
            uVar15)) {
          in_stack_ffffffffffffdeb8 = (CCreature *)0x0;
          FUN_00912aa0(0,0,0,0,0);
        }
        FUN_004fd2a0(local_20d8,*(longlong *)(this + 0xe48) + uVar15 * 0x18);
      }
    }
    iVar5 = iVar5 + 1;
    uVar17 = uVar17 + 1;
    lVar13 = lVar13 + 0x18;
  }
  puVar10 = *(undefined8 **)(this + 0xe50);
  if (puVar10 < *(undefined8 **)(this + 0xe48)) {
    in_stack_ffffffffffffdeb8 = (CCreature *)0x0;
    FUN_00912aa0(0,0,0,0,0);
  }
  puVar16 = *(undefined8 **)(this + 0xe48);
  if (*(undefined8 **)(this + 0xe50) < puVar16) {
    in_stack_ffffffffffffdeb8 = (CCreature *)0x0;
    FUN_00912aa0(0,0,0,0,0);
  }
  local_2108 = pCVar1;
  puStack_2100 = puVar16;
  if (puVar16 != puVar10) {
    puVar18 = *(undefined8 **)(this + 0xe50);
    puStack_2110 = puVar16;
    if (puVar10 == puVar18) {
      local_2118 = pCVar1;
    }
    else {
      local_2118 = pCVar1;
      do {
        if (pCVar1 == (CCreature *)0x0) {
          in_stack_ffffffffffffdeb8 = (CCreature *)0x0;
          FUN_00912aa0(0,0,0,0,0);
        }
        if (*(undefined8 **)(this + 0xe50) <= puVar16) {
          in_stack_ffffffffffffdeb8 = (CCreature *)0x0;
          FUN_00912aa0(0,0,0,0,0);
        }
        *puVar16 = *puVar10;
        puVar16[1] = puVar10[1];
        puVar16[2] = puVar10[2];
        if (*(undefined8 **)(this + 0xe50) <= puVar16) {
          in_stack_ffffffffffffdeb8 = (CCreature *)0x0;
          FUN_00912aa0(0,0,0,0,0);
        }
        puVar16 = puVar16 + 3;
        puVar10 = puVar10 + 3;
      } while (puVar10 != puVar18);
    }
    *(undefined8 **)(this + 0xe50) = puVar16;
  }
  iVar5 = 0;
  while( true ) {
    iVar6 = local_2120[0];
    if (local_2098 == 0) {
      uVar17 = 0;
    }
    else {
      uVar17 = (local_2090 - local_2098) / 0x18;
    }
    uVar14 = (ulonglong)iVar5;
    if (uVar17 <= uVar14) break;
    if ((local_2098 == 0) || ((ulonglong)((local_2090 - local_2098) / 0x18) <= uVar14)) {
      in_stack_ffffffffffffdeb8 = (CCreature *)0x0;
      FUN_00912aa0(0,0,0,0,0);
    }
    FUN_004fd2a0(pCVar1,local_2098 + uVar14 * 0x18);
    iVar5 = iVar5 + 1;
  }
  iVar5 = 0;
  while( true ) {
    if (local_20f0 == 0) {
      uVar17 = 0;
    }
    else {
      uVar17 = (local_20e8 - local_20f0) / 0x18;
    }
    uVar14 = (ulonglong)iVar5;
    if (uVar17 <= uVar14) break;
    if ((local_20f0 == 0) || ((ulonglong)((local_20e8 - local_20f0) / 0x18) <= uVar14)) {
      in_stack_ffffffffffffdeb8 = (CCreature *)0x0;
      FUN_00912aa0(0,0,0,0,0);
    }
    FUN_004fd2a0(pCVar1,local_20f0 + uVar14 * 0x18);
    iVar5 = iVar5 + 1;
  }
  iVar5 = 0;
  while( true ) {
    uVar29 = (undefined4)((ulonglong)in_stack_ffffffffffffdec8 >> 0x20);
    uVar7 = (undefined4)((ulonglong)in_stack_ffffffffffffdeb8 >> 0x20);
    uVar28 = (undefined4)((ulonglong)in_stack_ffffffffffffdec0 >> 0x20);
    if (local_20d0 == 0) {
      uVar17 = 0;
    }
    else {
      uVar17 = (local_20c8 - local_20d0) / 0x18;
    }
    uVar14 = (ulonglong)iVar5;
    if (uVar17 <= uVar14) break;
    if ((local_20d0 == 0) || ((ulonglong)((local_20c8 - local_20d0) / 0x18) <= uVar14)) {
      in_stack_ffffffffffffdeb8 = (CCreature *)0x0;
      FUN_00912aa0(0,0,0,0,0);
    }
    FUN_004fd2a0(pCVar1,local_20d0 + uVar14 * 0x18);
    iVar5 = iVar5 + 1;
  }
  cVar4 = (**(code **)(*(longlong *)this + 0x28))(this);
  if (((cVar4 != '\0') && (*(int *)(param_3 + 0xd0) == 0x33)) &&
     (plVar9 = *(longlong **)(param_3 + 0xf8), plVar9 != (longlong *)0x0)) {
    FUN_00912310(local_2068,0,0x2000);
    uVar26 = (**(code **)(*plVar9 + 0x20))(plVar9);
    uVar25 = CONCAT44(uVar7,*(undefined4 *)(param_3 + 200));
    iVar22 = ::Assemble(local_2068,0x2000,&DAT_009b7a18,1,uVar25,CONCAT44(uVar28,(int)plVar9[1]),
                        uVar26);
    uVar29 = (undefined4)((ulonglong)uVar26 >> 0x20);
    uVar7 = (undefined4)((ulonglong)uVar25 >> 0x20);
    iVar5 = 0;
    if (0 < iVar22) {
      iVar5 = iVar22;
    }
    lVar13 = (**(code **)(*(longlong *)this + 0x58))(this);
    puVar27 = local_2068;
    uVar26 = CONCAT44(uVar7,iVar5);
    CSocket::Send(*(CSocket **)(lVar13 + 0x2670),&DAT_00977188,0xfe,1,uVar26,puVar27);
    uVar7 = (undefined4)((ulonglong)uVar26 >> 0x20);
    uVar28 = (undefined4)((ulonglong)puVar27 >> 0x20);
  }
  uVar3 = *(undefined1 *)(param_3 + 0xcc);
  lVar13 = *(longlong *)(this + 0x588);
  if ((DAT_01048300 & 1) == 0) {
    DAT_01048300 = DAT_01048300 | 1;
    if (DAT_01557e30 == (undefined8 *)0x0) {
      puVar10 = (undefined8 *)FUN_00912d80(0x20);
      if (puVar10 == (undefined8 *)0x0) {
        puVar10 = (undefined8 *)0x0;
      }
      else {
        uVar28 = 0;
        hFileMappingObject =
             CreateFileMappingW((HANDLE)0xffffffffffffffff,(LPSECURITY_ATTRIBUTES)0x0,4,0,0x2ae1f0,
                                u_L2SERVER_SHARED_GUARD_00977230);
        *puVar10 = hFileMappingObject;
        uVar7 = 0;
        pvVar11 = MapViewOfFile(hFileMappingObject,2,0,0,0);
        puVar10[1] = pvVar11;
        FUN_00912310(pvVar11,0,0x2ae1f0);
        puVar10[2] = puVar10[1] + 0x2ab9e4;
        *(undefined4 *)(puVar10 + 3) = 0;
      }
      DAT_01557e30 = puVar10;
    }
    puVar10 = DAT_01557e30;
    LOCK();
    piVar12 = (int *)(DAT_01557e30 + 3);
    iVar5 = *piVar12;
    *piVar12 = *piVar12 + 1;
    UNLOCK();
    iVar5 = iVar5 + 1;
    FUN_00912bd0((longlong)iVar5 * 400 + puVar10[1],200,u_void_AddAbnormalStatus_AbnormalS_009b1700)
    ;
    *(undefined2 *)((longlong)iVar5 * 400 + 0x92 + puVar10[1]) = 0;
    _DAT_010482fc = iVar5;
  }
  uVar17 = (ulonglong)_tls_index;
  lVar19 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar17 * 8) + 0x4c158);
  iVar5 = *(int *)(&DAT_01579d70 + lVar19 * 4);
  *(int *)(&DAT_01579d70 + lVar19 * 4) = iVar5 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar19 * 1000 + (longlong)iVar5) * 8) =
       u_void_AddAbnormalStatus_AbnormalS_009b1700;
  iVar5 = 0;
  lVar20 = 0;
  piVar12 = (int *)(lVar13 + 0x82c);
  do {
    if (*piVar12 == -1) {
      *(int *)(lVar13 + 0x82c + (longlong)iVar5 * 8) = iVar6;
      *(undefined1 *)(lVar13 + 0x830 + (longlong)iVar5 * 8) = uVar3;
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar17 * 8) + 0x4c158) *
              4) = *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar17 * 8)
                                   + 0x4c158) * 4) + -1;
      goto LAB_0050663f;
    }
    iVar5 = iVar5 + 1;
    lVar20 = lVar20 + 1;
    piVar12 = piVar12 + 2;
  } while (lVar20 < 0x14);
  *(int *)(&DAT_01579d70 + lVar19 * 4) = *(int *)(&DAT_01579d70 + lVar19 * 4) + -1;
LAB_0050663f:
  if (local_20d0 != 0) {
    FUN_0066e730(&DAT_01557e00);
  }
  local_20d0 = 0;
  local_20c8 = 0;
  local_20c0 = 0;
  if (local_20f0 != 0) {
    FUN_0066e730(&DAT_01557e00);
  }
  local_20f0 = 0;
  local_20e8 = 0;
  local_20e0 = 0;
  if (local_2098 != 0) {
    FUN_0066e730(&DAT_01557e00);
  }
LAB_005066b7:
  FUN_00628010(this + 0xde0,u___Creature_server_cpp_009b19a8,0x2bc5);
  if (local_res8 != '\0') {
    cVar4 = (**(code **)(*(longlong *)this + 0x28))(this);
    if (cVar4 != '\0') {
      lVar13 = (**(code **)(*(longlong *)this + 0x58))(this);
      CSocket::Send(*(CSocket **)(lVar13 + 0x2670),s_cddddd_0099436c,100,0x6e,CONCAT44(uVar7,1),
                    CONCAT44(uVar28,4),CONCAT44(uVar29,*(undefined4 *)(param_3 + 8)),
                    *(undefined4 *)(param_3 + 0xc));
      plVar9 = (longlong *)(**(code **)(*(longlong *)this + 0x58))(this);
      (**(code **)(*plVar9 + 0x748))(plVar9);
    }
    (**(code **)(*(longlong *)this + 0x300))(this);
    lVar13 = (longlong)
             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar17 * 8) + 0x4c158) *
             0x4e208;
    if (9999 < *(int *)(&DAT_01160390 + lVar13)) {
      FUN_0064dc60(&DAT_06f90a90,2,u_Lock_stack_is_small__________kuo_0097f680);
    }
    *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar13) * 0x20 + lVar13) = 0;
    *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar13) * 0x20 + 8 + lVar13)
         = 0;
    *(wchar_t **)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar13) * 0x20 + 0x10 + lVar13)
         = u___Creature_server_cpp_009b19a8;
    *(undefined8 *)
     (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar13) * 0x20 + 0x18 + lVar13) = 0x2bd2;
    LOCK();
    *(int *)(&DAT_01160390 + lVar13) = *(int *)(&DAT_01160390 + lVar13) + 1;
    UNLOCK();
    FUN_00627d10(*(undefined8 *)(this + 0x598),u_d__work_l2server_creature_h_0097f6e0,0x532);
    ValidateAllOnSIM(this);
    dVar24 = DAT_009b1f28;
    lVar13 = *(longlong *)(this + 0x588);
    if (DAT_009b1f28 <= *(double *)(lVar13 + 0x188)) {
      if (*(double *)(lVar13 + 0x4c0) < *(double *)(lVar13 + 0x188)) {
        *(double *)(lVar13 + 0x188) = *(double *)(lVar13 + 0x4c0);
      }
    }
    else {
      *(undefined8 *)(lVar13 + 0x188) = 0xbff0000000000000;
    }
    lVar13 = *(longlong *)(this + 0x588);
    if (dVar24 <= *(double *)(lVar13 + 400)) {
      if (*(double *)(lVar13 + 0x4c8) < *(double *)(lVar13 + 400)) {
        *(double *)(lVar13 + 400) = *(double *)(lVar13 + 0x4c8);
      }
    }
    else {
      *(undefined8 *)(lVar13 + 400) = 0xbff0000000000000;
    }
    cVar4 = (**(code **)(*(longlong *)this + 0x28))(this);
    if (cVar4 != '\0') {
      lVar13 = *(longlong *)(this + 0x588);
      if (dVar24 <= *(double *)(lVar13 + 0x198)) {
        if (*(double *)(lVar13 + 0x4d0) < *(double *)(lVar13 + 0x198)) {
          *(double *)(lVar13 + 0x198) = *(double *)(lVar13 + 0x4d0);
        }
      }
      else {
        *(undefined8 *)(lVar13 + 0x198) = 0xbff0000000000000;
      }
    }
    this[0xca4] = (CCreature)0x1;
    FUN_00628010(*(undefined8 *)(this + 0x598),0,0);
    lVar13 = (longlong)
             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar17 * 8) + 0x4c158) *
             0x4e208;
    if (*(int *)(&DAT_01160390 + lVar13) == 0) {
      FUN_0064dc60(&DAT_06f90a90,2,u___s___d__NO_WAY____trying_to_unl_00980aa0,
                   u_Creature_WriteUnlock_009810c0,*(undefined8 *)(this + 0x598));
    }
    LOCK();
    *(int *)(&DAT_01160390 + lVar13) = *(int *)(&DAT_01160390 + lVar13) + -1;
    UNLOCK();
    *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar13) * 0x20 + lVar13) = 0;
    *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar13) * 0x20 + 8 + lVar13)
         = 0;
    *(undefined8 *)
     (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar13) * 0x20 + 0x10 + lVar13) = 0;
    *(undefined8 *)
     (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar13) * 0x20 + 0x18 + lVar13) = 0;
    if ((bVar23) || (*(int *)(param_3 + 0xd4) != 0)) {
      CheckAbnormalVisualEffect(this);
    }
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar17 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar17 * 8) + 0x4c158) *
               4) + -1;
  return local_res8;
}


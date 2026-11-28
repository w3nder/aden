// CCreature::GotDamageBy() @ 0x513970 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CCreature::GotDamageBy() */

void __thiscall CCreature::GotDamageBy(CCreature *this)

{
  CCreature *pCVar1;
  double *pdVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong lVar9;
  double dVar10;
  bool bVar11;
  bool bVar12;
  char cVar13;
  uint uVar14;
  int iVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  DWORD DVar20;
  User *pUVar21;
  User *this_00;
  longlong *plVar22;
  undefined8 uVar23;
  CSummon *pCVar24;
  longlong *in_RDX;
  longlong lVar25;
  long *pTimeVar;
  ulonglong uVar26;
  longlong lVar27;
  int in_R9D;
  int iVar28;
  int iVar29;
  ulonglong uVar30;
  undefined4 extraout_XMM0_Da;
  undefined4 uVar31;
  double in_XMM2_Qa;
  double dVar32;
  undefined1 in_stack_00000028;
  ulonglong in_stack_fffffffffffffe28;
  undefined4 uVar33;
  undefined8 in_stack_fffffffffffffe30;
  undefined4 uVar35;
  undefined8 uVar34;
  undefined8 in_stack_fffffffffffffe38;
  undefined4 uVar37;
  undefined8 uVar36;
  undefined8 in_stack_fffffffffffffe80;
  undefined4 uVar38;
  undefined8 in_stack_fffffffffffffe88;
  int local_134;
  undefined8 local_128;
  ulonglong uStack_120;
  int local_118;
  uint local_114;
  undefined4 local_110;
  undefined4 local_10c;
  int local_108;
  int local_104;
  undefined4 local_100;
  undefined4 local_fc;
  CSummon *local_f8;
  undefined4 local_f0;
  longlong *local_e8;
  double local_e0;
  double local_d8;
  double local_d0;
  undefined8 local_c8;
  
  local_c8 = 0xfffffffffffffffe;
  if ((DAT_0104883c & 1) == 0) {
    DAT_0104883c = DAT_0104883c | 1;
    _DAT_01048838 = FUN_00401500(u_CCreature__GotDamageBy___009b97b0);
  }
  uVar30 = (ulonglong)_tls_index;
  lVar25 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar30 * 8) + 0x4c158);
  iVar29 = *(int *)(&DAT_01579d70 + lVar25 * 4);
  *(int *)(&DAT_01579d70 + lVar25 * 4) = iVar29 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar25 * 1000 + (longlong)iVar29) * 8) =
       u_CCreature__GotDamageBy___009b97b0;
  if (in_RDX == (longlong *)0x0) {
    FUN_0064db10(&DAT_06f90a90,2,s_suiciding___p_at_file__s___line__009b9788,
                 s___Creature_server_cpp_009b18b8,0x993);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar30 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar30 * 8) +
                           0x4c158) * 4) + -1;
    return;
  }
  cVar13 = (**(code **)(*in_RDX + 0x250))();
  if (cVar13 == '\0') {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar30 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar30 * 8) +
                           0x4c158) * 4) + -1;
    return;
  }
  cVar13 = (**(code **)(*(longlong *)this + 0x6d0))(this,1);
  if ((cVar13 != '\0') ||
     (cVar13 = (**(code **)(*in_RDX + 0x6d0))(extraout_XMM0_Da,1), cVar13 != '\0')) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar30 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar30 * 8) +
                           0x4c158) * 4) + -1;
    return;
  }
  cVar13 = (**(code **)(*(longlong *)this + 0xe0))(this);
  if (cVar13 != '\0') {
    lVar25 = (**(code **)(*(longlong *)this + 0x120))(this);
    if (((*(int *)(lVar25 + 0x28) == 0xf742a) || (*(int *)(lVar25 + 0x28) == 0xf742b)) &&
       (in_R9D != 10)) {
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar30 * 8) + 0x4c158) *
              4) = *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar30 * 8)
                                   + 0x4c158) * 4) + -1;
      return;
    }
  }
  cVar13 = (**(code **)(*(longlong *)this + 0x28))(this);
  if (((cVar13 != '\0') && (cVar13 = (**(code **)(*in_RDX + 0x28))(), cVar13 != '\0')) &&
     (lVar25 = (**(code **)(*in_RDX + 0x58))(), *(int *)(*(longlong *)(lVar25 + 0x588) + 0x9c) == 1)
     ) {
    pUVar21 = (User *)(**(code **)(*in_RDX + 0x58))();
    this_00 = (User *)(**(code **)(*(longlong *)this + 0x58))(this);
    uVar14 = User::GetRelationTo(this_00,pUVar21);
    if ((((uVar14 >> 0xc & 1) != 0) || ((uVar14 >> 0xf & 1) != 0)) || ((uVar14 >> 0x10 & 1) != 0)) {
      in_XMM2_Qa = in_XMM2_Qa + in_XMM2_Qa * _DAT_009b11c0;
    }
  }
  if ((DAT_0104883c & 2) == 0) {
    DAT_0104883c = DAT_0104883c | 2;
    _DAT_01048834 = FUN_00401500(u_CCreature__GotDamageBy___1_009b9750);
  }
  uVar14 = DAT_0104883c;
  lVar25 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar30 * 8) + 0x4c158);
  iVar29 = *(int *)(&DAT_01579d70 + lVar25 * 4);
  *(int *)(&DAT_01579d70 + lVar25 * 4) = iVar29 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar25 * 1000 + (longlong)iVar29) * 8) =
       u_CCreature__GotDamageBy___1_009b9750;
  if (this[0x787] == (CCreature)0x0) {
    cVar13 = (**(code **)(*in_RDX + 0x28))();
    if (cVar13 != '\0') {
      plVar22 = (longlong *)(**(code **)(*in_RDX + 0x58))();
      (**(code **)(*plVar22 + 0x560))(plVar22,0x598);
    }
    lVar25 = (longlong)
             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar30 * 8) + 0x4c158);
    *(int *)(&DAT_01579d70 + lVar25 * 4) = *(int *)(&DAT_01579d70 + lVar25 * 4) + -1;
    *(int *)(&DAT_01579d70 + lVar25 * 4) = *(int *)(&DAT_01579d70 + lVar25 * 4) + -1;
    return;
  }
  *(int *)(&DAT_01579d70 + lVar25 * 4) = *(int *)(&DAT_01579d70 + lVar25 * 4) + -1;
  bVar11 = false;
  if ((uVar14 & 4) == 0) {
    DAT_0104883c = uVar14 | 4;
    _DAT_01048830 = FUN_00401500(u_CCreature__GotDamageBy___2_009b9718);
  }
  lVar25 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar30 * 8) + 0x4c158);
  iVar29 = *(int *)(&DAT_01579d70 + lVar25 * 4);
  *(int *)(&DAT_01579d70 + lVar25 * 4) = iVar29 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar25 * 1000 + (longlong)iVar29) * 8) =
       u_CCreature__GotDamageBy___2_009b9718;
  FUN_00627d10(this + 0xde0,u___Creature_server_cpp_009b19a8,0x9ba);
  uVar23 = local_128;
  dVar6 = DAT_0098e5a0;
  uVar33 = (undefined4)((ulonglong)in_stack_fffffffffffffe30 >> 0x20);
  uVar35 = (undefined4)((ulonglong)in_stack_fffffffffffffe38 >> 0x20);
  uVar38 = (undefined4)((ulonglong)in_stack_fffffffffffffe80 >> 0x20);
  uVar19 = (undefined4)((ulonglong)in_stack_fffffffffffffe88 >> 0x20);
  lVar25 = 0;
  dVar32 = 0.0;
  if ((this[0x781] == (CCreature)0x0) && (0.0 < in_XMM2_Qa)) {
    pCVar1 = this + 0xe40;
    if (*(longlong *)(this + 0xe48) == 0) {
      iVar29 = 0;
    }
    else {
      iVar29 = (int)((*(longlong *)(this + 0xe50) - *(longlong *)(this + 0xe48)) / 0x18);
    }
    iVar28 = 0;
    uVar26 = 0;
    local_128._4_4_ = (undefined4)((ulonglong)pCVar1 >> 0x20);
    uVar31 = local_128._4_4_;
    uVar37 = SUB84(pCVar1,0);
    local_128 = (longlong *)uVar23;
    bVar11 = false;
    local_128._0_4_ = uVar37;
    local_128._4_4_ = uVar31;
    if (0 < iVar29) {
      do {
        if ((*(longlong *)(this + 0xe48) == 0) ||
           ((ulonglong)((*(longlong *)(this + 0xe50) - *(longlong *)(this + 0xe48)) / 0x18) <=
            uVar26)) {
          in_stack_fffffffffffffe28 = 0;
          FUN_00912aa0(0,0,0,0,0);
        }
        uVar7 = *(ulonglong *)(this + 0xe48);
        if (*(int *)(*(longlong *)(lVar25 + uVar7) + 0xd0) == 0x3c) {
          if (*(ulonglong *)(this + 0xe50) < uVar7) {
            in_stack_fffffffffffffe28 = 0;
            FUN_00912aa0(0,0,0,0,0);
          }
          uVar26 = uVar7 + (longlong)iVar28 * 0x18;
          if ((*(ulonglong *)(this + 0xe50) < uVar26) || (uVar26 < *(ulonglong *)(this + 0xe48))) {
            in_stack_fffffffffffffe28 = 0;
            uStack_120 = uVar7;
            FUN_00912aa0(0,0,0,0,0);
          }
          uStack_120 = uVar26;
          FUN_004f2190(pCVar1,&local_f8,&local_128);
          DeleteAbnormalStatus(*(undefined8 *)(this + 0x588),0x3c);
          bVar11 = true;
          break;
        }
        iVar28 = iVar28 + 1;
        uVar26 = uVar26 + 1;
        lVar25 = lVar25 + 0x18;
      } while ((longlong)uVar26 < (longlong)iVar29);
    }
    uVar33 = (undefined4)((ulonglong)in_stack_fffffffffffffe30 >> 0x20);
    uVar35 = (undefined4)((ulonglong)in_stack_fffffffffffffe38 >> 0x20);
    uVar38 = (undefined4)((ulonglong)in_stack_fffffffffffffe80 >> 0x20);
    uVar19 = (undefined4)((ulonglong)in_stack_fffffffffffffe88 >> 0x20);
    lVar25 = 0;
    if (*(longlong *)(this + 0xe48) == 0) {
      iVar29 = 0;
    }
    else {
      iVar29 = (int)((*(longlong *)(this + 0xe50) - *(longlong *)(this + 0xe48)) / 0x18);
    }
    iVar28 = 0;
    uVar26 = 0;
    if (0 < iVar29) {
      do {
        if ((*(longlong *)(this + 0xe48) == 0) ||
           ((ulonglong)((*(longlong *)(this + 0xe50) - *(longlong *)(this + 0xe48)) / 0x18) <=
            uVar26)) {
          in_stack_fffffffffffffe28 = 0;
          FUN_00912aa0(0,0,0,0,0);
        }
        uVar33 = (undefined4)((ulonglong)in_stack_fffffffffffffe30 >> 0x20);
        uVar35 = (undefined4)((ulonglong)in_stack_fffffffffffffe38 >> 0x20);
        uVar38 = (undefined4)((ulonglong)in_stack_fffffffffffffe80 >> 0x20);
        uVar19 = (undefined4)((ulonglong)in_stack_fffffffffffffe88 >> 0x20);
        lVar27 = *(longlong *)(this + 0xe48);
        if (*(int *)(*(longlong *)(lVar27 + lVar25) + 0xd0) == 0x28) {
          if ((lVar27 == 0) ||
             ((ulonglong)((*(longlong *)(this + 0xe50) - lVar27) / 0x18) <= uVar26)) {
            in_stack_fffffffffffffe28 = 0;
            FUN_00912aa0(0,0,0,0,0);
          }
          cVar13 = FUN_0061d210(*(undefined4 *)(*(longlong *)(this + 0xe48) + 8 + uVar26 * 0x18),1);
          if (cVar13 == '\0') {
            iVar29 = 0xe;
            cVar13 = (**(code **)(*(longlong *)this + 0x28))(this);
            if (cVar13 != '\0') {
              cVar13 = (**(code **)(*in_RDX + 0x28))();
              iVar29 = 0xe;
              if (cVar13 != '\0') {
                iVar29 = 0x23;
              }
            }
            iVar15 = rand();
            if (((double)iVar15 / _DAT_0098b748) * (dVar6 - 0.0) + 0.0 <= (double)iVar29) {
              uVar26 = *(ulonglong *)(this + 0xe48);
              if (*(ulonglong *)(this + 0xe50) < uVar26) {
                in_stack_fffffffffffffe28 = 0;
                FUN_00912aa0(0,0,0,0,0);
              }
              uVar7 = uVar26 + (longlong)iVar28 * 0x18;
              if (*(ulonglong *)(this + 0xe50) < uVar7) {
LAB_005140eb:
                in_stack_fffffffffffffe28 = 0;
                uStack_120 = uVar26;
                local_128._0_4_ = uVar37;
                local_128._4_4_ = uVar31;
                FUN_00912aa0(0,0,0,0,0);
              }
              else {
                local_128._0_4_ = uVar37;
                local_128._4_4_ = uVar31;
                if (uVar7 < *(ulonglong *)(this + 0xe48)) goto LAB_005140eb;
              }
              uStack_120 = uVar7;
              FUN_004f2190(pCVar1,&local_f8,&local_128);
              DeleteAbnormalStatus(*(undefined8 *)(this + 0x588),0x28);
              bVar11 = true;
            }
          }
          break;
        }
        iVar28 = iVar28 + 1;
        uVar26 = uVar26 + 1;
        lVar25 = lVar25 + 0x18;
      } while ((longlong)uVar26 < (longlong)iVar29);
    }
  }
  FUN_00628010(this + 0xde0,u___Creature_server_cpp_009b19a8,0x9e8);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar30 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar30 * 8) + 0x4c158) *
               4) + -1;
  if ((DAT_0104883c & 8) == 0) {
    DAT_0104883c = DAT_0104883c | 8;
    _DAT_0104882c = FUN_00401500(u_CCreature__GotDamageBy___3_009b96e0);
  }
  uVar14 = DAT_0104883c;
  lVar25 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar30 * 8) + 0x4c158);
  iVar29 = *(int *)(&DAT_01579d70 + lVar25 * 4);
  *(int *)(&DAT_01579d70 + lVar25 * 4) = iVar29 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar25 * 1000 + (longlong)iVar29) * 8) =
       u_CCreature__GotDamageBy___3_009b96e0;
  if (bVar11) {
    FUN_004292f0(this,u___Creature_server_cpp_009b19a8,0x9ef);
    ValidateAllOnSIM(this);
    FUN_00429f10(this);
    cVar13 = (**(code **)(*(longlong *)this + 0x28))(this);
    if (cVar13 != '\0') {
      plVar22 = (longlong *)(**(code **)(*(longlong *)this + 0x58))(this);
      (**(code **)(*plVar22 + 0x748))(plVar22);
    }
    (**(code **)(*(longlong *)this + 0x300))(this);
    CheckAbnormalVisualEffect(this);
    uVar14 = DAT_0104883c;
  }
  lVar27 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar30 * 8) + 0x4c158);
  *(int *)(&DAT_01579d70 + lVar27 * 4) = *(int *)(&DAT_01579d70 + lVar27 * 4) + -1;
  lVar25 = *(longlong *)(this + 0x588);
  dVar3 = *(double *)(lVar25 + 8);
  dVar4 = *(double *)(lVar25 + 0x10);
  dVar5 = *(double *)(lVar25 + 0x18);
  if (*(double *)(lVar25 + 0x188) <= 0.0) {
    *(int *)(&DAT_01579d70 + lVar27 * 4) = *(int *)(&DAT_01579d70 + lVar27 * 4) + -1;
    return;
  }
  local_128 = (longlong *)0x0;
  uStack_120 = uStack_120 & 0xffffffff00000000;
  if ((uVar14 & 0x10) == 0) {
    DAT_0104883c = uVar14 | 0x10;
    _DAT_01048828 = FUN_00401500(u_CCreature__GotDamageBy___4_009b96a8);
  }
  lVar25 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar30 * 8) + 0x4c158);
  iVar29 = *(int *)(&DAT_01579d70 + lVar25 * 4);
  *(int *)(&DAT_01579d70 + lVar25 * 4) = iVar29 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar25 * 1000 + (longlong)iVar29) * 8) =
       u_CCreature__GotDamageBy___4_009b96a8;
  cVar13 = (**(code **)(*in_RDX + 0xe0))();
  plVar22 = (longlong *)0x0;
  if ((cVar13 != '\0') && (0 < *(int *)(in_RDX[0xb1] + 0x764))) {
    uVar23 = FUN_00436660(&DAT_0e4120a0,&local_f8,*(undefined4 *)(in_RDX[0xb1] + 0x764));
    FUN_0049e880(&local_128,uVar23);
    if (local_f8 == (CSummon *)0x0) {
      plVar22 = local_128;
    }
    else {
      in_stack_fffffffffffffe28 = in_stack_fffffffffffffe28 & 0xffffffffffffff00;
      (*(code *)**(undefined8 **)local_f8)
                (local_f8,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_f0,
                 in_stack_fffffffffffffe28);
      plVar22 = local_128;
    }
  }
  uVar37 = (undefined4)(in_stack_fffffffffffffe28 >> 0x20);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar30 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar30 * 8) + 0x4c158) *
               4) + -1;
  if ((DAT_0104883c & 0x20) == 0) {
    DAT_0104883c = DAT_0104883c | 0x20;
    _DAT_01048824 = FUN_00401500(u_CCreature__GotDamageBy___5_009b9670);
  }
  lVar25 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar30 * 8) + 0x4c158);
  iVar29 = *(int *)(&DAT_01579d70 + lVar25 * 4);
  *(int *)(&DAT_01579d70 + lVar25 * 4) = iVar29 + 1;
  pTimeVar = (long *)(lVar25 * 1000 + (longlong)iVar29);
  *(wchar_t **)(&DAT_0155e7f0 + (longlong)pTimeVar * 8) = u_CCreature__GotDamageBy___5_009b9670;
  cVar13 = *(char *)((longlong)in_RDX + 0xca5);
  *(undefined1 *)((longlong)in_RDX + 0xca5) = 1;
  CIOObject::SetTimeStamp((CIOObject *)(in_RDX + 0x195),pTimeVar);
  uVar31 = (**(code **)(*in_RDX + 0x4f8))();
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar30 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar30 * 8) + 0x4c158) *
               4) + -1;
  if (cVar13 == '\0') {
    (**(code **)(*in_RDX + 0x4d8))();
    uVar31 = (**(code **)(*in_RDX + 0x4f0))();
  }
  iVar29 = (int)in_XMM2_Qa;
  uVar23 = FUN_006f2710(uVar31,&local_114);
  CCreatureController::OnDamaged(*(CCreatureController **)(this + 0xcd8),uVar23,iVar29);
  if ((DAT_0104883c & 0x40) == 0) {
    DAT_0104883c = DAT_0104883c | 0x40;
    _DAT_01048820 = FUN_00401500(u_CCreature__GotDamageBy___7_009b9638);
  }
  lVar25 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar30 * 8) + 0x4c158);
  iVar28 = *(int *)(&DAT_01579d70 + lVar25 * 4);
  *(int *)(&DAT_01579d70 + lVar25 * 4) = iVar28 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar25 * 1000 + (longlong)iVar28) * 8) =
       u_CCreature__GotDamageBy___7_009b9638;
  local_114 = (uint)(this[0xca5] == (CCreature)0x0);
  this[0xca5] = (CCreature)0x1;
  CIOObject::SetTimeStamp((CIOObject *)(this + 0xca8),(long *)0x1);
  (**(code **)(*(longlong *)this + 0x4f8))(this);
  dVar10 = in_XMM2_Qa;
  if (*(double *)(*(longlong *)(this + 0x588) + 0x188) < in_XMM2_Qa) {
    dVar10 = *(double *)(*(longlong *)(this + 0x588) + 0x188);
  }
  if ((*(int *)(in_RDX[0xb1] + 0x778) < 1) || (plVar22 == (longlong *)0x0)) {
    if (-1 < (char)DAT_0104883c) {
      DAT_0104883c = DAT_0104883c | 0x80;
      _DAT_0104881c = FUN_00401500(u_CCreature__GotDamageBy___7_6_009b95f8);
    }
    lVar25 = (longlong)
             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar30 * 8) + 0x4c158);
    iVar28 = *(int *)(&DAT_01579d70 + lVar25 * 4);
    *(int *)(&DAT_01579d70 + lVar25 * 4) = iVar28 + 1;
    *(wchar_t **)(&DAT_0155e7f0 + (lVar25 * 1000 + (longlong)iVar28) * 8) =
         u_CCreature__GotDamageBy___7_6_009b95f8;
    FUN_004f8510(this);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar30 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar30 * 8) +
                           0x4c158) * 4) + -1;
  }
  else if (*(int *)(in_RDX[0xb1] + 0x77c) < 0) {
    FUN_004f8510(this);
  }
  else {
    FUN_004f8510(this,plVar22,dVar10);
  }
  if (*(int *)(*(longlong *)(this + 0x588) + 0x30c) == 0) {
    *(undefined4 *)(*(longlong *)(this + 0x588) + 0x30c) = *(undefined4 *)((longlong)in_RDX + 0x24);
  }
  cVar13 = (**(code **)(*(longlong *)this + 0x28))(this);
  if (cVar13 != '\0') {
    lVar25 = (**(code **)(*(longlong *)this + 0x58))(this);
    if ((*(char *)(lVar25 + 0x2cb0) == '\x01') || (*(char *)(lVar25 + 0x2cb0) == '\x02')) {
      lVar25 = (**(code **)(*(longlong *)this + 0x58))(this);
      *(int *)(lVar25 + 0x2cec) = *(int *)(lVar25 + 0x2cec) + (int)dVar10;
    }
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar30 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar30 * 8) + 0x4c158) *
               4) + -1;
  bVar11 = false;
  bVar12 = false;
  local_118 = 0;
  local_f8 = (CSummon *)0x0;
  cVar13 = (**(code **)(*(longlong *)this + 0x28))(this);
  local_134 = iVar29;
  if ((cVar13 != '\0') && (0 < *(int *)(this + 0x980))) {
    pUVar21 = (User *)(**(code **)(*(longlong *)this + 0x58))(this);
    pCVar24 = User::GetSummonOrPet(pUVar21);
    local_f8 = pCVar24;
    if (((pCVar24 != (CSummon *)0x0) &&
        (cVar13 = (**(code **)(*(longlong *)pCVar24 + 0x250))(pCVar24), cVar13 != '\0')) &&
       ((in_R9D == 1 || (in_R9D == 7)))) {
      local_118 = (int)(((double)*(int *)(this + 0x980) * in_XMM2_Qa) / dVar6);
      if (0.0 < *(double *)(*(longlong *)(pCVar24 + 0x588) + 0x188) - (double)local_118) {
        bVar11 = true;
        bVar12 = true;
        local_134 = (int)(in_XMM2_Qa - (double)local_118);
      }
    }
  }
  if (0.0 < in_XMM2_Qa) {
    cVar13 = (**(code **)(*(longlong *)this + 0x28))(this);
    if ((cVar13 == '\0') ||
       (cVar13 = (**(code **)(*(longlong *)this + 0x250))(this), cVar13 == '\0')) {
      cVar13 = (**(code **)(*in_RDX + 0x28))();
      if (cVar13 != '\0') {
        if (in_R9D != 9) {
          uVar36 = CONCAT44(uVar35,iVar29);
          uVar34 = CONCAT44(uVar33,1);
          uVar23 = CONCAT44(uVar37,1);
          CSocket::Send((CSocket *)in_RDX[0x4ce],s_cdddd_00977f68,100,0x23,uVar23,uVar34,uVar36);
          uVar33 = (undefined4)((ulonglong)uVar34 >> 0x20);
          uVar37 = (undefined4)((ulonglong)uVar23 >> 0x20);
          uVar35 = (undefined4)((ulonglong)uVar36 >> 0x20);
        }
        cVar13 = (**(code **)(*(longlong *)this + 0xe0))(this);
        if ((((cVar13 != '\0') &&
             (cVar13 = (**(code **)(*(longlong *)this + 0x100))(this), cVar13 != '\0')) &&
            (dVar6 = *(double *)(*(longlong *)(this + 0x588) + 0x4c0) * DAT_009b95f0,
            pdVar2 = (double *)(*(longlong *)(this + 0x588) + 0x188),
            !(dVar6 < *pdVar2 || dVar6 == *pdVar2))) &&
           (DVar20 = GetTickCount(), *(int *)(this + 0xb18) + 60000U < DVar20)) {
          DVar20 = GetTickCount();
          *(DWORD *)(this + 0xb18) = DVar20;
          (**(code **)(*(longlong *)this + 0xa8))(this,&local_e0);
          lVar25 = in_RDX[0xb1];
          uVar38 = *(undefined4 *)(this + 0x28);
          dVar6 = *(double *)(*(longlong *)(this + 0x588) + 0x4c0);
          uVar19 = (**(code **)(*in_RDX + 0x778))();
          uVar31 = (**(code **)(*in_RDX + 0x2c8))();
          uVar23 = CONCAT44(uVar37,uVar38);
          FUN_0064dc60(&DAT_06f90a90,8,u__d__u__u__d__d__d__d__d_____d__d_009b9580,0x580,uVar23,
                       CONCAT44(uVar33,uVar38),CONCAT44(uVar35,uVar31),uVar19,(int)local_e0,
                       (int)local_d8,(int)local_d0,(int)dVar6,(int)in_XMM2_Qa,uVar38,uVar38,
                       lVar25 + 200,(longlong)in_RDX + 0x27fc);
          uVar37 = (undefined4)((ulonglong)uVar23 >> 0x20);
          uVar30 = (ulonglong)_tls_index;
        }
      }
    }
    else {
      cVar13 = (**(code **)(*in_RDX + 0x28))();
      if (cVar13 == '\0') {
        uVar36 = CONCAT44(uVar35,(int)in_RDX[5]);
        uVar34 = CONCAT44(uVar33,2);
        uVar23 = CONCAT44(uVar37,2);
        CSocket::Send(*(CSocket **)(this + 0x2670),s_cdddddd_00994608,100,0x24,uVar23,uVar34,uVar36,
                      1,local_134);
        uVar33 = (undefined4)((ulonglong)uVar34 >> 0x20);
        uVar35 = (undefined4)((ulonglong)uVar36 >> 0x20);
        uVar37 = (undefined4)((ulonglong)uVar23 >> 0x20);
        if ((plVar22 == (longlong *)0x0) ||
           (cVar13 = (**(code **)(*plVar22 + 0x28))(plVar22), cVar13 == '\0')) goto LAB_00514db6;
        local_e8 = (longlong *)(**(code **)(*plVar22 + 0x58))(plVar22);
      }
      else {
        lVar25 = in_RDX[0xb1] + 200;
        uVar31 = 1;
        uVar35 = 0;
        uVar23 = CONCAT44(uVar37,2);
        iVar28 = local_134;
        CSocket::Send(*(CSocket **)(this + 0x2670),s_cdddSdd_00978018,100,0x24,uVar23,0,lVar25,1,
                      local_134);
        uVar37 = (undefined4)((ulonglong)lVar25 >> 0x20);
        uVar33 = (undefined4)((ulonglong)uVar23 >> 0x20);
        if (bVar11) {
          uVar36 = CONCAT44(uVar37,local_134);
          uVar34 = CONCAT44(uVar35,1);
          uVar23 = CONCAT44(uVar33,2);
          CSocket::Send((CSocket *)in_RDX[0x4ce],s_cdddddd_00994608,100,0x46a,uVar23,uVar34,uVar36,1
                        ,local_118);
          uVar33 = (undefined4)((ulonglong)uVar34 >> 0x20);
          uVar37 = (undefined4)((ulonglong)uVar23 >> 0x20);
          uVar35 = (undefined4)((ulonglong)uVar36 >> 0x20);
        }
        else {
          uVar36 = CONCAT44(uVar37,iVar29);
          uVar34 = CONCAT44(uVar35,1);
          uVar23 = CONCAT44(uVar33,1);
          CSocket::Send((CSocket *)in_RDX[0x4ce],s_cdddd_00977f68,100,0x23,uVar23,uVar34,uVar36,
                        uVar31,iVar28);
          uVar33 = (undefined4)((ulonglong)uVar34 >> 0x20);
          uVar37 = (undefined4)((ulonglong)uVar23 >> 0x20);
          uVar35 = (undefined4)((ulonglong)uVar36 >> 0x20);
        }
        local_e8 = in_RDX;
      }
      if (local_e8 != (longlong *)0x0) {
        lVar27 = *(longlong *)(this + 0x588);
        local_10c = *(undefined4 *)(lVar27 + 0xbc);
        local_110 = *(undefined4 *)(lVar27 + 0xc4);
        local_100 = *(undefined4 *)(lVar27 + 0xc0);
        local_fc = *(undefined4 *)(lVar27 + 0x444);
        local_108 = (int)*(double *)(lVar27 + 0x188);
        local_104 = (int)*(double *)(lVar27 + 0x198);
        lVar8 = local_e8[0xb1];
        lVar25 = (longlong)local_e8 + 0x27fc;
        lVar9 = in_RDX[0xb1];
        uVar31 = (**(code **)(*local_e8 + 0x778))(local_e8);
        uVar16 = (**(code **)(*local_e8 + 0x2c8))();
        uVar17 = (**(code **)(*(longlong *)this + 0x778))(this);
        uVar18 = (**(code **)(*(longlong *)this + 0x2c8))(this);
        uVar23 = CONCAT44(uVar37,uVar18);
        FUN_0064dc60(&DAT_06f90a90,6,u__d__u__u__u__u__d__d__d_____d__d_009b9340,0x460,uVar23,
                     CONCAT44(uVar33,uVar17),CONCAT44(uVar35,uVar16),uVar31,(int)dVar3,(int)dVar4,
                     (int)dVar5,local_10c,local_110,local_100,local_fc,CONCAT44(uVar38,local_134),
                     CONCAT44(uVar19,local_108),in_R9D,*(undefined4 *)(lVar9 + 0x778),local_104,
                     lVar27 + 200,this + 0x27fc,lVar8 + 200,lVar25);
        uVar37 = (undefined4)((ulonglong)uVar23 >> 0x20);
        uVar30 = (ulonglong)_tls_index;
      }
    }
  }
LAB_00514db6:
  if (bVar12) {
    cVar13 = (**(code **)(*(longlong *)this + 0x28))(this);
    if (cVar13 == '\0') {
      plVar22 = local_128;
    }
    else {
      cVar13 = (**(code **)(*in_RDX + 0x28))(in_RDX);
      plVar22 = local_128;
      if ((cVar13 != '\0') || (local_128 != (longlong *)0x0)) {
        dVar32 = *(double *)(*(longlong *)(this + 0x588) + 0x198);
        *(double *)(*(longlong *)(this + 0x588) + 0x198) = dVar32 - (double)local_134;
        pdVar2 = (double *)(*(longlong *)(this + 0x588) + 0x198);
        if (0.0 < *pdVar2 || *pdVar2 == 0.0) {
          local_134 = 0;
        }
        else {
          local_134 = local_134 - (int)dVar32;
          *(undefined8 *)(*(longlong *)(this + 0x588) + 0x198) = 0;
        }
        (**(code **)(*(longlong *)this + 0x638))(this,9);
      }
    }
    uVar26 = CONCAT44(uVar37,in_R9D);
    (**(code **)(*(longlong *)this + 0x5f0))
              (this,in_RDX,(double)local_134,1,uVar26,in_stack_00000028);
    uVar26 = uVar26 & 0xffffffffffffff00;
    (**(code **)(*(longlong *)local_f8 + 0x5f8))(local_f8,in_RDX,(double)local_118,9,uVar26);
    goto LAB_00514f9f;
  }
  cVar13 = (**(code **)(*(longlong *)this + 0x28))(this);
  if (cVar13 == '\0') {
    plVar22 = local_128;
  }
  else {
    cVar13 = (**(code **)(*in_RDX + 0x28))(in_RDX);
    plVar22 = local_128;
    if (cVar13 == '\0') {
      if (local_128 == (longlong *)0x0) goto LAB_00514f70;
    }
    dVar6 = *(double *)(*(longlong *)(this + 0x588) + 0x198);
    *(double *)(*(longlong *)(this + 0x588) + 0x198) = dVar6 - in_XMM2_Qa;
    pdVar2 = (double *)(*(longlong *)(this + 0x588) + 0x198);
    if (*pdVar2 <= 0.0 && *pdVar2 != 0.0) {
      dVar32 = in_XMM2_Qa + (0.0 - dVar6);
      *(undefined8 *)(*(longlong *)(this + 0x588) + 0x198) = 0;
    }
    (**(code **)(*(longlong *)this + 0x638))(this,9);
    in_XMM2_Qa = dVar32;
  }
LAB_00514f70:
  uVar26 = CONCAT44(uVar37,in_R9D);
  (**(code **)(*(longlong *)this + 0x5f0))(this,in_RDX,in_XMM2_Qa,1,uVar26,in_stack_00000028);
LAB_00514f9f:
  if ((char)local_114 != '\0') {
    (**(code **)(*(longlong *)this + 0x4d8))(this);
    (**(code **)(*(longlong *)this + 0x4f0))(this);
  }
  cVar13 = (**(code **)(*(longlong *)this + 0x28))(this);
  if ((cVar13 != '\0') && (*(int *)(*(longlong *)(this + 0x588) + 0x1a8) == 0)) {
    if (*(char *)(*(longlong *)(this + 0x588) + 0x3d4) == '\0') {
      FUN_004e2310(*(undefined8 *)(this + 0xcd8),0x9f6);
    }
    else {
      DVar20 = GetTickCount();
      if (*(int *)(this + 0xbbc) + 3000U < DVar20) {
        FUN_004e2310(*(undefined8 *)(this + 0xcd8),0x9f6);
      }
    }
  }
  if (plVar22 != (longlong *)0x0) {
    (**(code **)*plVar22)
              (plVar22,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,uStack_120 & 0xffffffff,
               uVar26 & 0xffffffffffffff00);
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar30 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar30 * 8) + 0x4c158) *
               4) + -1;
  return;
}


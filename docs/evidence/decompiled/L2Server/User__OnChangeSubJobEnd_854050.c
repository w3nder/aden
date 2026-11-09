// void User::OnChangeSubJobEnd(bool bCreate) @ 0x854050 (L2Server.exe)

/* WARNING: Removing unreachable block (ram,0x0085424d) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::OnChangeSubJobEnd(bool bCreate) */

void __thiscall User::OnChangeSubJobEnd(User *this,bool bCreate)

{
  User UVar1;
  longlong *plVar2;
  uint *puVar3;
  double *pdVar4;
  double *pdVar5;
  double *pdVar6;
  longlong *plVar7;
  bool bVar8;
  char cVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  uint uVar12;
  uint UserDBID;
  undefined4 uVar13;
  undefined4 *puVar14;
  int *piVar15;
  double *pdVar16;
  ulonglong uVar17;
  undefined8 *puVar18;
  HANDLE pvVar19;
  LPVOID pvVar20;
  CParty *this_00;
  COlympiadField *pCVar21;
  CPledge *this_01;
  double dVar22;
  ulonglong uVar23;
  undefined8 *puVar24;
  longlong lVar25;
  longlong lVar26;
  longlong *plVar27;
  double dVar28;
  int iVar29;
  int *piVar30;
  double dVar31;
  undefined8 *puVar32;
  double dVar33;
  undefined8 *puVar34;
  int iVar35;
  int iVar36;
  ulonglong uVar37;
  undefined8 *puVar38;
  undefined4 uVar39;
  undefined8 uVar40;
  CEventMatch local_178 [8];
  double local_170;
  double local_168;
  longlong local_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined1 local_148;
  undefined1 local_147;
  CEventMatch local_140 [8];
  double *local_138;
  undefined8 local_130;
  int local_128;
  int local_124;
  undefined4 local_120 [2];
  undefined8 local_118;
  undefined8 uStack_110;
  double local_108;
  double local_100;
  double local_f8;
  double local_f0;
  undefined **local_e8;
  undefined4 local_e0;
  double local_d8;
  double local_d0;
  double local_c8;
  double local_c0;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined8 local_a8;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined8 local_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  CEventMatch *local_78;
  double *pdStack_70;
  undefined1 local_68 [16];
  undefined1 local_58 [40];
  
  local_a8 = 0xfffffffffffffffe;
  if ((DAT_0e6c7ed8 & 1) == 0) {
    DAT_0e6c7ed8 = DAT_0e6c7ed8 | 1;
    _DAT_0e6c7ed4 = FUN_00401500(u_void_User__OnChangeSubJobEnd_boo_00a888c0);
  }
  uVar17 = (ulonglong)_tls_index;
  lVar25 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar17 * 8) + 0x4c158);
  iVar29 = *(int *)(&DAT_01579d70 + lVar25 * 4);
  *(int *)(&DAT_01579d70 + lVar25 * 4) = iVar29 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar25 * 1000 + (longlong)iVar29) * 8) =
       u_void_User__OnChangeSubJobEnd_boo_00a888c0;
  FUN_00627d10(this + 0xde0,u___UserBroadcast_cpp_00a88178,0x538);
  FUN_004f28b0(this + 0xe40);
  lVar25 = *(longlong *)(this + 0x588);
  if ((DAT_00c6bfd4 & 1) == 0) {
    DAT_00c6bfd4 = DAT_00c6bfd4 | 1;
    _DAT_00c6bfd0 = FUN_00401500(u_void_DeleteAllAbnormalStatus___009b01e8);
  }
  lVar26 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar17 * 8) + 0x4c158);
  iVar29 = *(int *)(&DAT_01579d70 + lVar26 * 4);
  *(int *)(&DAT_01579d70 + lVar26 * 4) = iVar29 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar26 * 1000 + (longlong)iVar29) * 8) =
       u_void_DeleteAllAbnormalStatus___009b01e8;
  puVar14 = (undefined4 *)(lVar25 + 0x82c);
  lVar25 = 0x14;
  do {
    *puVar14 = 0xffffffff;
    puVar14 = puVar14 + 2;
    lVar25 = lVar25 + -1;
  } while (lVar25 != 0);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar17 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar17 * 8) + 0x4c158) *
               4) + -1;
  FUN_00628010(this + 0xde0,u___UserBroadcast_cpp_00a88178,0x53b);
  FUN_00627d10(this + 0xe98,u___UserBroadcast_cpp_00a88178,0x53d);
  *(undefined8 *)(this + 0xe80) = 0;
  FUN_00628010(this + 0xe98,u___UserBroadcast_cpp_00a88178,0x53f);
  FUN_00627d10(this + 0xec8,u___UserBroadcast_cpp_00a88178,0x541);
  plVar27 = (longlong *)**(undefined8 **)(this + 0xf38);
  while (plVar27 != *(longlong **)(this + 0xf38)) {
    if (plVar27 == *(longlong **)(this + 0xf38)) {
      FUN_00912aa0(0,0,0,0,0);
    }
    *(undefined1 *)(plVar27 + 5) = 0;
    if (*(char *)((longlong)plVar27 + 0x31) == '\0') {
      plVar2 = (longlong *)plVar27[2];
      if (*(char *)((longlong)plVar2 + 0x31) == '\0') {
        cVar9 = *(char *)(*plVar2 + 0x31);
        plVar27 = plVar2;
        plVar2 = (longlong *)*plVar2;
        while (cVar9 == '\0') {
          cVar9 = *(char *)(*plVar2 + 0x31);
          plVar27 = plVar2;
          plVar2 = (longlong *)*plVar2;
        }
      }
      else {
        cVar9 = *(char *)(plVar27[1] + 0x31);
        plVar7 = (longlong *)plVar27[1];
        plVar2 = plVar27;
        while ((plVar27 = plVar7, cVar9 == '\0' && (plVar2 == (longlong *)plVar27[2]))) {
          cVar9 = *(char *)(plVar27[1] + 0x31);
          plVar7 = (longlong *)plVar27[1];
          plVar2 = plVar27;
        }
      }
    }
    else {
      FUN_00912aa0(0,0,0,0,0);
    }
  }
  FUN_00628010(this + 0xec8,u___UserBroadcast_cpp_00a88178,0x544);
  *(undefined4 *)(this + 0xbac) = 0;
  *(undefined4 *)(this + 0xbb4) = 0;
  *(undefined4 *)(this + 3000) = 0;
  *(undefined4 *)(this + 0x1aa8) = 0;
  uVar40 = 0;
  puVar38 = (undefined8 *)0x0;
  iVar29 = 0x9b49a8;
  CSocket::Send(*(CSocket **)(this + 0x2670),&DAT_009b49a8,0xfe,0x12,0,0);
  if (!bCreate) goto LAB_00854d0e;
  local_170 = 0.0;
  local_168 = 0.0;
  local_160 = 0;
  piVar15 = GetBaseJobClass((User *)(ulonglong)*(uint *)(*(longlong *)(this + 0x588) + 0xc0),iVar29)
  ;
  if ((piVar15 != (int *)0x0) && (lVar25 = 0, *piVar15 != -1)) {
    piVar30 = piVar15;
    do {
      dVar22 = local_168;
      dVar28 = local_170;
      lVar26 = 0;
      if (local_170 == 0.0) {
LAB_008544b2:
        if ((ulonglong)local_168 < (ulonglong)local_170) {
          puVar38 = (undefined8 *)0x0;
          FUN_00912aa0(0,0,0,0,0);
        }
        dVar28 = local_170;
        local_118 = local_178;
        uStack_110 = dVar22;
        if ((local_170 != 0.0) && ((longlong)local_168 - (longlong)local_170 >> 2 != 0)) {
          if ((ulonglong)local_168 < (ulonglong)local_170) {
            puVar38 = (undefined8 *)0x0;
            FUN_00912aa0(0,0,0,0,0);
          }
          lVar26 = (longlong)dVar22 - (longlong)dVar28 >> 2;
        }
        local_b8 = (undefined4)local_118;
        uStack_b4 = local_118._4_4_;
        uStack_b0 = (undefined4)uStack_110;
        uStack_ac = uStack_110._4_4_;
        FUN_00406670(local_178);
        dVar28 = local_170;
        if ((ulonglong)local_168 < (ulonglong)local_170) {
          puVar38 = (undefined8 *)0x0;
          FUN_00912aa0(0,0,0,0,0);
        }
        dVar28 = (double)((longlong)dVar28 + lVar26 * 4);
        if (((ulonglong)local_168 < (ulonglong)dVar28) || ((ulonglong)dVar28 < (ulonglong)local_170)
           ) {
          puVar38 = (undefined8 *)0x0;
          FUN_00912aa0(0,0,0,0,0);
        }
      }
      else {
        dVar33 = (double)((longlong)local_168 - (longlong)local_170 >> 2);
        dVar31 = (double)(local_160 - (longlong)local_170 >> 2);
        if ((ulonglong)dVar31 <= (ulonglong)dVar33) goto LAB_008544b2;
        local_108 = 0.0;
        if ((ulonglong)dVar31 < (ulonglong)dVar33) {
          puVar38 = (undefined8 *)0x0;
          FUN_00912aa0(0,0,0,0,0);
        }
        local_d8 = local_108;
        local_100 = dVar28;
        local_f8 = dVar33;
        local_f0 = dVar31;
        local_d0 = dVar28;
        local_c8 = dVar33;
        local_c0 = dVar31;
        if ((ulonglong)dVar31 < (longlong)dVar33 + 1U) {
          puVar38 = (undefined8 *)0x0;
          FUN_00912aa0(0,0,0,0,0);
        }
        local_147 = 0;
        *(int *)((longlong)dVar28 + (longlong)dVar33 * 4) = *piVar30;
        local_168 = (double)((longlong)local_d0 + ((longlong)dVar33 + 1U) * 4);
      }
      lVar25 = lVar25 + 1;
      piVar30 = piVar15 + lVar25;
    } while (*piVar30 != -1);
  }
  dVar22 = local_168;
  dVar28 = local_170;
  uVar13 = *(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0);
  local_120[0] = uVar13;
  if (local_170 == 0.0) {
LAB_008546e4:
    if ((ulonglong)local_168 < (ulonglong)local_170) {
      puVar38 = (undefined8 *)0x0;
      FUN_00912aa0(0,0,0,0,0);
    }
    dVar28 = local_170;
    local_158 = local_178;
    uStack_150 = dVar22;
    if ((local_170 == 0.0) || ((longlong)local_168 - (longlong)local_170 >> 2 == 0)) {
      lVar25 = 0;
    }
    else {
      if ((ulonglong)local_168 < (ulonglong)local_170) {
        puVar38 = (undefined8 *)0x0;
        FUN_00912aa0(0,0,0,0,0);
      }
      lVar25 = (longlong)dVar22 - (longlong)dVar28 >> 2;
    }
    local_98 = (undefined4)local_158;
    uStack_94 = local_158._4_4_;
    uStack_90 = (undefined4)uStack_150;
    uStack_8c = uStack_150._4_4_;
    FUN_00406670(local_178,&local_98,1,local_120);
    dVar28 = local_170;
    if ((ulonglong)local_168 < (ulonglong)local_170) {
      puVar38 = (undefined8 *)0x0;
      FUN_00912aa0(0,0,0,0,0);
    }
    dVar28 = (double)((longlong)dVar28 + lVar25 * 4);
    if (((ulonglong)local_168 < (ulonglong)dVar28) || ((ulonglong)dVar28 < (ulonglong)local_170)) {
      puVar38 = (undefined8 *)0x0;
      FUN_00912aa0(0,0,0,0,0);
    }
  }
  else {
    dVar33 = (double)((longlong)local_168 - (longlong)local_170 >> 2);
    dVar31 = (double)(local_160 - (longlong)local_170 >> 2);
    if ((ulonglong)dVar31 <= (ulonglong)dVar33) goto LAB_008546e4;
    local_108 = 0.0;
    if ((ulonglong)dVar31 < (ulonglong)dVar33) {
      puVar38 = (undefined8 *)0x0;
      FUN_00912aa0(0,0,0,0,0);
    }
    local_d8 = local_108;
    local_100 = dVar28;
    local_f8 = dVar33;
    local_f0 = dVar31;
    local_d0 = dVar28;
    local_c8 = dVar33;
    local_c0 = dVar31;
    if ((ulonglong)dVar31 < (longlong)dVar33 + 1U) {
      puVar38 = (undefined8 *)0x0;
      FUN_00912aa0(0,0,0,0,0);
    }
    local_148 = 0;
    *(undefined4 *)((longlong)dVar28 + (longlong)dVar33 * 4) = uVar13;
    local_168 = (double)((longlong)local_d0 + ((longlong)dVar33 + 1U) * 4);
  }
  local_138 = (double *)FUN_0049ea30(local_140);
  *(undefined1 *)((longlong)local_138 + 0x21) = 1;
  local_138[1] = (double)local_138;
  *local_138 = (double)local_138;
  local_138[2] = (double)local_138;
  local_130 = 0;
  FUN_00627d10(this + 0xce8,u___UserBroadcast_cpp_00a88178,0x560);
  cVar9 = *(char *)((longlong)*(longlong **)(*(longlong *)(this + 0xd20) + 8) + 0x21);
  plVar27 = *(longlong **)(*(longlong *)(this + 0xd20) + 8);
  dVar28 = local_170;
  while (local_170 = dVar28, cVar9 == '\0') {
    FUN_0041f170(this + 0xd18,plVar27[2]);
    plVar2 = (longlong *)*plVar27;
    if (plVar27 != (longlong *)0x0) {
      FUN_0066e730(&DAT_01557e00,plVar27);
    }
    plVar27 = plVar2;
    dVar28 = local_170;
    cVar9 = *(char *)((longlong)plVar2 + 0x21);
  }
  *(longlong *)(*(longlong *)(this + 0xd20) + 8) = *(longlong *)(this + 0xd20);
  *(undefined8 *)(this + 0xd28) = 0;
  *(undefined8 *)*(undefined8 *)(this + 0xd20) = *(undefined8 *)(this + 0xd20);
  *(longlong *)(*(longlong *)(this + 0xd20) + 0x10) = *(longlong *)(this + 0xd20);
  local_128 = 0;
  local_158 = (CEventMatch *)0x0;
  while( true ) {
    uVar17 = (ulonglong)local_158;
    uVar37 = 0;
    if (dVar28 == 0.0) {
      uVar23 = uVar37;
    }
    else {
      uVar23 = (longlong)local_168 - (longlong)dVar28 >> 2;
    }
    if (uVar23 <= (ulonglong)(longlong)local_128) break;
    if ((dVar28 == 0.0) || ((ulonglong)((longlong)local_168 - (longlong)dVar28 >> 2) <= local_158))
    {
      puVar38 = (undefined8 *)0x0;
      FUN_00912aa0(0,0,0,0,0);
      dVar28 = local_170;
    }
    lVar26 = (longlong)*(int *)((longlong)dVar28 + uVar17 * 4) * 0x20;
    local_124 = 0;
    lVar25 = FUN_00423e90(&DAT_0e417340 + lVar26);
    if (lVar25 != 0) {
      do {
        if ((*(longlong *)(&DAT_0e417348 + lVar26) == 0) ||
           ((ulonglong)
            (*(longlong *)(&DAT_0e417350 + lVar26) - *(longlong *)(&DAT_0e417348 + lVar26) >> 3) <=
            uVar37)) {
          puVar38 = (undefined8 *)0x0;
          FUN_00912aa0(0,0,0,0,0);
        }
        puVar3 = *(uint **)(*(longlong *)(&DAT_0e417348 + lVar26) + uVar37 * 8);
        if ((int)puVar3[4] <= *(int *)(*(longlong *)(this + 0x588) + 0x444)) {
          puVar38 = (undefined8 *)((ulonglong)puVar38 & 0xffffffffffffff00);
          CCreature::AcquireSkill((CCreature *)this,*puVar3,puVar3[1]);
          uVar12 = *puVar3;
          local_118 = *(CEventMatch **)puVar3;
          bVar8 = true;
          cVar9 = *(char *)((longlong)local_138[1] + 0x21);
          pdVar16 = (double *)local_138[1];
          pdVar4 = local_138;
          while (pdVar5 = pdVar16, cVar9 == '\0') {
            bVar8 = (int)uVar12 < *(int *)(pdVar5 + 3);
            if (bVar8) {
              pdVar16 = (double *)*pdVar5;
            }
            else {
              pdVar16 = (double *)pdVar5[2];
            }
            cVar9 = *(char *)((longlong)pdVar16 + 0x21);
            pdVar4 = pdVar5;
          }
          pdVar16 = pdVar4;
          if (bVar8 != false) {
            if (pdVar4 == (double *)*local_138) {
              puVar38 = &local_118;
              FUN_004f3360(local_140,local_58,1,pdVar4,puVar38);
              goto LAB_00854b91;
            }
            if (*(char *)((longlong)pdVar4 + 0x21) == '\0') {
              pdVar16 = (double *)*pdVar4;
              if (*(char *)((longlong)pdVar16 + 0x21) == '\0') {
                cVar9 = *(char *)((longlong)pdVar16[2] + 0x21);
                pdVar5 = (double *)pdVar16[2];
                while (cVar9 == '\0') {
                  cVar9 = *(char *)((longlong)pdVar5[2] + 0x21);
                  pdVar16 = pdVar5;
                  pdVar5 = (double *)pdVar5[2];
                }
              }
              else {
                cVar9 = *(char *)((longlong)pdVar4[1] + 0x21);
                pdVar6 = (double *)pdVar4[1];
                pdVar5 = pdVar4;
                while ((pdVar16 = pdVar6, cVar9 == '\0' && (pdVar5 == (double *)*pdVar16))) {
                  cVar9 = *(char *)((longlong)pdVar16[1] + 0x21);
                  pdVar6 = (double *)pdVar16[1];
                  pdVar5 = pdVar16;
                }
                if (*(char *)((longlong)pdVar5 + 0x21) != '\0') {
                  puVar38 = (undefined8 *)0x0;
                  FUN_00912aa0(0,0,0,0,0);
                  pdVar16 = pdVar5;
                }
              }
            }
            else {
              pdVar16 = (double *)pdVar4[2];
              if (*(char *)((longlong)pdVar16 + 0x21) != '\0') {
                puVar38 = (undefined8 *)0x0;
                FUN_00912aa0(0,0,0,0,0);
              }
            }
          }
          if (*(int *)(pdVar16 + 3) < (int)uVar12) {
            puVar38 = &local_118;
            FUN_004f3360(local_140,local_68,bVar8,pdVar4,puVar38);
          }
          else {
            if (pdVar16 == local_138) {
              puVar38 = (undefined8 *)0x0;
              FUN_00912aa0(0,0,0,0,0);
            }
            if (*(int *)((longlong)pdVar16 + 0x1c) < (int)puVar3[1]) {
              if (pdVar16 == local_138) {
                puVar38 = (undefined8 *)0x0;
                FUN_00912aa0(0,0,0,0,0);
              }
              *(uint *)((longlong)pdVar16 + 0x1c) = puVar3[1];
            }
          }
        }
LAB_00854b91:
        iVar29 = local_124 + 1;
        uVar37 = uVar37 + 1;
        local_124 = iVar29;
        uVar17 = FUN_00423e90(&DAT_0e417340 + lVar26);
      } while ((ulonglong)(longlong)iVar29 < uVar17);
      dVar28 = local_170;
      uVar17 = (ulonglong)local_158;
    }
    local_128 = local_128 + 1;
    local_158 = (CEventMatch *)(uVar17 + 1);
  }
  FUN_00628010(this + 0xce8,u___UserBroadcast_cpp_00a88178,0x573);
  CDB::RequestSaveAcquiredSkills((CDB *)&DAT_010488e0,this,local_140);
  local_78 = local_140;
  pdStack_70 = local_138;
  dVar28 = *local_138;
  local_158 = local_140;
  uStack_150._0_4_ = SUB84(dVar28,0);
  uStack_150._4_4_ = (undefined4)((ulonglong)dVar28 >> 0x20);
  uStack_80 = (undefined4)uStack_150;
  uStack_7c = uStack_150._4_4_;
  uStack_150 = dVar28;
  local_88 = local_158;
  FUN_00421170(local_140,&local_d8,&local_88,&local_78);
  if (local_138 != (double *)0x0) {
    FUN_0066e730(&DAT_01557e00);
  }
  local_138 = (double *)0x0;
  local_130 = 0;
  if (local_170 != 0.0) {
    FUN_0066e730(&DAT_01557e00);
  }
  local_170 = 0.0;
  local_168 = 0.0;
  local_160 = 0;
  uVar17 = (ulonglong)_tls_index;
LAB_00854d0e:
  puVar32 = (undefined8 *)0x0;
  puVar18 = puVar32;
  puVar34 = puVar32;
  while( true ) {
    lVar25 = (longlong)*(int *)(*(longlong *)(this + 0x588) + 0xc0) * 0x20;
    if (*(longlong *)(&DAT_0e417348 + lVar25) == 0) {
      puVar24 = puVar32;
    }
    else {
      puVar24 = (undefined8 *)
                (*(longlong *)(&DAT_0e417350 + lVar25) - *(longlong *)(&DAT_0e417348 + lVar25) >> 3)
      ;
    }
    if (puVar24 <= (undefined8 *)(longlong)(int)puVar18) break;
    if ((*(longlong *)(&DAT_0e417348 + lVar25) == 0) ||
       ((undefined8 *)
        (*(longlong *)(&DAT_0e417350 + lVar25) - *(longlong *)(&DAT_0e417348 + lVar25) >> 3) <=
        puVar34)) {
      puVar38 = (undefined8 *)0x0;
      FUN_00912aa0(0,0,0,0,0);
    }
    piVar15 = *(int **)(*(longlong *)(&DAT_0e417348 + lVar25) + (longlong)puVar34 * 8);
    if ((*(char *)((longlong)piVar15 + 0x5d) != '\0') &&
       (*(int *)(*(longlong *)(this + 0x588) + 0x444) < piVar15[4])) {
      bVar8 = CCreature::HaveSkill((CCreature *)this,*piVar15,piVar15[1]);
      if (bVar8) {
        CCreature::DeletecAquireSkill((CCreature *)this,*piVar15);
      }
    }
    puVar18 = (undefined8 *)(ulonglong)((int)puVar18 + 1);
    puVar34 = (undefined8 *)((longlong)puVar34 + 1);
  }
  puVar18 = puVar32;
  puVar34 = puVar32;
  while( true ) {
    uVar13 = (undefined4)((ulonglong)uVar40 >> 0x20);
    lVar25 = (longlong)*(int *)(*(longlong *)(this + 0x588) + 0xc0) * 0x20;
    if (*(longlong *)(&DAT_0e417348 + lVar25) == 0) {
      puVar24 = puVar32;
    }
    else {
      puVar24 = (undefined8 *)
                (*(longlong *)(&DAT_0e417350 + lVar25) - *(longlong *)(&DAT_0e417348 + lVar25) >> 3)
      ;
    }
    if (puVar24 <= (undefined8 *)(longlong)(int)puVar18) break;
    if ((*(longlong *)(&DAT_0e417348 + lVar25) == 0) ||
       ((undefined8 *)
        (*(longlong *)(&DAT_0e417350 + lVar25) - *(longlong *)(&DAT_0e417348 + lVar25) >> 3) <=
        puVar34)) {
      puVar38 = (undefined8 *)0x0;
      FUN_00912aa0(0,0,0,0,0);
    }
    puVar3 = *(uint **)(*(longlong *)(&DAT_0e417348 + lVar25) + (longlong)puVar34 * 8);
    if ((*(char *)((longlong)puVar3 + 0x5d) != '\0') &&
       ((int)puVar3[4] <= *(int *)(*(longlong *)(this + 0x588) + 0x444))) {
      puVar38 = (undefined8 *)CONCAT71((int7)((ulonglong)puVar38 >> 8),1);
      CCreature::AcquireSkill((CCreature *)this,*puVar3,puVar3[1]);
    }
    puVar18 = (undefined8 *)(ulonglong)((int)puVar18 + 1);
    puVar34 = (undefined8 *)((longlong)puVar34 + 1);
  }
  ValidateSubJobParameters(this);
  lVar25 = *(longlong *)(this + 0x588);
  if (*(double *)(lVar25 + 0x4c0) < *(double *)(lVar25 + 0x188)) {
    *(double *)(lVar25 + 0x188) = *(double *)(lVar25 + 0x4c0);
  }
  lVar25 = *(longlong *)(this + 0x588);
  if (*(double *)(lVar25 + 0x4c8) < *(double *)(lVar25 + 400)) {
    *(double *)(lVar25 + 400) = *(double *)(lVar25 + 0x4c8);
  }
  lVar25 = *(longlong *)(this + 0x588);
  if (*(double *)(lVar25 + 0x4d0) < *(double *)(lVar25 + 0x198)) {
    *(double *)(lVar25 + 0x198) = *(double *)(lVar25 + 0x4d0);
  }
  CDB::RequestSaveCharacterForSubJob((CDB *)&DAT_010488e0,this);
  *(undefined1 *)(*(longlong *)(this + 0x588) + 0x50) = 1;
  lVar25 = *(longlong *)(this + 0x588);
  if ((DAT_00c67f30 & 1) == 0) {
    DAT_00c67f30 = DAT_00c67f30 | 1;
    if (DAT_01557e30 == (undefined8 *)0x0) {
      puVar18 = (undefined8 *)FUN_00912d80(0x20);
      if (puVar18 != (undefined8 *)0x0) {
        uVar13 = 0;
        pvVar19 = CreateFileMappingW((HANDLE)0xffffffffffffffff,(LPSECURITY_ATTRIBUTES)0x0,4,0,
                                     0x2ae1f0,u_L2SERVER_SHARED_GUARD_00977230);
        *puVar18 = pvVar19;
        puVar38 = (undefined8 *)0x0;
        pvVar20 = MapViewOfFile(pvVar19,2,0,0,0);
        puVar18[1] = pvVar20;
        FUN_00912310(pvVar20,0,0x2ae1f0);
        puVar18[2] = puVar18[1] + 0x2ab9e4;
        *(undefined4 *)(puVar18 + 3) = 0;
        puVar32 = puVar18;
      }
      DAT_01557e30 = puVar32;
    }
    puVar32 = DAT_01557e30;
    LOCK();
    piVar15 = (int *)(DAT_01557e30 + 3);
    iVar29 = *piVar15;
    *piVar15 = *piVar15 + 1;
    UNLOCK();
    iVar29 = iVar29 + 1;
    FUN_00912bd0((longlong)iVar29 * 400 + puVar32[1],200,u_inline_bool_CSharedCreatureData__00981050
                 ,0x37);
    *(undefined2 *)((longlong)iVar29 * 400 + 0x6e + puVar32[1]) = 0;
    _DAT_00c67f2c = iVar29;
  }
  lVar26 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar17 * 8) + 0x4c158);
  iVar29 = *(int *)(&DAT_01579d70 + lVar26 * 4);
  *(int *)(&DAT_01579d70 + lVar26 * 4) = iVar29 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar26 * 1000 + (longlong)iVar29) * 8) =
       u_inline_bool_CSharedCreatureData__00981050;
  piVar30 = (int *)(lVar25 + 0x2e4);
  for (piVar15 = (int *)(lVar25 + 0x1e4); (piVar15 != piVar30 && (*piVar15 != 0x1a6));
      piVar15 = piVar15 + 4) {
  }
  *(int *)(&DAT_01579d70 + lVar26 * 4) = *(int *)(&DAT_01579d70 + lVar26 * 4) + -1;
  if (piVar15 != piVar30) {
    cVar9 = CSharedCreatureData::RemoveMemo(*(undefined8 *)(this + 0x588),0x1a6);
    if (cVar9 != '\0') {
      CQuestItemDB::DestroyQuestItem(&DAT_06f8a858,this,0x1a6,true);
      uVar39 = (undefined4)((ulonglong)puVar38 >> 0x20);
      (**(code **)(*(longlong *)this + 0xa8))(this,&local_108);
      lVar25 = *(longlong *)(this + 0x588);
      iVar29 = (int)local_f8;
      iVar35 = (int)local_100;
      iVar36 = (int)local_108;
      uVar10 = (**(code **)(*(longlong *)this + 0x778))(this);
      uVar11 = (**(code **)(*(longlong *)this + 0x2c8))(this);
      puVar38 = (undefined8 *)CONCAT44(uVar39,uVar11);
      FUN_0064dc60(&DAT_06f90a90,6,u__d__u__u____d__d__d_____d__d__d__009903a0,0x133,puVar38,
                   CONCAT44(uVar13,uVar10),iVar36,iVar35,iVar29,*(undefined4 *)(lVar25 + 0xbc),
                   *(undefined4 *)(lVar25 + 0xc4),*(undefined4 *)(lVar25 + 0xc0),
                   *(undefined4 *)(lVar25 + 0x444),0x1a6,lVar25 + 200,this + 0x27fc);
      CDB::SendSaveCharacterInfo((CDB *)&DAT_010488e0,this,1,0);
      CDB::SaveQuestInfo((CDB *)&DAT_010488e0,this);
      SendQuestList(this);
      uVar12 = (**(code **)(*(longlong *)this + 0x780))(this);
      UserDBID = (**(code **)(*(longlong *)this + 0x2c8))(this);
      CPetManager::DeletePet(&DAT_0e1f9850,UserDBID,uVar12);
      uVar17 = (ulonglong)_tls_index;
    }
  }
  puVar32 = (undefined8 *)0x0;
  CCreature::SetMaxMagicLevel((CCreature *)this);
  FUN_00627d10(this + 0xe10,u___UserBroadcast_cpp_00a88178,0x5ac);
  FUN_004f29f0(this + 0xe60);
  FUN_00628010(this + 0xe10,u___UserBroadcast_cpp_00a88178);
  DespawnSummon(this);
  this_00 = (CParty *)GetParty(this);
  if (this_00 != (CParty *)0x0) {
    CParty::UpdateWindowPacket(this_00,this,0);
  }
  if (this[0x2cac] != (User)0x0) {
    CEventMatchUser::GetEventMatch(this + 0x2ca8,&local_158);
    if (local_158 != (CEventMatch *)0x0) {
      CEventMatch::UpdateUserStatus(local_158,this,0);
    }
    if (local_158 != (CEventMatch *)0x0) {
      puVar38 = (undefined8 *)((ulonglong)puVar38 & 0xffffffffffffff00);
      (*(code *)**(undefined8 **)local_158)
                (local_158,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,
                 (ulonglong)uStack_150 & 0xffffffff,puVar38);
      local_158 = (CEventMatch *)0x0;
    }
  }
  UVar1 = this[0x2cb0];
  if ((UVar1 == (User)0x1) || (UVar1 == (User)0x2)) {
    pCVar21 = COlympiadUser::GetField(this + 0x2cb0);
    if (pCVar21 != (COlympiadField *)0x0) {
      uVar13 = (**(code **)(*(longlong *)this + 0x780))(this);
      RegisterMessage(pCVar21,6,uVar13,0,(ulonglong)puVar38 & 0xffffffff00000000);
    }
  }
  if ((DAT_00c01a3c & 1) == 0) {
    DAT_00c01a3c = DAT_00c01a3c | 1;
    if (DAT_01557e30 == (undefined8 *)0x0) {
      puVar38 = (undefined8 *)FUN_00912d80(0x20);
      if (puVar38 != (undefined8 *)0x0) {
        pvVar19 = CreateFileMappingW((HANDLE)0xffffffffffffffff,(LPSECURITY_ATTRIBUTES)0x0,4,0,
                                     0x2ae1f0,u_L2SERVER_SHARED_GUARD_00977230);
        *puVar38 = pvVar19;
        pvVar20 = MapViewOfFile(pvVar19,2,0,0,0);
        puVar38[1] = pvVar20;
        FUN_00912310(pvVar20,0,0x2ae1f0);
        puVar38[2] = puVar38[1] + 0x2ab9e4;
        *(undefined4 *)(puVar38 + 3) = 0;
        puVar32 = puVar38;
      }
      DAT_01557e30 = puVar32;
    }
    puVar38 = DAT_01557e30;
    LOCK();
    piVar15 = (int *)(DAT_01557e30 + 3);
    iVar29 = *piVar15;
    *piVar15 = *piVar15 + 1;
    UNLOCK();
    iVar29 = iVar29 + 1;
    FUN_00912bd0((longlong)iVar29 * 400 + puVar38[1],200,u_CPledge__User__GetPledge___00979b20,0x1a)
    ;
    *(undefined2 *)((longlong)iVar29 * 400 + 0x34 + puVar38[1]) = 0;
    _DAT_00c01a38 = iVar29;
  }
  lVar25 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar17 * 8) + 0x4c158);
  iVar29 = *(int *)(&DAT_01579d70 + lVar25 * 4);
  *(int *)(&DAT_01579d70 + lVar25 * 4) = iVar29 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar25 * 1000 + (longlong)iVar29) * 8) =
       u_CPledge__User__GetPledge___00979b20;
  if (*(int *)(this + 0x2864) == 0) {
    *(int *)(&DAT_01579d70 + lVar25 * 4) = *(int *)(&DAT_01579d70 + lVar25 * 4) + -1;
  }
  else {
    this_01 = (CPledge *)GetObject();
    if (this_01 == (CPledge *)0x0) {
      *(undefined4 *)(this + 0x2864) = 0;
    }
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar17 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar17 * 8) +
                           0x4c158) * 4) + -1;
    if (this_01 != (CPledge *)0x0) {
      CPledge::UpdateWindowPacket(this_01,this,true);
    }
  }
  (**(code **)(*(longlong *)this + 0x728))(this,0);
  SendCoolTime(this);
  (**(code **)(*(longlong *)this + 0x760))(this,0,0);
  (**(code **)(*(longlong *)this + 0x750))(this);
  CCreature::CheckAbnormalVisualEffect((CCreature *)this);
  (**(code **)(*(longlong *)this + 0x300))(this);
  (**(code **)(*(longlong *)this + 0x758))(this);
  (**(code **)(*(longlong *)this + 0x748))(this);
  this[0xca4] = (User)0x1;
  local_e8 = &PTR_LAB_009b17a0;
  local_e0 = 0x9f6;
  AddExecutable(*(longlong *)(this + 0xcd8) + 0xb18,*(longlong *)(this + 0xcd8),
                CCreatureController::Stand,&local_e8);
  (**(code **)(*(longlong *)this + 0x5c8))(this,0xf);
  CShortCut::Init(this + 0x1ae0,this);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar17 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar17 * 8) + 0x4c158) *
               4) + -1;
  return;
}


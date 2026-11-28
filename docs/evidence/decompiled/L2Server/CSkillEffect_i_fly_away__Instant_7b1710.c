// CSkillEffect_i_fly_away::Instant() @ 0x7b1710 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CSkillEffect_i_fly_away::Instant() */

void __thiscall CSkillEffect_i_fly_away::Instant(CSkillEffect_i_fly_away *this)

{
  double dVar1;
  double dVar2;
  double dVar3;
  char cVar4;
  short sVar5;
  longlong *plVar6;
  CCreature *pCVar7;
  int iVar8;
  longlong in_RDX;
  int iVar9;
  int iVar10;
  longlong *in_R8;
  longlong lVar11;
  longlong in_R9;
  ulonglong uVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  uint in_stack_fffffffffffffee8;
  double local_100;
  double local_f8;
  double local_f0;
  double local_e8;
  double local_e0;
  double local_d8;
  double local_d0;
  double local_c8;
  double local_c0;
  
  if ((DAT_0e418598 & 1) == 0) {
    DAT_0e418598 = DAT_0e418598 | 1;
    _DAT_0e418594 = FUN_00401500(u_CSkillEffect_i_fly_away__Instant_00a66420);
  }
  uVar12 = (ulonglong)_tls_index;
  lVar11 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8) + 0x4c158);
  iVar9 = *(int *)(&DAT_01579d70 + lVar11 * 4);
  *(int *)(&DAT_01579d70 + lVar11 * 4) = iVar9 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar11 * 1000 + (longlong)iVar9) * 8) =
       u_CSkillEffect_i_fly_away__Instant_00a66420;
  if (in_RDX == 0) {
    *(int *)(&DAT_01579d70 + lVar11 * 4) = *(int *)(&DAT_01579d70 + lVar11 * 4) + -1;
  }
  else if ((in_R8 == (longlong *)0x0) || (cVar4 = (**(code **)(*in_R8 + 0x38))(), cVar4 == '\0')) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8) +
                           0x4c158) * 4) + -1;
  }
  else if (in_R9 == 0) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8) +
                           0x4c158) * 4) + -1;
  }
  else {
    local_f0 = 0.0;
    local_f8 = 0.0;
    local_100 = 0.0;
    local_d8 = 0.0;
    local_e0 = 0.0;
    local_e8 = 0.0;
    lVar11 = (**(code **)(*in_R8 + 0x50))();
    lVar11 = *(longlong *)(lVar11 + 0x588);
    local_e8 = *(double *)(lVar11 + 8);
    local_e0 = *(double *)(lVar11 + 0x10);
    local_d8 = *(double *)(lVar11 + 0x18);
    local_d0 = *(double *)(in_RDX + 0xaf8);
    local_c8 = *(double *)(in_RDX + 0xb00);
    local_c0 = *(double *)(in_RDX + 0xb08);
    dVar18 = local_d8 - local_c0;
    dVar19 = local_e0 - local_c8;
    dVar20 = local_e8 - local_d0;
    dVar13 = (double)FUN_00916c50(dVar20 * dVar20 + dVar19 * dVar19 + dVar18 * dVar18);
    dVar3 = DAT_009b1448;
    dVar2 = DAT_009b1440;
    dVar1 = _DAT_0097e8d8;
    iVar9 = 1;
    do {
      if ((dVar13 <= dVar3) || (dVar2 <= dVar13)) {
        dVar14 = dVar18 / dVar13;
        dVar17 = dVar19 / dVar13;
        dVar15 = dVar20 / dVar13;
      }
      else {
        dVar14 = dVar1;
        dVar15 = dVar1;
        dVar17 = dVar1;
      }
      iVar10 = (int)(600 / (longlong)iVar9);
      dVar16 = (double)iVar10;
      local_c0 = local_d8 + dVar16 * dVar14;
      local_f8 = local_e0 + dVar16 * dVar17;
      local_100 = dVar16 * dVar15 + local_e8;
      local_f0 = (double)((int)local_d8 + 300);
      lVar11 = DAT_198e7b78;
      local_d0 = local_100;
      local_c8 = local_f8;
      if (DAT_198e7b78 == 0) {
        in_stack_fffffffffffffee8 = 0;
        FUN_0064db10(&DAT_06f90a90,2,s_NULL_m_geo_at_file__s___line__d__0097e658,
                     s_d__work_l2server_world_h_0097e680,0x7d);
        lVar11 = 0;
      }
      sVar5 = FUN_005cc860(lVar11,(int)local_100,(int)local_f8,(int)local_f0);
      iVar8 = (int)sVar5;
      if (((int)local_d8 + -300 <= iVar8) && (iVar8 <= (int)local_d8 + 300)) {
        local_f0 = (double)iVar8;
        local_d0 = local_100;
        local_c8 = local_f8;
        local_c0 = local_f0;
        cVar4 = FUN_004d9af0(&DAT_0e8aa840,&local_d0);
        if (cVar4 != '\0') {
          lVar11 = DAT_198e7b78;
          if (DAT_198e7b78 == 0) {
            in_stack_fffffffffffffee8 = 0;
            FUN_0064db10(&DAT_06f90a90,2,s_NULL_m_geo_at_file__s___line__d__0097e658,
                         s_d__work_l2server_world_h_0097e680,0x7d);
            lVar11 = 0;
          }
          in_stack_fffffffffffffee8 = in_stack_fffffffffffffee8 & 0xffffff00;
          cVar4 = CGeoData::MoveStraightTest
                            (lVar11,&local_e8,&local_100,(double)iVar10,in_stack_fffffffffffffee8,0)
          ;
          if (cVar4 != '\0') {
            iVar9 = (int)local_f0;
            iVar8 = (int)local_f8;
            iVar10 = (int)local_100;
            pCVar7 = (CCreature *)(**(code **)(*in_R8 + 0x50))();
            CCreature::BroadcastFlyToLocation(pCVar7,iVar10,iVar8,iVar9);
            local_d0 = local_100;
            local_c8 = local_f8;
            local_c0 = local_f0;
            lVar11 = (**(code **)(*in_R8 + 0x50))();
            lVar11 = *(longlong *)(lVar11 + 0x588);
            *(double *)(lVar11 + 8) = local_d0;
            *(double *)(lVar11 + 0x10) = local_c8;
            *(double *)(lVar11 + 0x18) = local_c0;
            plVar6 = (longlong *)(**(code **)(*in_R8 + 0x50))();
            (**(code **)(*plVar6 + 0x308))(plVar6);
            *(int *)(&DAT_01579d70 +
                    (longlong)
                    *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8) +
                            0x4c158) * 4) =
                 *(int *)(&DAT_01579d70 +
                         (longlong)
                         *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8) +
                                 0x4c158) * 4) + -1;
            return;
          }
        }
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < 7);
    iVar9 = (int)local_d8;
    iVar8 = (int)local_e0;
    iVar10 = (int)local_e8;
    pCVar7 = (CCreature *)(**(code **)(*in_R8 + 0x50))();
    CCreature::BroadcastFlyToLocation(pCVar7,iVar10,iVar8,iVar9);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8) +
                           0x4c158) * 4) + -1;
  }
  return;
}


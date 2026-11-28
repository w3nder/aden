// CSkillEffect_i_distrust::Instant() @ 0x7d42a0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CSkillEffect_i_distrust::Instant() */

void __thiscall CSkillEffect_i_distrust::Instant(CSkillEffect_i_distrust *this)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong lVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  char cVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  DWORD DVar16;
  uint uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  longlong *plVar20;
  double *pdVar21;
  CCreature *in_RDX;
  longlong lVar22;
  int iVar23;
  int iVar24;
  ulonglong uVar25;
  CCreature *in_R8;
  longlong in_R9;
  ulonglong uVar26;
  int iVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  int local_res10;
  ulonglong in_stack_fffffffffffffe98;
  undefined4 uVar31;
  int local_140;
  longlong *local_128;
  undefined4 local_120;
  undefined4 local_118;
  undefined4 local_114;
  longlong local_110;
  longlong local_108;
  int local_f8;
  undefined4 uStack_f4;
  undefined *puStack_f0;
  undefined1 local_e8 [8];
  longlong local_e0;
  longlong local_d8;
  undefined8 local_d0;
  int local_c8;
  undefined4 uStack_c4;
  undefined8 uStack_c0;
  undefined8 local_b8;
  
  local_b8 = 0xfffffffffffffffe;
  if ((DAT_0e418e48 & 1) == 0) {
    DAT_0e418e48 = DAT_0e418e48 | 1;
    _DAT_0e418e44 = FUN_00401500(u_CSkillEffect_i_distrust__Instant_00a71ff0);
  }
  uVar26 = (ulonglong)_tls_index;
  lVar22 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar26 * 8) + 0x4c158);
  iVar15 = *(int *)(&DAT_01579d70 + lVar22 * 4);
  *(int *)(&DAT_01579d70 + lVar22 * 4) = iVar15 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar22 * 1000 + (longlong)iVar15) * 8) =
       u_CSkillEffect_i_distrust__Instant_00a71ff0;
  if ((in_RDX == (CCreature *)0x0) ||
     (cVar10 = (**(code **)(*(longlong *)in_RDX + 0x28))(), cVar10 == '\0')) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar26 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar26 * 8) +
                           0x4c158) * 4) + -1;
  }
  else if ((in_R8 == (CCreature *)0x0) ||
          (cVar10 = (**(code **)(*(longlong *)in_R8 + 0x38))(), cVar10 == '\0')) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar26 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar26 * 8) +
                           0x4c158) * 4) + -1;
  }
  else if (in_R9 == 0) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar26 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar26 * 8) +
                           0x4c158) * 4) + -1;
  }
  else {
    iVar15 = *(int *)(in_R9 + 0x10);
    iVar12 = *(int *)(this + 0x10);
    iVar11 = (**(code **)(*(longlong *)in_R8 + 0x678))();
    dVar30 = (((double)iVar15 + (double)iVar12) - (double)iVar11) + DAT_00a24610;
    iVar15 = *(int *)(*(longlong *)(in_R8 + 0x588) + 0x41c);
    dVar6 = (double)FUN_004d8f10(SUB84((double)iVar15,0),*(undefined4 *)(in_R9 + 0xd8));
    dVar7 = CCreature::GetAttributeBonus(in_R8,in_RDX);
    iVar12 = rand();
    if (((double)iVar12 / _DAT_0098b748) * (DAT_0098e5a0 - 0.0) + 0.0 <
        dVar7 * dVar6 * (dVar30 - (double)iVar15)) {
      lVar22 = *(longlong *)(in_R8 + 0x588);
      dVar6 = *(double *)(lVar22 + 8);
      dVar7 = *(double *)(lVar22 + 0x10);
      dVar30 = *(double *)(lVar22 + 0x18);
      local_e0 = 0;
      local_d8 = 0;
      local_d0 = 0;
      FUN_00402d60(&local_128,&DAT_00bf7c70);
      iVar12 = (int)dVar30;
      iVar15 = iVar12 + 0x3e0c;
      iVar11 = (int)(iVar15 + (iVar15 >> 0x1f & 0x3ffU)) >> 10;
      iVar15 = 0;
      if (0 < iVar11) {
        iVar15 = iVar11;
      }
      iVar12 = iVar12 + 0x41f4;
      iVar11 = (int)(iVar12 + (iVar12 >> 0x1f & 0x3ffU)) >> 10;
      iVar12 = 0x1f;
      if (iVar11 < 0x1f) {
        iVar12 = iVar11;
      }
      iVar11 = (int)dVar6 + 0x50200;
      iVar11 = (int)((iVar11 >> 0x1f & 0x3ffU) + iVar11) >> 10;
      if (0x27f < iVar11) {
        iVar11 = 0x27f;
      }
      iVar13 = (int)dVar7 + 0x40200;
      iVar13 = (int)((iVar13 >> 0x1f & 0x3ffU) + iVar13) >> 10;
      if (0x1ff < iVar13) {
        iVar13 = 0x1ff;
      }
      local_140 = 0;
      if (0 < iVar11 + -1) {
        local_140 = iVar11 + -1;
      }
      iVar27 = 0;
      if (0 < iVar13 + -1) {
        iVar27 = iVar13 + -1;
      }
      if ((DAT_0e418e48 & 2) == 0) {
        DAT_0e418e48 = DAT_0e418e48 | 2;
        _DAT_0e418e40 = FUN_00401500(u_FOR_ALL_CREATURE_XYZ_INDEX_009b8868);
      }
      lVar22 = (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar26 * 8) + 0x4c158);
      iVar23 = *(int *)(&DAT_01579d70 + lVar22 * 4);
      *(int *)(&DAT_01579d70 + lVar22 * 4) = iVar23 + 1;
      *(wchar_t **)(&DAT_0155e7f0 + (lVar22 * 1000 + (longlong)iVar23) * 8) =
           u_FOR_ALL_CREATURE_XYZ_INDEX_009b8868;
      FUN_004e7e70(DAT_0e427ab0);
      dVar9 = DAT_00a26e50;
      if (local_140 <= iVar11) {
        local_110 = (longlong)local_140 << 9;
        do {
          lVar22 = local_110;
          if (iVar27 <= iVar13) {
            local_108 = (longlong)iVar27;
            local_res10 = iVar27;
            do {
              iVar23 = iVar15;
              if (*(int *)(&DAT_0445c060 +
                          ((longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar26 * 8)
                                   + 0x4c158) * 0xb88a0 + lVar22 + local_108) * 4 + DAT_0e427ab0) <
                  -1) {
                iVar23 = iVar12;
              }
              if (iVar15 <= iVar23) {
                iVar24 = iVar15;
                do {
                  puVar1 = &DAT_042c1de0 +
                           DAT_0e427ab0 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar26 * 8)
                                   + 0x4c158) * 0x2e2280;
                  local_f8 = *(int *)(puVar1 + ((longlong)(short)local_140 * 0x200 +
                                               (longlong)(short)local_res10) * 4 + 0x19a280);
                  if (local_f8 < -1) {
                    local_f8 = *(int *)(puVar1 + (((longlong)-local_f8 + 0x5b43) * 0x20 +
                                                 (longlong)(char)iVar24) * 4);
                  }
                  local_c8 = local_f8;
                  uStack_c4 = uStack_f4;
                  puStack_f0 = puVar1;
                  uStack_c0 = puVar1;
                  for (iVar14 = local_f8; iVar14 != -1;
                      iVar14 = *(int *)(puVar1 + (longlong)iVar14 * 0x18 + 0xc)) {
                    if (iVar14 < 0) {
                      in_stack_fffffffffffffe98 =
                           CONCAT44((int)(in_stack_fffffffffffffe98 >> 0x20),0x5c4);
                      FUN_0064dc60(&DAT_06f90a90,2,u___s___d__something_wrong_00977190,
                                   u_d__work_l2server_ThreadLocalWorl_009771d0,
                                   in_stack_fffffffffffffe98);
                      break;
                    }
                    if (*(longlong *)(puVar1 + (longlong)iVar14 * 0x18 + 0x10) == 0) break;
                    plVar20 = (longlong *)FUN_004d8a60();
                    if (plVar20 != (longlong *)0x0) {
                      pdVar21 = (double *)(**(code **)(*plVar20 + 0xa8))(plVar20);
                      dVar28 = pdVar21[1] - dVar7;
                      dVar29 = *pdVar21 - dVar6;
                      dVar8 = pdVar21[2] - dVar30;
                      if (dVar29 * dVar29 + dVar28 * dVar28 + dVar8 * dVar8 <= dVar9) {
                        cVar10 = (**(code **)(*plVar20 + 0x250))(plVar20);
                        if ((cVar10 != '\0') &&
                           (*(int *)((longlong)plVar20 + 0x24) != *(int *)(in_R8 + 0x24))) {
                          cVar10 = (**(code **)(*plVar20 + 0x230))(plVar20);
                          if (cVar10 != '\0') {
                            if ((DAT_01048490 & 1) == 0) {
                              DAT_01048490 = DAT_01048490 | 1;
                              _DAT_0104848c = FUN_00401500(u_CSafePointer2_const_T__p__009b3878);
                            }
                            lVar22 = (longlong)
                                     *(int *)(*(longlong *)
                                               ((longlong)ThreadLocalStoragePointer + uVar26 * 8) +
                                             0x4c158);
                            iVar2 = *(int *)(&DAT_01579d70 + lVar22 * 4);
                            *(int *)(&DAT_01579d70 + lVar22 * 4) = iVar2 + 1;
                            *(wchar_t **)(&DAT_0155e7f0 + (lVar22 * 1000 + (longlong)iVar2) * 8) =
                                 u_CSafePointer2_const_T__p__009b3878;
                            local_118 = *(undefined4 *)((longlong)plVar20 + 0x24);
                            local_114 = *(undefined4 *)(plVar20[0xb1] + 0x28);
                            *(int *)(&DAT_01579d70 + lVar22 * 4) =
                                 *(int *)(&DAT_01579d70 + lVar22 * 4) + -1;
                            FUN_004fd830(local_e8);
                          }
                        }
                      }
                    }
                  }
                  iVar24 = iVar24 + 1;
                } while (iVar24 <= iVar23);
                lVar22 = local_110;
              }
              local_res10 = local_res10 + 1;
              local_108 = local_108 + 1;
            } while (local_res10 <= iVar13);
          }
          local_140 = local_140 + 1;
          local_110 = lVar22 + 0x200;
        } while (local_140 <= iVar11);
      }
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar26 * 8) + 0x4c158) *
              4) = *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar26 * 8)
                                   + 0x4c158) * 4) + -1;
      iVar15 = FUN_007f01d0();
      uVar25 = (ulonglong)(int)*local_128;
      lVar22 = (longlong)iVar15 * 0x20;
      if ((*(longlong *)(&DAT_0e446530 + lVar22) == 0) ||
         ((ulonglong)
          (*(longlong *)(&DAT_0e446538 + lVar22) - *(longlong *)(&DAT_0e446530 + lVar22) >> 3) <=
          uVar25)) {
        in_stack_fffffffffffffe98 = 0;
        FUN_00912aa0(0,0,0,0,0);
      }
      lVar5 = *(longlong *)(&DAT_0e446530 + lVar22);
      DVar16 = GetTickCount();
      if ((*(longlong *)(&DAT_0e4466f0 + lVar22) == 0) ||
         ((ulonglong)
          (*(longlong *)(&DAT_0e4466f8 + lVar22) - *(longlong *)(&DAT_0e4466f0 + lVar22) >> 3) <=
          uVar25)) {
        in_stack_fffffffffffffe98 = 0;
        FUN_00912aa0(0,0,0,0,0);
      }
      plVar20 = (longlong *)(lVar5 + uVar25 * 8);
      *plVar20 = *plVar20 +
                 ((ulonglong)DVar16 -
                 *(longlong *)(*(longlong *)(&DAT_0e4466f0 + lVar22) + uVar25 * 8));
      if ((local_e0 != 0) && (local_d8 - local_e0 >> 3 != 0)) {
        uVar17 = rand();
        if (local_e0 == 0) {
          iVar15 = 0;
        }
        else {
          iVar15 = (int)(local_d8 - local_e0 >> 3);
        }
        uVar25 = (ulonglong)((int)(uVar17 % 1000 + 1) % iVar15);
        if ((local_e0 == 0) || ((ulonglong)(local_d8 - local_e0 >> 3) <= uVar25)) {
          in_stack_fffffffffffffe98 = 0;
          FUN_00912aa0(0,0,0,0,0);
        }
        FindObjectSP(local_e0 + uVar25 * 8,&local_128);
        if (local_128 == (longlong *)0x0) {
          in_stack_fffffffffffffe98 = CONCAT44((int)(in_stack_fffffffffffffe98 >> 0x20),0x81);
          FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                       s_d__work_l2server_ThreadSafeLibra_00977160,in_stack_fffffffffffffe98);
          FUN_005b8e30(2);
        }
        plVar20 = (longlong *)(**(code **)(*local_128 + 0x50))();
        if (local_128 != (longlong *)0x0) {
          in_stack_fffffffffffffe98 = in_stack_fffffffffffffe98 & 0xffffffffffffff00;
          (**(code **)*local_128)
                    (local_128,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_120,
                     in_stack_fffffffffffffe98);
          local_128 = (longlong *)0x0;
        }
        uVar31 = (undefined4)(in_stack_fffffffffffffe98 >> 0x20);
        if (plVar20 != (longlong *)0x0) {
          cVar10 = (**(code **)(*plVar20 + 0x38))(plVar20);
          if (cVar10 != '\0') {
            uVar3 = *(undefined4 *)((longlong)plVar20 + 0x24);
            uVar4 = *(undefined4 *)(in_R8 + 0x24);
            uVar18 = (**(code **)(*plVar20 + 0xb8))(plVar20);
            uVar19 = (**(code **)(*(longlong *)in_R8 + 0xb8))();
            NpcServer::Send((NpcServer *)&DAT_01557ee0,s_cddddd_0099436c,0x2d,uVar4,
                            CONCAT44(uVar31,uVar19),uVar3,uVar18,*(undefined4 *)(this + 0x14));
          }
        }
      }
      lVar22 = (**(code **)(*(longlong *)in_RDX + 0x58))();
      FUN_00410920(*(undefined8 *)(lVar22 + 0x2670),0x263);
      if (local_e0 != 0) {
        FUN_0066e730(&DAT_01557e00);
      }
    }
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar26 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar26 * 8) +
                           0x4c158) * 4) + -1;
  }
  return;
}


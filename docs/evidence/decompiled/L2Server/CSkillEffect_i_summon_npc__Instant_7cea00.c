// void CSkillEffect_i_summon_npc::Instant(CCreature *pSkillUser, CObject *pTarget, CSkillInfo *pSkillInfo, CSkillAction2* pAction, double distance) @ 0x7cea00 (L2Server.exe)

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CSkillEffect_i_summon_npc::Instant(CCreature *pSkillUser, CObject *pTarget, CSkillInfo
   *pSkillInfo, CSkillAction2* pAction, double distance) */

void __thiscall
CSkillEffect_i_summon_npc::Instant
          (CSkillEffect_i_summon_npc *this,longlong *param_2,undefined8 param_3,longlong param_4)

{
  double dVar1;
  double dVar2;
  double dVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  longlong lVar6;
  longlong *plVar7;
  longlong *plVar8;
  char cVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  undefined8 uVar13;
  longlong *plVar14;
  CSkillEffect_i_summon_npc *pCVar15;
  longlong *plVar16;
  ulonglong uVar17;
  longlong lVar18;
  int iVar19;
  int iVar20;
  longlong *in_stack_ffffffffffffdab8;
  undefined4 uVar21;
  undefined8 in_stack_ffffffffffffdac0;
  int local_24d8;
  undefined1 local_2488 [9288];
  
  if ((DAT_0e418de8 & 1) == 0) {
    DAT_0e418de8 = DAT_0e418de8 | 1;
    _DAT_0e418de4 = FUN_00401500(u_void_CSkillEffect_i_summon_npc___00a71560);
  }
  uVar17 = (ulonglong)_tls_index;
  lVar18 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar17 * 8) + 0x4c158);
  iVar10 = *(int *)(&DAT_01579d70 + lVar18 * 4);
  *(int *)(&DAT_01579d70 + lVar18 * 4) = iVar10 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar18 * 1000 + (longlong)iVar10) * 8) =
       u_void_CSkillEffect_i_summon_npc___00a71560;
  if (param_2 == (longlong *)0x0) {
    *(int *)(&DAT_01579d70 + lVar18 * 4) = *(int *)(&DAT_01579d70 + lVar18 * 4) + -1;
  }
  else {
    cVar9 = (**(code **)(*param_2 + 0x28))(param_2);
    if (cVar9 == '\0') {
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar17 * 8) + 0x4c158) *
              4) = *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar17 * 8)
                                   + 0x4c158) * 4) + -1;
    }
    else {
      cVar9 = (**(code **)(*param_2 + 0x250))(param_2);
      if (cVar9 == '\0') {
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar17 * 8) + 0x4c158)
                * 4) = *(int *)(&DAT_01579d70 +
                               (longlong)
                               *(int *)(*(longlong *)
                                         ((longlong)ThreadLocalStoragePointer + uVar17 * 8) +
                                       0x4c158) * 4) + -1;
      }
      else if (param_4 == 0) {
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar17 * 8) + 0x4c158)
                * 4) = *(int *)(&DAT_01579d70 +
                               (longlong)
                               *(int *)(*(longlong *)
                                         ((longlong)ThreadLocalStoragePointer + uVar17 * 8) +
                                       0x4c158) * 4) + -1;
      }
      else {
        if (*(ulonglong *)(this + 0x30) < 8) {
          pCVar15 = this + 0x18;
        }
        else {
          pCVar15 = *(CSkillEffect_i_summon_npc **)(this + 0x18);
        }
        iVar10 = CObjectDB::GetClassIdFromName((CObjectDB *)&DAT_0bc5d810,pCVar15);
        if (1000000 < iVar10) {
          lVar18 = (**(code **)(*param_2 + 0x58))(param_2);
          lVar18 = *(longlong *)(lVar18 + 0x588);
          dVar1 = *(double *)(lVar18 + 8);
          dVar2 = *(double *)(lVar18 + 0x10);
          dVar3 = *(double *)(lVar18 + 0x18);
          uVar13 = CObjectDB::GetName((CObjectDB *)&DAT_0bc5d810,iVar10);
          if (0x40 < *(int *)(this + 0x38)) {
            *(undefined4 *)(this + 0x38) = 0x40;
          }
          local_24d8 = 0;
          if (0 < *(int *)(this + 0x38)) {
            do {
              uVar21 = (undefined4)((ulonglong)in_stack_ffffffffffffdac0 >> 0x20);
              if (iVar10 < 0) {
                FUN_0064dc60(&DAT_06f90a90,2,u_invalid_npc_name___s__at_file__s_009ece20,uVar13,
                             u___SkillFxFunc_cpp_00a63e18,CONCAT44(uVar21,0x1450));
                *(int *)(&DAT_01579d70 +
                        (longlong)
                        *(int *)(*(longlong *)
                                  ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8)
                                + 0x4c158) * 4) =
                     *(int *)(&DAT_01579d70 +
                             (longlong)
                             *(int *)(*(longlong *)
                                       ((longlong)ThreadLocalStoragePointer +
                                       (ulonglong)_tls_index * 8) + 0x4c158) * 4) + -1;
                return;
              }
              plVar14 = (longlong *)FUN_006fbe90(&DAT_0bc5d810,iVar10);
              if (plVar14 == (longlong *)0x0) {
                FUN_0064dc60(&DAT_06f90a90,2,u_There_is_no_NPC_named___s__at_fi_009ecdb0,uVar13,
                             u___SkillFxFunc_cpp_00a63e18,CONCAT44(uVar21,0x1457));
                *(int *)(&DAT_01579d70 +
                        (longlong)
                        *(int *)(*(longlong *)
                                  ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8)
                                + 0x4c158) * 4) =
                     *(int *)(&DAT_01579d70 +
                             (longlong)
                             *(int *)(*(longlong *)
                                       ((longlong)ThreadLocalStoragePointer +
                                       (ulonglong)_tls_index * 8) + 0x4c158) * 4) + -1;
                return;
              }
              lVar18 = CObjectDB::GetAI((CObjectDB *)&DAT_0bc5d810,(int)plVar14[5]);
              if (lVar18 == 0) {
                FUN_0064db10(&DAT_06f90a90,2,s_AI_does_not_specified__clsid__d__009d8d28,
                             (int)plVar14[5]);
                *(int *)(&DAT_01579d70 +
                        (longlong)
                        *(int *)(*(longlong *)
                                  ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8)
                                + 0x4c158) * 4) =
                     *(int *)(&DAT_01579d70 +
                             (longlong)
                             *(int *)(*(longlong *)
                                       ((longlong)ThreadLocalStoragePointer +
                                       (ulonglong)_tls_index * 8) + 0x4c158) * 4) + -1;
                return;
              }
              iVar19 = 0;
              iVar20 = 0;
              lVar6 = plVar14[0x33a];
              plVar16 = (longlong *)**(undefined8 **)(lVar6 + 0x108);
              while( true ) {
                uVar21 = (undefined4)((ulonglong)in_stack_ffffffffffffdab8 >> 0x20);
                plVar7 = *(longlong **)(plVar14[0x33a] + 0x108);
                if ((lVar6 == -0x100) || (lVar6 + 0x100 != plVar14[0x33a] + 0x100)) {
                  uVar21 = 0;
                  FUN_00912aa0(0,0,0,0,0);
                }
                if (plVar16 == plVar7) break;
                if (lVar6 == -0x100) {
                  FUN_00912aa0(0,0,0,0,0);
                }
                if (plVar16 == *(longlong **)(lVar6 + 0x108)) {
                  FUN_00912aa0(0,0,0,0,0);
                }
                if (plVar16 == *(longlong **)(lVar6 + 0x108)) {
                  FUN_00912aa0(0,0,0,0,0);
                }
                if (plVar16 == *(longlong **)(lVar6 + 0x108)) {
                  FUN_00912aa0(0,0,0,0,0);
                }
                if ((ulonglong)plVar16[0xc] < 8) {
                  in_stack_ffffffffffffdab8 = plVar16 + 9;
                }
                else {
                  in_stack_ffffffffffffdab8 = (longlong *)plVar16[9];
                }
                if (plVar16 == *(longlong **)(lVar6 + 0x108)) {
                  FUN_00912aa0(0,0,0,0,0);
                }
                iVar11 = ::Assemble();
                iVar20 = iVar20 + 1;
                if (0 < iVar11) {
                  iVar19 = iVar19 + iVar11;
                }
                if (*(char *)((longlong)plVar16 + 0x69) == '\0') {
                  plVar7 = (longlong *)plVar16[2];
                  if (*(char *)((longlong)plVar7 + 0x69) == '\0') {
                    cVar9 = *(char *)(*plVar7 + 0x69);
                    plVar16 = plVar7;
                    plVar7 = (longlong *)*plVar7;
                    while (cVar9 == '\0') {
                      cVar9 = *(char *)(*plVar7 + 0x69);
                      plVar16 = plVar7;
                      plVar7 = (longlong *)*plVar7;
                    }
                  }
                  else {
                    cVar9 = *(char *)(plVar16[1] + 0x69);
                    plVar8 = (longlong *)plVar16[1];
                    plVar7 = plVar16;
                    while ((plVar16 = plVar8, cVar9 == '\0' && (plVar7 == (longlong *)plVar16[2])))
                    {
                      cVar9 = *(char *)(plVar16[1] + 0x69);
                      plVar8 = (longlong *)plVar16[1];
                      plVar7 = plVar16;
                    }
                  }
                }
                else {
                  in_stack_ffffffffffffdab8 = (longlong *)0x0;
                  FUN_00912aa0(0,0,0,0,0);
                }
              }
              FUN_00915dd0(plVar14 + 0x33b,0x19,param_2[0xb1] + 200);
              *(undefined4 *)(plVar14[0xb1] + 0x780) = *(undefined4 *)(param_2[0xb1] + 0x24);
              uVar4 = *(undefined2 *)(param_2[0xb1] + 0x20);
              uVar5 = *(undefined4 *)((longlong)plVar14 + 0x24);
              uVar12 = (**(code **)(*plVar14 + 0xb8))(plVar14);
              in_stack_ffffffffffffdac0 = 0;
              in_stack_ffffffffffffdab8 = (longlong *)CONCAT44(uVar21,uVar5);
              NpcServer::Send((NpcServer *)&DAT_01557ee0,s_cddpddddddddSdb_009d8b58,1,uVar12,
                              in_stack_ffffffffffffdab8,0,0,(int)dVar1,(int)dVar2,(int)dVar3,uVar4,0
                              ,0,0,lVar18,iVar20,iVar19,local_2488);
              local_24d8 = local_24d8 + 1;
            } while (local_24d8 < *(int *)(this + 0x38));
            uVar17 = (ulonglong)_tls_index;
          }
        }
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar17 * 8) + 0x4c158)
                * 4) = *(int *)(&DAT_01579d70 +
                               (longlong)
                               *(int *)(*(longlong *)
                                         ((longlong)ThreadLocalStoragePointer + uVar17 * 8) +
                                       0x4c158) * 4) + -1;
      }
    }
  }
  return;
}


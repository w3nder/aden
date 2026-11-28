// bool CCreature::ValidateSkillMod() @ 0x4fea80 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CCreature::ValidateSkillMod() */

bool __thiscall CCreature::ValidateSkillMod(CCreature *this)

{
  int iVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong *plVar4;
  bool bVar5;
  char cVar6;
  CCreature *pCVar7;
  uint uVar8;
  longlong lVar9;
  ulonglong uVar10;
  longlong *plVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  uint local_148;
  CCreature local_140 [8];
  longlong *local_138;
  longlong *local_130;
  longlong local_128;
  longlong local_120;
  CCreature *local_118;
  CCreature local_110 [8];
  longlong *local_108;
  longlong *local_100;
  longlong local_f8;
  undefined8 local_e8;
  undefined8 uStack_e0;
  longlong local_d8;
  undefined8 local_d0;
  longlong *local_c8;
  ulonglong local_c0;
  ulonglong local_b8;
  CCreature *local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 local_78;
  longlong *local_70;
  ulonglong local_68;
  ulonglong local_60;
  undefined8 local_58;
  undefined8 local_50;
  longlong *local_48;
  ulonglong local_40;
  ulonglong local_38;
  
  local_58 = 0xfffffffffffffffe;
  if ((DAT_01048710 & 1) == 0) {
    DAT_01048710 = DAT_01048710 | 1;
    _DAT_0104870c = FUN_00401500(u_bool_CCreature__ValidateSkillMod_009b7450);
  }
  lVar9 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                  0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar9 * 4);
  *(int *)(&DAT_01579d70 + lVar9 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar9 * 1000 + (longlong)iVar1) * 8) =
       u_bool_CCreature__ValidateSkillMod_009b7450;
  local_138 = (longlong *)0x0;
  local_130 = (longlong *)0x0;
  local_128 = 0;
  local_108 = (longlong *)0x0;
  local_100 = (longlong *)0x0;
  local_f8 = 0;
  local_b0 = this + 0xec8;
  FUN_00627d10(local_b0,u___Creature_server_cpp_009b19a8);
  local_148 = 0;
  uVar14 = 0;
  do {
    uVar15 = 0;
    if (*(longlong *)(this + 0xf18) == 0) {
      uVar13 = uVar15;
    }
    else {
      uVar13 = *(longlong *)(this + 0xf20) - *(longlong *)(this + 0xf18) >> 3;
    }
    if (uVar13 <= (ulonglong)(longlong)(int)local_148) {
      pCVar7 = this + 0xf30;
      plVar11 = (longlong *)**(undefined8 **)(this + 0xf38);
      local_118 = pCVar7;
      local_e8 = pCVar7;
      uStack_e0 = plVar11;
      do {
        uVar14 = 0;
        plVar3 = *(longlong **)(local_118 + 8);
        if ((pCVar7 == (CCreature *)0x0) || (pCVar7 != local_118)) {
          FUN_00912aa0(0,0,0,0,0);
        }
        if (plVar11 == plVar3) {
          FUN_00628010(local_b0,u___Creature_server_cpp_009b19a8,0x1dca);
          FUN_00627d10(this + 0xde0,u___Creature_server_cpp_009b19a8,0x1dcc);
          local_148 = 0;
          local_118 = (CCreature *)0x0;
          local_120 = 0;
          do {
            uVar15 = 0;
            if (*(longlong *)(this + 0xe48) == 0) {
              uVar13 = uVar15;
            }
            else {
              uVar13 = (*(longlong *)(this + 0xe50) - *(longlong *)(this + 0xe48)) / 0x18;
            }
            if (uVar13 <= (ulonglong)(longlong)(int)uVar14) {
              FUN_00628010(this + 0xde0,u___Creature_server_cpp_009b19a8,0x1dd9);
              InitializeSkillMod(this);
              *(undefined1 *)(*(longlong *)(this + 0x588) + 2000) = 1;
              pCVar7 = this + 0x1228;
              uVar14 = uVar15;
              do {
                *(undefined8 *)pCVar7 = 0x3ff0000000000000;
                this[uVar14 + 0x1200] = (CCreature)0x0;
                uVar14 = uVar14 + 1;
                pCVar7 = pCVar7 + 8;
              } while ((longlong)uVar14 < 0x22);
              uVar14 = uVar15;
              uVar13 = uVar15;
              while( true ) {
                if (local_138 == (longlong *)0x0) {
                  uVar10 = uVar15;
                }
                else {
                  uVar10 = (longlong)local_130 - (longlong)local_138 >> 3;
                }
                if (uVar10 <= (ulonglong)(longlong)(int)uVar13) break;
                if ((local_138 == (longlong *)0x0) ||
                   ((ulonglong)((longlong)local_130 - (longlong)local_138 >> 3) <= uVar14)) {
                  FUN_00912aa0(0,0,0,0,0);
                }
                plVar11 = (longlong *)local_138[uVar14];
                cVar6 = (**(code **)(*plVar11 + 0x28))(plVar11,this);
                if (cVar6 != '\0') {
                  if ((local_108 == (longlong *)0x0) ||
                     ((ulonglong)((longlong)local_100 - (longlong)local_108 >> 3) <= uVar14)) {
                    FUN_00912aa0(0,0,0,0,0);
                  }
                  (**(code **)(*plVar11 + 0x30))(plVar11,this,local_108[uVar14]);
                }
                uVar13 = (ulonglong)((int)uVar13 + 1);
                uVar14 = uVar14 + 1;
              }
              this[0xbd0] = (CCreature)0x0;
              this[0xbd1] = (CCreature)0x0;
              if (local_108 != (longlong *)0x0) {
                FUN_0066e730(&DAT_01557e00,local_108);
              }
              local_108 = (longlong *)0x0;
              local_100 = (longlong *)0x0;
              local_f8 = 0;
              if (local_138 != (longlong *)0x0) {
                FUN_0066e730(&DAT_01557e00);
              }
              *(int *)(&DAT_01579d70 +
                      (longlong)
                      *(int *)(*(longlong *)
                                ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                              0x4c158) * 4) =
                   *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)
                                     ((longlong)ThreadLocalStoragePointer +
                                     (ulonglong)_tls_index * 8) + 0x4c158) * 4) + -1;
              return true;
            }
            uVar13 = uVar15;
            while( true ) {
              lVar9 = local_120;
              uVar10 = 0;
              if ((*(longlong *)(this + 0xe48) == 0) ||
                 ((ulonglong)((*(longlong *)(this + 0xe50) - *(longlong *)(this + 0xe48)) / 0x18) <=
                  local_118)) {
                FUN_00912aa0(0,0,0,0,0);
              }
              lVar2 = *(longlong *)(*(longlong *)(lVar9 + *(longlong *)(this + 0xe48)) + 0x108);
              if (lVar2 != 0) {
                uVar10 = *(longlong *)(*(longlong *)(lVar9 + *(longlong *)(this + 0xe48)) + 0x110) -
                         lVar2 >> 3;
              }
              if (uVar10 <= (ulonglong)(longlong)(int)uVar13) break;
              if ((*(longlong *)(this + 0xe48) == 0) ||
                 ((ulonglong)((*(longlong *)(this + 0xe50) - *(longlong *)(this + 0xe48)) / 0x18) <=
                  local_118)) {
                FUN_00912aa0(0,0,0,0,0);
              }
              lVar9 = *(longlong *)(*(longlong *)(this + 0xe48) + lVar9);
              if ((*(longlong *)(lVar9 + 0x108) == 0) ||
                 ((ulonglong)(*(longlong *)(lVar9 + 0x110) - *(longlong *)(lVar9 + 0x108) >> 3) <=
                  uVar15)) {
                FUN_00912aa0(0,0,0,0,0);
              }
              plVar3 = local_130;
              plVar11 = local_138;
              lVar9 = *(longlong *)(*(longlong *)(lVar9 + 0x108) + uVar15 * 8);
              local_d8 = lVar9;
              if (lVar9 != 0) {
                if (local_138 == (longlong *)0x0) {
LAB_004ff999:
                  if (local_130 < local_138) {
                    FUN_00912aa0(0,0,0,0,0);
                  }
                  plVar11 = local_138;
                  local_e8 = local_140;
                  uStack_e0 = plVar3;
                  if ((local_138 == (longlong *)0x0) ||
                     ((longlong)local_130 - (longlong)local_138 >> 3 == 0)) {
                    lVar9 = 0;
                  }
                  else {
                    if (local_130 < local_138) {
                      FUN_00912aa0(0,0,0,0,0);
                    }
                    lVar9 = (longlong)plVar3 - (longlong)plVar11 >> 3;
                  }
                  local_98 = (undefined4)local_e8;
                  uStack_94 = local_e8._4_4_;
                  uStack_90 = (undefined4)uStack_e0;
                  uStack_8c = uStack_e0._4_4_;
                  FUN_007a10f0(local_140,&local_98,1,&local_d8);
                  plVar11 = local_138;
                  if (local_130 < local_138) {
                    FUN_00912aa0(0,0,0,0,0);
                  }
                  if ((local_130 < plVar11 + lVar9) || (plVar11 + lVar9 < local_138)) {
                    FUN_00912aa0(0,0,0,0,0);
                  }
                }
                else {
                  uVar12 = (longlong)local_130 - (longlong)local_138 >> 3;
                  uVar10 = local_128 - (longlong)local_138 >> 3;
                  if (uVar10 <= uVar12) goto LAB_004ff999;
                  local_d0 = 0;
                  if (uVar10 < uVar12) {
                    FUN_00912aa0(0,0,0,0,0);
                  }
                  local_c8 = plVar11;
                  local_78 = local_d0;
                  local_70 = plVar11;
                  local_c0 = uVar12;
                  local_b8 = uVar10;
                  local_68 = uVar12;
                  local_60 = uVar10;
                  if (uVar10 < uVar12 + 1) {
                    FUN_00912aa0(0,0,0,0,0);
                  }
                  plVar11[uVar12] = lVar9;
                  local_130 = local_70 + uVar12 + 1;
                }
                if ((*(longlong *)(this + 0xe48) == 0) ||
                   ((ulonglong)((*(longlong *)(this + 0xe50) - *(longlong *)(this + 0xe48)) / 0x18)
                    <= (ulonglong)(longlong)(int)uVar14)) {
                  FUN_00912aa0(0,0,0,0,0);
                }
                FUN_009068a0();
              }
              uVar13 = (ulonglong)((int)uVar13 + 1);
              uVar15 = uVar15 + 1;
            }
            local_148 = local_148 + 1;
            uVar14 = (ulonglong)local_148;
            local_118 = (CCreature *)((longlong)local_118 + 1);
            local_120 = lVar9 + 0x18;
          } while( true );
        }
        if (pCVar7 == (CCreature *)0x0) {
          FUN_00912aa0(0,0,0,0,0);
        }
        if (plVar11 == *(longlong **)(this + 0xf38)) {
          FUN_00912aa0(0,0,0,0,0);
        }
        if ((char)plVar11[5] != '\0') {
          local_148 = 0;
          uVar15 = uVar14;
          while( true ) {
            uVar13 = 0;
            uVar8 = (uint)uVar14;
            if (plVar11 == *(longlong **)(this + 0xf38)) {
              FUN_00912aa0(0,0,0,0,0);
              uVar8 = local_148;
            }
            lVar9 = *(longlong *)(plVar11[4] + 0x108);
            if (lVar9 != 0) {
              uVar13 = *(longlong *)(plVar11[4] + 0x110) - lVar9 >> 3;
            }
            if (uVar13 <= (ulonglong)(longlong)(int)uVar8) break;
            if (plVar11 == *(longlong **)(this + 0xf38)) {
              FUN_00912aa0(0,0,0,0,0);
            }
            lVar9 = plVar11[4];
            if ((*(longlong *)(lVar9 + 0x108) == 0) ||
               ((ulonglong)(*(longlong *)(lVar9 + 0x110) - *(longlong *)(lVar9 + 0x108) >> 3) <=
                uVar15)) {
              FUN_00912aa0(0,0,0,0,0);
            }
            plVar4 = local_130;
            plVar3 = local_138;
            lVar9 = *(longlong *)(*(longlong *)(lVar9 + 0x108) + uVar15 * 8);
            local_d8 = lVar9;
            if (lVar9 != 0) {
              if (local_138 == (longlong *)0x0) {
LAB_004ff370:
                lVar9 = 0;
                if (local_130 < local_138) {
                  FUN_00912aa0(0,0,0,0,0);
                }
                plVar3 = local_138;
                local_e8 = local_140;
                uStack_e0 = plVar4;
                if ((local_138 != (longlong *)0x0) &&
                   ((longlong)local_130 - (longlong)local_138 >> 3 != 0)) {
                  if (local_130 < local_138) {
                    FUN_00912aa0(0,0,0,0,0);
                  }
                  lVar9 = (longlong)plVar4 - (longlong)plVar3 >> 3;
                }
                local_98 = (undefined4)local_e8;
                uStack_94 = local_e8._4_4_;
                uStack_90 = (undefined4)uStack_e0;
                uStack_8c = uStack_e0._4_4_;
                FUN_007a10f0(local_140,&local_98);
                plVar3 = local_138;
                if (local_130 < local_138) {
                  FUN_00912aa0(0,0,0,0,0);
                }
                if ((local_130 < plVar3 + lVar9) || (plVar3 + lVar9 < local_138)) {
                  FUN_00912aa0(0,0,0,0,0);
                }
              }
              else {
                uVar13 = (longlong)local_130 - (longlong)local_138 >> 3;
                uVar14 = local_128 - (longlong)local_138 >> 3;
                if (uVar14 <= uVar13) goto LAB_004ff370;
                local_d0 = 0;
                if (uVar14 < uVar13) {
                  FUN_00912aa0(0,0,0,0,0);
                }
                local_c8 = plVar3;
                local_78 = local_d0;
                local_70 = plVar3;
                local_c0 = uVar13;
                local_b8 = uVar14;
                local_68 = uVar13;
                local_60 = uVar14;
                if (uVar14 < uVar13 + 1) {
                  FUN_00912aa0(0,0,0,0,0);
                }
                plVar3[uVar13] = lVar9;
                local_130 = local_70 + uVar13 + 1;
              }
              if (plVar11 == *(longlong **)(this + 0xf38)) {
                FUN_00912aa0(0,0,0,0,0);
              }
              plVar4 = local_100;
              plVar3 = local_108;
              lVar9 = plVar11[4];
              local_120 = lVar9;
              if (local_108 != (longlong *)0x0) {
                uVar13 = (longlong)local_100 - (longlong)local_108 >> 3;
                uVar14 = local_f8 - (longlong)local_108 >> 3;
                if (uVar13 < uVar14) {
                  local_d0 = 0;
                  if (uVar14 < uVar13) {
                    FUN_00912aa0(0,0,0,0,0);
                  }
                  local_c8 = plVar3;
                  local_50 = local_d0;
                  local_48 = plVar3;
                  local_c0 = uVar13;
                  local_b8 = uVar14;
                  local_40 = uVar13;
                  local_38 = uVar14;
                  if (uVar14 < uVar13 + 1) {
                    FUN_00912aa0(0,0,0,0,0);
                  }
                  plVar3[uVar13] = lVar9;
                  local_100 = local_48 + uVar13 + 1;
                  goto LAB_004ff65f;
                }
              }
              if (local_100 < local_108) {
                FUN_00912aa0(0,0,0,0,0);
              }
              plVar3 = local_108;
              local_a8 = local_110;
              uStack_a0 = plVar4;
              if ((local_108 == (longlong *)0x0) ||
                 ((longlong)local_100 - (longlong)local_108 >> 3 == 0)) {
                lVar9 = 0;
              }
              else {
                if (local_100 < local_108) {
                  FUN_00912aa0(0,0,0,0,0);
                }
                lVar9 = (longlong)plVar4 - (longlong)plVar3 >> 3;
              }
              local_88 = (undefined4)local_a8;
              uStack_84 = local_a8._4_4_;
              uStack_80 = (undefined4)uStack_a0;
              uStack_7c = uStack_a0._4_4_;
              FUN_00905870(local_110,&local_88);
              plVar3 = local_108;
              if (local_100 < local_108) {
                FUN_00912aa0(0,0,0,0,0);
              }
              if ((local_100 < plVar3 + lVar9) || (plVar3 + lVar9 < local_108)) {
                FUN_00912aa0(0,0,0,0,0);
              }
            }
LAB_004ff65f:
            local_148 = local_148 + 1;
            uVar14 = (ulonglong)local_148;
            uVar15 = uVar15 + 1;
          }
        }
        if (*(char *)((longlong)plVar11 + 0x31) == '\0') {
          plVar3 = (longlong *)plVar11[2];
          if (*(char *)((longlong)plVar3 + 0x31) == '\0') {
            cVar6 = *(char *)(*plVar3 + 0x31);
            plVar11 = plVar3;
            plVar3 = (longlong *)*plVar3;
            while (cVar6 == '\0') {
              cVar6 = *(char *)(*plVar3 + 0x31);
              plVar11 = plVar3;
              plVar3 = (longlong *)*plVar3;
            }
          }
          else {
            cVar6 = *(char *)(plVar11[1] + 0x31);
            plVar4 = (longlong *)plVar11[1];
            plVar3 = plVar11;
            while ((plVar11 = plVar4, cVar6 == '\0' && (plVar3 == (longlong *)plVar11[2]))) {
              cVar6 = *(char *)(plVar11[1] + 0x31);
              plVar4 = (longlong *)plVar11[1];
              plVar3 = plVar11;
            }
          }
        }
        else {
          FUN_00912aa0(0,0,0,0,0);
        }
      } while( true );
    }
    uVar13 = uVar15;
    while( true ) {
      uVar10 = 0;
      if ((*(longlong *)(this + 0xf18) == 0) ||
         ((ulonglong)(*(longlong *)(this + 0xf20) - *(longlong *)(this + 0xf18) >> 3) <= uVar14)) {
        FUN_00912aa0(0,0,0,0,0);
      }
      lVar9 = *(longlong *)(*(longlong *)(this + 0xf18) + uVar14 * 8);
      lVar2 = *(longlong *)(lVar9 + 0x108);
      if (lVar2 != 0) {
        uVar10 = *(longlong *)(lVar9 + 0x110) - lVar2 >> 3;
      }
      if (uVar10 <= (ulonglong)(longlong)(int)uVar13) break;
      if ((*(longlong *)(this + 0xf18) == 0) ||
         ((ulonglong)(*(longlong *)(this + 0xf20) - *(longlong *)(this + 0xf18) >> 3) <= uVar14)) {
        FUN_00912aa0(0,0,0,0,0);
      }
      lVar9 = *(longlong *)(*(longlong *)(this + 0xf18) + uVar14 * 8);
      if ((*(longlong *)(lVar9 + 0x108) == 0) ||
         ((ulonglong)(*(longlong *)(lVar9 + 0x110) - *(longlong *)(lVar9 + 0x108) >> 3) <= uVar15))
      {
        FUN_00912aa0(0,0,0,0,0);
      }
      lVar9 = *(longlong *)(*(longlong *)(lVar9 + 0x108) + uVar15 * 8);
      local_d8 = lVar9;
      if (lVar9 != 0) {
        if ((*(longlong *)(this + 0xf18) == 0) ||
           ((ulonglong)(*(longlong *)(this + 0xf20) - *(longlong *)(this + 0xf18) >> 3) <= uVar14))
        {
          FUN_00912aa0(0,0,0,0,0);
        }
        bVar5 = CSkillInfo::CanUsedBy(*(void **)(*(longlong *)(this + 0xf18) + uVar14 * 8),this);
        plVar3 = local_130;
        plVar11 = local_138;
        if (bVar5) {
          if (local_138 == (longlong *)0x0) {
LAB_004feddf:
            if (local_130 < local_138) {
              FUN_00912aa0(0,0,0,0,0);
            }
            plVar11 = local_138;
            local_a8 = local_140;
            uStack_a0 = plVar3;
            if ((local_138 == (longlong *)0x0) ||
               ((longlong)local_130 - (longlong)local_138 >> 3 == 0)) {
              lVar9 = 0;
            }
            else {
              if (local_130 < local_138) {
                FUN_00912aa0(0,0,0,0,0);
              }
              lVar9 = (longlong)plVar3 - (longlong)plVar11 >> 3;
            }
            local_88 = (undefined4)local_a8;
            uStack_84 = local_a8._4_4_;
            uStack_80 = (undefined4)uStack_a0;
            uStack_7c = uStack_a0._4_4_;
            FUN_007a10f0(local_140,&local_88);
            plVar11 = local_138;
            if (local_130 < local_138) {
              FUN_00912aa0(0,0,0,0,0);
            }
            if ((local_130 < plVar11 + lVar9) || (plVar11 + lVar9 < local_138)) {
              FUN_00912aa0(0,0,0,0,0);
            }
          }
          else {
            uVar12 = (longlong)local_130 - (longlong)local_138 >> 3;
            uVar10 = local_128 - (longlong)local_138 >> 3;
            if (uVar10 <= uVar12) goto LAB_004feddf;
            local_d0 = 0;
            if (uVar10 < uVar12) {
              FUN_00912aa0(0,0,0,0,0);
            }
            local_c8 = plVar11;
            local_50 = local_d0;
            local_48 = plVar11;
            local_c0 = uVar12;
            local_b8 = uVar10;
            local_40 = uVar12;
            local_38 = uVar10;
            if (uVar10 < uVar12 + 1) {
              FUN_00912aa0(0,0,0,0,0);
            }
            plVar11[uVar12] = lVar9;
            local_130 = local_48 + uVar12 + 1;
          }
          if ((*(longlong *)(this + 0xf18) == 0) ||
             ((ulonglong)(*(longlong *)(this + 0xf20) - *(longlong *)(this + 0xf18) >> 3) <= uVar14)
             ) {
            FUN_00912aa0(0,0,0,0,0);
          }
          plVar3 = local_100;
          plVar11 = local_108;
          lVar9 = *(longlong *)(*(longlong *)(this + 0xf18) + uVar14 * 8);
          local_120 = lVar9;
          if (local_108 != (longlong *)0x0) {
            uVar12 = (longlong)local_100 - (longlong)local_108 >> 3;
            uVar10 = local_f8 - (longlong)local_108 >> 3;
            if (uVar12 < uVar10) {
              local_d0 = 0;
              if (uVar10 < uVar12) {
                FUN_00912aa0(0,0,0,0,0);
              }
              local_c8 = plVar11;
              local_78 = local_d0;
              local_70 = plVar11;
              local_c0 = uVar12;
              local_b8 = uVar10;
              local_68 = uVar12;
              local_60 = uVar10;
              if (uVar10 < uVar12 + 1) {
                FUN_00912aa0(0,0,0,0,0);
              }
              plVar11[uVar12] = lVar9;
              local_100 = local_70 + uVar12 + 1;
              goto LAB_004ff107;
            }
          }
          if (local_100 < local_108) {
            FUN_00912aa0(0,0,0,0,0);
          }
          plVar11 = local_108;
          local_e8 = local_110;
          uStack_e0 = plVar3;
          if ((local_108 == (longlong *)0x0) ||
             ((longlong)local_100 - (longlong)local_108 >> 3 == 0)) {
            lVar9 = 0;
          }
          else {
            if (local_100 < local_108) {
              FUN_00912aa0(0,0,0,0,0);
            }
            lVar9 = (longlong)plVar3 - (longlong)plVar11 >> 3;
          }
          local_98 = (undefined4)local_e8;
          uStack_94 = local_e8._4_4_;
          uStack_90 = (undefined4)uStack_e0;
          uStack_8c = uStack_e0._4_4_;
          FUN_00905870(local_110);
          plVar11 = local_108;
          if (local_100 < local_108) {
            FUN_00912aa0(0,0,0,0,0);
          }
          if ((local_100 < plVar11 + lVar9) || (plVar11 + lVar9 < local_108)) {
            FUN_00912aa0(0,0,0,0,0);
          }
        }
      }
LAB_004ff107:
      uVar13 = (ulonglong)((int)uVar13 + 1);
      uVar15 = uVar15 + 1;
    }
    local_148 = local_148 + 1;
    uVar14 = uVar14 + 1;
  } while( true );
}


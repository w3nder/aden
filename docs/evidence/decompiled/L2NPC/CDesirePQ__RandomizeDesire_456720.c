// BOOL CDesirePQ::RandomizeDesire(int pState) @ 0x456720 (L2NPC.exe)

/* BOOL CDesirePQ::RandomizeDesire(int pState) */

BOOL __thiscall CDesirePQ::RandomizeDesire(void *this,int pState)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  BOOL BVar4;
  undefined8 *puVar5;
  HANDLE hFileMappingObject;
  LPVOID pvVar6;
  ulonglong uVar7;
  undefined4 in_register_00000014;
  longlong lVar8;
  ulonglong uVar9;
  longlong lVar10;
  ulonglong uVar11;
  int *piVar12;
  int *piVar13;
  ulonglong uVar14;
  longlong lVar15;
  longlong lVar16;
  undefined2 uVar17;
  int iVar18;
  bool bVar19;
  void *pvVar20;
  undefined1 local_330 [8];
  ulonglong local_328;
  ulonglong local_320;
  longlong local_318;
  int local_308 [2];
  undefined1 local_300 [8];
  ulonglong local_2f8;
  ulonglong local_2f0;
  longlong local_2e8;
  void *local_2d8;
  ulonglong uStack_2d0;
  undefined1 *local_2c8;
  ulonglong uStack_2c0;
  undefined1 *local_2b8;
  ulonglong uStack_2b0;
  undefined1 *local_2a8;
  undefined8 uStack_2a0;
  undefined8 local_298;
  ulonglong uStack_290;
  undefined1 *local_288;
  undefined8 uStack_280;
  void *local_278;
  int *local_270;
  void *local_268;
  int *local_260;
  undefined8 local_258;
  ulonglong local_250;
  ulonglong local_248;
  ulonglong local_240;
  void *local_238;
  ulonglong local_230;
  undefined8 local_228;
  ulonglong local_220;
  ulonglong local_218;
  ulonglong local_210;
  undefined8 local_208;
  ulonglong local_200;
  ulonglong local_1f8;
  ulonglong local_1f0;
  undefined8 local_1e8;
  ulonglong local_1e0;
  ulonglong local_1d8;
  ulonglong local_1d0;
  undefined8 local_1c8;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined1 *local_1b8;
  ulonglong local_1b0;
  void *local_1a8;
  ulonglong uStack_1a0;
  undefined8 local_198;
  ulonglong uStack_190;
  undefined8 local_188;
  ulonglong uStack_180;
  undefined1 *local_178;
  ulonglong local_170;
  undefined8 local_168;
  undefined8 local_158;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 local_148;
  undefined4 uStack_144;
  undefined8 uStack_140;
  undefined1 local_138 [120];
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a0;
  ulonglong local_98;
  ulonglong local_90;
  ulonglong local_88;
  undefined8 local_80;
  ulonglong local_78;
  ulonglong local_70;
  ulonglong local_68;
  
  local_168 = 0xfffffffffffffffe;
  if ((DAT_09d520f8 & 1) == 0) {
    DAT_09d520f8 = DAT_09d520f8 | 1;
    DAT_09d520f4 = FUN_0041abd0(L"BOOL CDesirePQ::RandomizeDesire(int pState)",
                                CONCAT44(in_register_00000014,pState));
    uVar17 = (undefined2)DAT_09d520f4;
  }
  else {
    uVar17 = (undefined2)DAT_09d520f4;
  }
  lVar15 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar18 = *(int *)(&DAT_01b289b0 + lVar15 * 4);
  *(int *)(&DAT_01b289b0 + lVar15 * 4) = iVar18 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar15 * 1000 + (longlong)iVar18) * 8) =
       L"BOOL CDesirePQ::RandomizeDesire(int pState)";
  lVar8 = lVar15 * 100 + (longlong)iVar18;
  *(undefined2 *)(DAT_020fc690[2] + lVar8 * 2) = uVar17;
  *(undefined2 *)(DAT_020fc690[2] + 2 + lVar8 * 2) = 0;
  *(char *)(DAT_020fc690[2] + 10000 + lVar15) = (char)iVar18;
  piVar12 = *(int **)((longlong)this + 8);
  if ((piVar12 == (int *)0x0) ||
     (piVar13 = *(int **)((longlong)this + 0x10),
     ((longlong)piVar13 - (longlong)piVar12) / 0x98 == 0)) {
    lVar8 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
    *(int *)(&DAT_01b289b0 + lVar8 * 4) = *(int *)(&DAT_01b289b0 + lVar8 * 4) + -1;
    *(char *)(DAT_020fc690[2] + 10000 + lVar8) =
         (char)*(undefined4 *)(&DAT_01b289b0 + lVar8 * 4) + -1;
    BVar4 = 0;
  }
  else {
    uVar7 = 0;
    local_2f8 = 0;
    uVar11 = 0;
    local_2f0 = 0;
    local_2e8 = 0;
    local_328 = 0;
    local_320 = 0;
    local_318 = 0;
    if (piVar13 < piVar12) {
                    /* WARNING: Subroutine does not return */
      FUN_0045b290();
    }
    while( true ) {
      local_278 = (void *)0x0;
      if (piVar13 < *(int **)((longlong)this + 8)) {
                    /* WARNING: Subroutine does not return */
        FUN_0045b290();
      }
      local_278 = this;
      local_270 = piVar13;
      if (piVar12 == piVar13) break;
      if (piVar13 <= piVar12) {
                    /* WARNING: Subroutine does not return */
        FUN_0045b160();
      }
      uVar9 = uVar7;
      if (*piVar12 == 3) {
        local_308[0] = (int)(float)piVar12[0x24];
        if (uVar7 != 0) {
          uVar9 = (longlong)(uVar11 - uVar7) >> 2;
          uVar14 = (longlong)(local_2e8 - uVar7) >> 2;
          if (uVar9 < uVar14) {
            local_258 = 0;
            if (uVar14 < uVar9) {
                    /* WARNING: Subroutine does not return */
              FUN_0045bae0(&local_258);
            }
            local_208 = 0;
            local_1f8 = uVar9 + 1;
            local_250 = uVar7;
            local_248 = uVar9;
            local_240 = uVar14;
            local_200 = uVar7;
            local_1f0 = uVar14;
            if (uVar14 < local_1f8) {
              local_1f8 = uVar9;
                    /* WARNING: Subroutine does not return */
              FUN_0045bdc0(&local_208);
            }
            local_a0 = 0;
            *(int *)(uVar7 + uVar9 * 4) = local_308[0];
            local_2f0 = uVar7 + local_1f8 * 4;
            uVar9 = local_2f8;
            uVar11 = local_2f0;
            local_98 = uVar7;
            local_90 = local_1f8;
            local_88 = uVar14;
            goto LAB_00456ae8;
          }
        }
        local_288 = (undefined1 *)0x0;
        if (uVar11 < uVar7) {
                    /* WARNING: Subroutine does not return */
          FUN_0042faf0();
        }
        local_288 = local_300;
        if ((uVar7 == 0) || (lVar8 = (longlong)(uVar11 - uVar7) >> 2, lVar8 == 0)) {
          lVar8 = 0;
        }
        else {
          local_178 = local_300;
          local_170 = uVar7;
        }
        uStack_280._0_4_ = (undefined4)uVar11;
        uStack_280._4_4_ = (undefined4)(uVar11 >> 0x20);
        uStack_1c0 = (undefined4)uStack_280;
        uStack_1bc = uStack_280._4_4_;
        uStack_280 = uVar11;
        local_1c8 = local_288;
        FUN_0045a980(local_300,&local_1c8,1,local_308);
        local_2b8 = (undefined1 *)0x0;
        if (local_2f0 < local_2f8) {
                    /* WARNING: Subroutine does not return */
          FUN_0042faf0();
        }
        local_2b8 = local_300;
        uStack_2b0 = local_2f8;
        uStack_190 = local_2f8;
        uVar7 = local_2f8 + lVar8 * 4;
        local_198 = local_2b8;
        if ((local_2f0 < uVar7) || (uVar7 < local_2f8)) {
                    /* WARNING: Subroutine does not return */
          FUN_0042fe70();
        }
        uVar9 = local_2f8;
        uVar11 = local_2f0;
        uStack_190 = uVar7;
      }
LAB_00456ae8:
      piVar13 = *(int **)((longlong)this + 0x10);
      if (piVar13 <= piVar12) {
                    /* WARNING: Subroutine does not return */
        FUN_0045b160();
      }
      piVar12 = piVar12 + 0x26;
      uVar7 = uVar9;
    }
    if (uVar7 == 0) {
      uVar7 = 0;
    }
    else {
      uVar7 = (longlong)(uVar11 - uVar7) >> 2;
    }
    uVar11 = (ulonglong)(int)uVar7;
    if ((int)uVar7 != 0) {
      lVar8 = uVar11 * 4;
      do {
        lVar8 = lVar8 + -4;
        uVar11 = uVar11 - 1;
        uVar3 = rand();
        if ((local_2f8 == 0) || (uVar9 = (longlong)(local_2f0 - local_2f8) >> 2, uVar9 <= uVar11)) {
                    /* WARNING: Subroutine does not return */
          FUN_00459ce0();
        }
        uVar14 = (ulonglong)((int)(uVar3 % 1000 + 1) % (int)uVar7);
        if (uVar9 <= uVar14) {
                    /* WARNING: Subroutine does not return */
          FUN_00459ce0();
        }
        *(undefined4 *)(local_2f8 + uVar14 * 4) = *(undefined4 *)(lVar8 + local_2f8);
        uVar3 = (int)uVar7 - 1;
        uVar7 = (ulonglong)uVar3;
        if ((local_2f8 == 0) || ((ulonglong)((longlong)(local_2f0 - local_2f8) >> 2) <= uVar14)) {
                    /* WARNING: Subroutine does not return */
          FUN_00459ce0();
        }
        puVar1 = (undefined4 *)(local_2f8 + uVar14 * 4);
        if (local_328 == 0) {
LAB_00456cf1:
          local_2a8 = (undefined1 *)0x0;
          if (local_320 < local_328) {
                    /* WARNING: Subroutine does not return */
            FUN_0042faf0();
          }
          local_2a8 = local_330;
          uStack_2a0 = local_320;
          uVar9 = uStack_2a0;
          if ((local_328 == 0) || (lVar15 = (longlong)(local_320 - local_328) >> 2, lVar15 == 0)) {
            lVar15 = 0;
          }
          else {
            local_1b8 = local_330;
            local_1b0 = local_328;
          }
          uStack_2a0._0_4_ = (undefined4)local_320;
          uStack_2a0._4_4_ = (undefined4)(local_320 >> 0x20);
          uStack_150 = (undefined4)uStack_2a0;
          uStack_14c = uStack_2a0._4_4_;
          uStack_2a0 = uVar9;
          local_158 = local_2a8;
          FUN_0045a980(local_330,&local_158,1,puVar1);
          local_2c8 = (undefined1 *)0x0;
          if (local_320 < local_328) {
                    /* WARNING: Subroutine does not return */
            FUN_0042faf0();
          }
          local_2c8 = local_330;
          uStack_2c0 = local_328;
          uStack_180 = local_328;
          uVar9 = local_328 + lVar15 * 4;
          local_188 = local_2c8;
          if ((local_320 < uVar9) || (uVar9 < local_328)) {
                    /* WARNING: Subroutine does not return */
            FUN_0042fe70();
          }
          uStack_180 = uVar9;
        }
        else {
          uVar9 = (longlong)(local_320 - local_328) >> 2;
          uVar14 = (longlong)(local_318 - local_328) >> 2;
          if (uVar14 <= uVar9) goto LAB_00456cf1;
          local_228 = 0;
          if (uVar14 < uVar9) {
                    /* WARNING: Subroutine does not return */
            FUN_0045bae0(&local_228);
          }
          local_220 = local_328;
          local_1e8 = 0;
          local_1e0 = local_328;
          local_1d8 = uVar9 + 1;
          local_218 = uVar9;
          local_210 = uVar14;
          local_1d0 = uVar14;
          if (uVar14 < local_1d8) {
            local_1d8 = uVar9;
                    /* WARNING: Subroutine does not return */
            FUN_0045bdc0(&local_1e8);
          }
          local_80 = 0;
          local_78 = local_328;
          *(undefined4 *)(local_328 + uVar9 * 4) = *puVar1;
          local_320 = local_328 + local_1d8 * 4;
          local_70 = local_1d8;
          local_68 = uVar14;
        }
      } while (uVar3 != 0);
    }
    piVar12 = *(int **)((longlong)this + 8);
    if (*(int **)((longlong)this + 0x10) < piVar12) {
                    /* WARNING: Subroutine does not return */
      FUN_0045b290();
    }
    uVar7 = 0;
    piVar13 = *(int **)((longlong)this + 0x10);
    while( true ) {
      local_268 = (void *)0x0;
      if (piVar13 < *(int **)((longlong)this + 8)) {
                    /* WARNING: Subroutine does not return */
        FUN_0045b290();
      }
      local_268 = this;
      local_260 = piVar13;
      if (piVar12 == piVar13) break;
      if (piVar13 <= piVar12) {
                    /* WARNING: Subroutine does not return */
        FUN_0045b160();
      }
      if (*piVar12 == 3) {
        if ((local_328 == 0) || ((ulonglong)((longlong)(local_320 - local_328) >> 2) <= uVar7)) {
                    /* WARNING: Subroutine does not return */
          FUN_00459ce0();
        }
        piVar12[0x24] = (int)(float)*(int *)(local_328 + uVar7 * 4);
        uVar7 = uVar7 + 1;
      }
      if (*(int **)((longlong)this + 0x10) <= piVar12) {
                    /* WARNING: Subroutine does not return */
        FUN_0045b160();
      }
      piVar12 = piVar12 + 0x26;
      piVar13 = *(int **)((longlong)this + 0x10);
    }
    local_230 = *(ulonglong *)((longlong)this + 0x10);
    local_238 = (void *)0x0;
    uVar7 = *(ulonglong *)((longlong)this + 8);
    if (local_230 < uVar7) {
                    /* WARNING: Subroutine does not return */
      FUN_0045b290();
    }
    local_2d8 = (void *)0x0;
    local_238 = this;
    if (local_230 < uVar7) {
                    /* WARNING: Subroutine does not return */
      FUN_0045b290();
    }
    lVar8 = (longlong)(local_230 - uVar7) / 0x26 + ((longlong)(local_230 - uVar7) >> 0x3f);
    lVar8 = (lVar8 >> 2) - (lVar8 >> 0x3f);
    local_2d8 = this;
    uStack_2d0 = uVar7;
    if ((1 < lVar8) && (lVar15 = lVar8 / 2, 0 < lVar15)) {
      uVar11 = lVar15 * 0x98 + uVar7;
      pvVar20 = this;
      do {
        lVar15 = lVar15 + -1;
        uVar11 = uVar11 - 0x98;
        local_298 = pvVar20;
        local_1a8 = pvVar20;
        uStack_1a0 = uVar7;
        if ((*(ulonglong *)((longlong)this + 0x10) < uVar11) ||
           (uVar11 < *(ulonglong *)((longlong)this + 8))) {
          uStack_290 = uVar7;
                    /* WARNING: Subroutine does not return */
          FUN_0045b160();
        }
        local_298._0_4_ = SUB84(pvVar20,0);
        local_298._4_4_ = (undefined4)((ulonglong)pvVar20 >> 0x20);
        local_148 = (undefined4)local_298;
        uStack_144 = local_298._4_4_;
        uStack_290 = uVar11;
        uStack_140 = uVar11;
        if (*(ulonglong *)((longlong)pvVar20 + 0x10) <= uVar11) {
                    /* WARNING: Subroutine does not return */
          FUN_0045b160();
        }
        local_b0 = 0;
        local_b8 = 0;
        local_c0 = 0;
        if ((DAT_09d502a0 & 1) == 0) {
          DAT_09d502a0 = DAT_09d502a0 | 1;
          if (DAT_020fc690 == (undefined8 *)0x0) {
            puVar5 = (undefined8 *)FUN_00619790(0x20);
            if (puVar5 == (undefined8 *)0x0) {
              puVar5 = (undefined8 *)0x0;
            }
            else {
              hFileMappingObject =
                   CreateFileMappingW((HANDLE)0xffffffffffffffff,(LPSECURITY_ATTRIBUTES)0x0,4,0,
                                      0x2ae1f0,L"NPC_SHARED_GUARD");
              *puVar5 = hFileMappingObject;
              pvVar6 = MapViewOfFile(hFileMappingObject,2,0,0,0);
              puVar5[1] = pvVar6;
              puVar5[2] = (longlong)pvVar6 + 0x2ab9e4;
              *(undefined4 *)(puVar5 + 3) = 0;
            }
            DAT_020fc690 = puVar5;
          }
          puVar5 = DAT_020fc690;
          LOCK();
          piVar12 = (int *)(DAT_020fc690 + 3);
          iVar18 = *piVar12;
          *piVar12 = *piVar12 + 1;
          UNLOCK();
          iVar18 = iVar18 + 1;
          FUN_00618300((longlong)iVar18 * 400 + puVar5[1],200,L"CDesire(const CDesire& o)",0x19);
          *(undefined2 *)((longlong)iVar18 * 400 + 0x32 + puVar5[1]) = 0;
          pvVar20 = local_2d8;
          uVar7 = uStack_2d0;
          DAT_09d5029c = iVar18;
        }
        iVar2 = DAT_09d5029c;
        lVar16 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
        iVar18 = *(int *)(&DAT_01b289b0 + lVar16 * 4);
        *(int *)(&DAT_01b289b0 + lVar16 * 4) = iVar18 + 1;
        *(wchar_t **)(&DAT_01b0d430 + (lVar16 * 1000 + (longlong)iVar18) * 8) =
             L"CDesire(const CDesire& o)";
        lVar10 = lVar16 * 100 + (longlong)iVar18;
        *(short *)(DAT_020fc690[2] + lVar10 * 2) = (short)iVar2;
        *(undefined2 *)(DAT_020fc690[2] + 2 + lVar10 * 2) = 0;
        *(char *)(DAT_020fc690[2] + 10000 + lVar16) = (char)iVar18;
        FUN_00452e40(local_138,uVar11);
        lVar10 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
        *(int *)(&DAT_01b289b0 + lVar10 * 4) = *(int *)(&DAT_01b289b0 + lVar10 * 4) + -1;
        *(char *)(DAT_020fc690[2] + 10000 + lVar10) =
             (char)*(undefined4 *)(&DAT_01b289b0 + lVar10 * 4) + -1;
        FUN_0045cdc0(&local_1a8,lVar15,lVar8);
      } while (0 < lVar15);
    }
    lVar8 = DAT_020fc788;
    if (local_328 != 0) {
      piVar12 = (int *)(local_328 - 4);
      iVar18 = *piVar12;
      LOCK();
      *(int *)(DAT_020fc788 + 0x2018c) = *(int *)(DAT_020fc788 + 0x2018c) + -1;
      UNLOCK();
      if ((ulonglong)(longlong)iVar18 < 0x8001) {
        piVar13 = *(int **)(*(longlong *)
                             (lVar8 + (longlong)*(int *)(lVar8 + 0x188 + (longlong)iVar18 * 4) * 8)
                           + 8);
        iVar18 = 0;
        LOCK();
        bVar19 = *piVar13 == 0;
        if (bVar19) {
          *piVar13 = 1;
        }
        UNLOCK();
        while (!bVar19) {
          iVar18 = iVar18 + 1;
          if (iVar18 == (iVar18 / 0x14) * 0x14) {
            Sleep(10);
          }
          LOCK();
          bVar19 = *piVar13 == 0;
          if (bVar19) {
            *piVar13 = 1;
          }
          UNLOCK();
        }
        uVar3 = piVar13[6];
        piVar13[6] = uVar3 + 1;
        *(int **)(*(longlong *)(piVar13 + 2) + (longlong)(int)(uVar3 % (uint)piVar13[4]) * 8) =
             piVar12;
        piVar13[7] = piVar13[7] + 1;
        *piVar13 = 0;
      }
      else {
        free(piVar12);
      }
    }
    lVar8 = DAT_020fc788;
    local_328 = 0;
    local_320 = 0;
    local_318 = 0;
    if (local_2f8 != 0) {
      piVar12 = (int *)(local_2f8 - 4);
      iVar18 = *piVar12;
      LOCK();
      *(int *)(DAT_020fc788 + 0x2018c) = *(int *)(DAT_020fc788 + 0x2018c) + -1;
      UNLOCK();
      if ((ulonglong)(longlong)iVar18 < 0x8001) {
        piVar13 = *(int **)(*(longlong *)
                             (lVar8 + (longlong)*(int *)(lVar8 + 0x188 + (longlong)iVar18 * 4) * 8)
                           + 8);
        iVar18 = 0;
        LOCK();
        bVar19 = *piVar13 == 0;
        if (bVar19) {
          *piVar13 = 1;
        }
        UNLOCK();
        while (!bVar19) {
          iVar18 = iVar18 + 1;
          if (iVar18 == (iVar18 / 0x14) * 0x14) {
            Sleep(10);
          }
          LOCK();
          bVar19 = *piVar13 == 0;
          if (bVar19) {
            *piVar13 = 1;
          }
          UNLOCK();
        }
        uVar3 = piVar13[6];
        piVar13[6] = uVar3 + 1;
        *(int **)(*(longlong *)(piVar13 + 2) + (longlong)(int)(uVar3 % (uint)piVar13[4]) * 8) =
             piVar12;
        piVar13[7] = piVar13[7] + 1;
        *piVar13 = 0;
      }
      else {
        free(piVar12);
      }
    }
    lVar8 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
    *(int *)(&DAT_01b289b0 + lVar8 * 4) = *(int *)(&DAT_01b289b0 + lVar8 * 4) + -1;
    *(char *)(DAT_020fc690[2] + 10000 + lVar8) =
         (char)*(undefined4 *)(&DAT_01b289b0 + lVar8 * 4) + -1;
    BVar4 = 1;
  }
  return BVar4;
}


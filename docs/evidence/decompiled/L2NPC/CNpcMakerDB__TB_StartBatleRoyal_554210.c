// void CNpcMakerDB::TB_StartBatleRoyal(int nAgitId, const WCHAR *sAgitName, const std::xmap<int, pair<int, int> > &mapNpcInfo, bool bContinued) @ 0x554210 (L2NPC.exe)

/* void CNpcMakerDB::TB_StartBatleRoyal(int nAgitId, const WCHAR *sAgitName, const std::xmap<int,
   pair<int, int> > &mapNpcInfo, bool bContinued) */

void __thiscall
CNpcMakerDB::TB_StartBatleRoyal(undefined8 param_1,int param_2,undefined8 param_3,longlong param_4)

{
  char cVar1;
  uint uVar2;
  CNpcMaker *pCVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  HANDLE pvVar8;
  LPVOID pvVar9;
  undefined8 *puVar10;
  longlong *plVar11;
  longlong lVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  int iVar15;
  ulonglong uVar16;
  longlong lVar17;
  ulonglong uVar18;
  undefined2 uVar19;
  int iVar20;
  undefined4 uVar21;
  bool bVar22;
  int local_res10 [6];
  undefined1 local_2f8 [8];
  ulonglong local_2f0;
  ulonglong local_2e8;
  longlong local_2e0;
  undefined1 local_2d0;
  undefined1 local_2cf;
  undefined1 local_2ce;
  undefined1 local_2cd;
  undefined8 local_2c8;
  CNpcMaker *local_2c0;
  undefined1 *local_2b8;
  undefined8 uStack_2b0;
  undefined1 *local_2a8;
  ulonglong uStack_2a0;
  undefined1 *local_298;
  ulonglong uStack_290;
  undefined1 *local_288;
  undefined8 uStack_280;
  undefined1 *local_278;
  ulonglong local_270;
  int local_268 [2];
  undefined8 local_260;
  undefined1 *local_258;
  ulonglong uStack_250;
  longlong local_248;
  undefined8 *local_240;
  undefined8 local_238;
  ulonglong local_230;
  ulonglong local_228;
  ulonglong local_220;
  longlong local_218;
  undefined8 *local_210;
  undefined8 local_208;
  ulonglong local_200;
  ulonglong local_1f8;
  ulonglong local_1f0;
  longlong local_1e8;
  undefined8 *local_1e0;
  undefined1 *local_1d8;
  ulonglong uStack_1d0;
  undefined8 local_1c8;
  ulonglong local_1c0;
  ulonglong local_1b8;
  ulonglong local_1b0;
  undefined8 local_1a8;
  ulonglong local_1a0;
  ulonglong local_198;
  ulonglong local_190;
  undefined1 *local_188;
  undefined8 local_180;
  undefined8 local_178;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined8 local_168;
  ulonglong uStack_160;
  longlong local_158;
  undefined8 *local_150;
  undefined8 local_148;
  ulonglong uStack_140;
  undefined *local_138;
  undefined8 *local_130;
  undefined1 *local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined8 local_108;
  undefined1 *local_100;
  ulonglong local_f8;
  undefined *local_f0;
  undefined8 *local_e8;
  longlong local_e0;
  undefined8 *local_d8;
  undefined1 *local_d0;
  ulonglong local_c8;
  undefined1 *local_b8;
  ulonglong uStack_b0;
  undefined1 local_a8 [16];
  undefined8 local_98;
  ulonglong local_90;
  ulonglong local_88;
  ulonglong local_80;
  undefined8 local_78;
  ulonglong local_70;
  ulonglong local_68;
  ulonglong local_60;
  
  local_108 = 0xfffffffffffffffe;
  local_res10[0] = param_2;
  if ((DAT_09d52830 & 1) == 0) {
    DAT_09d52830 = DAT_09d52830 | 1;
    DAT_09d5282c = FUN_0041abd0(
                               L"void CNpcMakerDB::TB_StartBatleRoyal(int nAgitId, const WCHAR *sAgitName, const std::xmap<int, pair<int, int> > &mapNpcInfo, bool bContinued)"
                               );
    uVar19 = (undefined2)DAT_09d5282c;
  }
  else {
    uVar19 = (undefined2)DAT_09d5282c;
  }
  lVar17 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar15 = *(int *)(&DAT_01b289b0 + lVar17 * 4);
  *(int *)(&DAT_01b289b0 + lVar17 * 4) = iVar15 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar17 * 1000 + (longlong)iVar15) * 8) =
       L"void CNpcMakerDB::TB_StartBatleRoyal(int nAgitId, const WCHAR *sAgitName, const std::xmap<int, pair<int, int> > &mapNpcInfo, bool bContinued)"
  ;
  lVar12 = lVar17 * 100 + (longlong)iVar15;
  *(undefined2 *)(DAT_020fc690[2] + lVar12 * 2) = uVar19;
  *(undefined2 *)(DAT_020fc690[2] + 2 + lVar12 * 2) = 0;
  *(char *)(DAT_020fc690[2] + 10000 + lVar17) = (char)iVar15;
  local_2f0 = 0;
  local_2e8 = 0;
  local_2e0 = 0;
  local_128 = local_2f8;
  local_120 = 0;
  local_188 = local_2f8;
  local_180 = 0;
  lVar12 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8) * 0x4e208;
  if (9999 < *(int *)(&DAT_007cfd90 + lVar12)) {
    FUN_004aaae0(&DAT_0638c7d0,2,L"Lock stack is small?? -_-;;; kuooo");
  }
  *(undefined8 *)(&DAT_00781b90 + (longlong)*(int *)(&DAT_007cfd90 + lVar12) * 0x20 + lVar12) = 0;
  *(undefined8 *)(&DAT_00781b90 + (longlong)*(int *)(&DAT_007cfd90 + lVar12) * 0x20 + 8 + lVar12) =
       0;
  *(wchar_t **)(&DAT_00781b90 + (longlong)*(int *)(&DAT_007cfd90 + lVar12) * 0x20 + 0x10 + lVar12) =
       L".\\NpcMaker.cpp";
  *(undefined8 *)(&DAT_00781b90 + (longlong)*(int *)(&DAT_007cfd90 + lVar12) * 0x20 + 0x18 + lVar12)
       = 0x6a5;
  LOCK();
  *(int *)(&DAT_007cfd90 + lVar12) = *(int *)(&DAT_007cfd90 + lVar12) + 1;
  UNLOCK();
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0638dd88);
  iVar15 = local_res10[0];
  DAT_0638ddb0 = 1;
  cVar1 = *(char *)((longlong)DAT_0638dd58[1] + 0x29);
  puVar6 = (undefined8 *)DAT_0638dd58[1];
  puVar13 = DAT_0638dd58;
  while (puVar14 = puVar6, cVar1 == '\0') {
    if (*(int *)(puVar14 + 3) < local_res10[0]) {
      puVar6 = (undefined8 *)puVar14[2];
      puVar14 = puVar13;
    }
    else {
      puVar6 = (undefined8 *)*puVar14;
    }
    cVar1 = *(char *)((longlong)puVar6 + 0x29);
    puVar13 = puVar14;
  }
  local_f0 = &DAT_0638dd50;
  do {
    puVar14 = (undefined8 *)0x0;
    cVar1 = *(char *)((longlong)DAT_0638dd58[1] + 0x29);
    puVar6 = (undefined8 *)DAT_0638dd58[1];
    local_e8 = DAT_0638dd58;
    while (cVar1 == '\0') {
      if (iVar15 < *(int *)(puVar6 + 3)) {
        puVar7 = (undefined8 *)*puVar6;
        local_e8 = puVar6;
      }
      else {
        puVar7 = (undefined8 *)puVar6[2];
      }
      puVar6 = puVar7;
      cVar1 = *(char *)((longlong)puVar7 + 0x29);
    }
    if (puVar13 == local_e8) {
      FUN_0055d9a0(&DAT_0638dd50,local_res10);
      DAT_0638ddb0 = 0;
      lVar12 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8) * 0x4e208;
      if (*(int *)(&DAT_007cfd90 + lVar12) == 0) {
        FUN_004aaae0(&DAT_0638c7d0,2,
                     L"[%s][%d] NO WAY!!! trying to unlock the unlocked lock -_-;;; kuooo mansei",
                     L".\\NpcMaker.cpp",0x6af);
      }
      LOCK();
      *(int *)(&DAT_007cfd90 + lVar12) = *(int *)(&DAT_007cfd90 + lVar12) + -1;
      UNLOCK();
      *(undefined8 *)(&DAT_00781b90 + (longlong)*(int *)(&DAT_007cfd90 + lVar12) * 0x20 + lVar12) =
           0;
      *(undefined8 *)
       (&DAT_00781b90 + (longlong)*(int *)(&DAT_007cfd90 + lVar12) * 0x20 + 8 + lVar12) = 0;
      *(undefined8 *)
       (&DAT_00781b90 + (longlong)*(int *)(&DAT_007cfd90 + lVar12) * 0x20 + 0x10 + lVar12) = 0;
      *(undefined8 *)
       (&DAT_00781b90 + (longlong)*(int *)(&DAT_007cfd90 + lVar12) * 0x20 + 0x18 + lVar12) = 0;
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0638dd88);
      puVar6 = puVar14;
      while( true ) {
        puVar13 = (undefined8 *)0x0;
        if (local_2f0 == 0) {
          puVar7 = puVar13;
        }
        else {
          puVar7 = (undefined8 *)((longlong)(local_2e8 - local_2f0) >> 3);
        }
        if (puVar7 <= puVar6) break;
        if ((local_2f0 == 0) || ((undefined8 *)((longlong)(local_2e8 - local_2f0) >> 3) <= puVar14))
        {
                    /* WARNING: Subroutine does not return */
          FUN_00563030();
        }
        pCVar3 = *(CNpcMaker **)(local_2f0 + (longlong)puVar14 * 8);
        if ((DAT_09d5161c & 1) == 0) {
          DAT_09d5161c = DAT_09d5161c | 1;
          if (DAT_020fc690 == (undefined8 *)0x0) {
            puVar7 = (undefined8 *)FUN_00619790(0x20);
            if (puVar7 != (undefined8 *)0x0) {
              pvVar8 = CreateFileMappingW((HANDLE)0xffffffffffffffff,(LPSECURITY_ATTRIBUTES)0x0,4,0,
                                          0x2ae1f0,L"NPC_SHARED_GUARD");
              *puVar7 = pvVar8;
              pvVar9 = MapViewOfFile(pvVar8,2,0,0,0);
              puVar7[1] = pvVar9;
              puVar7[2] = (longlong)pvVar9 + 0x2ab9e4;
              *(undefined4 *)(puVar7 + 3) = 0;
              puVar13 = puVar7;
            }
            DAT_020fc690 = puVar13;
          }
          puVar13 = DAT_020fc690;
          LOCK();
          piVar4 = (int *)(DAT_020fc690 + 3);
          iVar15 = *piVar4;
          *piVar4 = *piVar4 + 1;
          UNLOCK();
          iVar15 = iVar15 + 1;
          FUN_00618300((longlong)iVar15 * 400 + puVar13[1],200,L"void CNpcMaker::EndTeamBattle()",
                       0x1f);
          *(undefined2 *)((longlong)iVar15 * 400 + 0x3e + puVar13[1]) = 0;
          DAT_09d51618 = iVar15;
        }
        iVar20 = DAT_09d51618;
        lVar17 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
        iVar15 = *(int *)(&DAT_01b289b0 + lVar17 * 4);
        *(int *)(&DAT_01b289b0 + lVar17 * 4) = iVar15 + 1;
        *(wchar_t **)(&DAT_01b0d430 + (lVar17 * 1000 + (longlong)iVar15) * 8) =
             L"void CNpcMaker::EndTeamBattle()";
        lVar12 = lVar17 * 100 + (longlong)iVar15;
        *(short *)(DAT_020fc690[2] + lVar12 * 2) = (short)iVar20;
        *(undefined2 *)(DAT_020fc690[2] + 2 + lVar12 * 2) = 0;
        *(char *)(DAT_020fc690[2] + 10000 + lVar17) = (char)iVar15;
        pCVar3[0x188] = (CNpcMaker)0x0;
        CNpcMaker::DespawnAll(pCVar3);
        lVar12 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
        *(int *)(&DAT_01b289b0 + lVar12 * 4) = *(int *)(&DAT_01b289b0 + lVar12 * 4) + -1;
        *(char *)(DAT_020fc690[2] + 10000 + lVar12) =
             (char)*(undefined4 *)(&DAT_01b289b0 + lVar12 * 4) + -1;
        puVar6 = (undefined8 *)(ulonglong)((int)puVar6 + 1);
        puVar14 = (undefined8 *)((longlong)puVar14 + 1);
      }
      local_278 = (undefined1 *)0x0;
      if (local_2e8 < local_2f0) {
                    /* WARNING: Subroutine does not return */
        FUN_0057a070();
      }
      local_278 = local_2f8;
      local_270 = local_2e8;
      local_258 = local_2f8;
      uStack_250 = local_2f0;
      if (local_2f0 != local_2e8) {
        uStack_1d0 = local_2f0;
        uStack_b0 = local_2f0;
        local_2e8 = local_2f0;
        local_1d8 = local_258;
        local_b8 = local_258;
      }
      local_248 = param_4;
      iVar15 = local_res10[0];
      local_158 = param_4;
      local_e0 = param_4;
      do {
        local_150 = *(undefined8 **)(param_4 + 8);
        iVar20 = (int)puVar13;
        cVar1 = *(char *)((longlong)local_150[1] + 0x25);
        local_240 = local_150;
        puVar6 = (undefined8 *)local_150[1];
        while (cVar1 == '\0') {
          if (*(int *)(puVar6 + 3) < iVar20) {
            puVar14 = (undefined8 *)puVar6[2];
            puVar6 = local_240;
          }
          else {
            puVar14 = (undefined8 *)*puVar6;
          }
          local_240 = puVar6;
          puVar6 = puVar14;
          cVar1 = *(char *)((longlong)puVar14 + 0x25);
        }
        if ((local_240 == local_150) || (iVar20 < *(int *)(local_240 + 3))) {
          local_1e0 = local_150;
          local_1e8 = param_4;
          plVar11 = &local_1e8;
        }
        else {
          plVar11 = &local_248;
        }
        local_218 = *plVar11;
        local_210 = (undefined8 *)plVar11[1];
        local_d8 = local_150;
        if ((local_218 == 0) || (local_218 != param_4)) {
                    /* WARNING: Subroutine does not return */
          FUN_0056f9c0();
        }
        uVar21 = 0;
        if (local_210 == local_150) {
LAB_00554b7c:
          uVar18 = 1;
        }
        else {
          if (local_210 == *(undefined8 **)(local_218 + 8)) {
                    /* WARNING: Subroutine does not return */
            FUN_0056f890();
          }
          uVar16 = *(ulonglong *)((longlong)local_210 + 0x1c);
          uVar18 = uVar16 & 0xffffffff;
          local_2c8._4_4_ = (undefined4)(uVar16 >> 0x20);
          uVar21 = local_2c8._4_4_;
          local_2c8 = uVar16;
          if ((int)uVar16 == 0) goto LAB_00554b7c;
        }
        puVar6 = (undefined8 *)DAT_0638de90[1];
        cVar1 = *(char *)((longlong)puVar6 + 0x29);
        puVar14 = puVar6;
        puVar7 = DAT_0638de90;
        while (puVar10 = puVar14, cVar1 == '\0') {
          if ((*(int *)(puVar10 + 3) < iVar15) ||
             ((*(int *)(puVar10 + 3) <= iVar15 && (*(int *)((longlong)puVar10 + 0x1c) < iVar20)))) {
            puVar14 = (undefined8 *)puVar10[2];
            puVar10 = puVar7;
          }
          else {
            puVar14 = (undefined8 *)*puVar10;
          }
          cVar1 = *(char *)((longlong)puVar14 + 0x29);
          puVar7 = puVar10;
        }
        local_138 = &DAT_0638de88;
        while( true ) {
          cVar1 = *(char *)((longlong)puVar6 + 0x29);
          puVar14 = puVar6;
          local_130 = DAT_0638de90;
          while (cVar1 == '\0') {
            if ((iVar15 < *(int *)(puVar14 + 3)) ||
               ((iVar15 <= *(int *)(puVar14 + 3) && (iVar20 < *(int *)((longlong)puVar14 + 0x1c)))))
            {
              puVar10 = (undefined8 *)*puVar14;
              local_130 = puVar14;
            }
            else {
              puVar10 = (undefined8 *)puVar14[2];
            }
            puVar14 = puVar10;
            cVar1 = *(char *)((longlong)puVar10 + 0x29);
          }
          if (puVar7 == local_130) {
            FUN_004aaae0(&DAT_0638c7d0,2,
                         L"battle royal related npc cannot be spawned(type[%d], color[%d], pledge[%d])"
                         ,uVar18,puVar13,uVar21);
            goto LAB_00554ff2;
          }
          if (puVar7 == DAT_0638de90) {
                    /* WARNING: Subroutine does not return */
            FUN_005754a0();
          }
          lVar12 = puVar7[4];
          if ((int)uVar18 == *(int *)(lVar12 + 0x30)) break;
          if (*(char *)((longlong)puVar7 + 0x29) != '\0') {
                    /* WARNING: Subroutine does not return */
            FUN_005754a0();
          }
          puVar14 = (undefined8 *)puVar7[2];
          if (*(char *)((longlong)puVar14 + 0x29) == '\0') {
            cVar1 = *(char *)((longlong)*puVar14 + 0x29);
            puVar7 = puVar14;
            puVar14 = (undefined8 *)*puVar14;
            while (cVar1 == '\0') {
              cVar1 = *(char *)((longlong)*puVar14 + 0x29);
              puVar7 = puVar14;
              puVar14 = (undefined8 *)*puVar14;
            }
          }
          else {
            cVar1 = *(char *)((longlong)puVar7[1] + 0x29);
            puVar10 = (undefined8 *)puVar7[1];
            puVar14 = puVar7;
            while ((puVar7 = puVar10, cVar1 == '\0' && (puVar14 == (undefined8 *)puVar7[2]))) {
              cVar1 = *(char *)((longlong)puVar7[1] + 0x29);
              puVar10 = (undefined8 *)puVar7[1];
              puVar14 = puVar7;
            }
          }
        }
        if (DAT_020fc788 == 0) {
          local_2c8 = FUN_00619790();
          if (local_2c8 == 0) {
            DAT_020fc788 = 0;
          }
          else {
            DAT_020fc788 = FUN_004ba1c0(local_2c8);
          }
        }
        lVar17 = DAT_020fc788;
        LOCK();
        *(int *)(DAT_020fc788 + 0x2018c) = *(int *)(DAT_020fc788 + 0x2018c) + 1;
        UNLOCK();
        lVar17 = *(longlong *)(lVar17 + (longlong)*(int *)(lVar17 + 0x958) * 8);
        piVar4 = *(int **)(lVar17 + 8);
        iVar15 = 0;
        LOCK();
        bVar22 = *piVar4 == 0;
        if (bVar22) {
          *piVar4 = 1;
        }
        UNLOCK();
        while (!bVar22) {
          iVar15 = iVar15 + 1;
          if (iVar15 == (iVar15 / 0x14) * 0x14) {
            Sleep(10);
          }
          LOCK();
          bVar22 = *piVar4 == 0;
          if (bVar22) {
            *piVar4 = 1;
          }
          UNLOCK();
        }
        if (piVar4[7] == 0) {
          FUN_004bb180(piVar4);
          iVar15 = piVar4[8];
        }
        else {
          iVar15 = 0;
        }
        uVar2 = piVar4[5];
        piVar4[5] = uVar2 + 1;
        puVar5 = *(undefined4 **)
                  (*(longlong *)(piVar4 + 2) + (longlong)(int)(uVar2 % (uint)piVar4[4]) * 8);
        piVar4[7] = piVar4[7] + -1;
        *piVar4 = 0;
        LOCK();
        *(int *)(lVar17 + 0x10) = *(int *)(lVar17 + 0x10) + iVar15;
        UNLOCK();
        LOCK();
        *(int *)(lVar17 + 0x14) = *(int *)(lVar17 + 0x14) + 1;
        UNLOCK();
        *puVar5 = 500;
        local_2c0 = (CNpcMaker *)(puVar5 + 1);
        LOCK();
        (&DAT_020fc790)[DAT_0638dc44] = (&DAT_020fc790)[DAT_0638dc44] + 1;
        UNLOCK();
        lVar17 = (longlong)DAT_0638dc44;
        (&DAT_0213c790)[lVar17] = "CNpcMaker";
        (&DAT_021bc790)[lVar17] = 0x1f0;
        if (local_2c0 == (CNpcMaker *)0x0) {
          local_2c0 = (CNpcMaker *)0x0;
        }
        else {
          local_2c0 = (CNpcMaker *)CNpcMaker::CNpcMaker(local_2c0,lVar12);
        }
        *(undefined4 *)(local_2c0 + 0x34) = uVar21;
        if (local_2f0 == 0) {
LAB_00554ee5:
          local_2b8 = (undefined1 *)0x0;
          if (local_2e8 < local_2f0) {
                    /* WARNING: Subroutine does not return */
            FUN_0057a070();
          }
          local_2b8 = local_2f8;
          uStack_2b0 = local_2e8;
          uVar16 = uStack_2b0;
          if ((local_2f0 == 0) || (lVar12 = (longlong)(local_2e8 - local_2f0) >> 3, lVar12 == 0)) {
            lVar12 = 0;
          }
          else {
            local_100 = local_2f8;
            local_f8 = local_2f0;
          }
          uStack_2b0._0_4_ = (undefined4)local_2e8;
          uStack_2b0._4_4_ = (undefined4)(local_2e8 >> 0x20);
          uStack_170 = (undefined4)uStack_2b0;
          uStack_16c = uStack_2b0._4_4_;
          uStack_2b0 = uVar16;
          local_178 = local_2b8;
          FUN_0056b000(local_2f8,&local_178,1,&local_2c0);
          local_2a8 = (undefined1 *)0x0;
          if (local_2e8 < local_2f0) {
                    /* WARNING: Subroutine does not return */
            FUN_0057a070();
          }
          local_2a8 = local_2f8;
          uStack_2a0 = local_2f0;
          uStack_160 = local_2f0;
          uVar16 = local_2f0 + lVar12 * 8;
          local_168 = local_2a8;
          if ((local_2e8 < uVar16) || (uVar16 < local_2f0)) {
                    /* WARNING: Subroutine does not return */
            FUN_0057ada0();
          }
          iVar15 = local_res10[0];
          uStack_160 = uVar16;
        }
        else {
          uVar16 = (longlong)(local_2e8 - local_2f0) >> 3;
          uVar18 = (longlong)(local_2e0 - local_2f0) >> 3;
          if (uVar18 <= uVar16) goto LAB_00554ee5;
          local_208 = 0;
          if (uVar18 < uVar16) {
                    /* WARNING: Subroutine does not return */
            FUN_00577610(&local_208);
          }
          local_200 = local_2f0;
          local_1f0 = uVar18;
          local_1f8 = uVar16;
          local_1a8 = 0;
          local_1a0 = local_2f0;
          local_198 = uVar16 + 1;
          local_190 = uVar18;
          if (uVar18 < local_198) {
            local_198 = uVar16;
                    /* WARNING: Subroutine does not return */
            FUN_00579f00(&local_1a8);
          }
          local_98 = 0;
          local_90 = local_2f0;
          local_2d0 = 0;
          local_2cf = 0;
          *(CNpcMaker **)(local_2f0 + uVar16 * 8) = local_2c0;
          local_2e8 = local_2f0 + local_198 * 8;
          iVar15 = local_res10[0];
          local_88 = local_198;
          local_80 = uVar18;
        }
LAB_00554ff2:
        puVar13 = (undefined8 *)(ulonglong)(iVar20 + 1U);
        if (4 < iVar20 + 1U) {
          puVar6 = (undefined8 *)0x0;
          uVar16 = 0;
          while( true ) {
            puVar13 = (undefined8 *)0x0;
            if (local_2f0 == 0) {
              puVar14 = puVar13;
            }
            else {
              puVar14 = (undefined8 *)((longlong)(local_2e8 - local_2f0) >> 3);
            }
            if (puVar14 <= puVar6) break;
            if ((local_2f0 == 0) || ((ulonglong)((longlong)(local_2e8 - local_2f0) >> 3) <= uVar16))
            {
                    /* WARNING: Subroutine does not return */
              FUN_00563030();
            }
            pCVar3 = *(CNpcMaker **)(local_2f0 + uVar16 * 8);
            if ((DAT_09d52678 & 1) == 0) {
              DAT_09d52678 = DAT_09d52678 | 1;
              if (DAT_020fc690 == (undefined8 *)0x0) {
                puVar14 = (undefined8 *)FUN_00619790(0x20);
                if (puVar14 != (undefined8 *)0x0) {
                  pvVar8 = CreateFileMappingW((HANDLE)0xffffffffffffffff,(LPSECURITY_ATTRIBUTES)0x0,
                                              4,0,0x2ae1f0,L"NPC_SHARED_GUARD");
                  *puVar14 = pvVar8;
                  pvVar9 = MapViewOfFile(pvVar8,2,0,0,0);
                  puVar14[1] = pvVar9;
                  puVar14[2] = (longlong)pvVar9 + 0x2ab9e4;
                  *(undefined4 *)(puVar14 + 3) = 0;
                  puVar13 = puVar14;
                }
                DAT_020fc690 = puVar13;
              }
              puVar13 = DAT_020fc690;
              LOCK();
              piVar4 = (int *)(DAT_020fc690 + 3);
              iVar15 = *piVar4;
              *piVar4 = *piVar4 + 1;
              UNLOCK();
              iVar15 = iVar15 + 1;
              FUN_00618300((longlong)iVar15 * 400 + puVar13[1],200,
                           L"void CNpcMaker::StartTeamBattle(bool bContinued)",0x30);
              *(undefined2 *)((longlong)iVar15 * 400 + 0x60 + puVar13[1]) = 0;
              DAT_09d52674 = iVar15;
            }
            iVar20 = DAT_09d52674;
            lVar17 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
            iVar15 = *(int *)(&DAT_01b289b0 + lVar17 * 4);
            *(int *)(&DAT_01b289b0 + lVar17 * 4) = iVar15 + 1;
            *(wchar_t **)(&DAT_01b0d430 + (lVar17 * 1000 + (longlong)iVar15) * 8) =
                 L"void CNpcMaker::StartTeamBattle(bool bContinued)";
            lVar12 = lVar17 * 100 + (longlong)iVar15;
            *(short *)(DAT_020fc690[2] + lVar12 * 2) = (short)iVar20;
            *(undefined2 *)(DAT_020fc690[2] + 2 + lVar12 * 2) = 0;
            *(char *)(DAT_020fc690[2] + 10000 + lVar17) = (char)iVar15;
            pCVar3[0x188] = (CNpcMaker)0x1;
            CNpcMaker::CreateNPC(pCVar3);
            lVar12 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
            *(int *)(&DAT_01b289b0 + lVar12 * 4) = *(int *)(&DAT_01b289b0 + lVar12 * 4) + -1;
            *(char *)(DAT_020fc690[2] + 10000 + lVar12) =
                 (char)*(undefined4 *)(&DAT_01b289b0 + lVar12 * 4) + -1;
            puVar6 = (undefined8 *)(ulonglong)((int)puVar6 + 1);
            uVar16 = uVar16 + 1;
          }
          lVar12 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8) * 0x4e208;
          if (9999 < *(int *)(&DAT_007cfd90 + lVar12)) {
            FUN_004aaae0(&DAT_0638c7d0,2,L"Lock stack is small?? -_-;;; kuooo");
          }
          *(undefined8 *)
           (&DAT_00781b90 + (longlong)*(int *)(&DAT_007cfd90 + lVar12) * 0x20 + lVar12) = 0;
          *(undefined8 *)
           (&DAT_00781b90 + (longlong)*(int *)(&DAT_007cfd90 + lVar12) * 0x20 + 8 + lVar12) = 0;
          *(wchar_t **)
           (&DAT_00781b90 + (longlong)*(int *)(&DAT_007cfd90 + lVar12) * 0x20 + 0x10 + lVar12) =
               L".\\NpcMaker.cpp";
          *(undefined8 *)
           (&DAT_00781b90 + (longlong)*(int *)(&DAT_007cfd90 + lVar12) * 0x20 + 0x18 + lVar12) =
               0x6ea;
          LOCK();
          *(int *)(&DAT_007cfd90 + lVar12) = *(int *)(&DAT_007cfd90 + lVar12) + 1;
          UNLOCK();
          EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0638dd88);
          iVar15 = local_res10[0];
          DAT_0638ddb0 = 1;
          uVar16 = 0;
          while( true ) {
            if (local_2f0 == 0) {
              puVar6 = (undefined8 *)0x0;
            }
            else {
              puVar6 = (undefined8 *)((longlong)(local_2e8 - local_2f0) >> 3);
            }
            if (puVar6 <= puVar13) break;
            if ((local_2f0 == 0) || ((ulonglong)((longlong)(local_2e8 - local_2f0) >> 3) <= uVar16))
            {
                    /* WARNING: Subroutine does not return */
              FUN_00563030();
            }
            local_268[0] = iVar15;
            local_260 = *(undefined8 *)(local_2f0 + uVar16 * 8);
            bVar22 = true;
            cVar1 = *(char *)((longlong)DAT_0638dd58[1] + 0x29);
            puVar6 = (undefined8 *)DAT_0638dd58[1];
            puVar14 = DAT_0638dd58;
            while (puVar7 = puVar6, cVar1 == '\0') {
              bVar22 = iVar15 < *(int *)(puVar7 + 3);
              if (bVar22) {
                puVar6 = (undefined8 *)*puVar7;
              }
              else {
                puVar6 = (undefined8 *)puVar7[2];
              }
              cVar1 = *(char *)((longlong)puVar6 + 0x29);
              puVar14 = puVar7;
            }
            FUN_0056c090(&DAT_0638dd50,local_a8,bVar22,puVar14,local_268);
            puVar13 = (undefined8 *)(ulonglong)((int)puVar13 + 1);
            uVar16 = uVar16 + 1;
          }
          DAT_0638ddb0 = 0;
          lVar12 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8) * 0x4e208;
          if (*(int *)(&DAT_007cfd90 + lVar12) == 0) {
            FUN_004aaae0(&DAT_0638c7d0,2,
                         L"[%s][%d] NO WAY!!! trying to unlock the unlocked lock -_-;;; kuooo mansei"
                         ,L".\\NpcMaker.cpp",0x6f2);
          }
          LOCK();
          *(int *)(&DAT_007cfd90 + lVar12) = *(int *)(&DAT_007cfd90 + lVar12) + -1;
          UNLOCK();
          *(undefined8 *)
           (&DAT_00781b90 + (longlong)*(int *)(&DAT_007cfd90 + lVar12) * 0x20 + lVar12) = 0;
          *(undefined8 *)
           (&DAT_00781b90 + (longlong)*(int *)(&DAT_007cfd90 + lVar12) * 0x20 + 8 + lVar12) = 0;
          *(undefined8 *)
           (&DAT_00781b90 + (longlong)*(int *)(&DAT_007cfd90 + lVar12) * 0x20 + 0x10 + lVar12) = 0;
          *(undefined8 *)
           (&DAT_00781b90 + (longlong)*(int *)(&DAT_007cfd90 + lVar12) * 0x20 + 0x18 + lVar12) = 0;
          LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0638dd88);
          if (local_2f0 != 0) {
            FUN_004ba550(DAT_020fc788);
          }
          lVar12 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
          *(int *)(&DAT_01b289b0 + lVar12 * 4) = *(int *)(&DAT_01b289b0 + lVar12 * 4) + -1;
          *(char *)(DAT_020fc690[2] + 10000 + lVar12) =
               (char)*(undefined4 *)(&DAT_01b289b0 + lVar12 * 4) + -1;
          return;
        }
      } while( true );
    }
    if (puVar13 == DAT_0638dd58) {
                    /* WARNING: Subroutine does not return */
      FUN_00573d10();
    }
    if (local_2f0 == 0) {
LAB_0055457a:
      local_288 = (undefined1 *)0x0;
      if (local_2e8 < local_2f0) {
                    /* WARNING: Subroutine does not return */
        FUN_0057a070();
      }
      local_288 = local_2f8;
      if ((local_2f0 == 0) ||
         (puVar6 = (undefined8 *)((longlong)(local_2e8 - local_2f0) >> 3),
         puVar6 == (undefined8 *)0x0)) {
        puVar6 = puVar14;
      }
      else {
        local_d0 = local_2f8;
        local_c8 = local_2f0;
      }
      uStack_280._0_4_ = (undefined4)local_2e8;
      uStack_280._4_4_ = (undefined4)(local_2e8 >> 0x20);
      uStack_110 = (undefined4)uStack_280;
      uStack_10c = uStack_280._4_4_;
      uStack_280 = local_2e8;
      local_118 = local_288;
      FUN_0056b000(local_2f8,&local_118,1,puVar13 + 4);
      local_298 = (undefined1 *)0x0;
      if (local_2e8 < local_2f0) {
                    /* WARNING: Subroutine does not return */
        FUN_0057a070();
      }
      local_298 = local_2f8;
      uStack_290 = local_2f0;
      uStack_140 = local_2f0;
      uVar16 = local_2f0 + (longlong)puVar6 * 8;
      local_148 = local_298;
      if ((local_2e8 < uVar16) || (uVar16 < local_2f0)) {
                    /* WARNING: Subroutine does not return */
        FUN_0057ada0();
      }
      uStack_140 = uVar16;
    }
    else {
      uVar16 = (longlong)(local_2e8 - local_2f0) >> 3;
      uVar18 = (longlong)(local_2e0 - local_2f0) >> 3;
      if (uVar18 <= uVar16) goto LAB_0055457a;
      local_238 = 0;
      if (uVar18 < uVar16) {
                    /* WARNING: Subroutine does not return */
        FUN_00577610(&local_238);
      }
      local_1c8 = 0;
      local_1b8 = uVar16 + 1;
      local_230 = local_2f0;
      local_228 = uVar16;
      local_220 = uVar18;
      local_1c0 = local_2f0;
      local_1b0 = uVar18;
      if (uVar18 < local_1b8) {
        local_1b8 = uVar16;
                    /* WARNING: Subroutine does not return */
        FUN_00579f00(&local_1c8);
      }
      local_78 = 0;
      local_2ce = 0;
      local_2cd = 0;
      *(undefined8 *)(local_2f0 + uVar16 * 8) = puVar13[4];
      local_2e8 = local_2f0 + local_1b8 * 8;
      local_70 = local_2f0;
      local_68 = local_1b8;
      local_60 = uVar18;
    }
    if (*(char *)((longlong)puVar13 + 0x29) != '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_00573d10();
    }
    puVar6 = (undefined8 *)puVar13[2];
    if (*(char *)((longlong)puVar6 + 0x29) == '\0') {
      cVar1 = *(char *)((longlong)*puVar6 + 0x29);
      puVar13 = puVar6;
      puVar6 = (undefined8 *)*puVar6;
      while (cVar1 == '\0') {
        cVar1 = *(char *)((longlong)*puVar6 + 0x29);
        puVar13 = puVar6;
        puVar6 = (undefined8 *)*puVar6;
      }
    }
    else {
      cVar1 = *(char *)((longlong)puVar13[1] + 0x29);
      puVar14 = (undefined8 *)puVar13[1];
      puVar6 = puVar13;
      while ((puVar13 = puVar14, cVar1 == '\0' && (puVar6 == (undefined8 *)puVar13[2]))) {
        cVar1 = *(char *)((longlong)puVar13[1] + 0x29);
        puVar14 = (undefined8 *)puVar13[1];
        puVar6 = puVar13;
      }
    }
  } while( true );
}


// void CNpcMakerDB::SiegeEvent(int nResidenceID, int nEventID, bool bContinued) @ 0x552da0 (L2NPC.exe)

/* void CNpcMakerDB::SiegeEvent(int nResidenceID, int nEventID, bool bContinued) */

void __thiscall
CNpcMakerDB::SiegeEvent(CNpcMakerDB *this,int nResidenceID,int nEventID,bool bContinued)

{
  char cVar1;
  CNpcMaker *pCVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  HANDLE pvVar8;
  LPVOID pvVar9;
  uint uVar10;
  longlong lVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  int iVar14;
  int *piVar15;
  uint uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  longlong lVar21;
  ulonglong uVar22;
  undefined2 uVar23;
  int iVar24;
  ulonglong uVar25;
  bool bVar26;
  int local_res10 [4];
  undefined1 local_res20;
  undefined1 local_2c8 [8];
  ulonglong local_2c0;
  ulonglong local_2b8;
  longlong local_2b0;
  undefined1 local_2a0;
  undefined1 local_29f;
  undefined1 local_29e;
  undefined1 local_29d;
  CNpcMaker *local_298;
  undefined1 *local_288;
  ulonglong uStack_280;
  undefined1 *local_278;
  undefined8 uStack_270;
  undefined8 local_268 [2];
  undefined1 *local_258;
  undefined8 uStack_250;
  undefined1 *local_248;
  ulonglong uStack_240;
  undefined8 local_238;
  ulonglong uStack_230;
  undefined8 local_228;
  ulonglong local_220;
  ulonglong local_218;
  ulonglong local_210;
  undefined1 *local_208;
  ulonglong local_200;
  undefined8 local_1f8;
  ulonglong local_1f0;
  ulonglong local_1e8;
  ulonglong local_1e0;
  undefined1 *local_1d8;
  ulonglong uStack_1d0;
  int local_1c8 [2];
  undefined8 local_1c0;
  undefined8 local_1b8;
  ulonglong local_1b0;
  ulonglong local_1a8;
  ulonglong local_1a0;
  undefined8 local_198;
  ulonglong local_190;
  ulonglong local_188;
  ulonglong local_180;
  undefined1 *local_178;
  undefined8 local_170;
  undefined8 local_168;
  ulonglong uStack_160;
  undefined8 local_158;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined1 *local_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined8 local_128;
  undefined1 *local_120;
  ulonglong local_118;
  undefined *local_110;
  undefined8 *local_108;
  undefined8 local_f8;
  ulonglong uStack_f0;
  undefined1 *local_e8;
  ulonglong local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined1 local_c8;
  undefined1 local_c0 [24];
  undefined1 *local_a8;
  ulonglong uStack_a0;
  undefined8 local_98;
  ulonglong local_90;
  ulonglong local_88;
  ulonglong local_80;
  undefined8 local_78;
  ulonglong local_70;
  ulonglong local_68;
  ulonglong local_60;
  
  local_128 = 0xfffffffffffffffe;
  local_res10[0] = nResidenceID;
  local_res20 = bContinued;
  if ((DAT_09d52838 & 1) == 0) {
    DAT_09d52838 = DAT_09d52838 | 1;
    DAT_09d52834 = FUN_0041abd0(
                               L"void CNpcMakerDB::SiegeEvent(int nResidenceID, int nEventID, bool bContinued)"
                               );
    uVar23 = (undefined2)DAT_09d52834;
  }
  else {
    uVar23 = (undefined2)DAT_09d52834;
  }
  lVar21 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar14 = *(int *)(&DAT_01b289b0 + lVar21 * 4);
  *(int *)(&DAT_01b289b0 + lVar21 * 4) = iVar14 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar21 * 1000 + (longlong)iVar14) * 8) =
       L"void CNpcMakerDB::SiegeEvent(int nResidenceID, int nEventID, bool bContinued)";
  lVar11 = lVar21 * 100 + (longlong)iVar14;
  *(undefined2 *)(DAT_020fc690[2] + lVar11 * 2) = uVar23;
  *(undefined2 *)(DAT_020fc690[2] + 2 + lVar11 * 2) = 0;
  *(char *)(DAT_020fc690[2] + 10000 + lVar21) = (char)iVar14;
  local_2c0 = 0;
  local_2b8 = 0;
  local_2b0 = 0;
  local_148 = local_2c8;
  local_140 = 0;
  local_178 = local_2c8;
  local_170 = 0;
  lVar11 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8) * 0x4e208;
  if (9999 < *(int *)(&DAT_007cfd90 + lVar11)) {
    FUN_004aaae0(&DAT_0638c7d0,2,L"Lock stack is small?? -_-;;; kuooo");
  }
  *(undefined8 *)(&DAT_00781b90 + (longlong)*(int *)(&DAT_007cfd90 + lVar11) * 0x20 + lVar11) = 0;
  *(undefined8 *)(&DAT_00781b90 + (longlong)*(int *)(&DAT_007cfd90 + lVar11) * 0x20 + 8 + lVar11) =
       0;
  *(wchar_t **)(&DAT_00781b90 + (longlong)*(int *)(&DAT_007cfd90 + lVar11) * 0x20 + 0x10 + lVar11) =
       L".\\NpcMaker.cpp";
  *(undefined8 *)(&DAT_00781b90 + (longlong)*(int *)(&DAT_007cfd90 + lVar11) * 0x20 + 0x18 + lVar11)
       = 0x66e;
  LOCK();
  *(int *)(&DAT_007cfd90 + lVar11) = *(int *)(&DAT_007cfd90 + lVar11) + 1;
  UNLOCK();
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0638dd88);
  iVar14 = local_res10[0];
  DAT_0638ddb0 = 1;
  cVar1 = *(char *)((longlong)DAT_0638dd58[1] + 0x29);
  puVar6 = (undefined8 *)DAT_0638dd58[1];
  puVar12 = DAT_0638dd58;
  while (puVar13 = puVar6, cVar1 == '\0') {
    if (*(int *)(puVar13 + 3) < local_res10[0]) {
      puVar6 = (undefined8 *)puVar13[2];
      puVar13 = puVar12;
    }
    else {
      puVar6 = (undefined8 *)*puVar13;
    }
    cVar1 = *(char *)((longlong)puVar6 + 0x29);
    puVar12 = puVar13;
  }
  local_110 = &DAT_0638dd50;
  do {
    puVar13 = (undefined8 *)0x0;
    cVar1 = *(char *)((longlong)DAT_0638dd58[1] + 0x29);
    puVar6 = (undefined8 *)DAT_0638dd58[1];
    local_108 = DAT_0638dd58;
    while (cVar1 == '\0') {
      if (iVar14 < *(int *)(puVar6 + 3)) {
        puVar7 = (undefined8 *)*puVar6;
        local_108 = puVar6;
      }
      else {
        puVar7 = (undefined8 *)puVar6[2];
      }
      puVar6 = puVar7;
      cVar1 = *(char *)((longlong)puVar7 + 0x29);
    }
    if (puVar12 == local_108) {
      FUN_0055d9a0(&DAT_0638dd50,local_res10);
      DAT_0638ddb0 = 0;
      lVar11 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8) * 0x4e208;
      if (*(int *)(&DAT_007cfd90 + lVar11) == 0) {
        FUN_004aaae0(&DAT_0638c7d0,2,
                     L"[%s][%d] NO WAY!!! trying to unlock the unlocked lock -_-;;; kuooo mansei",
                     L".\\NpcMaker.cpp",0x678);
      }
      LOCK();
      *(int *)(&DAT_007cfd90 + lVar11) = *(int *)(&DAT_007cfd90 + lVar11) + -1;
      UNLOCK();
      *(undefined8 *)(&DAT_00781b90 + (longlong)*(int *)(&DAT_007cfd90 + lVar11) * 0x20 + lVar11) =
           0;
      *(undefined8 *)
       (&DAT_00781b90 + (longlong)*(int *)(&DAT_007cfd90 + lVar11) * 0x20 + 8 + lVar11) = 0;
      *(undefined8 *)
       (&DAT_00781b90 + (longlong)*(int *)(&DAT_007cfd90 + lVar11) * 0x20 + 0x10 + lVar11) = 0;
      *(undefined8 *)
       (&DAT_00781b90 + (longlong)*(int *)(&DAT_007cfd90 + lVar11) * 0x20 + 0x18 + lVar11) = 0;
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0638dd88);
      puVar6 = puVar13;
      while( true ) {
        local_200 = local_2b8;
        uVar17 = DAT_020fc788;
        puVar12 = (undefined8 *)0x0;
        if (local_2c0 == 0) {
          puVar7 = puVar12;
        }
        else {
          puVar7 = (undefined8 *)((longlong)(local_2b8 - local_2c0) >> 3);
        }
        if (puVar7 <= puVar6) break;
        if ((local_2c0 == 0) || ((undefined8 *)((longlong)(local_2b8 - local_2c0) >> 3) <= puVar13))
        {
                    /* WARNING: Subroutine does not return */
          FUN_00563030();
        }
        pCVar2 = *(CNpcMaker **)(local_2c0 + (longlong)puVar13 * 8);
        if ((DAT_09d52680 & 1) == 0) {
          DAT_09d52680 = DAT_09d52680 | 1;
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
              puVar12 = puVar7;
            }
            DAT_020fc690 = puVar12;
          }
          puVar12 = DAT_020fc690;
          LOCK();
          piVar15 = (int *)(DAT_020fc690 + 3);
          iVar14 = *piVar15;
          *piVar15 = *piVar15 + 1;
          UNLOCK();
          iVar14 = iVar14 + 1;
          FUN_00618300((longlong)iVar14 * 400 + puVar12[1],200,
                       L"void CNpcMaker::SiegeEvent(int nResidenceID, int nEventID, bool bContinued)"
                      );
          *(undefined2 *)((longlong)iVar14 * 400 + 0x96 + puVar12[1]) = 0;
          DAT_09d5267c = iVar14;
        }
        iVar24 = DAT_09d5267c;
        lVar21 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
        iVar14 = *(int *)(&DAT_01b289b0 + lVar21 * 4);
        *(int *)(&DAT_01b289b0 + lVar21 * 4) = iVar14 + 1;
        *(wchar_t **)(&DAT_01b0d430 + (lVar21 * 1000 + (longlong)iVar14) * 8) =
             L"void CNpcMaker::SiegeEvent(int nResidenceID, int nEventID, bool bContinued)";
        lVar11 = lVar21 * 100 + (longlong)iVar14;
        *(short *)(DAT_020fc690[2] + lVar11 * 2) = (short)iVar24;
        *(undefined2 *)(DAT_020fc690[2] + 2 + lVar11 * 2) = 0;
        *(char *)(DAT_020fc690[2] + 10000 + lVar21) = (char)iVar14;
        pCVar2[0x188] = (CNpcMaker)0x0;
        CNpcMaker::DespawnAll(pCVar2);
        lVar11 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
        *(int *)(&DAT_01b289b0 + lVar11 * 4) = *(int *)(&DAT_01b289b0 + lVar11 * 4) + -1;
        *(char *)(DAT_020fc690[2] + 10000 + lVar11) =
             (char)*(undefined4 *)(&DAT_01b289b0 + lVar11 * 4) + -1;
        puVar6 = (undefined8 *)(ulonglong)((int)puVar6 + 1);
        puVar13 = (undefined8 *)((longlong)puVar13 + 1);
      }
      local_208 = (undefined1 *)0x0;
      if (local_2b8 < local_2c0) {
                    /* WARNING: Subroutine does not return */
        FUN_0057a070();
      }
      local_208 = local_2c8;
      local_1d8 = local_2c8;
      uStack_1d0 = local_2c0;
      local_238 = (undefined1 *)CONCAT44(local_238._4_4_,(undefined4)local_238);
      if (local_2c0 != local_2b8) {
        uStack_230 = local_2c0;
        uStack_a0 = local_2c0;
        local_2b8 = local_2c0;
        local_a8 = local_1d8;
        local_238 = local_1d8;
      }
      if (nEventID == 2) {
        if (local_2c0 != 0) {
          piVar15 = (int *)(local_2c0 - 4);
          iVar14 = *piVar15;
          LOCK();
          *(int *)(DAT_020fc788 + 0x2018c) = *(int *)(DAT_020fc788 + 0x2018c) + -1;
          UNLOCK();
          if ((ulonglong)(longlong)iVar14 < 0x8001) {
            piVar3 = *(int **)(*(longlong *)
                                (uVar17 + (longlong)*(int *)(uVar17 + 0x188 + (longlong)iVar14 * 4)
                                          * 8) + 8);
            iVar14 = 0;
            LOCK();
            bVar26 = *piVar3 == 0;
            if (bVar26) {
              *piVar3 = 1;
            }
            UNLOCK();
            while (!bVar26) {
              iVar14 = iVar14 + 1;
              if (iVar14 == (iVar14 / 0x14) * 0x14) {
                Sleep(10);
              }
              LOCK();
              bVar26 = *piVar3 == 0;
              if (bVar26) {
                *piVar3 = 1;
              }
              UNLOCK();
            }
            uVar5 = piVar3[6];
            piVar3[6] = uVar5 + 1;
            *(int **)(*(longlong *)(piVar3 + 2) + (longlong)(int)(uVar5 % (uint)piVar3[4]) * 8) =
                 piVar15;
            piVar3[7] = piVar3[7] + 1;
            *piVar3 = 0;
          }
          else {
            free(piVar15);
          }
        }
        lVar11 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
        *(int *)(&DAT_01b289b0 + lVar11 * 4) = *(int *)(&DAT_01b289b0 + lVar11 * 4) + -1;
        *(char *)(DAT_020fc690[2] + 10000 + lVar11) =
             (char)*(undefined4 *)(&DAT_01b289b0 + lVar11 * 4) + -1;
        return;
      }
      uVar10 = local_res10[0] >> 0x1f & 0xf;
      uVar5 = local_res10[0] + uVar10;
      iVar14 = (int)uVar5 >> 4;
      FUN_00525e40(&DAT_09bfc540,iVar14);
      uVar16 = 0;
      uVar25 = 0;
      iVar14 = *(int *)((&DAT_09bfc568)[iVar14] + 0x54 +
                       (longlong)(int)((uVar5 & 0xf) - uVar10) * 0xa6c);
      uVar17 = local_2c0;
      uVar22 = local_2b8;
      lVar11 = DAT_0638dd30;
      do {
        uVar19 = 0;
        if (lVar11 == 0) {
          uVar18 = uVar19;
        }
        else {
          uVar18 = DAT_0638dd38 - lVar11 >> 3;
        }
        if (uVar18 <= uVar16) {
          uVar25 = uVar19;
          while( true ) {
            uVar18 = 0;
            if (uVar17 == 0) {
              uVar20 = uVar18;
            }
            else {
              uVar20 = (longlong)(uVar22 - uVar17) >> 3;
            }
            if (uVar20 <= uVar25) break;
            if ((uVar17 == 0) || ((ulonglong)((longlong)(uVar22 - uVar17) >> 3) <= uVar19)) {
                    /* WARNING: Subroutine does not return */
              FUN_00563030();
            }
            pCVar2 = *(CNpcMaker **)(uVar17 + uVar19 * 8);
            if ((DAT_09d52680 & 1) == 0) {
              DAT_09d52680 = DAT_09d52680 | 1;
              if (DAT_020fc690 == (undefined8 *)0x0) {
                puVar6 = (undefined8 *)FUN_00619790(0x20);
                if (puVar6 == (undefined8 *)0x0) {
                  puVar6 = (undefined8 *)0x0;
                }
                else {
                  pvVar8 = CreateFileMappingW((HANDLE)0xffffffffffffffff,(LPSECURITY_ATTRIBUTES)0x0,
                                              4,0,0x2ae1f0,L"NPC_SHARED_GUARD");
                  *puVar6 = pvVar8;
                  pvVar9 = MapViewOfFile(pvVar8,2,0,0,0);
                  puVar6[1] = pvVar9;
                  puVar6[2] = (longlong)pvVar9 + 0x2ab9e4;
                  *(undefined4 *)(puVar6 + 3) = 0;
                }
                DAT_020fc690 = puVar6;
              }
              puVar6 = DAT_020fc690;
              LOCK();
              piVar15 = (int *)(DAT_020fc690 + 3);
              iVar14 = *piVar15;
              *piVar15 = *piVar15 + 1;
              UNLOCK();
              iVar14 = iVar14 + 1;
              FUN_00618300((longlong)iVar14 * 400 + puVar6[1],200,
                           L"void CNpcMaker::SiegeEvent(int nResidenceID, int nEventID, bool bContinued)"
                          );
              *(undefined2 *)((longlong)iVar14 * 400 + 0x96 + puVar6[1]) = 0;
              DAT_09d5267c = iVar14;
            }
            iVar24 = DAT_09d5267c;
            lVar21 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
            iVar14 = *(int *)(&DAT_01b289b0 + lVar21 * 4);
            *(int *)(&DAT_01b289b0 + lVar21 * 4) = iVar14 + 1;
            *(wchar_t **)(&DAT_01b0d430 + (lVar21 * 1000 + (longlong)iVar14) * 8) =
                 L"void CNpcMaker::SiegeEvent(int nResidenceID, int nEventID, bool bContinued)";
            lVar11 = lVar21 * 100 + (longlong)iVar14;
            *(short *)(DAT_020fc690[2] + lVar11 * 2) = (short)iVar24;
            *(undefined2 *)(DAT_020fc690[2] + 2 + lVar11 * 2) = 0;
            *(char *)(DAT_020fc690[2] + 10000 + lVar21) = (char)iVar14;
            pCVar2[0x188] = (CNpcMaker)0x1;
            CNpcMaker::CreateNPC(pCVar2);
            lVar11 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
            *(int *)(&DAT_01b289b0 + lVar11 * 4) = *(int *)(&DAT_01b289b0 + lVar11 * 4) + -1;
            *(char *)(DAT_020fc690[2] + 10000 + lVar11) =
                 (char)*(undefined4 *)(&DAT_01b289b0 + lVar11 * 4) + -1;
            uVar25 = (ulonglong)((int)uVar25 + 1);
            uVar19 = uVar19 + 1;
            uVar17 = local_2c0;
            uVar22 = local_2b8;
          }
          lVar11 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8) * 0x4e208;
          if (9999 < *(int *)(&DAT_007cfd90 + lVar11)) {
            FUN_004aaae0(&DAT_0638c7d0,2,L"Lock stack is small?? -_-;;; kuooo");
          }
          *(undefined8 *)
           (&DAT_00781b90 + (longlong)*(int *)(&DAT_007cfd90 + lVar11) * 0x20 + lVar11) = 0;
          *(undefined8 *)
           (&DAT_00781b90 + (longlong)*(int *)(&DAT_007cfd90 + lVar11) * 0x20 + 8 + lVar11) = 0;
          *(wchar_t **)
           (&DAT_00781b90 + (longlong)*(int *)(&DAT_007cfd90 + lVar11) * 0x20 + 0x10 + lVar11) =
               L".\\NpcMaker.cpp";
          *(undefined8 *)
           (&DAT_00781b90 + (longlong)*(int *)(&DAT_007cfd90 + lVar11) * 0x20 + 0x18 + lVar11) =
               0x693;
          LOCK();
          *(int *)(&DAT_007cfd90 + lVar11) = *(int *)(&DAT_007cfd90 + lVar11) + 1;
          UNLOCK();
          EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0638dd88);
          iVar14 = local_res10[0];
          DAT_0638ddb0 = 1;
          uVar17 = uVar18;
          while( true ) {
            if (local_2c0 == 0) {
              uVar22 = 0;
            }
            else {
              uVar22 = (longlong)(local_2b8 - local_2c0) >> 3;
            }
            if (uVar22 <= uVar18) break;
            if ((local_2c0 == 0) || ((ulonglong)((longlong)(local_2b8 - local_2c0) >> 3) <= uVar17))
            {
                    /* WARNING: Subroutine does not return */
              FUN_00563030();
            }
            local_1c8[0] = iVar14;
            local_1c0 = *(undefined8 *)(local_2c0 + uVar17 * 8);
            bVar26 = true;
            cVar1 = *(char *)((longlong)DAT_0638dd58[1] + 0x29);
            puVar6 = (undefined8 *)DAT_0638dd58[1];
            puVar12 = DAT_0638dd58;
            while (puVar13 = puVar6, cVar1 == '\0') {
              bVar26 = iVar14 < *(int *)(puVar13 + 3);
              if (bVar26) {
                puVar6 = (undefined8 *)*puVar13;
              }
              else {
                puVar6 = (undefined8 *)puVar13[2];
              }
              cVar1 = *(char *)((longlong)puVar6 + 0x29);
              puVar12 = puVar13;
            }
            puVar6 = (undefined8 *)FUN_0056c090(&DAT_0638dd50,local_c0,bVar26,puVar12,local_1c8);
            local_d8 = *puVar6;
            local_d0 = puVar6[1];
            local_c8 = 1;
            uVar18 = (ulonglong)((int)uVar18 + 1);
            uVar17 = uVar17 + 1;
          }
          DAT_0638ddb0 = 0;
          lVar11 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8) * 0x4e208;
          if (*(int *)(&DAT_007cfd90 + lVar11) == 0) {
            FUN_004aaae0(&DAT_0638c7d0,2,
                         L"[%s][%d] NO WAY!!! trying to unlock the unlocked lock -_-;;; kuooo mansei"
                         ,L".\\NpcMaker.cpp",0x699);
          }
          LOCK();
          *(int *)(&DAT_007cfd90 + lVar11) = *(int *)(&DAT_007cfd90 + lVar11) + -1;
          UNLOCK();
          *(undefined8 *)
           (&DAT_00781b90 + (longlong)*(int *)(&DAT_007cfd90 + lVar11) * 0x20 + lVar11) = 0;
          *(undefined8 *)
           (&DAT_00781b90 + (longlong)*(int *)(&DAT_007cfd90 + lVar11) * 0x20 + 8 + lVar11) = 0;
          *(undefined8 *)
           (&DAT_00781b90 + (longlong)*(int *)(&DAT_007cfd90 + lVar11) * 0x20 + 0x10 + lVar11) = 0;
          *(undefined8 *)
           (&DAT_00781b90 + (longlong)*(int *)(&DAT_007cfd90 + lVar11) * 0x20 + 0x18 + lVar11) = 0;
          LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0638dd88);
          uVar17 = DAT_020fc788;
          if (local_2c0 != 0) {
            piVar15 = (int *)(local_2c0 - 4);
            iVar14 = *piVar15;
            LOCK();
            *(int *)(DAT_020fc788 + 0x2018c) = *(int *)(DAT_020fc788 + 0x2018c) + -1;
            UNLOCK();
            if ((ulonglong)(longlong)iVar14 < 0x8001) {
              piVar3 = *(int **)(*(longlong *)
                                  (uVar17 + (longlong)
                                            *(int *)(uVar17 + 0x188 + (longlong)iVar14 * 4) * 8) + 8
                                );
              iVar14 = 0;
              LOCK();
              bVar26 = *piVar3 == 0;
              if (bVar26) {
                *piVar3 = 1;
              }
              UNLOCK();
              while (!bVar26) {
                iVar14 = iVar14 + 1;
                if (iVar14 == (iVar14 / 0x14) * 0x14) {
                  Sleep(10);
                }
                LOCK();
                bVar26 = *piVar3 == 0;
                if (bVar26) {
                  *piVar3 = 1;
                }
                UNLOCK();
              }
              uVar5 = piVar3[6];
              piVar3[6] = uVar5 + 1;
              *(int **)(*(longlong *)(piVar3 + 2) + (longlong)(int)(uVar5 % (uint)piVar3[4]) * 8) =
                   piVar15;
              piVar3[7] = piVar3[7] + 1;
              *piVar3 = 0;
            }
            else {
              free(piVar15);
            }
          }
          lVar11 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
          *(int *)(&DAT_01b289b0 + lVar11 * 4) = *(int *)(&DAT_01b289b0 + lVar11 * 4) + -1;
          *(char *)(DAT_020fc690[2] + 10000 + lVar11) =
               (char)*(undefined4 *)(&DAT_01b289b0 + lVar11 * 4) + -1;
          return;
        }
        if ((lVar11 == 0) || ((ulonglong)(DAT_0638dd38 - lVar11 >> 3) <= uVar25)) {
                    /* WARNING: Subroutine does not return */
          FUN_00563030();
        }
        lVar21 = *(longlong *)(lVar11 + uVar25 * 8);
        if (*(int *)(lVar21 + 0x20) == local_res10[0]) {
          if (*(uint *)(lVar21 + 0x24) == (uint)(iVar14 != 0)) {
            if (DAT_020fc788 == 0) {
              local_298 = (CNpcMaker *)FUN_00619790(0x201d8);
              if (local_298 == (CNpcMaker *)0x0) {
                DAT_020fc788 = uVar19;
              }
              else {
                DAT_020fc788 = FUN_004ba1c0(local_298);
              }
            }
            uVar17 = DAT_020fc788;
            LOCK();
            *(int *)(DAT_020fc788 + 0x2018c) = *(int *)(DAT_020fc788 + 0x2018c) + 1;
            UNLOCK();
            lVar11 = *(longlong *)(uVar17 + (longlong)*(int *)(uVar17 + 0x958) * 8);
            piVar15 = *(int **)(lVar11 + 8);
            LOCK();
            bVar26 = *piVar15 == 0;
            if (bVar26) {
              *piVar15 = 1;
            }
            UNLOCK();
            while (!bVar26) {
              uVar5 = (int)uVar19 + 1;
              uVar19 = (ulonglong)uVar5;
              if (uVar5 == ((int)uVar5 / 0x14) * 0x14) {
                Sleep(10);
              }
              LOCK();
              bVar26 = *piVar15 == 0;
              if (bVar26) {
                *piVar15 = 1;
              }
              UNLOCK();
            }
            if (piVar15[7] == 0) {
              FUN_004bb180(piVar15);
              iVar24 = piVar15[8];
            }
            else {
              iVar24 = 0;
            }
            uVar5 = piVar15[5];
            piVar15[5] = uVar5 + 1;
            puVar4 = *(undefined4 **)
                      (*(longlong *)(piVar15 + 2) + (longlong)(int)(uVar5 % (uint)piVar15[4]) * 8);
            piVar15[7] = piVar15[7] + -1;
            *piVar15 = 0;
            LOCK();
            *(int *)(lVar11 + 0x10) = *(int *)(lVar11 + 0x10) + iVar24;
            UNLOCK();
            LOCK();
            *(int *)(lVar11 + 0x14) = *(int *)(lVar11 + 0x14) + 1;
            UNLOCK();
            *puVar4 = 500;
            local_298 = (CNpcMaker *)(puVar4 + 1);
            LOCK();
            (&DAT_020fc790)[DAT_0638dc44] = (&DAT_020fc790)[DAT_0638dc44] + 1;
            UNLOCK();
            lVar11 = (longlong)DAT_0638dc44;
            (&DAT_0213c790)[lVar11] = "CNpcMaker";
            (&DAT_021bc790)[lVar11] = 0x1f0;
            if (local_298 == (CNpcMaker *)0x0) {
              local_268[0] = 0;
            }
            else {
              local_268[0] = CNpcMaker::CNpcMaker(local_298,lVar21);
            }
            if (local_2c0 != 0) {
              uVar17 = (longlong)(local_2b8 - local_2c0) >> 3;
              uVar19 = (longlong)(local_2b0 - local_2c0) >> 3;
              if (uVar17 < uVar19) {
                local_1f8 = 0;
                if (uVar19 < uVar17) {
                    /* WARNING: Subroutine does not return */
                  FUN_00577610(&local_1f8);
                }
                local_1f0 = local_2c0;
                local_198 = 0;
                local_190 = local_2c0;
                local_188 = uVar17 + 1;
                local_1e8 = uVar17;
                local_1e0 = uVar19;
                local_180 = uVar19;
                if (uVar19 < local_188) {
                  local_188 = uVar17;
                    /* WARNING: Subroutine does not return */
                  FUN_00579f00(&local_198);
                }
                local_78 = 0;
                local_70 = local_2c0;
                local_2a0 = 0;
                local_29f = 0;
                *(undefined8 *)(local_2c0 + uVar17 * 8) = local_268[0];
                local_2b8 = local_2c0 + local_188 * 8;
                uVar17 = local_2c0;
                uVar22 = local_2b8;
                lVar11 = DAT_0638dd30;
                local_68 = local_188;
                local_60 = uVar19;
                goto LAB_00553aec;
              }
            }
            local_278 = (undefined1 *)0x0;
            if (local_2b8 < local_2c0) {
                    /* WARNING: Subroutine does not return */
              FUN_0057a070();
            }
            local_278 = local_2c8;
            uStack_270 = local_2b8;
            uVar17 = uStack_270;
            if ((local_2c0 == 0) || (lVar11 = (longlong)(local_2b8 - local_2c0) >> 3, lVar11 == 0))
            {
              lVar11 = 0;
            }
            else {
              local_120 = local_2c8;
              local_118 = local_2c0;
            }
            uStack_270._0_4_ = (undefined4)local_2b8;
            uStack_270._4_4_ = (undefined4)(local_2b8 >> 0x20);
            uStack_130 = (undefined4)uStack_270;
            uStack_12c = uStack_270._4_4_;
            uStack_270 = uVar17;
            local_138 = local_278;
            FUN_0056b000(local_2c8,&local_138,1,local_268);
            local_288 = (undefined1 *)0x0;
            if (local_2b8 < local_2c0) {
                    /* WARNING: Subroutine does not return */
              FUN_0057a070();
            }
            local_288 = local_2c8;
            uStack_280 = local_2c0;
            uStack_f0 = local_2c0;
            uVar19 = local_2c0 + lVar11 * 8;
            local_f8 = local_288;
            if ((local_2b8 < uVar19) || (uVar19 < local_2c0)) {
                    /* WARNING: Subroutine does not return */
              FUN_0057ada0();
            }
            uVar17 = local_2c0;
            uVar22 = local_2b8;
            lVar11 = DAT_0638dd30;
            uStack_f0 = uVar19;
          }
        }
LAB_00553aec:
        uVar16 = uVar16 + 1;
        uVar25 = uVar25 + 1;
      } while( true );
    }
    if (puVar12 == DAT_0638dd58) {
                    /* WARNING: Subroutine does not return */
      FUN_00573d10();
    }
    if (local_2c0 == 0) {
LAB_0055311a:
      local_258 = (undefined1 *)0x0;
      if (local_2b8 < local_2c0) {
                    /* WARNING: Subroutine does not return */
        FUN_0057a070();
      }
      local_258 = local_2c8;
      if ((local_2c0 == 0) ||
         (puVar6 = (undefined8 *)((longlong)(local_2b8 - local_2c0) >> 3),
         puVar6 == (undefined8 *)0x0)) {
        puVar6 = puVar13;
      }
      else {
        local_e8 = local_2c8;
        local_e0 = local_2c0;
      }
      uStack_250._0_4_ = (undefined4)local_2b8;
      uStack_250._4_4_ = (undefined4)(local_2b8 >> 0x20);
      uStack_150 = (undefined4)uStack_250;
      uStack_14c = uStack_250._4_4_;
      uStack_250 = local_2b8;
      local_158 = local_258;
      FUN_0056b000(local_2c8,&local_158,1,puVar12 + 4);
      local_248 = (undefined1 *)0x0;
      if (local_2b8 < local_2c0) {
                    /* WARNING: Subroutine does not return */
        FUN_0057a070();
      }
      local_248 = local_2c8;
      uStack_240 = local_2c0;
      uStack_160 = local_2c0;
      uVar17 = local_2c0 + (longlong)puVar6 * 8;
      local_168 = local_248;
      if ((local_2b8 < uVar17) || (uVar17 < local_2c0)) {
                    /* WARNING: Subroutine does not return */
        FUN_0057ada0();
      }
      uStack_160 = uVar17;
    }
    else {
      uVar17 = (longlong)(local_2b8 - local_2c0) >> 3;
      uVar22 = (longlong)(local_2b0 - local_2c0) >> 3;
      if (uVar22 <= uVar17) goto LAB_0055311a;
      local_228 = 0;
      if (uVar22 < uVar17) {
                    /* WARNING: Subroutine does not return */
        FUN_00577610(&local_228);
      }
      local_1b8 = 0;
      local_1a8 = uVar17 + 1;
      local_220 = local_2c0;
      local_218 = uVar17;
      local_210 = uVar22;
      local_1b0 = local_2c0;
      local_1a0 = uVar22;
      if (uVar22 < local_1a8) {
        local_1a8 = uVar17;
                    /* WARNING: Subroutine does not return */
        FUN_00579f00(&local_1b8);
      }
      local_98 = 0;
      local_29d = 0;
      local_29e = 0;
      *(undefined8 *)(local_2c0 + uVar17 * 8) = puVar12[4];
      local_2b8 = local_2c0 + local_1a8 * 8;
      local_90 = local_2c0;
      local_88 = local_1a8;
      local_80 = uVar22;
    }
    if (*(char *)((longlong)puVar12 + 0x29) != '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_00573d10();
    }
    puVar6 = (undefined8 *)puVar12[2];
    if (*(char *)((longlong)puVar6 + 0x29) == '\0') {
      cVar1 = *(char *)((longlong)*puVar6 + 0x29);
      puVar12 = puVar6;
      puVar6 = (undefined8 *)*puVar6;
      while (cVar1 == '\0') {
        cVar1 = *(char *)((longlong)*puVar6 + 0x29);
        puVar12 = puVar6;
        puVar6 = (undefined8 *)*puVar6;
      }
    }
    else {
      cVar1 = *(char *)((longlong)puVar12[1] + 0x29);
      puVar13 = (undefined8 *)puVar12[1];
      puVar6 = puVar12;
      while ((puVar12 = puVar13, cVar1 == '\0' && (puVar6 == (undefined8 *)puVar12[2]))) {
        cVar1 = *(char *)((longlong)puVar12[1] + 0x29);
        puVar13 = (undefined8 *)puVar12[1];
        puVar6 = puVar12;
      }
    }
  } while( true );
}


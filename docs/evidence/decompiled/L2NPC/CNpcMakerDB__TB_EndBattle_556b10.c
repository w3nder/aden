// void CNpcMakerDB::TB_EndBattle(int nAgitId, const WCHAR *sAgitName) @ 0x556b10 (L2NPC.exe)

/* void CNpcMakerDB::TB_EndBattle(int nAgitId, const WCHAR *sAgitName) */

void __thiscall CNpcMakerDB::TB_EndBattle(undefined8 param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  CNpcMaker *this;
  int *piVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  HANDLE hFileMappingObject;
  LPVOID pvVar7;
  longlong lVar8;
  undefined8 *puVar9;
  int iVar10;
  ulonglong uVar11;
  longlong lVar12;
  ulonglong uVar13;
  undefined2 uVar14;
  uint uVar15;
  bool bVar16;
  int local_res10 [4];
  undefined1 local_1a0 [8];
  ulonglong local_198;
  ulonglong local_190;
  longlong local_188;
  undefined1 *local_178;
  undefined8 uStack_170;
  undefined1 *local_168;
  ulonglong uStack_160;
  undefined1 *local_158;
  ulonglong local_150;
  undefined1 *local_148;
  ulonglong uStack_140;
  undefined8 local_138;
  ulonglong local_130;
  ulonglong local_128;
  ulonglong local_120;
  undefined1 *local_118;
  ulonglong uStack_110;
  undefined8 local_108;
  ulonglong local_100;
  ulonglong local_f8;
  ulonglong local_f0;
  undefined1 *local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  ulonglong uStack_d0;
  undefined1 *local_c8;
  undefined8 local_c0;
  undefined *local_b8;
  undefined8 *local_b0;
  undefined8 local_a8;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined8 local_98;
  undefined1 *local_90;
  ulonglong local_88;
  undefined1 *local_78;
  ulonglong uStack_70;
  undefined8 local_68;
  ulonglong local_60;
  ulonglong local_58;
  ulonglong local_50;
  
  local_98 = 0xfffffffffffffffe;
  local_res10[0] = param_2;
  if ((DAT_09d51b04 & 1) == 0) {
    DAT_09d51b04 = DAT_09d51b04 | 1;
    DAT_09d51b00 = FUN_0041abd0(
                               L"void CNpcMakerDB::TB_EndBattle(int nAgitId, const WCHAR *sAgitName)"
                               );
    uVar14 = (undefined2)DAT_09d51b00;
  }
  else {
    uVar14 = (undefined2)DAT_09d51b00;
  }
  lVar12 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar10 = *(int *)(&DAT_01b289b0 + lVar12 * 4);
  *(int *)(&DAT_01b289b0 + lVar12 * 4) = iVar10 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar12 * 1000 + (longlong)iVar10) * 8) =
       L"void CNpcMakerDB::TB_EndBattle(int nAgitId, const WCHAR *sAgitName)";
  lVar8 = lVar12 * 100 + (longlong)iVar10;
  *(undefined2 *)(DAT_020fc690[2] + lVar8 * 2) = uVar14;
  *(undefined2 *)(DAT_020fc690[2] + 2 + lVar8 * 2) = 0;
  *(char *)(DAT_020fc690[2] + 10000 + lVar12) = (char)iVar10;
  local_198 = 0;
  local_190 = 0;
  local_188 = 0;
  local_e8 = local_1a0;
  local_e0 = 0;
  local_c8 = local_1a0;
  local_c0 = 0;
  lVar8 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8) * 0x4e208;
  if (9999 < *(int *)(&DAT_007cfd90 + lVar8)) {
    FUN_004aaae0(&DAT_0638c7d0,2,L"Lock stack is small?? -_-;;; kuooo");
  }
  *(undefined8 *)(&DAT_00781b90 + (longlong)*(int *)(&DAT_007cfd90 + lVar8) * 0x20 + lVar8) = 0;
  *(undefined8 *)(&DAT_00781b90 + (longlong)*(int *)(&DAT_007cfd90 + lVar8) * 0x20 + 8 + lVar8) = 0;
  *(wchar_t **)(&DAT_00781b90 + (longlong)*(int *)(&DAT_007cfd90 + lVar8) * 0x20 + 0x10 + lVar8) =
       L".\\NpcMaker.cpp";
  *(undefined8 *)(&DAT_00781b90 + (longlong)*(int *)(&DAT_007cfd90 + lVar8) * 0x20 + 0x18 + lVar8) =
       0x758;
  LOCK();
  *(int *)(&DAT_007cfd90 + lVar8) = *(int *)(&DAT_007cfd90 + lVar8) + 1;
  UNLOCK();
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0638dd88);
  iVar10 = local_res10[0];
  DAT_0638ddb0 = 1;
  cVar2 = *(char *)((longlong)DAT_0638dd58[1] + 0x29);
  puVar6 = (undefined8 *)DAT_0638dd58[1];
  puVar9 = DAT_0638dd58;
  while (puVar5 = puVar6, cVar2 == '\0') {
    if (*(int *)(puVar5 + 3) < local_res10[0]) {
      puVar6 = (undefined8 *)puVar5[2];
      puVar5 = puVar9;
    }
    else {
      puVar6 = (undefined8 *)*puVar5;
    }
    cVar2 = *(char *)((longlong)puVar6 + 0x29);
    puVar9 = puVar5;
  }
  local_b8 = &DAT_0638dd50;
  do {
    cVar2 = *(char *)((longlong)DAT_0638dd58[1] + 0x29);
    puVar6 = (undefined8 *)DAT_0638dd58[1];
    local_b0 = DAT_0638dd58;
    while (cVar2 == '\0') {
      if (iVar10 < *(int *)(puVar6 + 3)) {
        puVar5 = (undefined8 *)*puVar6;
        local_b0 = puVar6;
      }
      else {
        puVar5 = (undefined8 *)puVar6[2];
      }
      puVar6 = puVar5;
      cVar2 = *(char *)((longlong)puVar5 + 0x29);
    }
    if (puVar9 == local_b0) {
      FUN_0055d9a0(&DAT_0638dd50,local_res10);
      DAT_0638ddb0 = 0;
      lVar8 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8) * 0x4e208;
      if (*(int *)(&DAT_007cfd90 + lVar8) == 0) {
        FUN_004aaae0(&DAT_0638c7d0,2,
                     L"[%s][%d] NO WAY!!! trying to unlock the unlocked lock -_-;;; kuooo mansei",
                     L".\\NpcMaker.cpp",0x762);
      }
      LOCK();
      *(int *)(&DAT_007cfd90 + lVar8) = *(int *)(&DAT_007cfd90 + lVar8) + -1;
      UNLOCK();
      *(undefined8 *)(&DAT_00781b90 + (longlong)*(int *)(&DAT_007cfd90 + lVar8) * 0x20 + lVar8) = 0;
      *(undefined8 *)(&DAT_00781b90 + (longlong)*(int *)(&DAT_007cfd90 + lVar8) * 0x20 + 8 + lVar8)
           = 0;
      *(undefined8 *)
       (&DAT_00781b90 + (longlong)*(int *)(&DAT_007cfd90 + lVar8) * 0x20 + 0x10 + lVar8) = 0;
      *(undefined8 *)
       (&DAT_00781b90 + (longlong)*(int *)(&DAT_007cfd90 + lVar8) * 0x20 + 0x18 + lVar8) = 0;
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0638dd88);
      uVar15 = 0;
      uVar11 = 0;
      while( true ) {
        local_150 = local_190;
        lVar8 = DAT_020fc788;
        if (local_198 == 0) {
          uVar13 = 0;
        }
        else {
          uVar13 = (longlong)(local_190 - local_198) >> 3;
        }
        if (uVar13 <= uVar15) break;
        if ((local_198 == 0) || ((ulonglong)((longlong)(local_190 - local_198) >> 3) <= uVar11)) {
                    /* WARNING: Subroutine does not return */
          FUN_00563030();
        }
        this = *(CNpcMaker **)(local_198 + uVar11 * 8);
        if ((DAT_09d5161c & 1) == 0) {
          DAT_09d5161c = DAT_09d5161c | 1;
          if (DAT_020fc690 == (undefined8 *)0x0) {
            puVar6 = (undefined8 *)FUN_00619790(0x20);
            if (puVar6 == (undefined8 *)0x0) {
              puVar6 = (undefined8 *)0x0;
            }
            else {
              hFileMappingObject =
                   CreateFileMappingW((HANDLE)0xffffffffffffffff,(LPSECURITY_ATTRIBUTES)0x0,4,0,
                                      0x2ae1f0,L"NPC_SHARED_GUARD");
              *puVar6 = hFileMappingObject;
              pvVar7 = MapViewOfFile(hFileMappingObject,2,0,0,0);
              puVar6[1] = pvVar7;
              puVar6[2] = (longlong)pvVar7 + 0x2ab9e4;
              *(undefined4 *)(puVar6 + 3) = 0;
            }
            DAT_020fc690 = puVar6;
          }
          puVar6 = DAT_020fc690;
          LOCK();
          piVar1 = (int *)(DAT_020fc690 + 3);
          iVar10 = *piVar1;
          *piVar1 = *piVar1 + 1;
          UNLOCK();
          iVar10 = iVar10 + 1;
          FUN_00618300((longlong)iVar10 * 400 + puVar6[1],200,L"void CNpcMaker::EndTeamBattle()",
                       0x1f);
          *(undefined2 *)((longlong)iVar10 * 400 + 0x3e + puVar6[1]) = 0;
          DAT_09d51618 = iVar10;
        }
        iVar4 = DAT_09d51618;
        lVar12 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
        iVar10 = *(int *)(&DAT_01b289b0 + lVar12 * 4);
        *(int *)(&DAT_01b289b0 + lVar12 * 4) = iVar10 + 1;
        *(wchar_t **)(&DAT_01b0d430 + (lVar12 * 1000 + (longlong)iVar10) * 8) =
             L"void CNpcMaker::EndTeamBattle()";
        lVar8 = lVar12 * 100 + (longlong)iVar10;
        *(short *)(DAT_020fc690[2] + lVar8 * 2) = (short)iVar4;
        *(undefined2 *)(DAT_020fc690[2] + 2 + lVar8 * 2) = 0;
        *(char *)(DAT_020fc690[2] + 10000 + lVar12) = (char)iVar10;
        this[0x188] = (CNpcMaker)0x0;
        CNpcMaker::DespawnAll(this);
        lVar8 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
        *(int *)(&DAT_01b289b0 + lVar8 * 4) = *(int *)(&DAT_01b289b0 + lVar8 * 4) + -1;
        *(char *)(DAT_020fc690[2] + 10000 + lVar8) =
             (char)*(undefined4 *)(&DAT_01b289b0 + lVar8 * 4) + -1;
        uVar15 = uVar15 + 1;
        uVar11 = uVar11 + 1;
      }
      local_158 = (undefined1 *)0x0;
      if (local_190 < local_198) {
                    /* WARNING: Subroutine does not return */
        FUN_0057a070();
      }
      local_158 = local_1a0;
      local_148 = local_1a0;
      uStack_140 = local_198;
      if (local_198 != local_190) {
        uStack_110 = local_198;
        uStack_70 = local_198;
        local_190 = local_198;
        local_118 = local_148;
        local_78 = local_148;
      }
      if (local_198 != 0) {
        piVar1 = (int *)(local_198 - 4);
        iVar10 = *piVar1;
        LOCK();
        *(int *)(DAT_020fc788 + 0x2018c) = *(int *)(DAT_020fc788 + 0x2018c) + -1;
        UNLOCK();
        if ((ulonglong)(longlong)iVar10 < 0x8001) {
          piVar3 = *(int **)(*(longlong *)
                              (lVar8 + (longlong)*(int *)(lVar8 + 0x188 + (longlong)iVar10 * 4) * 8)
                            + 8);
          iVar10 = 0;
          LOCK();
          bVar16 = *piVar3 == 0;
          if (bVar16) {
            *piVar3 = 1;
          }
          UNLOCK();
          while (!bVar16) {
            iVar10 = iVar10 + 1;
            if (iVar10 == (iVar10 / 0x14) * 0x14) {
              Sleep(10);
            }
            LOCK();
            bVar16 = *piVar3 == 0;
            if (bVar16) {
              *piVar3 = 1;
            }
            UNLOCK();
          }
          uVar15 = piVar3[6];
          piVar3[6] = uVar15 + 1;
          *(int **)(*(longlong *)(piVar3 + 2) + (longlong)(int)(uVar15 % (uint)piVar3[4]) * 8) =
               piVar1;
          piVar3[7] = piVar3[7] + 1;
          *piVar3 = 0;
        }
        else {
          free(piVar1);
        }
      }
      lVar8 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
      *(int *)(&DAT_01b289b0 + lVar8 * 4) = *(int *)(&DAT_01b289b0 + lVar8 * 4) + -1;
      *(char *)(DAT_020fc690[2] + 10000 + lVar8) =
           (char)*(undefined4 *)(&DAT_01b289b0 + lVar8 * 4) + -1;
      return;
    }
    if (puVar9 == DAT_0638dd58) {
                    /* WARNING: Subroutine does not return */
      FUN_00573d10();
    }
    if (local_198 == 0) {
LAB_00556e7a:
      local_178 = (undefined1 *)0x0;
      if (local_190 < local_198) {
                    /* WARNING: Subroutine does not return */
        FUN_0057a070();
      }
      local_178 = local_1a0;
      if ((local_198 == 0) || (lVar8 = (longlong)(local_190 - local_198) >> 3, lVar8 == 0)) {
        lVar8 = 0;
      }
      else {
        local_90 = local_1a0;
        local_88 = local_198;
      }
      uStack_170._0_4_ = (undefined4)local_190;
      uStack_170._4_4_ = (undefined4)(local_190 >> 0x20);
      uStack_a0 = (undefined4)uStack_170;
      uStack_9c = uStack_170._4_4_;
      uStack_170 = local_190;
      local_a8 = local_178;
      FUN_0056b000(local_1a0,&local_a8,1,puVar9 + 4);
      local_168 = (undefined1 *)0x0;
      if (local_190 < local_198) {
                    /* WARNING: Subroutine does not return */
        FUN_0057a070();
      }
      local_168 = local_1a0;
      uStack_160 = local_198;
      uStack_d0 = local_198;
      uVar11 = local_198 + lVar8 * 8;
      local_d8 = local_168;
      if ((local_190 < uVar11) || (uVar11 < local_198)) {
                    /* WARNING: Subroutine does not return */
        FUN_0057ada0();
      }
      uStack_d0 = uVar11;
    }
    else {
      uVar11 = (longlong)(local_190 - local_198) >> 3;
      uVar13 = (longlong)(local_188 - local_198) >> 3;
      if (uVar13 <= uVar11) goto LAB_00556e7a;
      local_138 = 0;
      if (uVar13 < uVar11) {
                    /* WARNING: Subroutine does not return */
        FUN_00577610(&local_138);
      }
      local_108 = 0;
      local_f8 = uVar11 + 1;
      local_130 = local_198;
      local_128 = uVar11;
      local_120 = uVar13;
      local_100 = local_198;
      local_f0 = uVar13;
      if (uVar13 < local_f8) {
        local_f8 = uVar11;
                    /* WARNING: Subroutine does not return */
        FUN_00579f00(&local_108);
      }
      local_68 = 0;
      *(undefined8 *)(local_198 + uVar11 * 8) = puVar9[4];
      local_190 = local_198 + local_f8 * 8;
      local_60 = local_198;
      local_58 = local_f8;
      local_50 = uVar13;
    }
    if (*(char *)((longlong)puVar9 + 0x29) != '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_00573d10();
    }
    puVar6 = (undefined8 *)puVar9[2];
    if (*(char *)((longlong)puVar6 + 0x29) == '\0') {
      cVar2 = *(char *)((longlong)*puVar6 + 0x29);
      puVar9 = puVar6;
      puVar6 = (undefined8 *)*puVar6;
      while (cVar2 == '\0') {
        cVar2 = *(char *)((longlong)*puVar6 + 0x29);
        puVar9 = puVar6;
        puVar6 = (undefined8 *)*puVar6;
      }
    }
    else {
      cVar2 = *(char *)((longlong)puVar9[1] + 0x29);
      puVar5 = (undefined8 *)puVar9[1];
      puVar6 = puVar9;
      while ((puVar9 = puVar5, cVar2 == '\0' && (puVar6 == (undefined8 *)puVar9[2]))) {
        cVar2 = *(char *)((longlong)puVar9[1] + 0x29);
        puVar5 = (undefined8 *)puVar9[1];
        puVar6 = puVar9;
      }
    }
  } while( true );
}


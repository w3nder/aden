// void CNpcMakerDB::PrintContents() @ 0x552000 (L2NPC.exe)

/* void CNpcMakerDB::PrintContents() */

void __thiscall CNpcMakerDB::PrintContents(CNpcMakerDB *this)

{
  int *piVar1;
  CNpcSpawnDefine CVar2;
  CNpcSpawnDefine *this_00;
  undefined8 *puVar3;
  HANDLE pvVar4;
  LPVOID pvVar5;
  CTerritory *pCVar6;
  CTerritory *pCVar7;
  double *pdVar8;
  undefined8 *puVar9;
  longlong lVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  ulonglong uVar14;
  CNpcSpawnDefine *pCVar15;
  longlong lVar16;
  longlong lVar17;
  ulonglong uVar18;
  longlong lVar19;
  undefined2 uVar20;
  longlong lVar21;
  undefined8 in_stack_ffffffffffffff70;
  undefined4 uVar22;
  undefined4 uVar23;
  int local_78;
  undefined1 local_48 [32];
  
  if ((DAT_09d50fb0 & 1) == 0) {
    DAT_09d50fb0 = DAT_09d50fb0 | 1;
    DAT_09d50fac = FUN_0041abd0(L"void CNpcMakerDB::PrintContents()");
    uVar20 = (undefined2)DAT_09d50fac;
  }
  else {
    uVar20 = (undefined2)DAT_09d50fac;
  }
  lVar16 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar11 = *(int *)(&DAT_01b289b0 + lVar16 * 4);
  *(int *)(&DAT_01b289b0 + lVar16 * 4) = iVar11 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar16 * 1000 + (longlong)iVar11) * 8) =
       L"void CNpcMakerDB::PrintContents()";
  lVar10 = lVar16 * 100 + (longlong)iVar11;
  *(undefined2 *)(DAT_020fc690[2] + lVar10 * 2) = uVar20;
  *(undefined2 *)(DAT_020fc690[2] + 2 + lVar10 * 2) = 0;
  *(char *)(DAT_020fc690[2] + 10000 + lVar16) = (char)iVar11;
  local_78 = 0;
  do {
    puVar9 = (undefined8 *)0x0;
    if ((DAT_09d4fd1c & 1) == 0) {
      DAT_09d4fd1c = DAT_09d4fd1c | 1;
      if (DAT_020fc690 == (undefined8 *)0x0) {
        puVar3 = (undefined8 *)FUN_00619790(0x20);
        if (puVar3 == (undefined8 *)0x0) {
          DAT_020fc690 = puVar9;
        }
        else {
          in_stack_ffffffffffffff70 = 0;
          pvVar4 = CreateFileMappingW((HANDLE)0xffffffffffffffff,(LPSECURITY_ATTRIBUTES)0x0,4,0,
                                      0x2ae1f0,L"NPC_SHARED_GUARD");
          *puVar3 = pvVar4;
          pvVar5 = MapViewOfFile(pvVar4,2,0,0,0);
          puVar3[1] = pvVar5;
          puVar3[2] = (longlong)pvVar5 + 0x2ab9e4;
          *(undefined4 *)(puVar3 + 3) = 0;
          DAT_020fc690 = puVar3;
        }
      }
      puVar3 = DAT_020fc690;
      LOCK();
      piVar1 = (int *)(DAT_020fc690 + 3);
      iVar11 = *piVar1;
      *piVar1 = *piVar1 + 1;
      UNLOCK();
      iVar11 = iVar11 + 1;
      FUN_00618300((longlong)iVar11 * 400 + puVar3[1],200,L"int GetNpcMakerSize()",0x15);
      *(undefined2 *)((longlong)iVar11 * 400 + 0x2a + puVar3[1]) = 0;
      DAT_09d4fd18 = iVar11;
    }
    iVar12 = DAT_09d4fd18;
    lVar21 = 8;
    lVar17 = 0x400000;
    lVar16 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
    iVar11 = *(int *)(&DAT_01b289b0 + lVar16 * 4);
    *(int *)(&DAT_01b289b0 + lVar16 * 4) = iVar11 + 1;
    *(wchar_t **)(&DAT_01b0d430 + (lVar16 * 1000 + (longlong)iVar11) * 8) = L"int GetNpcMakerSize()"
    ;
    lVar10 = lVar16 * 100 + (longlong)iVar11;
    *(short *)(DAT_020fc690[2] + lVar10 * 2) = (short)iVar12;
    *(undefined2 *)(DAT_020fc690[2] + 2 + lVar10 * 2) = 0;
    *(char *)(DAT_020fc690[2] + 10000 + lVar16) = (char)iVar11;
    if (*(longlong *)(this + 0xb8) != 0) {
      puVar9 = (undefined8 *)(*(longlong *)(this + 0xc0) - *(longlong *)(this + 0xb8) >> 3);
    }
    lVar10 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
    *(int *)(&DAT_01b289b0 + lVar10 * 4) = *(int *)(&DAT_01b289b0 + lVar10 * 4) + -1;
    *(char *)(DAT_020fc690[2] + 10000 + lVar10) =
         (char)*(undefined4 *)(&DAT_01b289b0 + lVar10 * 4) + -1;
    if ((int)puVar9 <= local_78) {
LAB_00552c1d:
      lVar10 = (longlong)*(int *)(lVar21 + *(longlong *)ThreadLocalStoragePointer);
      *(int *)(&DAT_017289b0 + lVar10 * 4 + lVar17) =
           *(int *)(&DAT_017289b0 + lVar10 * 4 + lVar17) + -1;
      *(char *)(DAT_020fc690[2] + 10000 + lVar10) =
           (char)*(undefined4 *)(&DAT_017289b0 + lVar10 * 4 + lVar17) + -1;
      return;
    }
    lVar10 = GetNpcMaker(this,local_78);
    FUN_004aa950(&DAT_0638c7d0,0,"NpcMaker #%d",local_78);
    iVar11 = 0;
    while( true ) {
      puVar9 = (undefined8 *)0x0;
      if ((DAT_09d5009c & 1) == 0) {
        DAT_09d5009c = DAT_09d5009c | 1;
        if (DAT_020fc690 == (undefined8 *)0x0) {
          puVar3 = (undefined8 *)FUN_00619790(0x20);
          if (puVar3 != (undefined8 *)0x0) {
            in_stack_ffffffffffffff70 = 0;
            pvVar4 = CreateFileMappingW((HANDLE)0xffffffffffffffff,(LPSECURITY_ATTRIBUTES)0x0,4,0,
                                        0x2ae1f0,L"NPC_SHARED_GUARD");
            *puVar3 = pvVar4;
            pvVar5 = MapViewOfFile(pvVar4,2,0,0,0);
            puVar3[1] = pvVar5;
            puVar3[2] = (longlong)pvVar5 + 0x2ab9e4;
            *(undefined4 *)(puVar3 + 3) = 0;
            puVar9 = puVar3;
          }
          DAT_020fc690 = puVar9;
        }
        puVar9 = DAT_020fc690;
        LOCK();
        piVar1 = (int *)(DAT_020fc690 + 3);
        iVar12 = *piVar1;
        *piVar1 = *piVar1 + 1;
        UNLOCK();
        iVar12 = iVar12 + 1;
        FUN_00618300((longlong)iVar12 * 400 + puVar9[1],200,L"inline int GetTerritorySize()",0x1d);
        *(undefined2 *)((longlong)iVar12 * 400 + 0x3a + puVar9[1]) = 0;
        DAT_09d50098 = iVar12;
      }
      iVar13 = DAT_09d50098;
      uVar22 = (undefined4)((ulonglong)in_stack_ffffffffffffff70 >> 0x20);
      uVar14 = 0;
      lVar17 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
      iVar12 = *(int *)(&DAT_01b289b0 + lVar17 * 4);
      *(int *)(&DAT_01b289b0 + lVar17 * 4) = iVar12 + 1;
      *(wchar_t **)(&DAT_01b0d430 + (lVar17 * 1000 + (longlong)iVar12) * 8) =
           L"inline int GetTerritorySize()";
      lVar16 = lVar17 * 100 + (longlong)iVar12;
      *(short *)(DAT_020fc690[2] + lVar16 * 2) = (short)iVar13;
      *(undefined2 *)(DAT_020fc690[2] + 2 + lVar16 * 2) = 0;
      *(char *)(DAT_020fc690[2] + 10000 + lVar17) = (char)iVar12;
      if (*(longlong *)(lVar10 + 0x108) == 0) {
        uVar18 = uVar14;
      }
      else {
        uVar18 = *(longlong *)(lVar10 + 0x110) - *(longlong *)(lVar10 + 0x108) >> 3;
      }
      lVar16 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
      *(int *)(&DAT_01b289b0 + lVar16 * 4) = *(int *)(&DAT_01b289b0 + lVar16 * 4) + -1;
      *(char *)(DAT_020fc690[2] + 10000 + lVar16) =
           (char)*(undefined4 *)(&DAT_01b289b0 + lVar16 * 4) + -1;
      if ((int)uVar18 <= iVar11) break;
      pCVar6 = (CTerritory *)::GetTerritory(lVar10 + 0x100,iVar11);
      uVar23 = *(undefined4 *)(pCVar6 + 0x6c);
      if (*(ulonglong *)(pCVar6 + 0x38) < 8) {
        pCVar7 = pCVar6 + 0x20;
      }
      else {
        pCVar7 = *(CTerritory **)(pCVar6 + 0x20);
      }
      in_stack_ffffffffffffff70 = CONCAT44(uVar22,*(undefined4 *)(pCVar6 + 0x68));
      FUN_004aa950(&DAT_0638c7d0,0,"     Territory #%d : %S (%d~%d)",iVar11,pCVar7,
                   in_stack_ffffffffffffff70,uVar23);
      iVar13 = 0;
      uVar14 = 0;
      iVar12 = FUN_005332c0(pCVar6);
      uVar22 = (undefined4)((ulonglong)pCVar7 >> 0x20);
      if (0 < iVar12) {
        do {
          lVar16 = *(longlong *)(pCVar6 + 0x48);
          if ((lVar16 == 0) || ((ulonglong)(*(longlong *)(pCVar6 + 0x50) - lVar16 >> 3) <= uVar14))
          {
                    /* WARNING: Subroutine does not return */
            FUN_00533190();
          }
          pdVar8 = *(double **)(lVar16 + uVar14 * 8);
          pCVar7 = (CTerritory *)CONCAT44((int)((ulonglong)pCVar7 >> 0x20),(int)pdVar8[1]);
          FUN_004aa950(&DAT_0638c7d0,0,"           Point (%d, %d)",(int)*pdVar8,pCVar7,
                       in_stack_ffffffffffffff70,uVar23);
          iVar13 = iVar13 + 1;
          uVar14 = uVar14 + 1;
          iVar12 = FUN_005332c0(pCVar6);
          uVar22 = (undefined4)((ulonglong)pCVar7 >> 0x20);
        } while (iVar13 < iVar12);
      }
      pdVar8 = (double *)CTerritory::PickRandomPos(pCVar6,local_48);
      FUN_004aa950(&DAT_0638c7d0,0,"random : (%d, %d)",(int)*pdVar8,CONCAT44(uVar22,(int)pdVar8[1]),
                   in_stack_ffffffffffffff70,uVar23);
      iVar11 = iVar11 + 1;
    }
    uVar18 = uVar14;
    while( true ) {
      puVar9 = (undefined8 *)0x0;
      if ((DAT_09d4fd5c & 1) == 0) {
        DAT_09d4fd5c = DAT_09d4fd5c | 1;
        if (DAT_020fc690 == (undefined8 *)0x0) {
          puVar3 = (undefined8 *)FUN_00619790(0x20);
          if (puVar3 != (undefined8 *)0x0) {
            in_stack_ffffffffffffff70 = 0;
            pvVar4 = CreateFileMappingW((HANDLE)0xffffffffffffffff,(LPSECURITY_ATTRIBUTES)0x0,4,0,
                                        0x2ae1f0,L"NPC_SHARED_GUARD");
            *puVar3 = pvVar4;
            pvVar5 = MapViewOfFile(pvVar4,2,0,0,0);
            puVar3[1] = pvVar5;
            puVar3[2] = (longlong)pvVar5 + 0x2ab9e4;
            *(undefined4 *)(puVar3 + 3) = 0;
            puVar9 = puVar3;
          }
          DAT_020fc690 = puVar9;
        }
        puVar9 = DAT_020fc690;
        LOCK();
        piVar1 = (int *)(DAT_020fc690 + 3);
        iVar11 = *piVar1;
        *piVar1 = *piVar1 + 1;
        UNLOCK();
        iVar11 = iVar11 + 1;
        FUN_00618300((longlong)iVar11 * 400 + puVar9[1],200,L"inline int GetNpcSpawnDefineSize()",
                     0x22);
        *(undefined2 *)((longlong)iVar11 * 400 + 0x44 + puVar9[1]) = 0;
        DAT_09d4fd58 = iVar11;
      }
      iVar12 = DAT_09d4fd58;
      uVar22 = (undefined4)((ulonglong)in_stack_ffffffffffffff70 >> 0x20);
      puVar9 = (undefined8 *)0x0;
      lVar17 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
      iVar11 = *(int *)(&DAT_01b289b0 + lVar17 * 4);
      *(int *)(&DAT_01b289b0 + lVar17 * 4) = iVar11 + 1;
      *(wchar_t **)(&DAT_01b0d430 + (lVar17 * 1000 + (longlong)iVar11) * 8) =
           L"inline int GetNpcSpawnDefineSize()";
      lVar16 = lVar17 * 100 + (longlong)iVar11;
      *(short *)(DAT_020fc690[2] + lVar16 * 2) = (short)iVar12;
      *(undefined2 *)(DAT_020fc690[2] + 2 + lVar16 * 2) = 0;
      *(char *)(DAT_020fc690[2] + 10000 + lVar17) = (char)iVar11;
      if (*(longlong *)(lVar10 + 0xa8) == 0) {
        puVar3 = puVar9;
      }
      else {
        puVar3 = (undefined8 *)(*(longlong *)(lVar10 + 0xb0) - *(longlong *)(lVar10 + 0xa8) >> 3);
      }
      lVar16 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
      *(int *)(&DAT_01b289b0 + lVar16 * 4) = *(int *)(&DAT_01b289b0 + lVar16 * 4) + -1;
      *(char *)(DAT_020fc690[2] + 10000 + lVar16) =
           (char)*(undefined4 *)(&DAT_01b289b0 + lVar16 * 4) + -1;
      if ((int)puVar3 <= (int)uVar18) break;
      if ((DAT_09d50bf0 & 1) == 0) {
        DAT_09d50bf0 = DAT_09d50bf0 | 1;
        if (DAT_020fc690 == (undefined8 *)0x0) {
          puVar3 = (undefined8 *)FUN_00619790(0x20);
          if (puVar3 != (undefined8 *)0x0) {
            uVar22 = 0;
            pvVar4 = CreateFileMappingW((HANDLE)0xffffffffffffffff,(LPSECURITY_ATTRIBUTES)0x0,4,0,
                                        0x2ae1f0,L"NPC_SHARED_GUARD");
            *puVar3 = pvVar4;
            pvVar5 = MapViewOfFile(pvVar4,2,0,0,0);
            puVar3[1] = pvVar5;
            puVar3[2] = (longlong)pvVar5 + 0x2ab9e4;
            *(undefined4 *)(puVar3 + 3) = 0;
            puVar9 = puVar3;
          }
          DAT_020fc690 = puVar9;
        }
        puVar9 = DAT_020fc690;
        LOCK();
        piVar1 = (int *)(DAT_020fc690 + 3);
        iVar11 = *piVar1;
        *piVar1 = *piVar1 + 1;
        UNLOCK();
        iVar11 = iVar11 + 1;
        FUN_00618300((longlong)iVar11 * 400 + puVar9[1],200,
                     L"CNpcSpawnDefine* GetNpcSpawnDefine(int index)",0x2d);
        *(undefined2 *)((longlong)iVar11 * 400 + 0x5a + puVar9[1]) = 0;
        DAT_09d50bec = iVar11;
      }
      iVar12 = DAT_09d50bec;
      lVar21 = 8;
      lVar17 = 0x400000;
      lVar19 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
      iVar11 = *(int *)(&DAT_01b289b0 + lVar19 * 4);
      *(int *)(&DAT_01b289b0 + lVar19 * 4) = iVar11 + 1;
      *(wchar_t **)(&DAT_01b0d430 + (lVar19 * 1000 + (longlong)iVar11) * 8) =
           L"CNpcSpawnDefine* GetNpcSpawnDefine(int index)";
      lVar16 = lVar19 * 100 + (longlong)iVar11;
      *(short *)(DAT_020fc690[2] + lVar16 * 2) = (short)iVar12;
      *(undefined2 *)(DAT_020fc690[2] + 2 + lVar16 * 2) = 0;
      *(char *)(DAT_020fc690[2] + 10000 + lVar19) = (char)iVar11;
      lVar16 = *(longlong *)(lVar10 + 0xa8);
      if ((lVar16 == 0) || ((ulonglong)(*(longlong *)(lVar10 + 0xb0) - lVar16 >> 3) <= uVar14)) {
        FUN_00560890();
        goto LAB_00552c1d;
      }
      this_00 = *(CNpcSpawnDefine **)(lVar16 + uVar14 * 8);
      lVar16 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
      *(int *)(&DAT_01b289b0 + lVar16 * 4) = *(int *)(&DAT_01b289b0 + lVar16 * 4) + -1;
      *(char *)(DAT_020fc690[2] + 10000 + lVar16) =
           (char)*(undefined4 *)(&DAT_01b289b0 + lVar16 * 4) + -1;
      CVar2 = this_00[0x84];
      uVar23 = *(undefined4 *)(this_00 + 0x78);
      if ((DAT_09d502c0 & 1) == 0) {
        DAT_09d502c0 = DAT_09d502c0 | 1;
        if (DAT_020fc690 == (undefined8 *)0x0) {
          puVar9 = (undefined8 *)FUN_00619790(0x20);
          if (puVar9 == (undefined8 *)0x0) {
            puVar9 = (undefined8 *)0x0;
          }
          else {
            uVar22 = 0;
            pvVar4 = CreateFileMappingW((HANDLE)0xffffffffffffffff,(LPSECURITY_ATTRIBUTES)0x0,4,0,
                                        0x2ae1f0,L"NPC_SHARED_GUARD");
            *puVar9 = pvVar4;
            pvVar5 = MapViewOfFile(pvVar4,2,0,0,0);
            puVar9[1] = pvVar5;
            puVar9[2] = (longlong)pvVar5 + 0x2ab9e4;
            *(undefined4 *)(puVar9 + 3) = 0;
          }
          DAT_020fc690 = puVar9;
        }
        puVar9 = DAT_020fc690;
        LOCK();
        piVar1 = (int *)(DAT_020fc690 + 3);
        iVar11 = *piVar1;
        *piVar1 = *piVar1 + 1;
        UNLOCK();
        iVar11 = iVar11 + 1;
        FUN_00618300((longlong)iVar11 * 400 + puVar9[1],200,L"const WCHAR* GetName()",0x16);
        *(undefined2 *)((longlong)iVar11 * 400 + 0x2c + puVar9[1]) = 0;
        DAT_09d502bc = iVar11;
      }
      iVar12 = DAT_09d502bc;
      lVar17 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
      iVar11 = *(int *)(&DAT_01b289b0 + lVar17 * 4);
      *(int *)(&DAT_01b289b0 + lVar17 * 4) = iVar11 + 1;
      *(wchar_t **)(&DAT_01b0d430 + (lVar17 * 1000 + (longlong)iVar11) * 8) =
           L"const WCHAR* GetName()";
      lVar16 = lVar17 * 100 + (longlong)iVar11;
      *(short *)(DAT_020fc690[2] + lVar16 * 2) = (short)iVar12;
      *(undefined2 *)(DAT_020fc690[2] + 2 + lVar16 * 2) = 0;
      *(char *)(DAT_020fc690[2] + 10000 + lVar17) = (char)iVar11;
      if (*(ulonglong *)(this_00 + 0x70) < 8) {
        pCVar15 = this_00 + 0x58;
      }
      else {
        pCVar15 = *(CNpcSpawnDefine **)(this_00 + 0x58);
      }
      lVar16 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
      *(int *)(&DAT_01b289b0 + lVar16 * 4) = *(int *)(&DAT_01b289b0 + lVar16 * 4) + -1;
      *(char *)(DAT_020fc690[2] + 10000 + lVar16) =
           (char)*(undefined4 *)(&DAT_01b289b0 + lVar16 * 4) + -1;
      iVar11 = CNpcSpawnDefine::GetRespawnTime(this_00);
      in_stack_ffffffffffffff70 = CONCAT44(uVar22,uVar23);
      FUN_004aa950(&DAT_0638c7d0,0,
                   "     NpcSpawnDefine %d : %S, Total=%d, RespawnTime=%d, Anywhere=%d",uVar18,
                   pCVar15,in_stack_ffffffffffffff70,iVar11,CVar2);
      uVar18 = (ulonglong)((int)uVar18 + 1);
      uVar14 = uVar14 + 1;
    }
    local_78 = local_78 + 1;
  } while( true );
}


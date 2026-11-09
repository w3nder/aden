// BOOL CDesirePQ::Decay() @ 0x457e60 (L2NPC.exe)

/* BOOL CDesirePQ::Decay() */

BOOL __thiscall CDesirePQ::Decay(void *this)

{
  int *piVar1;
  int iVar2;
  BOOL BVar3;
  undefined4 *puVar4;
  undefined8 *puVar5;
  HANDLE pvVar6;
  LPVOID pvVar7;
  longlong lVar8;
  longlong lVar9;
  undefined4 *puVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  longlong lVar13;
  longlong lVar14;
  undefined2 uVar15;
  int iVar16;
  float fVar17;
  ulonglong uStack_300;
  void *local_278;
  ulonglong uStack_270;
  void *local_268;
  ulonglong uStack_260;
  undefined8 local_258;
  undefined8 local_248;
  undefined8 uStack_240;
  undefined8 local_238;
  undefined8 uStack_230;
  undefined1 local_228 [120];
  undefined8 local_1b0;
  undefined8 local_1a8;
  undefined8 local_1a0;
  undefined1 local_190 [120];
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined1 local_f8 [216];
  
  local_258 = 0xfffffffffffffffe;
  if ((DAT_09d52570 & 1) == 0) {
    DAT_09d52570 = DAT_09d52570 | 1;
    DAT_09d5256c = FUN_0041abd0(L"BOOL CDesirePQ::Decay()");
    uVar15 = (undefined2)DAT_09d5256c;
  }
  else {
    uVar15 = (undefined2)DAT_09d5256c;
  }
  lVar13 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar16 = *(int *)(&DAT_01b289b0 + lVar13 * 4);
  *(int *)(&DAT_01b289b0 + lVar13 * 4) = iVar16 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar13 * 1000 + (longlong)iVar16) * 8) = L"BOOL CDesirePQ::Decay()"
  ;
  lVar8 = lVar13 * 100 + (longlong)iVar16;
  *(undefined2 *)(DAT_020fc690[2] + lVar8 * 2) = uVar15;
  *(undefined2 *)(DAT_020fc690[2] + 2 + lVar8 * 2) = 0;
  *(char *)(DAT_020fc690[2] + 10000 + lVar13) = (char)iVar16;
  uVar11 = *(ulonglong *)((longlong)this + 8);
  if ((uVar11 == 0) ||
     (uVar12 = *(ulonglong *)((longlong)this + 0x10), (longlong)(uVar12 - uVar11) / 0x98 == 0)) {
    lVar8 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
    *(int *)(&DAT_01b289b0 + lVar8 * 4) = *(int *)(&DAT_01b289b0 + lVar8 * 4) + -1;
    *(char *)(DAT_020fc690[2] + 10000 + lVar8) =
         (char)*(undefined4 *)(&DAT_01b289b0 + lVar8 * 4) + -1;
    return 0;
  }
  if (uVar12 < uVar11) {
                    /* WARNING: Subroutine does not return */
    FUN_0045b290();
  }
  if (uVar12 <= uVar11) {
                    /* WARNING: Subroutine does not return */
    FUN_0045b160();
  }
  CDesire(local_f8,uVar11);
  puVar10 = *(undefined4 **)((longlong)this + 8);
  puVar4 = *(undefined4 **)((longlong)this + 0x10);
  if (puVar4 < puVar10) {
                    /* WARNING: Subroutine does not return */
    FUN_0045b290();
  }
  while( true ) {
    if ((puVar4 < *(undefined4 **)((longlong)this + 8)) ||
       (*(undefined4 **)((longlong)this + 0x10) < puVar4)) {
                    /* WARNING: Subroutine does not return */
      FUN_0045b290();
    }
    if (puVar10 == puVar4) break;
    if (*(undefined4 **)((longlong)this + 0x10) <= puVar10) {
                    /* WARNING: Subroutine does not return */
      FUN_0045b160();
    }
    fVar17 = (float)GetDesireDecayValue(*(longlong *)((longlong)this + 0x30) + 0x740,*puVar10);
    if (*(undefined4 **)((longlong)this + 0x10) <= puVar10) {
                    /* WARNING: Subroutine does not return */
      FUN_0045b160();
    }
    puVar10[0x24] = (float)puVar10[0x24] - fVar17;
    puVar4 = *(undefined4 **)((longlong)this + 0x10);
    if (puVar4 <= puVar10) {
                    /* WARNING: Subroutine does not return */
      FUN_0045b160();
    }
    puVar10 = puVar10 + 0x26;
  }
  do {
    uVar11 = *(ulonglong *)((longlong)this + 8);
    uVar12 = *(ulonglong *)((longlong)this + 0x10);
    if (uVar12 < uVar11) {
                    /* WARNING: Subroutine does not return */
      FUN_0045b290();
    }
    uStack_300 = uVar11;
    while( true ) {
      if (uVar12 < uVar11) {
                    /* WARNING: Subroutine does not return */
        FUN_0045b290();
      }
      if (uStack_300 == uVar12) {
        if (uVar12 < uVar11) {
                    /* WARNING: Subroutine does not return */
          FUN_0045b290();
        }
        if (uVar12 < uVar11) {
                    /* WARNING: Subroutine does not return */
          FUN_0045b290();
        }
        lVar8 = (longlong)(uVar12 - uVar11) / 0x26 + ((longlong)(uVar12 - uVar11) >> 0x3f);
        lVar8 = (lVar8 >> 2) - (lVar8 >> 0x3f);
        if ((1 < lVar8) && (lVar13 = lVar8 / 2, 0 < lVar13)) {
          uVar12 = lVar13 * 0x98 + uVar11;
          do {
            lVar13 = lVar13 + -1;
            uVar12 = uVar12 - 0x98;
            local_268 = this;
            uStack_260 = uVar11;
            if ((*(ulonglong *)((longlong)this + 0x10) < uVar12) ||
               (uVar12 < *(ulonglong *)((longlong)this + 8))) {
                    /* WARNING: Subroutine does not return */
              FUN_0045b160();
            }
            uStack_230 = uVar12;
            local_238 = this;
            if (*(ulonglong *)((longlong)this + 0x10) <= uVar12) {
                    /* WARNING: Subroutine does not return */
              FUN_0045b160();
            }
            local_1a0 = 0;
            local_1a8 = 0;
            local_1b0 = 0;
            if ((DAT_09d502a0 & 1) == 0) {
              DAT_09d502a0 = DAT_09d502a0 | 1;
              if (DAT_020fc690 == (undefined8 *)0x0) {
                puVar5 = (undefined8 *)FUN_00619790(0x20);
                if (puVar5 == (undefined8 *)0x0) {
                  puVar5 = (undefined8 *)0x0;
                }
                else {
                  pvVar6 = CreateFileMappingW((HANDLE)0xffffffffffffffff,(LPSECURITY_ATTRIBUTES)0x0,
                                              4,0,0x2ae1f0,L"NPC_SHARED_GUARD");
                  *puVar5 = pvVar6;
                  pvVar7 = MapViewOfFile(pvVar6,2,0,0,0);
                  puVar5[1] = pvVar7;
                  puVar5[2] = (longlong)pvVar7 + 0x2ab9e4;
                  *(undefined4 *)(puVar5 + 3) = 0;
                }
                DAT_020fc690 = puVar5;
              }
              puVar5 = DAT_020fc690;
              LOCK();
              piVar1 = (int *)(DAT_020fc690 + 3);
              iVar16 = *piVar1;
              *piVar1 = *piVar1 + 1;
              UNLOCK();
              iVar16 = iVar16 + 1;
              FUN_00618300((longlong)iVar16 * 400 + puVar5[1],200,L"CDesire(const CDesire& o)",0x19)
              ;
              *(undefined2 *)((longlong)iVar16 * 400 + 0x32 + puVar5[1]) = 0;
              DAT_09d5029c = iVar16;
            }
            iVar2 = DAT_09d5029c;
            lVar14 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
            iVar16 = *(int *)(&DAT_01b289b0 + lVar14 * 4);
            *(int *)(&DAT_01b289b0 + lVar14 * 4) = iVar16 + 1;
            *(wchar_t **)(&DAT_01b0d430 + (lVar14 * 1000 + (longlong)iVar16) * 8) =
                 L"CDesire(const CDesire& o)";
            lVar9 = lVar14 * 100 + (longlong)iVar16;
            *(short *)(DAT_020fc690[2] + lVar9 * 2) = (short)iVar2;
            *(undefined2 *)(DAT_020fc690[2] + 2 + lVar9 * 2) = 0;
            *(char *)(DAT_020fc690[2] + 10000 + lVar14) = (char)iVar16;
            FUN_00452e40(local_228,uVar12);
            lVar9 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
            *(int *)(&DAT_01b289b0 + lVar9 * 4) = *(int *)(&DAT_01b289b0 + lVar9 * 4) + -1;
            *(char *)(DAT_020fc690[2] + 10000 + lVar9) =
                 (char)*(undefined4 *)(&DAT_01b289b0 + lVar9 * 4) + -1;
            FUN_0045cdc0(&local_268,lVar13,lVar8);
          } while (0 < lVar13);
        }
        uVar11 = *(ulonglong *)((longlong)this + 8);
        if ((uVar11 == 0) ||
           (uVar12 = *(ulonglong *)((longlong)this + 0x10), (longlong)(uVar12 - uVar11) / 0x98 == 0)
           ) {
          BVar3 = SendNoDesireEvent(this);
          lVar8 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
          *(int *)(&DAT_01b289b0 + lVar8 * 4) = *(int *)(&DAT_01b289b0 + lVar8 * 4) + -1;
          *(char *)(DAT_020fc690[2] + 10000 + lVar8) =
               (char)*(undefined4 *)(&DAT_01b289b0 + lVar8 * 4) + -1;
          return BVar3;
        }
        if (uVar12 < uVar11) {
                    /* WARNING: Subroutine does not return */
          FUN_0045b290();
        }
        if (uVar12 < uVar11) {
                    /* WARNING: Subroutine does not return */
          FUN_0045b290();
        }
        lVar8 = (longlong)(uVar12 - uVar11) / 0x26 + ((longlong)(uVar12 - uVar11) >> 0x3f);
        lVar8 = (lVar8 >> 2) - (lVar8 >> 0x3f);
        if ((1 < lVar8) && (lVar13 = lVar8 / 2, 0 < lVar13)) {
          uVar12 = lVar13 * 0x98 + uVar11;
          do {
            lVar13 = lVar13 + -1;
            uVar12 = uVar12 - 0x98;
            local_278 = this;
            uStack_270 = uVar11;
            if ((*(ulonglong *)((longlong)this + 0x10) < uVar12) ||
               (uVar12 < *(ulonglong *)((longlong)this + 8))) {
                    /* WARNING: Subroutine does not return */
              FUN_0045b160();
            }
            uStack_240 = uVar12;
            local_248 = this;
            if (*(ulonglong *)((longlong)this + 0x10) <= uVar12) {
                    /* WARNING: Subroutine does not return */
              FUN_0045b160();
            }
            local_108 = 0;
            local_110 = 0;
            local_118 = 0;
            if ((DAT_09d502a0 & 1) == 0) {
              DAT_09d502a0 = DAT_09d502a0 | 1;
              if (DAT_020fc690 == (undefined8 *)0x0) {
                puVar5 = (undefined8 *)FUN_00619790(0x20);
                if (puVar5 == (undefined8 *)0x0) {
                  puVar5 = (undefined8 *)0x0;
                }
                else {
                  pvVar6 = CreateFileMappingW((HANDLE)0xffffffffffffffff,(LPSECURITY_ATTRIBUTES)0x0,
                                              4,0,0x2ae1f0,L"NPC_SHARED_GUARD");
                  *puVar5 = pvVar6;
                  pvVar7 = MapViewOfFile(pvVar6,2,0,0,0);
                  puVar5[1] = pvVar7;
                  puVar5[2] = (longlong)pvVar7 + 0x2ab9e4;
                  *(undefined4 *)(puVar5 + 3) = 0;
                }
                DAT_020fc690 = puVar5;
              }
              puVar5 = DAT_020fc690;
              LOCK();
              piVar1 = (int *)(DAT_020fc690 + 3);
              iVar16 = *piVar1;
              *piVar1 = *piVar1 + 1;
              UNLOCK();
              iVar16 = iVar16 + 1;
              FUN_00618300((longlong)iVar16 * 400 + puVar5[1],200,L"CDesire(const CDesire& o)",0x19)
              ;
              *(undefined2 *)((longlong)iVar16 * 400 + 0x32 + puVar5[1]) = 0;
              DAT_09d5029c = iVar16;
            }
            iVar2 = DAT_09d5029c;
            lVar14 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
            iVar16 = *(int *)(&DAT_01b289b0 + lVar14 * 4);
            *(int *)(&DAT_01b289b0 + lVar14 * 4) = iVar16 + 1;
            *(wchar_t **)(&DAT_01b0d430 + (lVar14 * 1000 + (longlong)iVar16) * 8) =
                 L"CDesire(const CDesire& o)";
            lVar9 = lVar14 * 100 + (longlong)iVar16;
            *(short *)(DAT_020fc690[2] + lVar9 * 2) = (short)iVar2;
            *(undefined2 *)(DAT_020fc690[2] + 2 + lVar9 * 2) = 0;
            *(char *)(DAT_020fc690[2] + 10000 + lVar14) = (char)iVar16;
            FUN_00452e40(local_190,uVar12);
            lVar9 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
            *(int *)(&DAT_01b289b0 + lVar9 * 4) = *(int *)(&DAT_01b289b0 + lVar9 * 4) + -1;
            *(char *)(DAT_020fc690[2] + 10000 + lVar9) =
                 (char)*(undefined4 *)(&DAT_01b289b0 + lVar9 * 4) + -1;
            FUN_0045cdc0(&local_278,lVar13,lVar8);
          } while (0 < lVar13);
        }
        lVar8 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
        *(int *)(&DAT_01b289b0 + lVar8 * 4) = *(int *)(&DAT_01b289b0 + lVar8 * 4) + -1;
        *(char *)(DAT_020fc690[2] + 10000 + lVar8) =
             (char)*(undefined4 *)(&DAT_01b289b0 + lVar8 * 4) + -1;
        return 0;
      }
      if (uVar12 <= uStack_300) {
                    /* WARNING: Subroutine does not return */
        FUN_0045b160();
      }
      if (*(float *)(uStack_300 + 0x90) <= 0.0) break;
      uStack_300 = uStack_300 + 0x98;
    }
    uVar11 = uStack_300 + 0x98;
    if (uVar11 != uVar12) {
      do {
        if (this == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_0045b290();
        }
        if (*(ulonglong *)((longlong)this + 0x10) <= uStack_300) {
                    /* WARNING: Subroutine does not return */
          FUN_0045b160();
        }
        FUN_00452e40(uStack_300,uVar11);
        if (*(ulonglong *)((longlong)this + 0x10) <= uStack_300) {
                    /* WARNING: Subroutine does not return */
          FUN_0045b160();
        }
        uStack_300 = uStack_300 + 0x98;
        uVar11 = uVar11 + 0x98;
      } while (uVar11 != uVar12);
    }
    *(longlong *)((longlong)this + 0x10) = *(longlong *)((longlong)this + 0x10) + -0x98;
  } while( true );
}


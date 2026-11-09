// BOOL CDesirePQ::AddValue(CDesire k, BOOL &bTopDesireChanged) @ 0x455270 (L2NPC.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* BOOL CDesirePQ::AddValue(CDesire k, BOOL &bTopDesireChanged) */

undefined4 __thiscall CDesirePQ::AddValue(void *this,undefined4 *param_2,uint *param_3)

{
  int *piVar1;
  char cVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  HANDLE pvVar5;
  LPVOID pvVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  longlong lVar14;
  longlong lVar15;
  undefined2 uVar16;
  undefined4 uVar17;
  undefined4 local_res8;
  undefined8 in_stack_fffffffffffffcc8;
  undefined4 uVar18;
  void *local_288;
  ulonglong uStack_280;
  void *local_278;
  ulonglong uStack_270;
  undefined8 local_268;
  undefined8 local_258;
  undefined8 uStack_250;
  undefined8 local_248;
  undefined8 uStack_240;
  undefined1 local_238 [120];
  undefined8 local_1c0;
  undefined8 local_1b8;
  undefined8 local_1b0;
  undefined1 local_198 [160];
  undefined1 local_f8 [192];
  
  local_268 = 0xfffffffffffffffe;
  if ((DAT_09d519cc & 1) == 0) {
    DAT_09d519cc = DAT_09d519cc | 1;
    DAT_09d519c8 = FUN_0041abd0(L"BOOL CDesirePQ::AddValue(CDesire k, BOOL &bTopDesireChanged)");
    uVar16 = (undefined2)DAT_09d519c8;
  }
  else {
    uVar16 = (undefined2)DAT_09d519c8;
  }
  lVar14 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar13 = *(int *)(&DAT_01b289b0 + lVar14 * 4);
  *(int *)(&DAT_01b289b0 + lVar14 * 4) = iVar13 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar14 * 1000 + (longlong)iVar13) * 8) =
       L"BOOL CDesirePQ::AddValue(CDesire k, BOOL &bTopDesireChanged)";
  lVar8 = lVar14 * 100 + (longlong)iVar13;
  *(undefined2 *)(DAT_020fc690[2] + lVar8 * 2) = uVar16;
  *(undefined2 *)(DAT_020fc690[2] + 2 + lVar8 * 2) = 0;
  *(char *)(DAT_020fc690[2] + 10000 + lVar14) = (char)iVar13;
  CDesire();
  uVar17 = 0;
  local_res8 = 0;
  uVar10 = *(ulonglong *)((longlong)this + 8);
  if ((uVar10 != 0) &&
     (uVar7 = *(ulonglong *)((longlong)this + 0x10), (longlong)(uVar7 - uVar10) / 0x98 != 0)) {
    if (uVar7 < uVar10) {
                    /* WARNING: Subroutine does not return */
      FUN_0045b290();
    }
    if (uVar7 <= uVar10) {
                    /* WARNING: Subroutine does not return */
      FUN_0045b160();
    }
    FUN_00452e40(local_198,uVar10);
  }
  uVar10 = *(ulonglong *)((longlong)this + 8);
  uVar7 = *(ulonglong *)((longlong)this + 0x10);
  if (uVar7 < uVar10) {
                    /* WARNING: Subroutine does not return */
    FUN_0045b290();
  }
  while( true ) {
    uVar18 = (undefined4)((ulonglong)in_stack_fffffffffffffcc8 >> 0x20);
    if (uVar7 < *(ulonglong *)((longlong)this + 8)) {
                    /* WARNING: Subroutine does not return */
      FUN_0045b290();
    }
    if (uVar10 == uVar7) break;
    if (uVar7 <= uVar10) {
                    /* WARNING: Subroutine does not return */
      FUN_0045b160();
    }
    cVar2 = FUN_00453050(uVar10,param_2);
    if (cVar2 != '\0') {
      if (*(ulonglong *)((longlong)this + 0x10) <= uVar10) {
                    /* WARNING: Subroutine does not return */
        FUN_0045b160();
      }
      *(float *)(uVar10 + 0x90) = (float)param_2[0x24] + *(float *)(uVar10 + 0x90);
      if (*(ulonglong *)((longlong)this + 0x10) <= uVar10) {
                    /* WARNING: Subroutine does not return */
        FUN_0045b160();
      }
      if (*(char *)(uVar10 + 0x71) != *(char *)((longlong)param_2 + 0x71)) {
        *(char *)(uVar10 + 0x71) = *(char *)((longlong)param_2 + 0x71);
      }
      if (*(ulonglong *)((longlong)this + 0x10) <= uVar10) {
                    /* WARNING: Subroutine does not return */
        FUN_0045b160();
      }
      if (_DAT_006fc9a8 < (double)*(float *)(uVar10 + 0x90)) {
        *(undefined4 *)(uVar10 + 0x90) = 0x72269b80;
      }
      uVar10 = *(ulonglong *)((longlong)this + 0x10);
      uVar7 = *(ulonglong *)((longlong)this + 8);
      if (uVar10 < uVar7) {
                    /* WARNING: Subroutine does not return */
        FUN_0045b290();
      }
      if (uVar10 < uVar7) {
                    /* WARNING: Subroutine does not return */
        FUN_0045b290();
      }
      lVar8 = (longlong)(uVar10 - uVar7) / 0x26 + ((longlong)(uVar10 - uVar7) >> 0x3f);
      lVar8 = (lVar8 >> 2) - (lVar8 >> 0x3f);
      if ((1 < lVar8) && (lVar14 = lVar8 / 2, 0 < lVar14)) {
        uVar10 = lVar14 * 0x98 + uVar7;
        do {
          lVar14 = lVar14 + -1;
          uVar10 = uVar10 - 0x98;
          local_278 = this;
          uStack_270 = uVar7;
          if ((*(ulonglong *)((longlong)this + 0x10) < uVar10) ||
             (uVar10 < *(ulonglong *)((longlong)this + 8))) {
                    /* WARNING: Subroutine does not return */
            FUN_0045b160();
          }
          uStack_240 = uVar10;
          local_248 = this;
          if (*(ulonglong *)((longlong)this + 0x10) <= uVar10) {
                    /* WARNING: Subroutine does not return */
            FUN_0045b160();
          }
          uVar3 = CDesire(local_f8,uVar10);
          FUN_0045cdc0(&local_278,lVar14,lVar8,uVar3);
        } while (0 < lVar14);
      }
      uVar17 = 1;
      goto LAB_00455b46;
    }
    uVar7 = *(ulonglong *)((longlong)this + 0x10);
    if (uVar7 <= uVar10) {
                    /* WARNING: Subroutine does not return */
      FUN_0045b160();
    }
    uVar10 = uVar10 + 0x98;
  }
  FUN_00458ef0(this,param_2);
  lVar8 = *(longlong *)((longlong)this + 8);
  if (lVar8 == 0) {
    uVar10 = 0;
  }
  else {
    uVar10 = (*(longlong *)((longlong)this + 0x10) - lVar8) / 0x98;
  }
  if ((ulonglong)(longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 0x35f18) < uVar10) {
    if (lVar8 == 0) {
      iVar13 = 0;
    }
    else {
      lVar14 = *(longlong *)((longlong)this + 0x10) - lVar8;
      lVar14 = lVar14 / 0x26 + (lVar14 >> 0x3f);
      iVar13 = (int)(lVar14 >> 2) - (int)(lVar14 >> 0x3f);
    }
    *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x35f18) = iVar13;
    if (iVar13 == (iVar13 / 0x32) * 0x32) {
      if (lVar8 == 0) {
        lVar8 = 0;
      }
      else {
        lVar8 = (*(longlong *)((longlong)this + 0x10) - lVar8) / 0x98;
      }
      FUN_004aaae0(&DAT_0638c7d0,2,L"Too large desire size[%d], recent desire[%d]",lVar8,
                   CONCAT44(uVar18,*param_2));
      lVar8 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
      FUN_004aaae0(&DAT_0638c7d0,2,L"--- call stack ---");
      iVar13 = 0;
      if (0 < *(int *)(&DAT_01b289b0 + lVar8 * 4)) {
        puVar4 = (undefined8 *)(&DAT_01b0d430 + lVar8 * 8000);
        do {
          FUN_004aaae0(&DAT_0638c7d0,2,L"[%d] %s",iVar13,*puVar4);
          FUN_004328a0(&DAT_00687750,*puVar4);
          iVar13 = iVar13 + 1;
          puVar4 = puVar4 + 1;
        } while (iVar13 < *(int *)(&DAT_01b289b0 + lVar8 * 4));
      }
      iVar13 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
      FUN_004aaae0(&DAT_0638c7d0,2,L"--- script call context  ---");
      iVar12 = 0;
      puVar11 = (undefined4 *)(&DAT_01b28d84 + (longlong)iVar13 * 40000);
      do {
        if (*(char *)(puVar11 + -9) == '\0') break;
        FUN_004aaae0(&DAT_0638c7d0,2,L"[%d] %s [%s][%d][%d]",iVar12,*(undefined8 *)(puVar11 + -7),
                     *(undefined8 *)(puVar11 + -3),puVar11[-1],*puVar11);
        iVar12 = iVar12 + 1;
        puVar11 = puVar11 + 10;
      } while (iVar12 < 1000);
    }
  }
  uVar10 = *(ulonglong *)((longlong)this + 0x10);
  uVar7 = *(ulonglong *)((longlong)this + 8);
  if (uVar10 < uVar7) {
                    /* WARNING: Subroutine does not return */
    FUN_0045b290();
  }
  if (uVar10 < uVar7) {
                    /* WARNING: Subroutine does not return */
    FUN_0045b290();
  }
  lVar8 = (longlong)(uVar10 - uVar7) / 0x26 + ((longlong)(uVar10 - uVar7) >> 0x3f);
  lVar8 = (lVar8 >> 2) - (lVar8 >> 0x3f);
  if (1 < lVar8) {
    lVar14 = lVar8 / 2;
    if (lVar14 < 1) {
      uStack_240 = CONCAT44(uStack_240._4_4_,(undefined4)uStack_240);
      local_248 = (void *)CONCAT44(local_248._4_4_,(undefined4)local_248);
    }
    else {
      uVar10 = lVar14 * 0x98 + uVar7;
      do {
        lVar14 = lVar14 + -1;
        uVar10 = uVar10 - 0x98;
        local_288 = this;
        uStack_280 = uVar7;
        if ((*(ulonglong *)((longlong)this + 0x10) < uVar10) ||
           (uVar10 < *(ulonglong *)((longlong)this + 8))) {
                    /* WARNING: Subroutine does not return */
          FUN_0045b160();
        }
        uStack_250 = uVar10;
        local_258 = this;
        if (*(ulonglong *)((longlong)this + 0x10) <= uVar10) {
                    /* WARNING: Subroutine does not return */
          FUN_0045b160();
        }
        local_1b0 = 0;
        local_1b8 = 0;
        local_1c0 = 0;
        if ((DAT_09d502a0 & 1) == 0) {
          DAT_09d502a0 = DAT_09d502a0 | 1;
          if (DAT_020fc690 == (undefined8 *)0x0) {
            puVar4 = (undefined8 *)FUN_00619790(0x20);
            if (puVar4 == (undefined8 *)0x0) {
              puVar4 = (undefined8 *)0x0;
            }
            else {
              pvVar5 = CreateFileMappingW((HANDLE)0xffffffffffffffff,(LPSECURITY_ATTRIBUTES)0x0,4,0,
                                          0x2ae1f0,L"NPC_SHARED_GUARD");
              *puVar4 = pvVar5;
              pvVar6 = MapViewOfFile(pvVar5,2,0,0,0);
              puVar4[1] = pvVar6;
              puVar4[2] = (longlong)pvVar6 + 0x2ab9e4;
              *(undefined4 *)(puVar4 + 3) = 0;
            }
            DAT_020fc690 = puVar4;
          }
          puVar4 = DAT_020fc690;
          LOCK();
          piVar1 = (int *)(DAT_020fc690 + 3);
          iVar13 = *piVar1;
          *piVar1 = *piVar1 + 1;
          UNLOCK();
          iVar13 = iVar13 + 1;
          FUN_00618300((longlong)iVar13 * 400 + puVar4[1],200,L"CDesire(const CDesire& o)",0x19);
          *(undefined2 *)((longlong)iVar13 * 400 + 0x32 + puVar4[1]) = 0;
          DAT_09d5029c = iVar13;
        }
        iVar12 = DAT_09d5029c;
        lVar15 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
        iVar13 = *(int *)(&DAT_01b289b0 + lVar15 * 4);
        *(int *)(&DAT_01b289b0 + lVar15 * 4) = iVar13 + 1;
        *(wchar_t **)(&DAT_01b0d430 + (lVar15 * 1000 + (longlong)iVar13) * 8) =
             L"CDesire(const CDesire& o)";
        lVar9 = lVar15 * 100 + (longlong)iVar13;
        *(short *)(DAT_020fc690[2] + lVar9 * 2) = (short)iVar12;
        *(undefined2 *)(DAT_020fc690[2] + 2 + lVar9 * 2) = 0;
        *(char *)(DAT_020fc690[2] + 10000 + lVar15) = (char)iVar13;
        FUN_00452e40(local_238,uVar10);
        lVar9 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
        *(int *)(&DAT_01b289b0 + lVar9 * 4) = *(int *)(&DAT_01b289b0 + lVar9 * 4) + -1;
        *(char *)(DAT_020fc690[2] + 10000 + lVar9) =
             (char)*(undefined4 *)(&DAT_01b289b0 + lVar9 * 4) + -1;
        FUN_0045cdc0(&local_288,lVar14,lVar8);
      } while (0 < lVar14);
      uVar17 = local_res8;
      uStack_240 = CONCAT44(uStack_240._4_4_,(undefined4)uStack_240);
      local_248 = (void *)CONCAT44(local_248._4_4_,(undefined4)local_248);
    }
  }
LAB_00455b46:
  uVar10 = *(ulonglong *)((longlong)this + 8);
  if (*(ulonglong *)((longlong)this + 0x10) < uVar10) {
                    /* WARNING: Subroutine does not return */
    FUN_0045b290();
  }
  if (*(ulonglong *)((longlong)this + 0x10) <= uVar10) {
                    /* WARNING: Subroutine does not return */
    FUN_0045b160();
  }
  if ((DAT_09d508e0 & 1) == 0) {
    DAT_09d508e0 = DAT_09d508e0 | 1;
    if (DAT_020fc690 == (undefined8 *)0x0) {
      puVar4 = (undefined8 *)FUN_00619790(0x20);
      if (puVar4 == (undefined8 *)0x0) {
        puVar4 = (undefined8 *)0x0;
      }
      else {
        pvVar5 = CreateFileMappingW((HANDLE)0xffffffffffffffff,(LPSECURITY_ATTRIBUTES)0x0,4,0,
                                    0x2ae1f0,L"NPC_SHARED_GUARD");
        *puVar4 = pvVar5;
        pvVar6 = MapViewOfFile(pvVar5,2,0,0,0);
        puVar4[1] = pvVar6;
        puVar4[2] = (longlong)pvVar6 + 0x2ab9e4;
        *(undefined4 *)(puVar4 + 3) = 0;
      }
      DAT_020fc690 = puVar4;
    }
    puVar4 = DAT_020fc690;
    LOCK();
    piVar1 = (int *)(DAT_020fc690 + 3);
    iVar13 = *piVar1;
    *piVar1 = *piVar1 + 1;
    UNLOCK();
    iVar13 = iVar13 + 1;
    FUN_00618300((longlong)iVar13 * 400 + puVar4[1],200,L"bool operator!=(const CDesire& other)",
                 0x25);
    *(undefined2 *)((longlong)iVar13 * 400 + 0x4a + puVar4[1]) = 0;
    DAT_09d508dc = iVar13;
  }
  iVar12 = DAT_09d508dc;
  lVar14 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar13 = *(int *)(&DAT_01b289b0 + lVar14 * 4);
  *(int *)(&DAT_01b289b0 + lVar14 * 4) = iVar13 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar14 * 1000 + (longlong)iVar13) * 8) =
       L"bool operator!=(const CDesire& other)";
  lVar8 = lVar14 * 100 + (longlong)iVar13;
  *(short *)(DAT_020fc690[2] + lVar8 * 2) = (short)iVar12;
  *(undefined2 *)(DAT_020fc690[2] + 2 + lVar8 * 2) = 0;
  *(char *)(DAT_020fc690[2] + 10000 + lVar14) = (char)iVar13;
  cVar2 = FUN_00453050(local_198,uVar10);
  lVar8 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  *(int *)(&DAT_01b289b0 + lVar8 * 4) = *(int *)(&DAT_01b289b0 + lVar8 * 4) + -1;
  *(char *)(DAT_020fc690[2] + 10000 + lVar8) = (char)*(undefined4 *)(&DAT_01b289b0 + lVar8 * 4) + -1
  ;
  *param_3 = (uint)(cVar2 == '\0');
  if (cVar2 == '\0') {
    if ((DAT_09d50a48 & 1) == 0) {
      DAT_09d50a48 = DAT_09d50a48 | 1;
      if (DAT_020fc690 == (undefined8 *)0x0) {
        puVar4 = (undefined8 *)FUN_00619790(0x20);
        if (puVar4 == (undefined8 *)0x0) {
          puVar4 = (undefined8 *)0x0;
        }
        else {
          pvVar5 = CreateFileMappingW((HANDLE)0xffffffffffffffff,(LPSECURITY_ATTRIBUTES)0x0,4,0,
                                      0x2ae1f0,L"NPC_SHARED_GUARD");
          *puVar4 = pvVar5;
          pvVar6 = MapViewOfFile(pvVar5,2,0,0,0);
          puVar4[1] = pvVar6;
          puVar4[2] = (longlong)pvVar6 + 0x2ab9e4;
          *(undefined4 *)(puVar4 + 3) = 0;
        }
        DAT_020fc690 = puVar4;
      }
      puVar4 = DAT_020fc690;
      LOCK();
      piVar1 = (int *)(DAT_020fc690 + 3);
      iVar13 = *piVar1;
      *piVar1 = *piVar1 + 1;
      UNLOCK();
      iVar13 = iVar13 + 1;
      FUN_00618300((longlong)iVar13 * 400 + puVar4[1],200,
                   L"BOOL CDesirePQ::SendIntrruptEvent(CDesire& desire)",0x32);
      *(undefined2 *)((longlong)iVar13 * 400 + 100 + puVar4[1]) = 0;
      DAT_09d50a44 = iVar13;
    }
    iVar12 = DAT_09d50a44;
    lVar14 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
    iVar13 = *(int *)(&DAT_01b289b0 + lVar14 * 4);
    *(int *)(&DAT_01b289b0 + lVar14 * 4) = iVar13 + 1;
    *(wchar_t **)(&DAT_01b0d430 + (lVar14 * 1000 + (longlong)iVar13) * 8) =
         L"BOOL CDesirePQ::SendIntrruptEvent(CDesire& desire)";
    lVar8 = lVar14 * 100 + (longlong)iVar13;
    *(short *)(DAT_020fc690[2] + lVar8 * 2) = (short)iVar12;
    *(undefined2 *)(DAT_020fc690[2] + 2 + lVar8 * 2) = 0;
    *(char *)(DAT_020fc690[2] + 10000 + lVar14) = (char)iVar13;
    lVar8 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
    *(int *)(&DAT_01b289b0 + lVar8 * 4) = *(int *)(&DAT_01b289b0 + lVar8 * 4) + -1;
    *(char *)(DAT_020fc690[2] + 10000 + lVar8) =
         (char)*(undefined4 *)(&DAT_01b289b0 + lVar8 * 4) + -1;
  }
  lVar8 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  *(int *)(&DAT_01b289b0 + lVar8 * 4) = *(int *)(&DAT_01b289b0 + lVar8 * 4) + -1;
  *(char *)(DAT_020fc690[2] + 10000 + lVar8) = (char)*(undefined4 *)(&DAT_01b289b0 + lVar8 * 4) + -1
  ;
  return uVar17;
}


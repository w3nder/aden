// BOOL CDesirePQ::RemoveKey(CDesire k) @ 0x4562b0 (L2NPC.exe)

/* BOOL CDesirePQ::RemoveKey(CDesire k) */

undefined8 __thiscall CDesirePQ::RemoveKey(void *this,undefined8 param_2)

{
  int iVar1;
  char cVar2;
  undefined8 uVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  longlong lVar8;
  undefined2 uVar9;
  void *pvVar10;
  ulonglong uVar11;
  void *local_f8;
  ulonglong uStack_f0;
  undefined8 local_e8;
  undefined1 local_d8 [192];
  
  local_e8 = 0xfffffffffffffffe;
  if ((DAT_09d5183c & 1) == 0) {
    DAT_09d5183c = DAT_09d5183c | 1;
    DAT_09d51838 = FUN_0041abd0(L"BOOL CDesirePQ::RemoveKey(CDesire k)");
    uVar9 = (undefined2)DAT_09d51838;
  }
  else {
    uVar9 = (undefined2)DAT_09d51838;
  }
  lVar8 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar1 = *(int *)(&DAT_01b289b0 + lVar8 * 4);
  *(int *)(&DAT_01b289b0 + lVar8 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar8 * 1000 + (longlong)iVar1) * 8) =
       L"BOOL CDesirePQ::RemoveKey(CDesire k)";
  lVar5 = DAT_020fc690;
  lVar4 = lVar8 * 100 + (longlong)iVar1;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar4 * 2) = uVar9;
  *(undefined2 *)(*(longlong *)(lVar5 + 0x10) + 2 + lVar4 * 2) = 0;
  *(char *)(lVar8 + 10000 + *(longlong *)(lVar5 + 0x10)) = (char)iVar1;
  uVar6 = *(ulonglong *)((longlong)this + 8);
  if ((uVar6 == 0) ||
     (uVar7 = *(ulonglong *)((longlong)this + 0x10), (longlong)(uVar7 - uVar6) / 0x98 == 0)) {
    lVar4 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
    *(int *)(&DAT_01b289b0 + lVar4 * 4) = *(int *)(&DAT_01b289b0 + lVar4 * 4) + -1;
    *(char *)(lVar4 + 10000 + *(longlong *)(lVar5 + 0x10)) =
         (char)*(undefined4 *)(&DAT_01b289b0 + lVar4 * 4) + -1;
  }
  else {
    if (uVar7 < uVar6) {
                    /* WARNING: Subroutine does not return */
      FUN_0045b290();
    }
    if (uVar7 <= uVar6) {
                    /* WARNING: Subroutine does not return */
      FUN_0045b160();
    }
    CDesire(local_d8,uVar6);
    uVar6 = *(ulonglong *)((longlong)this + 8);
    uVar7 = *(ulonglong *)((longlong)this + 0x10);
    if (uVar7 < uVar6) {
                    /* WARNING: Subroutine does not return */
      FUN_0045b290();
    }
    pvVar10 = this;
    while( true ) {
      if ((uVar7 < *(ulonglong *)((longlong)this + 8)) ||
         (*(ulonglong *)((longlong)this + 0x10) < uVar7)) {
                    /* WARNING: Subroutine does not return */
        FUN_0045b290();
      }
      if (uVar6 == uVar7) break;
      if (*(ulonglong *)((longlong)this + 0x10) <= uVar6) {
                    /* WARNING: Subroutine does not return */
        FUN_0045b160();
      }
      uVar7 = uVar6;
      cVar2 = FUN_00453520(uVar6,param_2);
      if (cVar2 == '\0') {
        lVar4 = *(longlong *)((longlong)this + 0x10);
        lVar5 = uVar6 + 0x98;
        if (lVar5 != lVar4) {
          do {
            if (pvVar10 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_0045b290();
            }
            if (*(ulonglong *)((longlong)pvVar10 + 0x10) <= uVar7) {
                    /* WARNING: Subroutine does not return */
              FUN_0045b160();
            }
            FUN_00452e40(uVar7,lVar5);
            if (*(ulonglong *)((longlong)pvVar10 + 0x10) <= uVar7) {
                    /* WARNING: Subroutine does not return */
              FUN_0045b160();
            }
            uVar7 = uVar7 + 0x98;
            lVar5 = lVar5 + 0x98;
          } while (lVar5 != lVar4);
        }
        *(longlong *)((longlong)this + 0x10) = *(longlong *)((longlong)this + 0x10) + -0x98;
        uVar6 = *(ulonglong *)((longlong)this + 0x10);
        uVar7 = *(ulonglong *)((longlong)this + 8);
        if (uVar6 < uVar7) {
                    /* WARNING: Subroutine does not return */
          FUN_0045b290();
        }
        if (uVar6 < uVar7) {
                    /* WARNING: Subroutine does not return */
          FUN_0045b290();
        }
        lVar5 = (longlong)(uVar6 - uVar7) / 0x26 + ((longlong)(uVar6 - uVar7) >> 0x3f);
        lVar5 = (lVar5 >> 2) - (lVar5 >> 0x3f);
        if ((1 < lVar5) && (lVar4 = lVar5 / 2, 0 < lVar4)) {
          uVar6 = lVar4 * 0x98 + uVar7;
          do {
            lVar4 = lVar4 + -1;
            uVar6 = uVar6 - 0x98;
            local_f8 = this;
            uStack_f0 = uVar7;
            if ((*(ulonglong *)((longlong)this + 0x10) < uVar6) ||
               (uVar6 < *(ulonglong *)((longlong)this + 8))) {
                    /* WARNING: Subroutine does not return */
              FUN_0045b160();
            }
            if (*(ulonglong *)((longlong)this + 0x10) <= uVar6) {
                    /* WARNING: Subroutine does not return */
              FUN_0045b160();
            }
            pvVar10 = this;
            uVar11 = uVar7;
            uVar3 = CDesire(local_d8,uVar6);
            FUN_0045cdc0(&local_f8,lVar4,lVar5,uVar3,pvVar10,uVar11);
          } while (0 < lVar4);
        }
        lVar5 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
        *(int *)(&DAT_01b289b0 + lVar5 * 4) = *(int *)(&DAT_01b289b0 + lVar5 * 4) + -1;
        *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar5) =
             (char)*(undefined4 *)(&DAT_01b289b0 + lVar5 * 4) + -1;
        return 1;
      }
      uVar7 = *(ulonglong *)((longlong)this + 0x10);
      if (uVar7 <= uVar6) {
                    /* WARNING: Subroutine does not return */
        FUN_0045b160();
      }
      uVar6 = uVar6 + 0x98;
    }
    lVar5 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
    *(int *)(&DAT_01b289b0 + lVar5 * 4) = *(int *)(&DAT_01b289b0 + lVar5 * 4) + -1;
    *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar5) =
         (char)*(undefined4 *)(&DAT_01b289b0 + lVar5 * 4) + -1;
  }
  return 0;
}


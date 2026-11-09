// BOOL CDesirePQ::SetValue(CDesire k) @ 0x4542a0 (L2NPC.exe)

/* BOOL CDesirePQ::SetValue(CDesire k) */

undefined8 __thiscall CDesirePQ::SetValue(void *this,longlong param_2)

{
  int iVar1;
  char cVar2;
  undefined8 uVar3;
  longlong lVar4;
  ulonglong uVar5;
  longlong lVar6;
  ulonglong uVar7;
  longlong lVar8;
  undefined2 uVar9;
  void *pvVar10;
  ulonglong uVar11;
  void *local_188;
  ulonglong uStack_180;
  undefined8 local_178;
  undefined1 local_168 [160];
  undefined1 local_c8 [184];
  
  local_178 = 0xfffffffffffffffe;
  if ((DAT_09d51854 & 1) == 0) {
    DAT_09d51854 = DAT_09d51854 | 1;
    DAT_09d51850 = FUN_0041abd0(L"BOOL CDesirePQ::SetValue(CDesire k)");
    uVar9 = (undefined2)DAT_09d51850;
  }
  else {
    uVar9 = (undefined2)DAT_09d51850;
  }
  lVar8 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar1 = *(int *)(&DAT_01b289b0 + lVar8 * 4);
  *(int *)(&DAT_01b289b0 + lVar8 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar8 * 1000 + (longlong)iVar1) * 8) =
       L"BOOL CDesirePQ::SetValue(CDesire k)";
  lVar6 = DAT_020fc690;
  lVar4 = lVar8 * 100 + (longlong)iVar1;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar4 * 2) = uVar9;
  *(undefined2 *)(*(longlong *)(lVar6 + 0x10) + 2 + lVar4 * 2) = 0;
  *(char *)(lVar8 + 10000 + *(longlong *)(lVar6 + 0x10)) = (char)iVar1;
  uVar7 = *(ulonglong *)((longlong)this + 8);
  if ((uVar7 == 0) ||
     (uVar5 = *(ulonglong *)((longlong)this + 0x10), (longlong)(uVar5 - uVar7) / 0x98 == 0)) {
    lVar4 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
    *(int *)(&DAT_01b289b0 + lVar4 * 4) = *(int *)(&DAT_01b289b0 + lVar4 * 4) + -1;
    *(char *)(lVar4 + 10000 + *(longlong *)(lVar6 + 0x10)) =
         (char)*(undefined4 *)(&DAT_01b289b0 + lVar4 * 4) + -1;
  }
  else {
    if (uVar5 < uVar7) {
                    /* WARNING: Subroutine does not return */
      FUN_0045b290();
    }
    if (uVar5 <= uVar7) {
                    /* WARNING: Subroutine does not return */
      FUN_0045b160();
    }
    CDesire(local_168,uVar7);
    uVar7 = *(ulonglong *)((longlong)this + 8);
    uVar5 = *(ulonglong *)((longlong)this + 0x10);
    if (uVar5 < uVar7) {
                    /* WARNING: Subroutine does not return */
      FUN_0045b290();
    }
    while( true ) {
      if (uVar5 < *(ulonglong *)((longlong)this + 8)) {
                    /* WARNING: Subroutine does not return */
        FUN_0045b290();
      }
      if (uVar7 == uVar5) break;
      if (uVar5 <= uVar7) {
                    /* WARNING: Subroutine does not return */
        FUN_0045b160();
      }
      cVar2 = FUN_00453050(uVar7,param_2);
      if (cVar2 != '\0') {
        if (*(ulonglong *)((longlong)this + 0x10) <= uVar7) {
                    /* WARNING: Subroutine does not return */
          FUN_0045b160();
        }
        *(undefined4 *)(uVar7 + 0x90) = *(undefined4 *)(param_2 + 0x90);
        if (*(ulonglong *)((longlong)this + 0x10) <= uVar7) {
                    /* WARNING: Subroutine does not return */
          FUN_0045b160();
        }
        *(undefined4 *)(uVar7 + 0x30) = *(undefined4 *)(param_2 + 0x30);
        *(undefined4 *)(uVar7 + 0x34) = *(undefined4 *)(param_2 + 0x34);
        *(undefined4 *)(uVar7 + 0x38) = *(undefined4 *)(param_2 + 0x38);
        *(undefined4 *)(uVar7 + 0x3c) = *(undefined4 *)(param_2 + 0x3c);
        *(undefined4 *)(uVar7 + 0x40) = *(undefined4 *)(param_2 + 0x40);
        *(undefined4 *)(uVar7 + 0x44) = *(undefined4 *)(param_2 + 0x44);
        uVar7 = *(ulonglong *)((longlong)this + 0x10);
        uVar5 = *(ulonglong *)((longlong)this + 8);
        if (uVar7 < uVar5) {
                    /* WARNING: Subroutine does not return */
          FUN_0045b290();
        }
        if (uVar7 < uVar5) {
                    /* WARNING: Subroutine does not return */
          FUN_0045b290();
        }
        lVar6 = (longlong)(uVar7 - uVar5) / 0x26 + ((longlong)(uVar7 - uVar5) >> 0x3f);
        lVar6 = (lVar6 >> 2) - (lVar6 >> 0x3f);
        if ((1 < lVar6) && (lVar4 = lVar6 / 2, 0 < lVar4)) {
          uVar7 = lVar4 * 0x98 + uVar5;
          do {
            lVar4 = lVar4 + -1;
            uVar7 = uVar7 - 0x98;
            local_188 = this;
            uStack_180 = uVar5;
            if ((*(ulonglong *)((longlong)this + 0x10) < uVar7) ||
               (uVar7 < *(ulonglong *)((longlong)this + 8))) {
                    /* WARNING: Subroutine does not return */
              FUN_0045b160();
            }
            if (*(ulonglong *)((longlong)this + 0x10) <= uVar7) {
                    /* WARNING: Subroutine does not return */
              FUN_0045b160();
            }
            pvVar10 = this;
            uVar11 = uVar5;
            uVar3 = CDesire(local_c8,uVar7);
            FUN_0045cdc0(&local_188,lVar4,lVar6,uVar3,pvVar10,uVar11);
          } while (0 < lVar4);
        }
        if (*(ulonglong *)((longlong)this + 0x10) < *(ulonglong *)((longlong)this + 8)) {
                    /* WARNING: Subroutine does not return */
          FUN_0045b290();
        }
        if (*(ulonglong *)((longlong)this + 0x10) <= *(ulonglong *)((longlong)this + 8)) {
                    /* WARNING: Subroutine does not return */
          FUN_0045b160();
        }
        cVar2 = FUN_00453520(local_168);
        if (cVar2 == '\0') {
          lVar6 = DAT_020fc690;
        }
        else {
          if ((DAT_09d50a48 & 1) == 0) {
            DAT_09d50a48 = DAT_09d50a48 | 1;
            DAT_09d50a44 = FUN_0041abd0(L"BOOL CDesirePQ::SendIntrruptEvent(CDesire& desire)");
            uVar9 = (undefined2)DAT_09d50a44;
          }
          else {
            uVar9 = (undefined2)DAT_09d50a44;
          }
          lVar8 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
          iVar1 = *(int *)(&DAT_01b289b0 + lVar8 * 4);
          *(int *)(&DAT_01b289b0 + lVar8 * 4) = iVar1 + 1;
          *(wchar_t **)(&DAT_01b0d430 + (lVar8 * 1000 + (longlong)iVar1) * 8) =
               L"BOOL CDesirePQ::SendIntrruptEvent(CDesire& desire)";
          lVar6 = DAT_020fc690;
          lVar4 = lVar8 * 100 + (longlong)iVar1;
          *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar4 * 2) = uVar9;
          *(undefined2 *)(*(longlong *)(lVar6 + 0x10) + 2 + lVar4 * 2) = 0;
          *(char *)(lVar8 + 10000 + *(longlong *)(lVar6 + 0x10)) = (char)iVar1;
          lVar4 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
          *(int *)(&DAT_01b289b0 + lVar4 * 4) = *(int *)(&DAT_01b289b0 + lVar4 * 4) + -1;
          *(char *)(lVar4 + 10000 + *(longlong *)(lVar6 + 0x10)) =
               (char)*(undefined4 *)(&DAT_01b289b0 + lVar4 * 4) + -1;
        }
        lVar4 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
        *(int *)(&DAT_01b289b0 + lVar4 * 4) = *(int *)(&DAT_01b289b0 + lVar4 * 4) + -1;
        *(char *)(*(longlong *)(lVar6 + 0x10) + 10000 + lVar4) =
             (char)*(undefined4 *)(&DAT_01b289b0 + lVar4 * 4) + -1;
        return 1;
      }
      uVar5 = *(ulonglong *)((longlong)this + 0x10);
      if (uVar5 <= uVar7) {
                    /* WARNING: Subroutine does not return */
        FUN_0045b160();
      }
      uVar7 = uVar7 + 0x98;
    }
    lVar6 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
    *(int *)(&DAT_01b289b0 + lVar6 * 4) = *(int *)(&DAT_01b289b0 + lVar6 * 4) + -1;
    *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar6) =
         (char)*(undefined4 *)(&DAT_01b289b0 + lVar6 * 4) + -1;
  }
  return 0;
}


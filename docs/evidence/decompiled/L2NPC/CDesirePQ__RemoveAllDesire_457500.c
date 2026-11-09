// BOOL CDesirePQ::RemoveAllDesire(int pState) @ 0x457500 (L2NPC.exe)

/* BOOL CDesirePQ::RemoveAllDesire(int pState) */

BOOL __thiscall CDesirePQ::RemoveAllDesire(void *this,int pState)

{
  int iVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong lVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  longlong lVar8;
  undefined2 uVar9;
  void *local_108;
  int *piStack_100;
  void *local_f8;
  int *piStack_f0;
  undefined8 local_e8;
  undefined1 local_e0 [192];
  
  local_e8 = 0xfffffffffffffffe;
  if ((DAT_09d51834 & 1) == 0) {
    DAT_09d51834 = DAT_09d51834 | 1;
    DAT_09d51830 = FUN_0041abd0(L"BOOL CDesirePQ::RemoveAllDesire(int pState)");
    uVar9 = (undefined2)DAT_09d51830;
  }
  else {
    uVar9 = (undefined2)DAT_09d51830;
  }
  lVar8 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar1 = *(int *)(&DAT_01b289b0 + lVar8 * 4);
  *(int *)(&DAT_01b289b0 + lVar8 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar8 * 1000 + (longlong)iVar1) * 8) =
       L"BOOL CDesirePQ::RemoveAllDesire(int pState)";
  lVar4 = DAT_020fc690;
  lVar3 = lVar8 * 100 + (longlong)iVar1;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar3 * 2) = uVar9;
  *(undefined2 *)(*(longlong *)(lVar4 + 0x10) + 2 + lVar3 * 2) = 0;
  *(char *)(lVar8 + 10000 + *(longlong *)(lVar4 + 0x10)) = (char)iVar1;
  if ((*(longlong *)((longlong)this + 8) == 0) ||
     (lVar8 = *(longlong *)((longlong)this + 0x10) - *(longlong *)((longlong)this + 8),
     lVar3 = lVar8 >> 0x3f, lVar8 / 0x98 + lVar3 == lVar3)) {
    lVar3 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
    *(int *)(&DAT_01b289b0 + lVar3 * 4) = *(int *)(&DAT_01b289b0 + lVar3 * 4) + -1;
    *(char *)(lVar3 + 10000 + *(longlong *)(lVar4 + 0x10)) =
         (char)*(undefined4 *)(&DAT_01b289b0 + lVar3 * 4) + -1;
    return 0;
  }
  do {
    piVar7 = *(int **)((longlong)this + 8);
    local_108 = (void *)0x0;
    piVar6 = *(int **)((longlong)this + 0x10);
    if (piVar6 < piVar7) {
                    /* WARNING: Subroutine does not return */
      FUN_0045b290();
    }
    piStack_100 = piVar7;
    while( true ) {
      local_108 = this;
      if (piVar6 < piVar7) {
                    /* WARNING: Subroutine does not return */
        FUN_0045b290();
      }
      if (piStack_100 == piVar6) {
        piVar7 = *(int **)((longlong)this + 8);
        if (piVar6 < piVar7) {
                    /* WARNING: Subroutine does not return */
          FUN_0045b290();
        }
        local_108 = (void *)0x0;
        if (piVar6 < piVar7) {
                    /* WARNING: Subroutine does not return */
          FUN_0045b290();
        }
        lVar4 = ((longlong)piVar6 - (longlong)piVar7) / 0x26 +
                ((longlong)piVar6 - (longlong)piVar7 >> 0x3f);
        lVar4 = (lVar4 >> 2) - (lVar4 >> 0x3f);
        if ((1 < lVar4) && (lVar3 = lVar4 / 2, 0 < lVar3)) {
          piVar6 = piVar7 + lVar3 * 0x26;
          do {
            lVar3 = lVar3 + -1;
            piVar6 = piVar6 + -0x26;
            piStack_100 = piVar7;
            piStack_f0 = piVar7;
            if ((*(int **)((longlong)this + 0x10) < piVar6) ||
               (piVar6 < *(int **)((longlong)this + 8))) {
              local_108 = this;
              local_f8 = this;
                    /* WARNING: Subroutine does not return */
              FUN_0045b160();
            }
            if (*(int **)((longlong)this + 0x10) <= piVar6) {
              local_108 = this;
              local_f8 = this;
                    /* WARNING: Subroutine does not return */
              FUN_0045b160();
            }
            local_108 = this;
            local_f8 = this;
            uVar2 = CDesire(local_e0,piVar6);
            FUN_0045cdc0(&local_108,lVar3,lVar4,uVar2);
          } while (0 < lVar3);
        }
        lVar4 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
        *(int *)(&DAT_01b289b0 + lVar4 * 4) = *(int *)(&DAT_01b289b0 + lVar4 * 4) + -1;
        *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar4) =
             (char)*(undefined4 *)(&DAT_01b289b0 + lVar4 * 4) + -1;
        return 1;
      }
      if (piVar6 <= piStack_100) {
                    /* WARNING: Subroutine does not return */
        FUN_0045b160();
      }
      if ((*piStack_100 == pState) && ((~(byte)((uint)piStack_100[0x25] >> 0x1e) & 1) != 0)) break;
      piStack_100 = piStack_100 + 0x26;
    }
    piVar7 = piStack_100 + 0x26;
    piStack_f0 = piStack_100;
    local_f8 = this;
    if (piVar7 != piVar6) {
      piVar5 = piStack_100;
      do {
        if (this == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_0045b290();
        }
        if (*(int **)((longlong)this + 0x10) <= piVar5) {
                    /* WARNING: Subroutine does not return */
          FUN_0045b160();
        }
        FUN_00452e40(piVar5,piVar7);
        if (*(int **)((longlong)this + 0x10) <= piVar5) {
                    /* WARNING: Subroutine does not return */
          FUN_0045b160();
        }
        piVar5 = piVar5 + 0x26;
        piVar7 = piVar7 + 0x26;
      } while (piVar7 != piVar6);
    }
    *(longlong *)((longlong)this + 0x10) = *(longlong *)((longlong)this + 0x10) + -0x98;
  } while( true );
}


// void CDesirePQ::Report() @ 0x458b20 (L2NPC.exe)

/* void CDesirePQ::Report() */

void __thiscall CDesirePQ::Report(void *this)

{
  int iVar1;
  longlong lVar2;
  void *pvVar3;
  void *this_00;
  longlong lVar4;
  longlong lVar5;
  undefined2 uVar6;
  
  if ((DAT_09d51514 & 1) == 0) {
    DAT_09d51514 = DAT_09d51514 | 1;
    DAT_09d51510 = FUN_0041abd0(L"void CDesirePQ::Report()");
    uVar6 = (undefined2)DAT_09d51510;
  }
  else {
    uVar6 = (undefined2)DAT_09d51510;
  }
  lVar5 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar1 = *(int *)(&DAT_01b289b0 + lVar5 * 4);
  *(int *)(&DAT_01b289b0 + lVar5 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar5 * 1000 + (longlong)iVar1) * 8) = L"void CDesirePQ::Report()";
  lVar4 = DAT_020fc690;
  lVar2 = lVar5 * 100 + (longlong)iVar1;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar2 * 2) = uVar6;
  *(undefined2 *)(*(longlong *)(lVar4 + 0x10) + 2 + lVar2 * 2) = 0;
  *(char *)(lVar5 + 10000 + *(longlong *)(lVar4 + 0x10)) = (char)iVar1;
  this_00 = *(void **)((longlong)this + 8);
  pvVar3 = *(void **)((longlong)this + 0x10);
  if (pvVar3 < this_00) {
                    /* WARNING: Subroutine does not return */
    FUN_0045b290();
  }
  while( true ) {
    if (pvVar3 < *(void **)((longlong)this + 8)) {
                    /* WARNING: Subroutine does not return */
      FUN_0045b290();
    }
    if (this_00 == pvVar3) {
      lVar4 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
      *(int *)(&DAT_01b289b0 + lVar4 * 4) = *(int *)(&DAT_01b289b0 + lVar4 * 4) + -1;
      *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar4) =
           (char)*(undefined4 *)(&DAT_01b289b0 + lVar4 * 4) + -1;
      return;
    }
    if (pvVar3 <= this_00) {
                    /* WARNING: Subroutine does not return */
      FUN_0045b160();
    }
    CDesire::Report(this_00);
    pvVar3 = *(void **)((longlong)this + 0x10);
    if (pvVar3 <= this_00) break;
    this_00 = (void *)((longlong)this_00 + 0x98);
  }
                    /* WARNING: Subroutine does not return */
  FUN_0045b160();
}


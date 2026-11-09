// CodeInfoList *GlobalObject::AllocCodeInfoList() @ 0x5212d0 (L2NPC.exe)

/* WARNING: Removing unreachable block (ram,0x0052141b) */
/* WARNING: Removing unreachable block (ram,0x00521420) */
/* WARNING: Removing unreachable block (ram,0x00521426) */
/* CodeInfoList *GlobalObject::AllocCodeInfoList() */

CodeInfoList * __thiscall GlobalObject::AllocCodeInfoList(GlobalObject *this)

{
  int iVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  CodeInfoList *pCVar6;
  int *piVar7;
  longlong lVar8;
  undefined2 uVar9;
  
  if ((DAT_09d51df4 & 1) == 0) {
    DAT_09d51df4 = DAT_09d51df4 | 1;
    DAT_09d51df0 = FUN_0041abd0(L"CodeInfoList *GlobalObject::AllocCodeInfoList()");
    uVar9 = (undefined2)DAT_09d51df0;
  }
  else {
    uVar9 = (undefined2)DAT_09d51df0;
  }
  lVar8 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar1 = *(int *)(&DAT_01b289b0 + lVar8 * 4);
  *(int *)(&DAT_01b289b0 + lVar8 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar8 * 1000 + (longlong)iVar1) * 8) =
       L"CodeInfoList *GlobalObject::AllocCodeInfoList()";
  lVar4 = DAT_020fc690;
  lVar5 = lVar8 * 100 + (longlong)iVar1;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar5 * 2) = uVar9;
  *(undefined2 *)(*(longlong *)(lVar4 + 0x10) + 2 + lVar5 * 2) = 0;
  *(char *)(lVar8 + 10000 + *(longlong *)(lVar4 + 0x10)) = (char)iVar1;
  lVar4 = FUN_0052c580();
  piVar7 = (int *)((longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8) * 0x170 + lVar4);
  iVar1 = *piVar7;
  if (iVar1 < 5) {
    pCVar6 = (CodeInfoList *)(piVar7 + (longlong)iVar1 * 0x12 + 2);
    *piVar7 = iVar1 + 1;
    uVar2 = *(ulonglong *)(pCVar6 + 0x28);
    uVar3 = *(ulonglong *)(pCVar6 + 0x20);
    if (uVar2 < uVar3) {
                    /* WARNING: Subroutine does not return */
      FUN_0042fc60();
    }
    if (uVar2 < uVar3) {
                    /* WARNING: Subroutine does not return */
      FUN_0042fc60();
    }
    if (uVar3 != uVar2) {
      if (uVar2 < uVar3) {
                    /* WARNING: Subroutine does not return */
        FUN_0042ffa0();
      }
      *(ulonglong *)(pCVar6 + 0x28) = uVar3;
    }
    *(int *)(pCVar6 + 0x40) = 0;
  }
  else {
    pCVar6 = (CodeInfoList *)0x0;
  }
  lVar4 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  *(int *)(&DAT_01b289b0 + lVar4 * 4) = *(int *)(&DAT_01b289b0 + lVar4 * 4) + -1;
  *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar4) =
       (char)*(undefined4 *)(&DAT_01b289b0 + lVar4 * 4) + -1;
  return pCVar6;
}


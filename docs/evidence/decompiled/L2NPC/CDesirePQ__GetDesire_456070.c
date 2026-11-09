// BOOL CDesirePQ::GetDesire(const CDesire &k, CDesire&* pDesire) @ 0x456070 (L2NPC.exe)

/* BOOL CDesirePQ::GetDesire(const CDesire &k, CDesire&* pDesire) */

undefined8 __thiscall CDesirePQ::GetDesire(void *this,undefined8 param_2,ulonglong *param_3)

{
  int iVar1;
  char cVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong lVar7;
  undefined2 uVar8;
  
  if ((DAT_09d50dd0 & 1) == 0) {
    DAT_09d50dd0 = DAT_09d50dd0 | 1;
    DAT_09d50dcc = FUN_0041abd0(L"BOOL CDesirePQ::GetDesire(const CDesire &k, CDesire&* pDesire)");
    uVar8 = (undefined2)DAT_09d50dcc;
  }
  else {
    uVar8 = (undefined2)DAT_09d50dcc;
  }
  lVar7 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar1 = *(int *)(&DAT_01b289b0 + lVar7 * 4);
  *(int *)(&DAT_01b289b0 + lVar7 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar7 * 1000 + (longlong)iVar1) * 8) =
       L"BOOL CDesirePQ::GetDesire(const CDesire &k, CDesire&* pDesire)";
  lVar6 = DAT_020fc690;
  lVar3 = lVar7 * 100 + (longlong)iVar1;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar3 * 2) = uVar8;
  *(undefined2 *)(*(longlong *)(lVar6 + 0x10) + 2 + lVar3 * 2) = 0;
  *(char *)(lVar7 + 10000 + *(longlong *)(lVar6 + 0x10)) = (char)iVar1;
  uVar5 = *(ulonglong *)((longlong)this + 8);
  uVar4 = *(ulonglong *)((longlong)this + 0x10);
  if (uVar4 < uVar5) {
                    /* WARNING: Subroutine does not return */
    FUN_0045b290();
  }
  while( true ) {
    if (uVar4 < *(ulonglong *)((longlong)this + 8)) {
                    /* WARNING: Subroutine does not return */
      FUN_0045b290();
    }
    if (uVar5 == uVar4) {
      lVar6 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
      *(int *)(&DAT_01b289b0 + lVar6 * 4) = *(int *)(&DAT_01b289b0 + lVar6 * 4) + -1;
      *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar6) =
           (char)*(undefined4 *)(&DAT_01b289b0 + lVar6 * 4) + -1;
      return 0;
    }
    if (uVar4 <= uVar5) {
                    /* WARNING: Subroutine does not return */
      FUN_0045b160();
    }
    cVar2 = FUN_00453050(uVar5,param_2);
    if (cVar2 != '\0') break;
    uVar4 = *(ulonglong *)((longlong)this + 0x10);
    if (uVar4 <= uVar5) {
                    /* WARNING: Subroutine does not return */
      FUN_0045b160();
    }
    uVar5 = uVar5 + 0x98;
  }
  if (*(ulonglong *)((longlong)this + 0x10) <= uVar5) {
                    /* WARNING: Subroutine does not return */
    FUN_0045b160();
  }
  *param_3 = uVar5;
  lVar6 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  *(int *)(&DAT_01b289b0 + lVar6 * 4) = *(int *)(&DAT_01b289b0 + lVar6 * 4) + -1;
  *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar6) =
       (char)*(undefined4 *)(&DAT_01b289b0 + lVar6 * 4) + -1;
  return 1;
}


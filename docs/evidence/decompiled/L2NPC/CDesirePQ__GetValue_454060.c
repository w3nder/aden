// float CDesirePQ::GetValue(const CDesire &k) @ 0x454060 (L2NPC.exe)

/* float CDesirePQ::GetValue(const CDesire &k) */

undefined4 __thiscall CDesirePQ::GetValue(void *this,undefined8 param_2)

{
  undefined4 uVar1;
  int iVar2;
  char cVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong lVar7;
  longlong lVar8;
  undefined2 uVar9;
  
  if ((DAT_09d50dd8 & 1) == 0) {
    DAT_09d50dd8 = DAT_09d50dd8 | 1;
    DAT_09d50dd4 = FUN_0041abd0(L"float CDesirePQ::GetValue(const CDesire &k)");
    uVar9 = (undefined2)DAT_09d50dd4;
  }
  else {
    uVar9 = (undefined2)DAT_09d50dd4;
  }
  lVar8 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar2 = *(int *)(&DAT_01b289b0 + lVar8 * 4);
  *(int *)(&DAT_01b289b0 + lVar8 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar8 * 1000 + (longlong)iVar2) * 8) =
       L"float CDesirePQ::GetValue(const CDesire &k)";
  lVar7 = DAT_020fc690;
  lVar4 = lVar8 * 100 + (longlong)iVar2;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar4 * 2) = uVar9;
  *(undefined2 *)(*(longlong *)(lVar7 + 0x10) + 2 + lVar4 * 2) = 0;
  *(char *)(lVar8 + 10000 + *(longlong *)(lVar7 + 0x10)) = (char)iVar2;
  uVar6 = *(ulonglong *)((longlong)this + 8);
  uVar5 = *(ulonglong *)((longlong)this + 0x10);
  if (uVar5 < uVar6) {
                    /* WARNING: Subroutine does not return */
    FUN_0045b290();
  }
  while( true ) {
    if (uVar5 < *(ulonglong *)((longlong)this + 8)) {
                    /* WARNING: Subroutine does not return */
      FUN_0045b290();
    }
    if (uVar6 == uVar5) {
      lVar7 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
      *(int *)(&DAT_01b289b0 + lVar7 * 4) = *(int *)(&DAT_01b289b0 + lVar7 * 4) + -1;
      *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar7) =
           (char)*(undefined4 *)(&DAT_01b289b0 + lVar7 * 4) + -1;
      return DAT_006f5908;
    }
    if (uVar5 <= uVar6) {
                    /* WARNING: Subroutine does not return */
      FUN_0045b160();
    }
    cVar3 = FUN_00453050(uVar6,param_2);
    if (cVar3 != '\0') break;
    uVar5 = *(ulonglong *)((longlong)this + 0x10);
    if (uVar5 <= uVar6) {
                    /* WARNING: Subroutine does not return */
      FUN_0045b160();
    }
    uVar6 = uVar6 + 0x98;
  }
  if (*(ulonglong *)((longlong)this + 0x10) <= uVar6) {
                    /* WARNING: Subroutine does not return */
    FUN_0045b160();
  }
  uVar1 = *(undefined4 *)(uVar6 + 0x90);
  lVar7 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  *(int *)(&DAT_01b289b0 + lVar7 * 4) = *(int *)(&DAT_01b289b0 + lVar7 * 4) + -1;
  *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar7) =
       (char)*(undefined4 *)(&DAT_01b289b0 + lVar7 * 4) + -1;
  return uVar1;
}


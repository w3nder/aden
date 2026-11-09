// int CPrecompiledHeaderDB::Search(const WCHAR *word) @ 0x5b2250 (L2NPC.exe)

/* int CPrecompiledHeaderDB::Search(const WCHAR *word) */

undefined4 __thiscall
CPrecompiledHeaderDB::Search
          (undefined8 param_1,wchar_t *param_2,undefined8 param_3,undefined8 param_4)

{
  wchar_t wVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  longlong lVar6;
  ulonglong uVar7;
  longlong lVar8;
  wchar_t *pwVar9;
  longlong lVar10;
  undefined2 uVar11;
  undefined8 uVar12;
  undefined1 local_70 [16];
  undefined1 local_60 [8];
  undefined2 local_58;
  undefined6 uStack_56;
  undefined8 local_48;
  ulonglong local_40;
  
  uVar12 = 0xfffffffffffffffe;
  if ((DAT_09d51a84 & 1) == 0) {
    DAT_09d51a84 = DAT_09d51a84 | 1;
    DAT_09d51a80 = FUN_0041abd0(L"int CPrecompiledHeaderDB::Search(const WCHAR *word)");
    uVar11 = (undefined2)DAT_09d51a80;
  }
  else {
    uVar11 = (undefined2)DAT_09d51a80;
  }
  lVar10 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar2 = *(int *)(&DAT_01b289b0 + lVar10 * 4);
  *(int *)(&DAT_01b289b0 + lVar10 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar10 * 1000 + (longlong)iVar2) * 8) =
       L"int CPrecompiledHeaderDB::Search(const WCHAR *word)";
  lVar8 = DAT_020fc690;
  lVar6 = lVar10 * 100 + (longlong)iVar2;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar6 * 2) = uVar11;
  *(undefined2 *)(*(longlong *)(lVar8 + 0x10) + 2 + lVar6 * 2) = 0;
  *(char *)(lVar10 + 10000 + *(longlong *)(lVar8 + 0x10)) = (char)iVar2;
  local_40 = 7;
  local_48 = 0;
  local_58 = 0;
  uVar7 = 0xffffffffffffffff;
  pwVar9 = param_2;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    wVar1 = *pwVar9;
    pwVar9 = pwVar9 + 1;
  } while (wVar1 != L'\0');
  FID_conflict_assign(local_60,param_2,~uVar7 - 1);
  lVar8 = DAT_09bfc2a8;
  puVar4 = (undefined8 *)FUN_005b6330(&DAT_09bfc2a0,local_70,local_60,param_4,uVar12);
  if (((undefined *)*puVar4 == (undefined *)0x0) || ((undefined *)*puVar4 != &DAT_09bfc2a0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00465430();
  }
  lVar6 = puVar4[1];
  if (7 < local_40) {
    free((void *)CONCAT62(uStack_56,local_58));
  }
  if (lVar6 == lVar8) {
    lVar8 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
    *(int *)(&DAT_01b289b0 + lVar8 * 4) = *(int *)(&DAT_01b289b0 + lVar8 * 4) + -1;
    *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar8) =
         (char)*(undefined4 *)(&DAT_01b289b0 + lVar8 * 4) + -1;
    uVar3 = 0xffffffff;
  }
  else {
    local_40 = 7;
    local_48 = 0;
    local_58 = 0;
    uVar7 = 0xffffffffffffffff;
    pwVar9 = param_2;
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      wVar1 = *pwVar9;
      pwVar9 = pwVar9 + 1;
    } while (wVar1 != L'\0');
    FID_conflict_assign(local_60,param_2,~uVar7 - 1);
    puVar5 = (undefined4 *)FUN_00462310(&DAT_09bfc2a0,local_60);
    uVar3 = *puVar5;
    if (7 < local_40) {
      free((void *)CONCAT62(uStack_56,local_58));
    }
    lVar8 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
    *(int *)(&DAT_01b289b0 + lVar8 * 4) = *(int *)(&DAT_01b289b0 + lVar8 * 4) + -1;
    *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar8) =
         (char)*(undefined4 *)(&DAT_01b289b0 + lVar8 * 4) + -1;
  }
  return uVar3;
}


// void CNpcMakerDB::RegisterNpcPosEvent(const WCHAR *name, CNPCMaker *pNpcMaker) @ 0x557520 (L2NPC.exe)

/* void CNpcMakerDB::RegisterNpcPosEvent(const WCHAR *name, CNPCMaker *pNpcMaker) */

void __thiscall
CNpcMakerDB::RegisterNpcPosEvent(undefined8 param_1,wchar_t *param_2,undefined8 param_3)

{
  char cVar1;
  ushort uVar2;
  wchar_t wVar3;
  int iVar4;
  ushort *puVar5;
  wchar_t *pwVar6;
  undefined8 uVar7;
  uint uVar8;
  longlong lVar9;
  undefined **ppuVar10;
  ulonglong uVar11;
  undefined8 *puVar12;
  longlong lVar13;
  longlong lVar14;
  undefined8 *puVar15;
  undefined2 uVar16;
  undefined8 local_res18;
  undefined1 local_b8 [8];
  undefined2 local_b0;
  undefined6 uStack_ae;
  undefined8 local_a0;
  ulonglong local_98;
  undefined1 local_90 [8];
  longlong local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined *local_68;
  undefined8 *local_60;
  undefined *local_58;
  undefined8 *local_50;
  undefined *local_48;
  undefined8 *local_40;
  undefined8 local_38;
  
  local_38 = 0xfffffffffffffffe;
  local_res18 = param_3;
  if ((DAT_09d52640 & 1) == 0) {
    DAT_09d52640 = DAT_09d52640 | 1;
    DAT_09d5263c = FUN_0041abd0(
                               L"void CNpcMakerDB::RegisterNpcPosEvent(const WCHAR *name, CNPCMaker *pNpcMaker)"
                               );
    uVar16 = (undefined2)DAT_09d5263c;
  }
  else {
    uVar16 = (undefined2)DAT_09d5263c;
  }
  lVar13 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar4 = *(int *)(&DAT_01b289b0 + lVar13 * 4);
  *(int *)(&DAT_01b289b0 + lVar13 * 4) = iVar4 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar13 * 1000 + (longlong)iVar4) * 8) =
       L"void CNpcMakerDB::RegisterNpcPosEvent(const WCHAR *name, CNPCMaker *pNpcMaker)";
  lVar14 = DAT_020fc690;
  lVar9 = lVar13 * 100 + (longlong)iVar4;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar9 * 2) = uVar16;
  *(undefined2 *)(*(longlong *)(lVar14 + 0x10) + 2 + lVar9 * 2) = 0;
  *(char *)(lVar13 + 10000 + *(longlong *)(lVar14 + 0x10)) = (char)iVar4;
  cVar1 = *(char *)((longlong)DAT_0638df38[1] + 0x69);
  puVar12 = (undefined8 *)DAT_0638df38[1];
  local_50 = DAT_0638df38;
  while (puVar15 = puVar12, cVar1 == '\0') {
    if ((ulonglong)puVar15[7] < 8) {
      puVar5 = (ushort *)(puVar15 + 4);
    }
    else {
      puVar5 = (ushort *)puVar15[4];
    }
    lVar14 = (longlong)param_2 - (longlong)puVar5;
    do {
      uVar2 = *puVar5;
      uVar8 = (uint)*(ushort *)((longlong)puVar5 + lVar14);
      if (uVar2 != uVar8) break;
      puVar5 = puVar5 + 1;
    } while (uVar8 != 0);
    if ((int)(uVar2 - uVar8) < 0) {
      puVar12 = (undefined8 *)puVar15[2];
      puVar15 = local_50;
    }
    else {
      puVar12 = (undefined8 *)*puVar15;
    }
    cVar1 = *(char *)((longlong)puVar12 + 0x69);
    local_50 = puVar15;
  }
  local_58 = &DAT_0638df30;
  if (local_50 != DAT_0638df38) {
    if ((ulonglong)local_50[7] < 8) {
      puVar12 = local_50 + 4;
    }
    else {
      puVar12 = (undefined8 *)local_50[4];
    }
    pwVar6 = param_2;
    do {
      wVar3 = *pwVar6;
      uVar8 = (uint)*(ushort *)((longlong)pwVar6 + ((longlong)puVar12 - (longlong)param_2));
      if ((ushort)wVar3 != uVar8) break;
      pwVar6 = pwVar6 + 1;
    } while (uVar8 != 0);
    if (-1 < (int)((ushort)wVar3 - uVar8)) {
      ppuVar10 = &local_58;
      goto LAB_005576c2;
    }
  }
  local_60 = DAT_0638df38;
  local_68 = &DAT_0638df30;
  ppuVar10 = &local_68;
LAB_005576c2:
  local_48 = *ppuVar10;
  local_40 = (undefined8 *)ppuVar10[1];
  if ((local_48 == (undefined *)0x0) || (local_48 != &DAT_0638df30)) {
                    /* WARNING: Subroutine does not return */
    FUN_0056cfc0();
  }
  if (local_40 == DAT_0638df38) {
    local_88 = 0;
    local_80 = 0;
    local_78 = 0;
    FUN_0055d6d0(local_90,&local_res18);
    local_98 = 7;
    local_a0 = 0;
    local_b0 = 0;
    uVar11 = 0xffffffffffffffff;
    pwVar6 = param_2;
    do {
      if (uVar11 == 0) break;
      uVar11 = uVar11 - 1;
      wVar3 = *pwVar6;
      pwVar6 = pwVar6 + 1;
    } while (wVar3 != L'\0');
    FID_conflict_assign(local_b8,param_2,~uVar11 - 1);
    lVar14 = FUN_0055de90(&DAT_0638df30,local_b8);
    FUN_0055d2a0(lVar14,local_90);
    *(undefined8 *)(lVar14 + 0x20) = local_70;
    if (7 < local_98) {
      free((void *)CONCAT62(uStack_ae,local_b0));
    }
    local_98 = 7;
    local_a0 = 0;
    local_b0 = 0;
    if (local_88 != 0) {
      FUN_004ba550(DAT_020fc788);
    }
  }
  else {
    local_98 = 7;
    local_a0 = 0;
    local_b0 = 0;
    uVar11 = 0xffffffffffffffff;
    pwVar6 = param_2;
    do {
      if (uVar11 == 0) break;
      uVar11 = uVar11 - 1;
      wVar3 = *pwVar6;
      pwVar6 = pwVar6 + 1;
    } while (wVar3 != L'\0');
    FID_conflict_assign(local_b8,param_2,~uVar11 - 1);
    uVar7 = FUN_0055de90(&DAT_0638df30,local_b8);
    FUN_0055d6d0(uVar7,&local_res18);
    if (7 < local_98) {
      free((void *)CONCAT62(uStack_ae,local_b0));
    }
  }
  lVar14 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  *(int *)(&DAT_01b289b0 + lVar14 * 4) = *(int *)(&DAT_01b289b0 + lVar14 * 4) + -1;
  *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar14) =
       (char)*(undefined4 *)(&DAT_01b289b0 + lVar14 * 4) + -1;
  return;
}


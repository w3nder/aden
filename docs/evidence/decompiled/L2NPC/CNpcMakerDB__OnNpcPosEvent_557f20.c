// void CNpcMakerDB::OnNpcPosEvent(WCHAR *name, bool Enabled) @ 0x557f20 (L2NPC.exe)

/* WARNING: Restarted to delay deadcode elimination for space: ram */
/* void CNpcMakerDB::OnNpcPosEvent(WCHAR *name, bool Enabled) */

void __thiscall CNpcMakerDB::OnNpcPosEvent(CNpcMakerDB *this,WCHAR *name,bool Enabled)

{
  char cVar1;
  ushort uVar2;
  WCHAR WVar3;
  int iVar4;
  ushort *puVar5;
  WCHAR *pWVar6;
  uint uVar7;
  undefined **ppuVar8;
  longlong lVar9;
  undefined8 *puVar10;
  longlong lVar11;
  undefined8 *puVar12;
  undefined2 uVar13;
  undefined *local_60;
  undefined8 *local_58;
  undefined *local_50;
  undefined8 *local_48;
  undefined *local_40;
  undefined8 *local_38;
  
  if ((DAT_09d52430 & 1) == 0) {
    DAT_09d52430 = DAT_09d52430 | 1;
    DAT_09d5242c = FUN_0041abd0(L"void CNpcMakerDB::OnNpcPosEvent(WCHAR *name, bool Enabled)");
    uVar13 = (undefined2)DAT_09d5242c;
  }
  else {
    uVar13 = (undefined2)DAT_09d5242c;
  }
  lVar11 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar4 = *(int *)(&DAT_01b289b0 + lVar11 * 4);
  *(int *)(&DAT_01b289b0 + lVar11 * 4) = iVar4 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar11 * 1000 + (longlong)iVar4) * 8) =
       L"void CNpcMakerDB::OnNpcPosEvent(WCHAR *name, bool Enabled)";
  lVar9 = lVar11 * 100 + (longlong)iVar4;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar9 * 2) = uVar13;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + 2 + lVar9 * 2) = 0;
  *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar11) = (char)iVar4;
  cVar1 = *(char *)((longlong)DAT_0638df38[1] + 0x69);
  puVar10 = (undefined8 *)DAT_0638df38[1];
  local_58 = DAT_0638df38;
  while (puVar12 = puVar10, cVar1 == '\0') {
    if ((ulonglong)puVar12[7] < 8) {
      puVar5 = (ushort *)(puVar12 + 4);
    }
    else {
      puVar5 = (ushort *)puVar12[4];
    }
    lVar9 = (longlong)name - (longlong)puVar5;
    do {
      uVar2 = *puVar5;
      uVar7 = (uint)*(ushort *)((longlong)puVar5 + lVar9);
      if (uVar2 != uVar7) break;
      puVar5 = puVar5 + 1;
    } while (uVar7 != 0);
    if ((int)(uVar2 - uVar7) < 0) {
      puVar10 = (undefined8 *)puVar12[2];
      puVar12 = local_58;
    }
    else {
      puVar10 = (undefined8 *)*puVar12;
    }
    cVar1 = *(char *)((longlong)puVar10 + 0x69);
    local_58 = puVar12;
  }
  local_60 = &DAT_0638df30;
  if (local_58 != DAT_0638df38) {
    if ((ulonglong)local_58[7] < 8) {
      puVar10 = local_58 + 4;
    }
    else {
      puVar10 = (undefined8 *)local_58[4];
    }
    pWVar6 = name;
    do {
      WVar3 = *pWVar6;
      uVar7 = (uint)*(ushort *)((longlong)pWVar6 + ((longlong)puVar10 - (longlong)name));
      if ((ushort)WVar3 != uVar7) break;
      pWVar6 = pWVar6 + 1;
    } while (uVar7 != 0);
    if (-1 < (int)((ushort)WVar3 - uVar7)) {
      ppuVar8 = &local_60;
      goto LAB_005580ce;
    }
  }
  local_48 = DAT_0638df38;
  local_50 = &DAT_0638df30;
  ppuVar8 = &local_50;
LAB_005580ce:
  local_40 = *ppuVar8;
  puVar10 = (undefined8 *)ppuVar8[1];
  local_38 = puVar10;
  if ((local_40 == (undefined *)0x0) || (local_40 != &DAT_0638df30)) {
                    /* WARNING: Subroutine does not return */
    FUN_0056cfc0();
  }
  if (puVar10 == DAT_0638df38) {
    FUN_004aaae0(&DAT_0638c7d0,2,L"[%s][%d] Unregistered NPC POS EVENT(name[%s], flag[%d])",
                 L".\\NpcMaker.cpp",0x7db,name,Enabled);
  }
  else {
    if (DAT_020fc788 == 0) {
      lVar9 = FUN_00619790(0x201d8);
      if (lVar9 == 0) {
        DAT_020fc788 = 0;
      }
      else {
        DAT_020fc788 = FUN_004ba1c0(lVar9);
      }
    }
    lVar9 = FUN_004ba430(DAT_020fc788,0x58,1,L"CIOObject");
    LOCK();
    (&DAT_020fc790)[DAT_0329ffb4] = (&DAT_020fc790)[DAT_0329ffb4] + 1;
    UNLOCK();
    lVar11 = (longlong)DAT_0329ffb4;
    (&DAT_0213c790)[lVar11] = "CIOObject";
    (&DAT_021bc790)[lVar11] = 0x18;
    if (lVar9 != 0) {
      if (puVar10 == DAT_0638df38) {
                    /* WARNING: Subroutine does not return */
        FUN_005749a0();
      }
      NpcPosEventController(lVar9,name,Enabled,puVar10 + 8);
    }
  }
  lVar9 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  *(int *)(&DAT_01b289b0 + lVar9 * 4) = *(int *)(&DAT_01b289b0 + lVar9 * 4) + -1;
  *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar9) =
       (char)*(undefined4 *)(&DAT_01b289b0 + lVar9 * 4) + -1;
  return;
}


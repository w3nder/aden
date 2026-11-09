// bool CNpcMaker::IncreaseTotal(int count) @ 0x54b0a0 (L2NPC.exe)

/* bool CNpcMaker::IncreaseTotal(int count) */

bool __thiscall CNpcMaker::IncreaseTotal(CNpcMaker *this,int count)

{
  CNpcMaker *pCVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  WCHAR *pWVar5;
  longlong lVar6;
  longlong lVar7;
  undefined2 uVar8;
  undefined8 uVar9;
  
  uVar9 = 0xfffffffffffffffe;
  if ((DAT_09d50fc8 & 1) == 0) {
    DAT_09d50fc8 = DAT_09d50fc8 | 1;
    DAT_09d50fc4 = FUN_0041abd0(L"bool CNpcMaker::IncreaseTotal(int count)");
    uVar8 = (undefined2)DAT_09d50fc4;
  }
  else {
    uVar8 = (undefined2)DAT_09d50fc4;
  }
  lVar7 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar2 = *(int *)(&DAT_01b289b0 + lVar7 * 4);
  *(int *)(&DAT_01b289b0 + lVar7 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar7 * 1000 + (longlong)iVar2) * 8) =
       L"bool CNpcMaker::IncreaseTotal(int count)";
  lVar6 = lVar7 * 100 + (longlong)iVar2;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar6 * 2) = uVar8;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + 2 + lVar6 * 2) = 0;
  *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar7) = (char)iVar2;
  LOCK();
  pCVar1 = this + 0x184;
  iVar2 = *(int *)pCVar1;
  *(int *)pCVar1 = *(int *)pCVar1 + count;
  UNLOCK();
  iVar3 = *(int *)(this + 0x180);
  if ((iVar3 == 0) || (iVar2 + count <= iVar3)) {
    lVar6 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
    *(int *)(&DAT_01b289b0 + lVar6 * 4) = *(int *)(&DAT_01b289b0 + lVar6 * 4) + -1;
    *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar6) =
         (char)*(undefined4 *)(&DAT_01b289b0 + lVar6 * 4) + -1;
    bVar4 = true;
  }
  else {
    pWVar5 = GetFirstTerritoryName();
    FUN_004aaae0(&DAT_0638c7d0,2,L"[%s] failed to increase total npc because of npc quota [%d / %d]"
                 ,pWVar5,*(undefined4 *)(this + 0x184),iVar3,uVar9);
    LOCK();
    *(int *)(this + 0x184) = *(int *)(this + 0x184) - count;
    UNLOCK();
    lVar6 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
    *(int *)(&DAT_01b289b0 + lVar6 * 4) = *(int *)(&DAT_01b289b0 + lVar6 * 4) + -1;
    *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar6) =
         (char)*(undefined4 *)(&DAT_01b289b0 + lVar6 * 4) + -1;
    bVar4 = false;
  }
  return bVar4;
}


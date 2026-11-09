// bool CNpcMakerDB::ProcessOneNpcMakerEx() @ 0x551bf0 (L2NPC.exe)

/* bool CNpcMakerDB::ProcessOneNpcMakerEx() */

bool __thiscall CNpcMakerDB::ProcessOneNpcMakerEx(CNpcMakerDB *this)

{
  int iVar1;
  NpcMakerEx *pNVar2;
  code *pcVar3;
  longlong lVar4;
  undefined1 uVar5;
  bool bVar6;
  undefined8 *puVar7;
  longlong lVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  longlong lVar11;
  undefined2 uVar12;
  
  if ((DAT_09d52438 & 1) == 0) {
    DAT_09d52438 = DAT_09d52438 | 1;
    DAT_09d52434 = FUN_0041abd0(L"bool CNpcMakerDB::ProcessOneNpcMakerEx()");
    uVar12 = (undefined2)DAT_09d52434;
  }
  else {
    uVar12 = (undefined2)DAT_09d52434;
  }
  lVar11 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar1 = *(int *)(&DAT_01b289b0 + lVar11 * 4);
  *(int *)(&DAT_01b289b0 + lVar11 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar11 * 1000 + (longlong)iVar1) * 8) =
       L"bool CNpcMakerDB::ProcessOneNpcMakerEx()";
  lVar4 = DAT_020fc690;
  lVar8 = lVar11 * 100 + (longlong)iVar1;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar8 * 2) = uVar12;
  *(undefined2 *)(*(longlong *)(lVar4 + 0x10) + 2 + lVar8 * 2) = 0;
  *(char *)(lVar11 + 10000 + *(longlong *)(lVar4 + 0x10)) = (char)iVar1;
  lVar8 = *(longlong *)(this + 0x58);
  uVar10 = 0;
  if (lVar8 == 0) {
    uVar9 = 0;
  }
  else {
    uVar9 = *(longlong *)(this + 0x60) - lVar8 >> 3;
  }
  if ((ulonglong)(longlong)*(int *)(this + 0x2d0) < uVar9) {
    if (lVar8 != 0) {
      uVar10 = *(longlong *)(this + 0x60) - lVar8 >> 3;
    }
    FUN_004aa950(&DAT_0638c7d0,0,"  Processing NPC Maker Ex #%d/%d",*(int *)(this + 0x2d0) + 1,
                 uVar10);
    lVar8 = *(longlong *)(this + 0x58);
    if ((lVar8 == 0) ||
       ((ulonglong)(*(longlong *)(this + 0x60) - lVar8 >> 3) <=
        (ulonglong)(longlong)*(int *)(this + 0x2d0))) {
      FUN_00562770();
      pcVar3 = (code *)swi(3);
      uVar5 = (*pcVar3)();
      return (bool)uVar5;
    }
    pNVar2 = *(NpcMakerEx **)(lVar8 + (longlong)*(int *)(this + 0x2d0) * 8);
    if (pNVar2 != (NpcMakerEx *)0x0) {
      bVar6 = TerritoryInfo::InitializeRadomPos(pNVar2 + 0x4d0);
      if (bVar6) {
        puVar7 = (undefined8 *)MakerEventFactory::CreateStartEvent(pNVar2);
        if (puVar7 != (undefined8 *)0x0) {
          NpcMakerEx::HandleEvent(pNVar2,puVar7);
          (**(code **)*puVar7)(puVar7,".\\NpcMaker.cpp",0x61e,1,uVar10 & 0xffffffffffffff00);
        }
      }
    }
    *(int *)(this + 0x2d0) = *(int *)(this + 0x2d0) + 1;
    lVar8 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
    *(int *)(&DAT_01b289b0 + lVar8 * 4) = *(int *)(&DAT_01b289b0 + lVar8 * 4) + -1;
    *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar8) =
         (char)*(undefined4 *)(&DAT_01b289b0 + lVar8 * 4) + -1;
    bVar6 = true;
  }
  else {
    lVar8 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
    *(int *)(&DAT_01b289b0 + lVar8 * 4) = *(int *)(&DAT_01b289b0 + lVar8 * 4) + -1;
    *(char *)(lVar8 + 10000 + *(longlong *)(lVar4 + 0x10)) =
         (char)*(undefined4 *)(&DAT_01b289b0 + lVar8 * 4) + -1;
    bVar6 = false;
  }
  return bVar6;
}


// bool CNpcMakerDB::ProcessOneNpcMaker() @ 0x5517d0 (L2NPC.exe)

/* bool CNpcMakerDB::ProcessOneNpcMaker() */

bool __thiscall CNpcMakerDB::ProcessOneNpcMaker(CNpcMakerDB *this)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  CNpcMaker *this_00;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  undefined2 uVar7;
  
  if ((DAT_09d52648 & 1) == 0) {
    DAT_09d52648 = DAT_09d52648 | 1;
    DAT_09d52644 = FUN_0041abd0(L"bool CNpcMakerDB::ProcessOneNpcMaker()");
    uVar7 = (undefined2)DAT_09d52644;
  }
  else {
    uVar7 = (undefined2)DAT_09d52644;
  }
  lVar6 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar3 = *(int *)(&DAT_01b289b0 + lVar6 * 4);
  *(int *)(&DAT_01b289b0 + lVar6 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar6 * 1000 + (longlong)iVar3) * 8) =
       L"bool CNpcMakerDB::ProcessOneNpcMaker()";
  lVar5 = DAT_020fc690;
  lVar4 = lVar6 * 100 + (longlong)iVar3;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar4 * 2) = uVar7;
  *(undefined2 *)(*(longlong *)(lVar5 + 0x10) + 2 + lVar4 * 2) = 0;
  *(char *)(lVar6 + 10000 + *(longlong *)(lVar5 + 0x10)) = (char)iVar3;
  iVar3 = *(int *)(this + 0x2d0);
  iVar2 = GetNpcMakerSize();
  if (iVar3 < iVar2) {
    this_00 = (CNpcMaker *)GetNpcMaker(this,iVar3);
    if (DAT_020fc611 == '\0') {
      iVar3 = GetNpcMakerSize();
      FUN_004aa950(&DAT_0638c7d0,0,"  Processing NPC Maker #%d/%d",*(int *)(this + 0x2d0) + 1,iVar3)
      ;
    }
    bVar1 = TerritoryInfo::InitializeRadomPos(this_00 + 0x100);
    if (bVar1) {
      CNpcMaker::OnStart(this_00);
    }
    iVar3 = *(int *)(this_00 + 0x1c);
    if ((0 < iVar3) && ((iVar3 < 4 || (iVar3 - 6U < 2)))) {
      *(int *)(this + 0x2d4) = *(int *)(this + 0x2d4) + 1;
    }
    *(int *)(this + 0x2d0) = *(int *)(this + 0x2d0) + 1;
    lVar5 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
    *(int *)(&DAT_01b289b0 + lVar5 * 4) = *(int *)(&DAT_01b289b0 + lVar5 * 4) + -1;
    *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar5) =
         (char)*(undefined4 *)(&DAT_01b289b0 + lVar5 * 4) + -1;
    bVar1 = true;
  }
  else {
    FUN_004aa950(&DAT_0638c7d0,0,"NPC Make process done..");
    lVar5 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
    *(int *)(&DAT_01b289b0 + lVar5 * 4) = *(int *)(&DAT_01b289b0 + lVar5 * 4) + -1;
    *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar5) =
         (char)*(undefined4 *)(&DAT_01b289b0 + lVar5 * 4) + -1;
    bVar1 = false;
  }
  return bVar1;
}


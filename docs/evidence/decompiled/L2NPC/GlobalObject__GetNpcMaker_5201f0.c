// NpcMakerEx *GlobalObject::GetNpcMaker(const WCHAR *name) @ 0x5201f0 (L2NPC.exe)

/* NpcMakerEx *GlobalObject::GetNpcMaker(const WCHAR *name) */

longlong __thiscall GlobalObject::GetNpcMaker(undefined8 param_1,wchar_t *param_2)

{
  wchar_t wVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  wchar_t *pwVar6;
  longlong lVar7;
  undefined2 uVar8;
  undefined8 uVar9;
  undefined1 local_50 [8];
  undefined2 local_48;
  undefined6 uStack_46;
  undefined8 local_38;
  ulonglong local_30;
  
  uVar9 = 0xfffffffffffffffe;
  if ((DAT_09d50c18 & 1) == 0) {
    DAT_09d50c18 = DAT_09d50c18 | 1;
    DAT_09d50c14 = FUN_0041abd0(L"NpcMakerEx *GlobalObject::GetNpcMaker(const WCHAR *name)");
    uVar8 = (undefined2)DAT_09d50c14;
  }
  else {
    uVar8 = (undefined2)DAT_09d50c14;
  }
  lVar7 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar2 = *(int *)(&DAT_01b289b0 + lVar7 * 4);
  *(int *)(&DAT_01b289b0 + lVar7 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar7 * 1000 + (longlong)iVar2) * 8) =
       L"NpcMakerEx *GlobalObject::GetNpcMaker(const WCHAR *name)";
  lVar3 = DAT_020fc690;
  lVar4 = lVar7 * 100 + (longlong)iVar2;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar4 * 2) = uVar8;
  *(undefined2 *)(*(longlong *)(lVar3 + 0x10) + 2 + lVar4 * 2) = 0;
  *(char *)(lVar7 + 10000 + *(longlong *)(lVar3 + 0x10)) = (char)iVar2;
  local_30 = 7;
  local_38 = 0;
  local_48 = 0;
  uVar5 = 0xffffffffffffffff;
  pwVar6 = param_2;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    wVar1 = *pwVar6;
    pwVar6 = pwVar6 + 1;
  } while (wVar1 != L'\0');
  FID_conflict_assign(local_50,param_2,~uVar5 - 1);
  lVar3 = CNpcMakerDB::FindNpcMakerEx((CNpcMakerDB *)&DAT_0638dc50,local_50);
  if (7 < local_30) {
    free((void *)CONCAT62(uStack_46,local_48));
  }
  local_30 = 7;
  local_38 = 0;
  local_48 = 0;
  if (lVar3 == 0) {
    FUN_004aaae0(&DAT_0638c7d0,2,L"[%s][%d] Can\'t find maker[%s]",L".\\NPC.cpp",0x347c,param_2,
                 uVar9);
    lVar3 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
    *(int *)(&DAT_01b289b0 + lVar3 * 4) = *(int *)(&DAT_01b289b0 + lVar3 * 4) + -1;
    *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar3) =
         (char)*(undefined4 *)(&DAT_01b289b0 + lVar3 * 4) + -1;
    lVar3 = 0;
  }
  else {
    lVar4 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
    *(int *)(&DAT_01b289b0 + lVar4 * 4) = *(int *)(&DAT_01b289b0 + lVar4 * 4) + -1;
    *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar4) =
         (char)*(undefined4 *)(&DAT_01b289b0 + lVar4 * 4) + -1;
  }
  return lVar3;
}


// CTerritory* CNpcMakerDB::GetTerritory(xwstring str) @ 0x551530 (L2NPC.exe)

/* CTerritory* CNpcMakerDB::GetTerritory(xwstring str) */

undefined8 __thiscall CNpcMakerDB::GetTerritory(CNpcMakerDB *this,longlong param_2)

{
  int iVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  undefined2 uVar6;
  CNpcMakerDB *local_30;
  longlong local_28;
  
  if ((DAT_09d50bd8 & 1) == 0) {
    DAT_09d50bd8 = DAT_09d50bd8 | 1;
    DAT_09d50bd4 = FUN_0041abd0(L"CTerritory* CNpcMakerDB::GetTerritory(xwstring str)");
    uVar6 = (undefined2)DAT_09d50bd4;
  }
  else {
    uVar6 = (undefined2)DAT_09d50bd4;
  }
  lVar4 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar1 = *(int *)(&DAT_01b289b0 + lVar4 * 4);
  *(int *)(&DAT_01b289b0 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
       L"CTerritory* CNpcMakerDB::GetTerritory(xwstring str)";
  lVar5 = DAT_020fc690;
  lVar3 = lVar4 * 100 + (longlong)iVar1;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar3 * 2) = uVar6;
  *(undefined2 *)(*(longlong *)(lVar5 + 0x10) + 2 + lVar3 * 2) = 0;
  *(char *)(lVar4 + 10000 + *(longlong *)(lVar5 + 0x10)) = (char)iVar1;
  FUN_0055d0b0(this + 0x78,&local_30,param_2);
  if ((local_30 == (CNpcMakerDB *)0x0) || (local_30 != this + 0x78)) {
                    /* WARNING: Subroutine does not return */
    FUN_0056ae50();
  }
  if (local_28 == *(longlong *)(this + 0x80)) {
    FUN_004aa950(&DAT_0638c7d0,2,"[%s][%d] Reference undefined NameId",".\\NpcMaker.cpp",0x5b7);
    lVar5 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
    *(int *)(&DAT_01b289b0 + lVar5 * 4) = *(int *)(&DAT_01b289b0 + lVar5 * 4) + -1;
    *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar5) =
         (char)*(undefined4 *)(&DAT_01b289b0 + lVar5 * 4) + -1;
    if (7 < *(ulonglong *)(param_2 + 0x20)) {
      free(*(void **)(param_2 + 8));
    }
    *(undefined8 *)(param_2 + 0x20) = 7;
    *(undefined8 *)(param_2 + 0x18) = 0;
    *(undefined2 *)(param_2 + 8) = 0;
    uVar2 = 0;
  }
  else {
    if (local_28 == *(longlong *)(local_30 + 8)) {
                    /* WARNING: Subroutine does not return */
      FUN_00573510();
    }
    uVar2 = *(undefined8 *)(local_28 + 0x40);
    lVar3 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
    *(int *)(&DAT_01b289b0 + lVar3 * 4) = *(int *)(&DAT_01b289b0 + lVar3 * 4) + -1;
    *(char *)(lVar3 + 10000 + *(longlong *)(lVar5 + 0x10)) =
         (char)*(undefined4 *)(&DAT_01b289b0 + lVar3 * 4) + -1;
    if (7 < *(ulonglong *)(param_2 + 0x20)) {
      free(*(void **)(param_2 + 8));
    }
    *(undefined8 *)(param_2 + 0x20) = 7;
    *(undefined8 *)(param_2 + 0x18) = 0;
    *(undefined2 *)(param_2 + 8) = 0;
  }
  return uVar2;
}


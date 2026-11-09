// bool CNpcSpawnDefine::IsInTerritory(FVector vLocation) @ 0x58a750 (L2NPC.exe)

/* bool CNpcSpawnDefine::IsInTerritory(FVector vLocation) */

void __thiscall
CNpcSpawnDefine::IsInTerritory
          (CNpcSpawnDefine *this,undefined8 *param_2,ulonglong param_3,undefined8 param_4)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  undefined2 uVar5;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  
  if ((DAT_09d515d4 & 1) == 0) {
    DAT_09d515d4 = DAT_09d515d4 | 1;
    DAT_09d515d0 = FUN_0041abd0(L"bool CNpcSpawnDefine::IsInTerritory(FVector vLocation)",param_2,
                                param_3,param_4,0xfffffffffffffffe);
    uVar5 = (undefined2)DAT_09d515d0;
  }
  else {
    uVar5 = (undefined2)DAT_09d515d0;
  }
  lVar3 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar1 = *(int *)(&DAT_01b289b0 + lVar3 * 4);
  *(int *)(&DAT_01b289b0 + lVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar3 * 1000 + (longlong)iVar1) * 8) =
       L"bool CNpcSpawnDefine::IsInTerritory(FVector vLocation)";
  lVar4 = DAT_020fc690;
  lVar2 = lVar3 * 100 + (longlong)iVar1;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar2 * 2) = uVar5;
  *(undefined2 *)(*(longlong *)(lVar4 + 0x10) + 2 + lVar2 * 2) = 0;
  *(char *)(*(longlong *)(lVar4 + 0x10) + 10000 + lVar3) = (char)iVar1;
  local_40 = *param_2;
  local_38 = param_2[1];
  local_30 = param_2[2];
  TerritoryInfo::IsInTerritory(*(longlong *)(this + 0xd8) + 0x100,&local_40,param_3 & 0xff);
  lVar4 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  *(int *)(&DAT_01b289b0 + lVar4 * 4) = *(int *)(&DAT_01b289b0 + lVar4 * 4) + -1;
  *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar4) =
       (char)*(undefined4 *)(&DAT_01b289b0 + lVar4 * 4) + -1;
  return;
}


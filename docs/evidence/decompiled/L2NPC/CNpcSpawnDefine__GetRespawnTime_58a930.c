// int CNpcSpawnDefine::GetRespawnTime() @ 0x58a930 (L2NPC.exe)

/* int CNpcSpawnDefine::GetRespawnTime() */

int __thiscall CNpcSpawnDefine::GetRespawnTime(CNpcSpawnDefine *this)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  WCHAR *pWVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  undefined2 uVar8;
  
  if ((DAT_09d50f80 & 1) == 0) {
    DAT_09d50f80 = DAT_09d50f80 | 1;
    DAT_09d50f7c = FUN_0041abd0(L"int CNpcSpawnDefine::GetRespawnTime()");
    uVar8 = (undefined2)DAT_09d50f7c;
  }
  else {
    uVar8 = (undefined2)DAT_09d50f7c;
  }
  lVar6 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar2 = *(int *)(&DAT_01b289b0 + lVar6 * 4);
  *(int *)(&DAT_01b289b0 + lVar6 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar6 * 1000 + (longlong)iVar2) * 8) =
       L"int CNpcSpawnDefine::GetRespawnTime()";
  lVar7 = DAT_020fc690;
  lVar5 = lVar6 * 100 + (longlong)iVar2;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar5 * 2) = uVar8;
  *(undefined2 *)(*(longlong *)(lVar7 + 0x10) + 2 + lVar5 * 2) = 0;
  *(char *)(lVar6 + 10000 + *(longlong *)(lVar7 + 0x10)) = (char)iVar2;
  iVar2 = *(int *)(this + 0x7c);
  if ((iVar2 < 1) || (iVar1 = *(int *)(this + 0x80), iVar1 < iVar2)) {
    if (*(int *)(this + 0x80) < 1) {
      lVar5 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
      *(int *)(&DAT_01b289b0 + lVar5 * 4) = *(int *)(&DAT_01b289b0 + lVar5 * 4) + -1;
      *(char *)(lVar5 + 10000 + *(longlong *)(lVar7 + 0x10)) =
           (char)*(undefined4 *)(&DAT_01b289b0 + lVar5 * 4) + -1;
    }
    else {
      iVar2 = *(int *)(this + 0x80);
      iVar1 = rand();
      iVar2 = (*(int *)(this + 0x7c) - iVar2) + iVar1 % (iVar2 * 2);
      lVar7 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
      *(int *)(&DAT_01b289b0 + lVar7 * 4) = *(int *)(&DAT_01b289b0 + lVar7 * 4) + -1;
      *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar7) =
           (char)*(undefined4 *)(&DAT_01b289b0 + lVar7 * 4) + -1;
    }
  }
  else {
    uVar3 = GetName(this);
    (**(code **)(*(longlong *)this + 0xb8))(this);
    pWVar4 = GetFirstTerritoryName();
    FUN_004aaae0(&DAT_0638c7d0,2,L"[%s]->[%s] RespawnRandTime[%d] >= RespawnTime[%d] !!!",pWVar4,
                 uVar3,iVar1,iVar2);
    lVar7 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
    *(int *)(&DAT_01b289b0 + lVar7 * 4) = *(int *)(&DAT_01b289b0 + lVar7 * 4) + -1;
    *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar7) =
         (char)*(undefined4 *)(&DAT_01b289b0 + lVar7 * 4) + -1;
    iVar2 = 0xf;
  }
  return iVar2;
}


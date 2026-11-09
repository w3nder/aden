// void NpcSpawnDefineEx::RegToRespawnTimer(int nAbsSpawnTime) @ 0x587150 (L2NPC.exe)

/* void NpcSpawnDefineEx::RegToRespawnTimer(int nAbsSpawnTime) */

void __thiscall NpcSpawnDefineEx::RegToRespawnTimer(NpcSpawnDefineEx *this,int nAbsSpawnTime)

{
  wchar_t wVar1;
  int iVar2;
  ulonglong uVar3;
  longlong lVar4;
  NpcSpawnDefineEx *pNVar5;
  longlong lVar6;
  undefined2 uVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined1 local_50 [8];
  undefined2 local_48;
  undefined6 uStack_46;
  undefined8 local_38;
  ulonglong local_30;
  
  uVar9 = 0xfffffffffffffffe;
  uVar8 = 0;
  if ((DAT_09d52410 & 1) == 0) {
    DAT_09d52410 = DAT_09d52410 | 1;
    DAT_09d5240c = FUN_0041abd0(L"void NpcSpawnDefineEx::RegToRespawnTimer(int nAbsSpawnTime)");
    uVar7 = (undefined2)DAT_09d5240c;
  }
  else {
    uVar7 = (undefined2)DAT_09d5240c;
  }
  lVar6 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar2 = *(int *)(&DAT_01b289b0 + lVar6 * 4);
  *(int *)(&DAT_01b289b0 + lVar6 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar6 * 1000 + (longlong)iVar2) * 8) =
       L"void NpcSpawnDefineEx::RegToRespawnTimer(int nAbsSpawnTime)";
  lVar4 = lVar6 * 100 + (longlong)iVar2;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar4 * 2) = uVar7;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + 2 + lVar4 * 2) = 0;
  *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar6) = (char)iVar2;
  if (DAT_020fc788 == 0) {
    lVar4 = FUN_00619790(0x201d8);
    if (lVar4 == 0) {
      DAT_020fc788 = 0;
    }
    else {
      DAT_020fc788 = FUN_004ba1c0(lVar4);
    }
  }
  lVar4 = FUN_004ba430(DAT_020fc788,0x50,1,L"CIOObject",uVar8,uVar9);
  LOCK();
  (&DAT_020fc790)[DAT_0329ffb4] = (&DAT_020fc790)[DAT_0329ffb4] + 1;
  UNLOCK();
  lVar6 = (longlong)DAT_0329ffb4;
  (&DAT_0213c790)[lVar6] = "CIOObject";
  (&DAT_021bc790)[lVar6] = 0x18;
  if (lVar4 != 0) {
    local_30 = 7;
    local_38 = 0;
    local_48 = 0;
    uVar3 = 0xffffffffffffffff;
    pNVar5 = this + 0x9c;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      wVar1 = *(wchar_t *)pNVar5;
      pNVar5 = pNVar5 + 2;
    } while (wVar1 != L'\0');
    lVar6 = lVar4;
    FID_conflict_assign(local_50,(wchar_t *)(this + 0x9c),~uVar3 - 1);
    uVar8 = 1;
    FUN_00558a30(lVar4,this,local_50,nAbsSpawnTime,1,uVar9,lVar6);
  }
  if (((uVar8 & 1) != 0) && (7 < local_30)) {
    free((void *)CONCAT62(uStack_46,local_48));
  }
  lVar4 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  *(int *)(&DAT_01b289b0 + lVar4 * 4) = *(int *)(&DAT_01b289b0 + lVar4 * 4) + -1;
  *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar4) =
       (char)*(undefined4 *)(&DAT_01b289b0 + lVar4 * 4) + -1;
  return;
}


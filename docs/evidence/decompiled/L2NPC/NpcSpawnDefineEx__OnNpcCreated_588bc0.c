// void NpcSpawnDefineEx::OnNpcCreated(CNPC* pNPC) @ 0x588bc0 (L2NPC.exe)

/* void NpcSpawnDefineEx::OnNpcCreated(CNPC* pNPC) */

void __thiscall NpcSpawnDefineEx::OnNpcCreated(NpcSpawnDefineEx *this,CNPC *pNPC)

{
  wchar_t wVar1;
  int iVar2;
  ulonglong uVar3;
  longlong lVar4;
  NpcSpawnDefineEx *pNVar5;
  longlong lVar6;
  undefined8 in_R9;
  undefined2 uVar7;
  undefined8 uVar8;
  
  uVar8 = 0xfffffffffffffffe;
  if ((DAT_09d515e4 & 1) == 0) {
    DAT_09d515e4 = DAT_09d515e4 | 1;
    DAT_09d515e0 = FUN_0041abd0(L"void NpcSpawnDefineEx::OnNpcCreated(CNPC* pNPC)");
    uVar7 = (undefined2)DAT_09d515e0;
  }
  else {
    uVar7 = (undefined2)DAT_09d515e0;
  }
  lVar6 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar2 = *(int *)(&DAT_01b289b0 + lVar6 * 4);
  *(int *)(&DAT_01b289b0 + lVar6 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar6 * 1000 + (longlong)iVar2) * 8) =
       L"void NpcSpawnDefineEx::OnNpcCreated(CNPC* pNPC)";
  lVar4 = lVar6 * 100 + (longlong)iVar2;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar4 * 2) = uVar7;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + 2 + lVar4 * 2) = 0;
  *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar6) = (char)iVar2;
  if (*(longlong *)(this + 0x170) == 0) {
    *(undefined4 *)(*(longlong *)(pNPC + 0x50) + 0x774) = 0;
  }
  else {
    *(undefined4 *)(*(longlong *)(pNPC + 0x50) + 0x774) =
         *(undefined4 *)(*(longlong *)(this + 0x170) + 0xac);
  }
  FUN_005245c0(&DAT_09d367b0,0,lVar6,in_R9,uVar8);
  LOCK();
  *(int *)(DAT_09d367c0 + 0x2c) = *(int *)(DAT_09d367c0 + 0x2c) + 1;
  UNLOCK();
  if (*(int *)(*(longlong *)(pNPC + 0x50) + 0x784) == 0) {
    if (*(int *)(this + 0xd0) != 0) {
      uVar3 = 0xffffffffffffffff;
      pNVar5 = this + 0x9c;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        wVar1 = *(wchar_t *)pNVar5;
        pNVar5 = pNVar5 + 2;
      } while (wVar1 != L'\0');
      FID_conflict_assign(pNPC + 0x900,(wchar_t *)(this + 0x9c),~uVar3 - 1);
    }
    lVar4 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
    *(int *)(&DAT_01b289b0 + lVar4 * 4) = *(int *)(&DAT_01b289b0 + lVar4 * 4) + -1;
    *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar4) =
         (char)*(undefined4 *)(&DAT_01b289b0 + lVar4 * 4) + -1;
  }
  else {
    lVar4 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
    *(int *)(&DAT_01b289b0 + lVar4 * 4) = *(int *)(&DAT_01b289b0 + lVar4 * 4) + -1;
    *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar4) =
         (char)*(undefined4 *)(&DAT_01b289b0 + lVar4 * 4) + -1;
  }
  return;
}


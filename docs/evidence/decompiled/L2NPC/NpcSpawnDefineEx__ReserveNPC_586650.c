// bool NpcSpawnDefineEx::ReserveNPC() @ 0x586650 (L2NPC.exe)

/* bool NpcSpawnDefineEx::ReserveNPC() */

bool __thiscall NpcSpawnDefineEx::ReserveNPC(NpcSpawnDefineEx *this)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  undefined2 uVar5;
  
  if ((DAT_09d515fc & 1) == 0) {
    DAT_09d515fc = DAT_09d515fc | 1;
    DAT_09d515f8 = FUN_0041abd0(L"bool NpcSpawnDefineEx::ReserveNPC()");
    uVar5 = (undefined2)DAT_09d515f8;
  }
  else {
    uVar5 = (undefined2)DAT_09d515f8;
  }
  lVar4 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar1 = *(int *)(&DAT_01b289b0 + lVar4 * 4);
  *(int *)(&DAT_01b289b0 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
       L"bool NpcSpawnDefineEx::ReserveNPC()";
  lVar3 = DAT_020fc690;
  lVar2 = lVar4 * 100 + (longlong)iVar1;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar2 * 2) = uVar5;
  *(undefined2 *)(*(longlong *)(lVar3 + 0x10) + 2 + lVar2 * 2) = 0;
  *(char *)(lVar4 + 10000 + *(longlong *)(lVar3 + 0x10)) = (char)iVar1;
  iVar1 = NpcMakerEx::IncreaseTotal(*(NpcMakerEx **)(this + 0x170),1);
  if (iVar1 == 0) {
    lVar3 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
    *(int *)(&DAT_01b289b0 + lVar3 * 4) = *(int *)(&DAT_01b289b0 + lVar3 * 4) + -1;
    *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar3) =
         (char)*(undefined4 *)(&DAT_01b289b0 + lVar3 * 4) + -1;
  }
  else {
    lVar3 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
    *(int *)(&DAT_01b289b0 + lVar3 * 4) = *(int *)(&DAT_01b289b0 + lVar3 * 4) + -1;
    *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar3) =
         (char)*(undefined4 *)(&DAT_01b289b0 + lVar3 * 4) + -1;
  }
  return iVar1 != 0;
}


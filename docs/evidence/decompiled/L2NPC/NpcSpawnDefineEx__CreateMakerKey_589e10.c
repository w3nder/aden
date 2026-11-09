// int NpcSpawnDefineEx::CreateMakerKey() @ 0x589e10 (L2NPC.exe)

/* int NpcSpawnDefineEx::CreateMakerKey() */

int __thiscall NpcSpawnDefineEx::CreateMakerKey(NpcSpawnDefineEx *this)

{
  int *piVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  undefined2 uVar5;
  
  if ((DAT_09d4fc8c & 1) == 0) {
    DAT_09d4fc8c = DAT_09d4fc8c | 1;
    DAT_09d4fc88 = FUN_0041abd0(L"int NpcSpawnDefineEx::CreateMakerKey()");
    uVar5 = (undefined2)DAT_09d4fc88;
  }
  else {
    uVar5 = (undefined2)DAT_09d4fc88;
  }
  lVar4 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar2 = *(int *)(&DAT_01b289b0 + lVar4 * 4);
  *(int *)(&DAT_01b289b0 + lVar4 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar4 * 1000 + (longlong)iVar2) * 8) =
       L"int NpcSpawnDefineEx::CreateMakerKey()";
  lVar3 = lVar4 * 100 + (longlong)iVar2;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar3 * 2) = uVar5;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + 2 + lVar3 * 2) = 0;
  *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar4) = (char)iVar2;
  LOCK();
  piVar1 = (int *)(*(longlong *)(this + 0x170) + 0x468);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + 1;
  UNLOCK();
  lVar3 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  *(int *)(&DAT_01b289b0 + lVar3 * 4) = *(int *)(&DAT_01b289b0 + lVar3 * 4) + -1;
  *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar3) =
       (char)*(undefined4 *)(&DAT_01b289b0 + lVar3 * 4) + -1;
  return iVar2 + 1;
}


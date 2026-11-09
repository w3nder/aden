// int CNpcSpawnDefine::CreateMakerKey() @ 0x58a3e0 (L2NPC.exe)

/* int CNpcSpawnDefine::CreateMakerKey() */

int __thiscall CNpcSpawnDefine::CreateMakerKey(CNpcSpawnDefine *this)

{
  int *piVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  undefined2 uVar5;
  
  if ((DAT_09d4fc84 & 1) == 0) {
    DAT_09d4fc84 = DAT_09d4fc84 | 1;
    DAT_09d4fc80 = FUN_0041abd0(L"int CNpcSpawnDefine::CreateMakerKey()");
    uVar5 = (undefined2)DAT_09d4fc80;
  }
  else {
    uVar5 = (undefined2)DAT_09d4fc80;
  }
  lVar4 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar2 = *(int *)(&DAT_01b289b0 + lVar4 * 4);
  *(int *)(&DAT_01b289b0 + lVar4 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar4 * 1000 + (longlong)iVar2) * 8) =
       L"int CNpcSpawnDefine::CreateMakerKey()";
  lVar3 = lVar4 * 100 + (longlong)iVar2;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar3 * 2) = uVar5;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + 2 + lVar3 * 2) = 0;
  *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar4) = (char)iVar2;
  LOCK();
  piVar1 = (int *)(*(longlong *)(this + 0xd8) + 0x18c);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + 1;
  UNLOCK();
  lVar3 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  *(int *)(&DAT_01b289b0 + lVar3 * 4) = *(int *)(&DAT_01b289b0 + lVar3 * 4) + -1;
  *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar3) =
       (char)*(undefined4 *)(&DAT_01b289b0 + lVar3 * 4) + -1;
  return iVar2 + 1;
}


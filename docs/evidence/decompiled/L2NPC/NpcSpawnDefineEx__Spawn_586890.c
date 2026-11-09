// int NpcSpawnDefineEx::Spawn(int nCount, int delay) @ 0x586890 (L2NPC.exe)

/* int NpcSpawnDefineEx::Spawn(int nCount, int delay) */

int __thiscall NpcSpawnDefineEx::Spawn(NpcSpawnDefineEx *this,int nCount,int delay)

{
  int iVar1;
  longlong lVar2;
  undefined4 in_register_00000014;
  undefined4 in_register_00000084;
  longlong lVar3;
  longlong lVar4;
  undefined2 uVar5;
  
  if ((DAT_09d51adc & 1) == 0) {
    DAT_09d51adc = DAT_09d51adc | 1;
    DAT_09d51ad8 = FUN_0041abd0(L"int NpcSpawnDefineEx::Spawn(int nCount, int delay)",
                                CONCAT44(in_register_00000014,nCount),
                                CONCAT44(in_register_00000084,delay));
    uVar5 = (undefined2)DAT_09d51ad8;
  }
  else {
    uVar5 = (undefined2)DAT_09d51ad8;
  }
  lVar3 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar1 = *(int *)(&DAT_01b289b0 + lVar3 * 4);
  *(int *)(&DAT_01b289b0 + lVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar3 * 1000 + (longlong)iVar1) * 8) =
       L"int NpcSpawnDefineEx::Spawn(int nCount, int delay)";
  lVar4 = DAT_020fc690;
  lVar2 = lVar3 * 100 + (longlong)iVar1;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar2 * 2) = uVar5;
  *(undefined2 *)(*(longlong *)(lVar4 + 0x10) + 2 + lVar2 * 2) = 0;
  *(char *)(*(longlong *)(lVar4 + 0x10) + 10000 + lVar3) = (char)iVar1;
  iVar1 = SpawnEx(this,nCount);
  lVar4 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  *(int *)(&DAT_01b289b0 + lVar4 * 4) = *(int *)(&DAT_01b289b0 + lVar4 * 4) + -1;
  *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar4) =
       (char)*(undefined4 *)(&DAT_01b289b0 + lVar4 * 4) + -1;
  return iVar1;
}


// int NpcSpawnDefineEx::LoadDBNpcInfo(int arg1) @ 0x5897c0 (L2NPC.exe)

/* int NpcSpawnDefineEx::LoadDBNpcInfo(int arg1) */

int __thiscall NpcSpawnDefineEx::LoadDBNpcInfo(NpcSpawnDefineEx *this,int arg1)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  undefined2 uVar5;
  undefined8 uVar6;
  
  uVar6 = 0xfffffffffffffffe;
  if ((DAT_09d50bc0 & 1) == 0) {
    DAT_09d50bc0 = DAT_09d50bc0 | 1;
    DAT_09d50bbc = FUN_0041abd0(L"int NpcSpawnDefineEx::LoadDBNpcInfo(int arg1)");
    uVar5 = (undefined2)DAT_09d50bbc;
  }
  else {
    uVar5 = (undefined2)DAT_09d50bbc;
  }
  lVar3 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar1 = *(int *)(&DAT_01b289b0 + lVar3 * 4);
  *(int *)(&DAT_01b289b0 + lVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar3 * 1000 + (longlong)iVar1) * 8) =
       L"int NpcSpawnDefineEx::LoadDBNpcInfo(int arg1)";
  lVar4 = DAT_020fc690;
  lVar2 = lVar3 * 100 + (longlong)iVar1;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar2 * 2) = uVar5;
  *(undefined2 *)(*(longlong *)(lVar4 + 0x10) + 2 + lVar2 * 2) = 0;
  *(char *)(lVar3 + 10000 + *(longlong *)(lVar4 + 0x10)) = (char)iVar1;
  iVar1 = *(int *)(this + 0xd0);
  if (iVar1 == 0) {
    lVar2 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
    *(int *)(&DAT_01b289b0 + lVar2 * 4) = *(int *)(&DAT_01b289b0 + lVar2 * 4) + -1;
    *(char *)(lVar2 + 10000 + *(longlong *)(lVar4 + 0x10)) =
         (char)*(undefined4 *)(&DAT_01b289b0 + lVar2 * 4) + -1;
  }
  else {
    FUN_0044f3c0(&DAT_0328bb88,this + 0x9c,this,arg1,uVar6);
    lVar4 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
    *(int *)(&DAT_01b289b0 + lVar4 * 4) = *(int *)(&DAT_01b289b0 + lVar4 * 4) + -1;
    *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar4) =
         (char)*(undefined4 *)(&DAT_01b289b0 + lVar4 * 4) + -1;
  }
  return (int)(iVar1 != 0);
}


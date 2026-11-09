// void NpcSpawnDefineEx::SetNickName(const WCHAR *pszNickName) @ 0x586040 (L2NPC.exe)

/* void NpcSpawnDefineEx::SetNickName(const WCHAR *pszNickName) */

void __thiscall NpcSpawnDefineEx::SetNickName(NpcSpawnDefineEx *this,undefined8 param_2)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  undefined2 uVar5;
  undefined8 uVar6;
  
  uVar6 = 0xfffffffffffffffe;
  if ((DAT_09d4fc9c & 1) == 0) {
    DAT_09d4fc9c = DAT_09d4fc9c | 1;
    DAT_09d4fc98 = FUN_0041abd0(L"void NpcSpawnDefineEx::SetNickName(const WCHAR *pszNickName)");
    uVar5 = (undefined2)DAT_09d4fc98;
  }
  else {
    uVar5 = (undefined2)DAT_09d4fc98;
  }
  lVar4 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar1 = *(int *)(&DAT_01b289b0 + lVar4 * 4);
  *(int *)(&DAT_01b289b0 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
       L"void NpcSpawnDefineEx::SetNickName(const WCHAR *pszNickName)";
  lVar3 = DAT_020fc690;
  lVar2 = lVar4 * 100 + (longlong)iVar1;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar2 * 2) = uVar5;
  *(undefined2 *)(*(longlong *)(lVar3 + 0x10) + 2 + lVar2 * 2) = 0;
  *(char *)(*(longlong *)(lVar3 + 0x10) + 10000 + lVar4) = (char)iVar1;
  FUN_00618250(this + 0x28,0x19,param_2,lVar4,uVar6);
  lVar3 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  *(int *)(&DAT_01b289b0 + lVar3 * 4) = *(int *)(&DAT_01b289b0 + lVar3 * 4) + -1;
  *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar3) =
       (char)*(undefined4 *)(&DAT_01b289b0 + lVar3 * 4) + -1;
  return;
}


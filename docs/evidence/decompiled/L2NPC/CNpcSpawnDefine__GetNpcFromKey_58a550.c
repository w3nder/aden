// CSharedCreatureData *CNpcSpawnDefine::GetNpcFromKey(int key) @ 0x58a550 (L2NPC.exe)

/* CSharedCreatureData *CNpcSpawnDefine::GetNpcFromKey(int key) */

void __thiscall CNpcSpawnDefine::GetNpcFromKey(CNpcSpawnDefine *this,undefined4 param_2)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  undefined2 uVar6;
  undefined8 uVar7;
  
  uVar7 = 0xfffffffffffffffe;
  if ((DAT_09d518a4 & 1) == 0) {
    DAT_09d518a4 = DAT_09d518a4 | 1;
    DAT_09d518a0 = FUN_0041abd0(L"CSharedCreatureData *CNpcSpawnDefine::GetNpcFromKey(int key)");
    uVar6 = (undefined2)DAT_09d518a0;
  }
  else {
    uVar6 = (undefined2)DAT_09d518a0;
  }
  lVar4 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar1 = *(int *)(&DAT_01b289b0 + lVar4 * 4);
  lVar3 = (longlong)iVar1;
  *(int *)(&DAT_01b289b0 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar4 * 1000 + lVar3) * 8) =
       L"CSharedCreatureData *CNpcSpawnDefine::GetNpcFromKey(int key)";
  lVar5 = DAT_020fc690;
  lVar2 = lVar4 * 100 + lVar3;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar2 * 2) = uVar6;
  *(undefined2 *)(*(longlong *)(lVar5 + 0x10) + 2 + lVar2 * 2) = 0;
  *(char *)(*(longlong *)(lVar5 + 0x10) + 10000 + lVar4) = (char)iVar1;
  FUN_0054aa60(*(undefined8 *)(this + 0xd8),param_2,lVar3,lVar4,uVar7);
  lVar5 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  *(int *)(&DAT_01b289b0 + lVar5 * 4) = *(int *)(&DAT_01b289b0 + lVar5 * 4) + -1;
  *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar5) =
       (char)*(undefined4 *)(&DAT_01b289b0 + lVar5 * 4) + -1;
  return;
}


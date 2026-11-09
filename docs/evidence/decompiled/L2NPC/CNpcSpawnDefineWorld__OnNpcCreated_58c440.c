// void CNpcSpawnDefineWorld::OnNpcCreated(CNPC* pNPC) @ 0x58c440 (L2NPC.exe)

/* void CNpcSpawnDefineWorld::OnNpcCreated(CNPC* pNPC) */

void __thiscall CNpcSpawnDefineWorld::OnNpcCreated(CNpcSpawnDefineWorld *this,CNPC *pNPC)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  undefined2 uVar4;
  
  if ((DAT_09d51894 & 1) == 0) {
    DAT_09d51894 = DAT_09d51894 | 1;
    DAT_09d51890 = FUN_0041abd0(L"void CNpcSpawnDefineWorld::OnNpcCreated(CNPC* pNPC)");
    uVar4 = (undefined2)DAT_09d51890;
  }
  else {
    uVar4 = (undefined2)DAT_09d51890;
  }
  lVar3 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar1 = *(int *)(&DAT_01b289b0 + lVar3 * 4);
  *(int *)(&DAT_01b289b0 + lVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar3 * 1000 + (longlong)iVar1) * 8) =
       L"void CNpcSpawnDefineWorld::OnNpcCreated(CNPC* pNPC)";
  lVar2 = lVar3 * 100 + (longlong)iVar1;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar2 * 2) = uVar4;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + 2 + lVar2 * 2) = 0;
  *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar3) = (char)iVar1;
  CNpcSpawnDefine::OnNpcCreated((CNpcSpawnDefine *)this,pNPC);
  FUN_005245c0(&DAT_09d367b0,0);
  LOCK();
  *(int *)(DAT_09d367c0 + 0x38) = *(int *)(DAT_09d367c0 + 0x38) + 1;
  UNLOCK();
  lVar2 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  *(int *)(&DAT_01b289b0 + lVar2 * 4) = *(int *)(&DAT_01b289b0 + lVar2 * 4) + -1;
  *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar2) =
       (char)*(undefined4 *)(&DAT_01b289b0 + lVar2 * 4) + -1;
  return;
}


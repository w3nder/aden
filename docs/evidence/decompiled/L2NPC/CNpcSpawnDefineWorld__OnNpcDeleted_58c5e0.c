// void CNpcSpawnDefineWorld::OnNpcDeleted(CNPC *pNPC) @ 0x58c5e0 (L2NPC.exe)

/* void CNpcSpawnDefineWorld::OnNpcDeleted(CNPC *pNPC) */

void __thiscall CNpcSpawnDefineWorld::OnNpcDeleted(CNpcSpawnDefineWorld *this,CNPC *pNPC)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  undefined2 uVar4;
  
  if ((DAT_09d523d8 & 1) == 0) {
    DAT_09d523d8 = DAT_09d523d8 | 1;
    DAT_09d523d4 = FUN_0041abd0(L"void CNpcSpawnDefineWorld::OnNpcDeleted(CNPC *pNPC)");
    uVar4 = (undefined2)DAT_09d523d4;
  }
  else {
    uVar4 = (undefined2)DAT_09d523d4;
  }
  lVar3 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar1 = *(int *)(&DAT_01b289b0 + lVar3 * 4);
  *(int *)(&DAT_01b289b0 + lVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar3 * 1000 + (longlong)iVar1) * 8) =
       L"void CNpcSpawnDefineWorld::OnNpcDeleted(CNPC *pNPC)";
  lVar2 = lVar3 * 100 + (longlong)iVar1;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar2 * 2) = uVar4;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + 2 + lVar2 * 2) = 0;
  *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar3) = (char)iVar1;
  CNpcMaker::OnNpcDeleted(*(CNpcMaker **)(this + 0xd8),pNPC);
  FUN_005245c0(&DAT_09d367b0,0);
  LOCK();
  *(int *)(DAT_09d367c0 + 0x3c) = *(int *)(DAT_09d367c0 + 0x3c) + 1;
  UNLOCK();
  lVar2 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  *(int *)(&DAT_01b289b0 + lVar2 * 4) = *(int *)(&DAT_01b289b0 + lVar2 * 4) + -1;
  *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar2) =
       (char)*(undefined4 *)(&DAT_01b289b0 + lVar2 * 4) + -1;
  return;
}


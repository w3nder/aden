// void CNpcMaker::OnNpcDeleted(CNPC* pNPC) @ 0x54cf50 (L2NPC.exe)

/* void CNpcMaker::OnNpcDeleted(CNPC* pNPC) */

void __thiscall CNpcMaker::OnNpcDeleted(CNpcMaker *this,CNPC *pNPC)

{
  int nCount;
  char cVar1;
  int iVar2;
  int delay;
  CNpcSpawnDefine *this_00;
  longlong lVar3;
  int iVar4;
  longlong lVar5;
  undefined2 uVar6;
  
  if ((DAT_09d51b3c & 1) == 0) {
    DAT_09d51b3c = DAT_09d51b3c | 1;
    DAT_09d51b38 = FUN_0041abd0(L"void CNpcMaker::OnNpcDeleted(CNPC* pNPC)");
    uVar6 = (undefined2)DAT_09d51b38;
  }
  else {
    uVar6 = (undefined2)DAT_09d51b38;
  }
  lVar5 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar2 = *(int *)(&DAT_01b289b0 + lVar5 * 4);
  *(int *)(&DAT_01b289b0 + lVar5 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar5 * 1000 + (longlong)iVar2) * 8) =
       L"void CNpcMaker::OnNpcDeleted(CNPC* pNPC)";
  lVar3 = lVar5 * 100 + (longlong)iVar2;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar3 * 2) = uVar6;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + 2 + lVar3 * 2) = 0;
  *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar5) = (char)iVar2;
  iVar2 = DecreaseTotal(this,1);
  UnregisterNpc(this,pNPC);
  if ((*(int *)(this + 0x18) == 3) && (iVar2 == 0)) {
    iVar2 = GetNpcSpawnDefineSize(this);
    iVar4 = 0;
    if (0 < iVar2) {
      do {
        this_00 = (CNpcSpawnDefine *)GetNpcSpawnDefine(this,iVar4);
        nCount = *(int *)(this_00 + 0x78);
        cVar1 = (**(code **)(*(longlong *)this + 0xa8))(this,nCount);
        if (cVar1 != '\0') {
          LOCK();
          *(int *)(this_00 + 0x1dc) = *(int *)(this_00 + 0x1dc) + nCount;
          UNLOCK();
          delay = CNpcSpawnDefine::GetRespawnTime(this_00);
          CNpcSpawnDefine::Spawn(this_00,nCount,delay);
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar2);
    }
  }
  lVar3 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  *(int *)(&DAT_01b289b0 + lVar3 * 4) = *(int *)(&DAT_01b289b0 + lVar3 * 4) + -1;
  *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar3) =
       (char)*(undefined4 *)(&DAT_01b289b0 + lVar3 * 4) + -1;
  return;
}


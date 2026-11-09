// void CNpcSpawnDefine::OnNpcCreated(CNPC* pNPC) @ 0x58baf0 (L2NPC.exe)

/* void CNpcSpawnDefine::OnNpcCreated(CNPC* pNPC) */

void __thiscall CNpcSpawnDefine::OnNpcCreated(CNpcSpawnDefine *this,CNPC *pNPC)

{
  wchar_t wVar1;
  int iVar2;
  ulonglong uVar3;
  longlong lVar4;
  wchar_t *pwVar5;
  wchar_t *pwVar6;
  longlong lVar7;
  undefined8 in_R9;
  undefined2 uVar8;
  undefined8 uVar9;
  undefined1 local_50 [8];
  void *local_48;
  ulonglong local_30;
  
  uVar9 = 0xfffffffffffffffe;
  if ((DAT_09d515c4 & 1) == 0) {
    DAT_09d515c4 = DAT_09d515c4 | 1;
    DAT_09d515c0 = FUN_0041abd0(L"void CNpcSpawnDefine::OnNpcCreated(CNPC* pNPC)");
    uVar8 = (undefined2)DAT_09d515c0;
  }
  else {
    uVar8 = (undefined2)DAT_09d515c0;
  }
  lVar7 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar2 = *(int *)(&DAT_01b289b0 + lVar7 * 4);
  *(int *)(&DAT_01b289b0 + lVar7 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar7 * 1000 + (longlong)iVar2) * 8) =
       L"void CNpcSpawnDefine::OnNpcCreated(CNPC* pNPC)";
  lVar4 = lVar7 * 100 + (longlong)iVar2;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar4 * 2) = uVar8;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + 2 + lVar4 * 2) = 0;
  *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar7) = (char)iVar2;
  if (*(int *)(*(longlong *)(this + 0xd8) + 0x20) != 0) {
    *(int *)(*(longlong *)(pNPC + 0x50) + 0x338) = *(int *)(*(longlong *)(this + 0xd8) + 0x20);
  }
  if (*(longlong *)(this + 0xd8) == 0) {
    *(undefined4 *)(*(longlong *)(pNPC + 0x50) + 0x774) = 0;
  }
  else {
    *(undefined4 *)(*(longlong *)(pNPC + 0x50) + 0x774) =
         *(undefined4 *)(*(longlong *)(this + 0xd8) + 0x28);
  }
  if (this[0x84] != (CNpcSpawnDefine)0x0) {
    *(undefined4 *)(pNPC + 0x118) = 1;
  }
  if ((this[0x1e0] != (CNpcSpawnDefine)0x0) && (*(int *)(*(longlong *)(pNPC + 0x50) + 0x784) == 0))
  {
    lVar4 = FUN_0044ff70(this,local_50,lVar7,in_R9,uVar9);
    if (*(ulonglong *)(lVar4 + 0x20) < 8) {
      pwVar5 = (wchar_t *)(lVar4 + 8);
    }
    else {
      pwVar5 = *(wchar_t **)(lVar4 + 8);
    }
    uVar3 = 0xffffffffffffffff;
    pwVar6 = pwVar5;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      wVar1 = *pwVar6;
      pwVar6 = pwVar6 + 1;
    } while (wVar1 != L'\0');
    FID_conflict_assign(pNPC + 0x900,pwVar5,~uVar3 - 1);
    if (7 < local_30) {
      free(local_48);
    }
  }
  FUN_005245c0(&DAT_09d367b0,0);
  LOCK();
  *(int *)(DAT_09d367c0 + 0x2c) = *(int *)(DAT_09d367c0 + 0x2c) + 1;
  UNLOCK();
  lVar4 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  *(int *)(&DAT_01b289b0 + lVar4 * 4) = *(int *)(&DAT_01b289b0 + lVar4 * 4) + -1;
  *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar4) =
       (char)*(undefined4 *)(&DAT_01b289b0 + lVar4 * 4) + -1;
  return;
}


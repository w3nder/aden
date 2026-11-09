// int NpcSpawnDefineEx::SpawnEx(int nCount...) @ 0x587630 (L2NPC.exe)

/* int NpcSpawnDefineEx::SpawnEx(int nCount...) */

int __thiscall NpcSpawnDefineEx::SpawnEx(NpcSpawnDefineEx *this,int nCount___)

{
  wchar_t wVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  wchar_t *pwVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  longlong lVar8;
  wchar_t *pwVar9;
  int in_R8D;
  longlong lVar10;
  undefined2 uVar11;
  
  uVar7 = (ulonglong)(uint)nCount___;
  if ((DAT_09d51ac4 & 1) == 0) {
    DAT_09d51ac4 = DAT_09d51ac4 | 1;
    DAT_09d51ac0 = FUN_0041abd0(L"int NpcSpawnDefineEx::SpawnEx(int nCount...)");
    uVar11 = (undefined2)DAT_09d51ac0;
  }
  else {
    uVar11 = (undefined2)DAT_09d51ac0;
  }
  lVar10 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar2 = *(int *)(&DAT_01b289b0 + lVar10 * 4);
  *(int *)(&DAT_01b289b0 + lVar10 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar10 * 1000 + (longlong)iVar2) * 8) =
       L"int NpcSpawnDefineEx::SpawnEx(int nCount...)";
  lVar8 = lVar10 * 100 + (longlong)iVar2;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar8 * 2) = uVar11;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + 2 + lVar8 * 2) = 0;
  *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar10) = (char)iVar2;
  if (in_R8D < 1) {
    if (0 < nCount___) {
      do {
        uVar3 = FUN_0058a910(this);
        uVar6 = GetName();
        NPCServer::Send(&DAT_0328bbb0,"cSpdddddddd",1,uVar6,this,uVar3,0,0,0,0,0,0,0);
        FUN_005245c0(&DAT_09d367b0,0);
        LOCK();
        *(int *)(DAT_09d367c0 + 0x28) = *(int *)(DAT_09d367c0 + 0x28) + 1;
        UNLOCK();
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
  }
  else {
    if (DAT_020fc788 == 0) {
      lVar8 = FUN_00619790(0x201d8);
      if (lVar8 == 0) {
        DAT_020fc788 = 0;
      }
      else {
        DAT_020fc788 = FUN_004ba1c0(lVar8);
      }
    }
    puVar4 = (undefined8 *)FUN_004ba430(DAT_020fc788,0x68,1,L"CIOObject");
    LOCK();
    (&DAT_020fc790)[DAT_0329ffb4] = (&DAT_020fc790)[DAT_0329ffb4] + 1;
    UNLOCK();
    lVar8 = (longlong)DAT_0329ffb4;
    (&DAT_0213c790)[lVar8] = "CIOObject";
    (&DAT_021bc790)[lVar8] = 0x18;
    if (puVar4 == (undefined8 *)0x0) {
      puVar4 = (undefined8 *)0x0;
    }
    else {
      pwVar5 = (wchar_t *)GetName(this);
      FUN_00590b80(puVar4);
      *puVar4 = &PTR_FUN_006bb5a8;
      puVar4[8] = 7;
      puVar4[7] = 0;
      *(undefined2 *)(puVar4 + 5) = 0;
      puVar4[3] = this;
      uVar7 = 0xffffffffffffffff;
      pwVar9 = pwVar5;
      do {
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        wVar1 = *pwVar9;
        pwVar9 = pwVar9 + 1;
      } while (wVar1 != L'\0');
      FID_conflict_assign(puVar4 + 4,pwVar5,~uVar7 - 1);
      *(int *)(puVar4 + 9) = nCount___;
      *(undefined4 *)((longlong)puVar4 + 0x4c) = 0;
      *(undefined4 *)(puVar4 + 10) = 0;
      *(undefined4 *)((longlong)puVar4 + 0x54) = 0;
      *(undefined4 *)(puVar4 + 0xb) = 0;
      *(undefined4 *)((longlong)puVar4 + 0x5c) = 0;
      *(undefined4 *)(puVar4 + 0xc) = 0;
      *(undefined4 *)((longlong)puVar4 + 100) = 0;
    }
    FUN_0047f0d0(puVar4,in_R8D * 1000,0);
  }
  lVar8 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  *(int *)(&DAT_01b289b0 + lVar8 * 4) = *(int *)(&DAT_01b289b0 + lVar8 * 4) + -1;
  *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar8) =
       (char)*(undefined4 *)(&DAT_01b289b0 + lVar8 * 4) + -1;
  return 0;
}


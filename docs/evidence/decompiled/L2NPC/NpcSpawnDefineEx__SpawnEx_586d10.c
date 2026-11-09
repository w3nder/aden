// int NpcSpawnDefineEx::SpawnEx(int nCount...) @ 0x586d10 (L2NPC.exe)

/* int NpcSpawnDefineEx::SpawnEx(int nCount...) */

int __thiscall NpcSpawnDefineEx::SpawnEx(NpcSpawnDefineEx *this,int nCount___)

{
  short sVar1;
  int iVar2;
  undefined8 uVar3;
  longlong lVar4;
  ulonglong uVar5;
  NpcSpawnDefineEx *pNVar6;
  int in_R8D;
  longlong lVar7;
  undefined4 in_R9D;
  undefined2 uVar8;
  undefined4 in_stack_00000028;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000038;
  undefined4 in_stack_00000040;
  undefined4 in_stack_00000048;
  undefined4 in_stack_00000050;
  undefined8 in_stack_ffffffffffffff58;
  undefined4 uVar9;
  ulonglong in_stack_ffffffffffffff60;
  undefined4 uVar10;
  
  uVar9 = (undefined4)((ulonglong)in_stack_ffffffffffffff58 >> 0x20);
  uVar5 = (ulonglong)(uint)nCount___;
  if ((DAT_09d51ad4 & 1) == 0) {
    DAT_09d51ad4 = DAT_09d51ad4 | 1;
    DAT_09d51ad0 = FUN_0041abd0(L"int NpcSpawnDefineEx::SpawnEx(int nCount...)");
    uVar8 = (undefined2)DAT_09d51ad0;
  }
  else {
    uVar8 = (undefined2)DAT_09d51ad0;
  }
  uVar10 = (undefined4)(in_stack_ffffffffffffff60 >> 0x20);
  lVar7 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar2 = *(int *)(&DAT_01b289b0 + lVar7 * 4);
  *(int *)(&DAT_01b289b0 + lVar7 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar7 * 1000 + (longlong)iVar2) * 8) =
       L"int NpcSpawnDefineEx::SpawnEx(int nCount...)";
  lVar4 = lVar7 * 100 + (longlong)iVar2;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar4 * 2) = uVar8;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + 2 + lVar4 * 2) = 0;
  *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar7) = (char)iVar2;
  lVar4 = -1;
  pNVar6 = this + 0x5a;
  do {
    if (lVar4 == 0) break;
    lVar4 = lVar4 + -1;
    sVar1 = *(short *)pNVar6;
    pNVar6 = pNVar6 + 2;
  } while (sVar1 != 0);
  if (lVar4 == -2) {
    FUN_004aaae0(&DAT_0638c7d0,2,L"[%s][%d] name is null. npc maker name[%s]",
                 L".\\NpcSpawnDefine.cpp",299,*(longlong *)(this + 0x170) + 0x28);
    lVar4 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
    *(int *)(&DAT_01b289b0 + lVar4 * 4) = *(int *)(&DAT_01b289b0 + lVar4 * 4) + -1;
    *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar4) =
         (char)*(undefined4 *)(&DAT_01b289b0 + lVar4 * 4) + -1;
  }
  else {
    if (in_R8D < 1) {
      if (0 < nCount___) {
        do {
          in_stack_ffffffffffffff60 = in_stack_ffffffffffffff60 & 0xffffffff00000000;
          NPCServer::Send(&DAT_0328bbb0,"cSpdddddddd",1,this + 0x5a,this,in_stack_ffffffffffffff60,
                          in_R9D,in_stack_00000028,in_stack_00000030,in_stack_00000038,
                          in_stack_00000040,in_stack_00000048,in_stack_00000050);
          FUN_005245c0(&DAT_09d367b0,0);
          LOCK();
          *(int *)(DAT_09d367c0 + 0x28) = *(int *)(DAT_09d367c0 + 0x28) + 1;
          UNLOCK();
          uVar5 = uVar5 - 1;
        } while (uVar5 != 0);
      }
    }
    else {
      uVar3 = 0;
      if (DAT_020fc788 == 0) {
        lVar4 = FUN_00619790(0x201d8);
        if (lVar4 == 0) {
          DAT_020fc788 = 0;
        }
        else {
          DAT_020fc788 = FUN_004ba1c0(lVar4);
        }
      }
      lVar4 = FUN_004ba430(DAT_020fc788,0x68,1,L"CIOObject");
      LOCK();
      (&DAT_020fc790)[DAT_0329ffb4] = (&DAT_020fc790)[DAT_0329ffb4] + 1;
      UNLOCK();
      lVar7 = (longlong)DAT_0329ffb4;
      (&DAT_0213c790)[lVar7] = "CIOObject";
      (&DAT_021bc790)[lVar7] = 0x18;
      if (lVar4 != 0) {
        uVar3 = FUN_00586a40(lVar4,this,this + 0x5a,nCount___,CONCAT44(uVar9,in_R9D),
                             CONCAT44(uVar10,in_stack_00000028),in_stack_00000030,in_stack_00000038,
                             in_stack_00000040,in_stack_00000048,in_stack_00000050);
      }
      FUN_0047f0d0(uVar3,in_R8D * 1000,0);
    }
    lVar4 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
    *(int *)(&DAT_01b289b0 + lVar4 * 4) = *(int *)(&DAT_01b289b0 + lVar4 * 4) + -1;
    *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar4) =
         (char)*(undefined4 *)(&DAT_01b289b0 + lVar4 * 4) + -1;
  }
  return 0;
}


// CNPCEvent* CNPCEventFactory::CreateMyDyingEvent(CNPC* pNPC) @ 0x5359a0 (L2NPC.exe)

/* CNPCEvent* CNPCEventFactory::CreateMyDyingEvent(CNPC* pNPC) */

undefined8 * __thiscall CNPCEventFactory::CreateMyDyingEvent(void *this)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  longlong lVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined2 uVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  
  uVar8 = 0xfffffffffffffffe;
  if ((DAT_09d51da4 & 1) == 0) {
    DAT_09d51da4 = DAT_09d51da4 | 1;
    DAT_09d51da0 = FUN_0041abd0(L"CNPCEvent* CNPCEventFactory::CreateMyDyingEvent(CNPC* pNPC)");
    uVar7 = (undefined2)DAT_09d51da0;
  }
  else {
    uVar7 = (undefined2)DAT_09d51da0;
  }
  lVar6 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar1 = *(int *)(&DAT_01b289b0 + lVar6 * 4);
  *(int *)(&DAT_01b289b0 + lVar6 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar6 * 1000 + (longlong)iVar1) * 8) =
       L"CNPCEvent* CNPCEventFactory::CreateMyDyingEvent(CNPC* pNPC)";
  lVar4 = lVar6 * 100 + (longlong)iVar1;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar4 * 2) = uVar7;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + 2 + lVar4 * 2) = 0;
  *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar6) = (char)iVar1;
  if (DAT_020fc788 == 0) {
    lVar4 = FUN_00619790(0x201d8);
    if (lVar4 == 0) {
      DAT_020fc788 = 0;
    }
    else {
      DAT_020fc788 = FUN_004ba1c0(lVar4);
    }
  }
  puVar2 = (undefined8 *)FUN_004ba430(DAT_020fc788,0x2d0,1,L"ScriptEvent",uVar8);
  LOCK();
  (&DAT_020fc790)[DAT_0638dc40] = (&DAT_020fc790)[DAT_0638dc40] + 1;
  UNLOCK();
  lVar4 = (longlong)DAT_0638dc40;
  (&DAT_0213c790)[lVar4] = "ScriptEvent";
  (&DAT_021bc790)[lVar4] = 0x288;
  if (puVar2 == (undefined8 *)0x0) {
    puVar5 = (undefined8 *)0x0;
  }
  else {
    puVar9 = puVar2;
    FUN_00590b80(puVar2);
    FUN_006234b0((longlong)puVar2 + 0x24,0,0x260);
    *(undefined4 *)(puVar2 + 0x50) = 0;
    *(undefined4 *)((longlong)puVar2 + 0x24) = 0;
    puVar2[0x4f] = &PTR_PTR_0077e200;
    *puVar2 = &PTR_FUN_0067e238;
    puVar2[3] = &PTR_FUN_0067e2d8;
    FUN_006234b0(puVar2 + 0x51,0,0x44);
    *(undefined4 *)(puVar2 + 0x59) = 0;
    *(undefined4 *)(puVar2 + 0x51) = 0;
    puVar5 = puVar2;
    puVar2 = puVar9;
  }
  *(undefined4 *)(puVar5 + 4) = 10;
  puVar5[0x58] = this;
  lVar4 = CNPC::GetLastAttacker(this);
  if (lVar4 != 0) {
    if (*(longlong *)(lVar4 + 0x7d8) != 0) {
      lVar4 = *(longlong *)(lVar4 + 0x7d8);
    }
  }
  puVar5[0x52] = lVar4;
  uVar3 = CNPC::GetParty(this,lVar4);
  puVar5[0x54] = uVar3;
  (**(code **)(*(longlong *)this + 8))(this,".\\NPCEvent.cpp",0xab,0x1b,uVar8,puVar2);
  lVar4 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  *(int *)(&DAT_01b289b0 + lVar4 * 4) = *(int *)(&DAT_01b289b0 + lVar4 * 4) + -1;
  *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar4) =
       (char)*(undefined4 *)(&DAT_01b289b0 + lVar4 * 4) + -1;
  return puVar5;
}


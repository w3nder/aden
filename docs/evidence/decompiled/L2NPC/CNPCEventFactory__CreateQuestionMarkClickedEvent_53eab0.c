// CNPCEvent* CNPCEventFactory::CreateQuestionMarkClickedEvent(CNPC* pNPC, CSharedCreatureData* spTalker, int question_id) @ 0x53eab0 (L2NPC.exe)

/* CNPCEvent* CNPCEventFactory::CreateQuestionMarkClickedEvent(CNPC* pNPC, CSharedCreatureData*
   spTalker, int question_id) */

undefined8 * __thiscall
CNPCEventFactory::CreateQuestionMarkClickedEvent
          (undefined8 param_1,undefined8 param_2,undefined4 param_3)

{
  int iVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  longlong lVar4;
  longlong lVar5;
  undefined2 uVar6;
  undefined8 uVar7;
  
  plVar2 = DAT_020fc618;
  uVar7 = 0xfffffffffffffffe;
  if ((DAT_09d51c2c & 1) == 0) {
    DAT_09d51c2c = DAT_09d51c2c | 1;
    DAT_09d51c28 = FUN_0041abd0(
                               L"CNPCEvent* CNPCEventFactory::CreateQuestionMarkClickedEvent(CNPC* pNPC, CSharedCreatureData* spTalker, int question_id)"
                               );
    uVar6 = (undefined2)DAT_09d51c28;
  }
  else {
    uVar6 = (undefined2)DAT_09d51c28;
  }
  lVar5 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar1 = *(int *)(&DAT_01b289b0 + lVar5 * 4);
  *(int *)(&DAT_01b289b0 + lVar5 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar5 * 1000 + (longlong)iVar1) * 8) =
       L"CNPCEvent* CNPCEventFactory::CreateQuestionMarkClickedEvent(CNPC* pNPC, CSharedCreatureData* spTalker, int question_id)"
  ;
  lVar4 = lVar5 * 100 + (longlong)iVar1;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar4 * 2) = uVar6;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + 2 + lVar4 * 2) = 0;
  *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar5) = (char)iVar1;
  if (DAT_020fc788 == 0) {
    lVar4 = FUN_00619790(0x201d8);
    if (lVar4 == 0) {
      DAT_020fc788 = 0;
    }
    else {
      DAT_020fc788 = FUN_004ba1c0(lVar4);
    }
  }
  puVar3 = (undefined8 *)FUN_004ba430(DAT_020fc788,0x2d0,1,L"ScriptEvent",uVar7);
  LOCK();
  (&DAT_020fc790)[DAT_0638dc40] = (&DAT_020fc790)[DAT_0638dc40] + 1;
  UNLOCK();
  lVar4 = (longlong)DAT_0638dc40;
  (&DAT_0213c790)[lVar4] = "ScriptEvent";
  (&DAT_021bc790)[lVar4] = 0x288;
  if (puVar3 == (undefined8 *)0x0) {
    puVar3 = (undefined8 *)0x0;
  }
  else {
    FUN_00590b80(puVar3);
    FUN_006234b0((longlong)puVar3 + 0x24,0,0x260);
    *(undefined4 *)(puVar3 + 0x50) = 0;
    *(undefined4 *)((longlong)puVar3 + 0x24) = 0;
    puVar3[0x4f] = &PTR_PTR_0077e200;
    *puVar3 = &PTR_FUN_0067e238;
    puVar3[3] = &PTR_FUN_0067e2d8;
    FUN_006234b0(puVar3 + 0x51,0,0x44);
    *(undefined4 *)(puVar3 + 0x59) = 0;
    *(undefined4 *)(puVar3 + 0x51) = 0;
  }
  (**(code **)(*plVar2 + 8))(plVar2,".\\NPCEvent.cpp",0x376,0x1b);
  puVar3[0x58] = plVar2;
  *(undefined4 *)(puVar3 + 4) = 0x36;
  puVar3[5] = param_2;
  *(undefined4 *)(puVar3 + 0x1d) = param_3;
  lVar4 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  *(int *)(&DAT_01b289b0 + lVar4 * 4) = *(int *)(&DAT_01b289b0 + lVar4 * 4) + -1;
  *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar4) =
       (char)*(undefined4 *)(&DAT_01b289b0 + lVar4 * 4) + -1;
  return puVar3;
}


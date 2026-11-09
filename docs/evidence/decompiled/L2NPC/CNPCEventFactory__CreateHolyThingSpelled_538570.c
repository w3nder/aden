// CNPCEvent* CNPCEventFactory::CreateHolyThingSpelled(CNPC* pNPC, CSharedCreatureData* spSpeller, int nSkillID, int nSkillLevel) @ 0x538570 (L2NPC.exe)

/* CNPCEvent* CNPCEventFactory::CreateHolyThingSpelled(CNPC* pNPC, CSharedCreatureData* spSpeller,
   int nSkillID, int nSkillLevel) */

undefined8 * __thiscall
CNPCEventFactory::CreateHolyThingSpelled(void *this,undefined8 param_2,int param_3,uint param_4)

{
  int iVar1;
  undefined8 *puVar2;
  longlong lVar3;
  undefined8 *puVar4;
  longlong lVar5;
  undefined2 uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  
  uVar7 = 0xfffffffffffffffe;
  if ((DAT_09d51d34 & 1) == 0) {
    DAT_09d51d34 = DAT_09d51d34 | 1;
    DAT_09d51d30 = FUN_0041abd0(
                               L"CNPCEvent* CNPCEventFactory::CreateHolyThingSpelled(CNPC* pNPC, CSharedCreatureData* spSpeller, int nSkillID, int nSkillLevel)"
                               );
    uVar6 = (undefined2)DAT_09d51d30;
  }
  else {
    uVar6 = (undefined2)DAT_09d51d30;
  }
  lVar5 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar1 = *(int *)(&DAT_01b289b0 + lVar5 * 4);
  *(int *)(&DAT_01b289b0 + lVar5 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar5 * 1000 + (longlong)iVar1) * 8) =
       L"CNPCEvent* CNPCEventFactory::CreateHolyThingSpelled(CNPC* pNPC, CSharedCreatureData* spSpeller, int nSkillID, int nSkillLevel)"
  ;
  lVar3 = lVar5 * 100 + (longlong)iVar1;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar3 * 2) = uVar6;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + 2 + lVar3 * 2) = 0;
  *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar5) = (char)iVar1;
  if (DAT_020fc788 == 0) {
    lVar3 = FUN_00619790(0x201d8);
    if (lVar3 == 0) {
      DAT_020fc788 = 0;
    }
    else {
      DAT_020fc788 = FUN_004ba1c0(lVar3);
    }
  }
  puVar2 = (undefined8 *)FUN_004ba430(DAT_020fc788,0x2d0,1,L"ScriptEvent",uVar7);
  LOCK();
  (&DAT_020fc790)[DAT_0638dc40] = (&DAT_020fc790)[DAT_0638dc40] + 1;
  UNLOCK();
  lVar3 = (longlong)DAT_0638dc40;
  (&DAT_0213c790)[lVar3] = "ScriptEvent";
  (&DAT_021bc790)[lVar3] = 0x288;
  if (puVar2 == (undefined8 *)0x0) {
    puVar4 = (undefined8 *)0x0;
  }
  else {
    puVar8 = puVar2;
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
    puVar4 = puVar2;
    puVar2 = puVar8;
  }
  (**(code **)(*(longlong *)this + 8))(this,".\\NPCEvent.cpp",0x181,0x1b,uVar7,puVar2);
  puVar4[0x58] = this;
  *(undefined4 *)(puVar4 + 4) = 0x1b;
  puVar4[0xb] = param_2;
  *(int *)(puVar4 + 0x15) = param_3;
  *(uint *)((longlong)puVar4 + 0xac) = param_4;
  *(uint *)((longlong)puVar4 + 0xb4) = param_3 << 8 | param_4;
  lVar3 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  *(int *)(&DAT_01b289b0 + lVar3 * 4) = *(int *)(&DAT_01b289b0 + lVar3 * 4) + -1;
  *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar3) =
       (char)*(undefined4 *)(&DAT_01b289b0 + lVar3 * 4) + -1;
  return puVar4;
}


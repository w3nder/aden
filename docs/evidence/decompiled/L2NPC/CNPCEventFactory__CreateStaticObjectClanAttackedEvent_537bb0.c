// CNPCEvent* CNPCEventFactory::CreateStaticObjectClanAttackedEvent(CNPC* pNPC, CSharedCreatureData* spAttacker, CSharedStaticObjectData* spVictim, int nWeaponClassID, int nSkillNameID, int nDamage) @ 0x537bb0 (L2NPC.exe)

/* CNPCEvent* CNPCEventFactory::CreateStaticObjectClanAttackedEvent(CNPC* pNPC, CSharedCreatureData*
   spAttacker, CSharedStaticObjectData* spVictim, int nWeaponClassID, int nSkillNameID, int nDamage)
    */

undefined8 * __thiscall
CNPCEventFactory::CreateStaticObjectClanAttackedEvent
          (void *this,undefined8 param_2,undefined8 param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6)

{
  int iVar1;
  undefined8 *puVar2;
  longlong lVar3;
  longlong lVar4;
  undefined2 uVar5;
  undefined8 uVar6;
  
  uVar6 = 0xfffffffffffffffe;
  if ((DAT_09d51d4c & 1) == 0) {
    DAT_09d51d4c = DAT_09d51d4c | 1;
    DAT_09d51d48 = FUN_0041abd0(
                               L"CNPCEvent* CNPCEventFactory::CreateStaticObjectClanAttackedEvent(CNPC* pNPC, CSharedCreatureData* spAttacker, CSharedStaticObjectData* spVictim, int nWeaponClassID, int nSkillNameID, int nDamage)"
                               );
    uVar5 = (undefined2)DAT_09d51d48;
  }
  else {
    uVar5 = (undefined2)DAT_09d51d48;
  }
  lVar4 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar1 = *(int *)(&DAT_01b289b0 + lVar4 * 4);
  *(int *)(&DAT_01b289b0 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
       L"CNPCEvent* CNPCEventFactory::CreateStaticObjectClanAttackedEvent(CNPC* pNPC, CSharedCreatureData* spAttacker, CSharedStaticObjectData* spVictim, int nWeaponClassID, int nSkillNameID, int nDamage)"
  ;
  lVar3 = lVar4 * 100 + (longlong)iVar1;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar3 * 2) = uVar5;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + 2 + lVar3 * 2) = 0;
  *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar4) = (char)iVar1;
  if (DAT_020fc788 == 0) {
    lVar3 = FUN_00619790(0x201d8);
    if (lVar3 == 0) {
      DAT_020fc788 = 0;
    }
    else {
      DAT_020fc788 = FUN_004ba1c0(lVar3);
    }
  }
  puVar2 = (undefined8 *)FUN_004ba430(DAT_020fc788,0x2d0,1,L"ScriptEvent",uVar6);
  LOCK();
  (&DAT_020fc790)[DAT_0638dc40] = (&DAT_020fc790)[DAT_0638dc40] + 1;
  UNLOCK();
  lVar3 = (longlong)DAT_0638dc40;
  (&DAT_0213c790)[lVar3] = "ScriptEvent";
  (&DAT_021bc790)[lVar3] = 0x288;
  if (puVar2 == (undefined8 *)0x0) {
    puVar2 = (undefined8 *)0x0;
  }
  else {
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
  }
  (**(code **)(*(longlong *)this + 8))(this,".\\NPCEvent.cpp",0x14e,0x1b);
  puVar2[0x58] = this;
  *(undefined4 *)(puVar2 + 4) = 0x19;
  puVar2[6] = param_2;
  puVar2[0xf] = param_3;
  *(undefined4 *)(puVar2 + 0x19) = param_4;
  *(undefined4 *)((longlong)puVar2 + 0xb4) = param_5;
  *(undefined4 *)(puVar2 + 0x12) = param_6;
  lVar3 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  *(int *)(&DAT_01b289b0 + lVar3 * 4) = *(int *)(&DAT_01b289b0 + lVar3 * 4) + -1;
  *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar3) =
       (char)*(undefined4 *)(&DAT_01b289b0 + lVar3 * 4) + -1;
  return puVar2;
}


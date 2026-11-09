// void CNpcSpawnDefine::OnNpcEnterWorld(CNPC* pNPC) @ 0x58bd80 (L2NPC.exe)

/* void CNpcSpawnDefine::OnNpcEnterWorld(CNPC* pNPC) */

void __thiscall CNpcSpawnDefine::OnNpcEnterWorld(CNpcSpawnDefine *this,CNPC *pNPC)

{
  int iVar1;
  CNPC *pNPC_00;
  undefined8 *puVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  undefined2 uVar6;
  uint in_stack_ffffffffffffffb8;
  undefined1 local_30 [40];
  
  if ((DAT_09d52810 & 1) == 0) {
    DAT_09d52810 = DAT_09d52810 | 1;
    DAT_09d5280c = FUN_0041abd0(L"void CNpcSpawnDefine::OnNpcEnterWorld(CNPC* pNPC)");
    uVar6 = (undefined2)DAT_09d5280c;
  }
  else {
    uVar6 = (undefined2)DAT_09d5280c;
  }
  lVar5 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar1 = *(int *)(&DAT_01b289b0 + lVar5 * 4);
  *(int *)(&DAT_01b289b0 + lVar5 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar5 * 1000 + (longlong)iVar1) * 8) =
       L"void CNpcSpawnDefine::OnNpcEnterWorld(CNPC* pNPC)";
  lVar4 = DAT_020fc690;
  lVar3 = lVar5 * 100 + (longlong)iVar1;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar3 * 2) = uVar6;
  *(undefined2 *)(*(longlong *)(lVar4 + 0x10) + 2 + lVar3 * 2) = 0;
  *(char *)(lVar5 + 10000 + *(longlong *)(lVar4 + 0x10)) = (char)iVar1;
  CNPC::Save(pNPC);
  pNPC_00 = (CNPC *)(**(code **)(*(longlong *)pNPC + 0xa8))(pNPC,local_30);
  CheckZPos(this,pNPC_00);
  puVar2 = (undefined8 *)
           CNPCEventFactory::CreateCreatedEvent(pNPC,this[0x1e8] != (CNpcSpawnDefine)0x0);
  if (puVar2 == (undefined8 *)0x0) {
    FUN_004aaae0(&DAT_0638c7d0,2,L"[%s][%d] CreateCreatedEvent failed",L".\\NpcSpawnDefine.cpp",
                 0x47b);
  }
  else {
    (**(code **)(*(longlong *)pNPC + 0x340))(pNPC,puVar2);
    (**(code **)*puVar2)
              (puVar2,".\\NpcSpawnDefine.cpp",0x477,1,in_stack_ffffffffffffffb8 & 0xffffff00);
  }
  CNpcMaker::OnNpcEnterWorld(*(CNpcMaker **)(this + 0xd8),pNPC);
  this[0x1e8] = (CNpcSpawnDefine)0x0;
  if (*(char *)(*(longlong *)(this + 0xd8) + 0x188) == '\0') {
    CNPC::Despawn(pNPC);
    lVar4 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
    *(int *)(&DAT_01b289b0 + lVar4 * 4) = *(int *)(&DAT_01b289b0 + lVar4 * 4) + -1;
    *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar4) =
         (char)*(undefined4 *)(&DAT_01b289b0 + lVar4 * 4) + -1;
  }
  else {
    lVar4 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
    *(int *)(&DAT_01b289b0 + lVar4 * 4) = *(int *)(&DAT_01b289b0 + lVar4 * 4) + -1;
    *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar4) =
         (char)*(undefined4 *)(&DAT_01b289b0 + lVar4 * 4) + -1;
  }
  return;
}


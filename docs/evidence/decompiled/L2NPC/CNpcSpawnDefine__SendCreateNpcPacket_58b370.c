// void CNpcSpawnDefine::SendCreateNpcPacket() @ 0x58b370 (L2NPC.exe)

/* void CNpcSpawnDefine::SendCreateNpcPacket() */

void __thiscall CNpcSpawnDefine::SendCreateNpcPacket(CNpcSpawnDefine *this)

{
  int iVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined4 uVar4;
  longlong lVar5;
  undefined2 uVar6;
  
  if ((DAT_09d5189c & 1) == 0) {
    DAT_09d5189c = DAT_09d5189c | 1;
    DAT_09d51898 = FUN_0041abd0(L"void CNpcSpawnDefine::SendCreateNpcPacket()");
    uVar6 = (undefined2)DAT_09d51898;
  }
  else {
    uVar6 = (undefined2)DAT_09d51898;
  }
  lVar5 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar1 = *(int *)(&DAT_01b289b0 + lVar5 * 4);
  *(int *)(&DAT_01b289b0 + lVar5 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar5 * 1000 + (longlong)iVar1) * 8) =
       L"void CNpcSpawnDefine::SendCreateNpcPacket()";
  lVar3 = lVar5 * 100 + (longlong)iVar1;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar3 * 2) = uVar6;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + 2 + lVar3 * 2) = 0;
  *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar5) = (char)iVar1;
  if (*(longlong *)(this + 0xd8) == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(undefined4 *)(*(longlong *)(this + 0xd8) + 0x34);
  }
  uVar2 = GetName(this);
  NPCServer::Send(&DAT_0328bbb0,"cSpdddddddd",1,uVar2,this,uVar4,0,0,0,0,0,0,0);
  FUN_005245c0(&DAT_09d367b0,0);
  LOCK();
  *(int *)(DAT_09d367c0 + 0x28) = *(int *)(DAT_09d367c0 + 0x28) + 1;
  UNLOCK();
  lVar3 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  *(int *)(&DAT_01b289b0 + lVar3 * 4) = *(int *)(&DAT_01b289b0 + lVar3 * 4) + -1;
  *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar3) =
       (char)*(undefined4 *)(&DAT_01b289b0 + lVar3 * 4) + -1;
  return;
}


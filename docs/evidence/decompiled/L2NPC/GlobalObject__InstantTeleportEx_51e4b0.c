// void GlobalObject::InstantTeleportEx(CSharedCreatureData* c, int x, int y, int z, int dir) @ 0x51e4b0 (L2NPC.exe)

/* void GlobalObject::InstantTeleportEx(CSharedCreatureData* c, int x, int y, int z, int dir) */

void __thiscall
GlobalObject::InstantTeleportEx
          (undefined8 param_1,longlong param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  undefined2 uVar5;
  undefined8 uVar6;
  
  uVar6 = 0xfffffffffffffffe;
  if ((DAT_09d50ff0 & 1) == 0) {
    DAT_09d50ff0 = DAT_09d50ff0 | 1;
    DAT_09d50fec = FUN_0041abd0(
                               L"void GlobalObject::InstantTeleportEx(CSharedCreatureData* c, int x, int y, int z, int dir)"
                               );
    uVar5 = (undefined2)DAT_09d50fec;
  }
  else {
    uVar5 = (undefined2)DAT_09d50fec;
  }
  lVar3 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar1 = *(int *)(&DAT_01b289b0 + lVar3 * 4);
  *(int *)(&DAT_01b289b0 + lVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar3 * 1000 + (longlong)iVar1) * 8) =
       L"void GlobalObject::InstantTeleportEx(CSharedCreatureData* c, int x, int y, int z, int dir)"
  ;
  lVar4 = DAT_020fc690;
  lVar2 = lVar3 * 100 + (longlong)iVar1;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar2 * 2) = uVar5;
  *(undefined2 *)(*(longlong *)(lVar4 + 0x10) + 2 + lVar2 * 2) = 0;
  *(char *)(lVar3 + 10000 + *(longlong *)(lVar4 + 0x10)) = (char)iVar1;
  if (param_2 == 0) {
    lVar2 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
    *(int *)(&DAT_01b289b0 + lVar2 * 4) = *(int *)(&DAT_01b289b0 + lVar2 * 4) + -1;
    *(char *)(lVar2 + 10000 + *(longlong *)(lVar4 + 0x10)) =
         (char)*(undefined4 *)(&DAT_01b289b0 + lVar2 * 4) + -1;
  }
  else {
    NPCServer::Send(&DAT_0328bbb0,"cddddd",0x21,*(undefined4 *)(param_2 + 0x24),param_3,param_4,
                    param_5,param_6,uVar6);
    lVar4 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
    *(int *)(&DAT_01b289b0 + lVar4 * 4) = *(int *)(&DAT_01b289b0 + lVar4 * 4) + -1;
    *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar4) =
         (char)*(undefined4 *)(&DAT_01b289b0 + lVar4 * 4) + -1;
  }
  return;
}


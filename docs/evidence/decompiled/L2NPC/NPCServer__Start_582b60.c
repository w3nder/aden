// void NPCServer::Start() @ 0x582b60 (L2NPC.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void NPCServer::Start() */

void __thiscall NPCServer::Start(void *this)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  undefined2 uVar5;
  void *local_res8;
  undefined8 uVar6;
  
  uVar6 = 0xfffffffffffffffe;
  local_res8 = this;
  if ((DAT_09d528a0 & 1) == 0) {
    DAT_09d528a0 = DAT_09d528a0 | 1;
    DAT_09d5289c = FUN_0041abd0(L"void NPCServer::Start()");
    uVar5 = (undefined2)DAT_09d5289c;
  }
  else {
    uVar5 = (undefined2)DAT_09d5289c;
  }
  lVar4 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar1 = *(int *)(&DAT_01b289b0 + lVar4 * 4);
  *(int *)(&DAT_01b289b0 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar4 * 1000 + (longlong)iVar1) * 8) = L"void NPCServer::Start()";
  lVar3 = DAT_020fc690;
  lVar2 = lVar4 * 100 + (longlong)iVar1;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar2 * 2) = uVar5;
  *(undefined2 *)(*(longlong *)(lVar3 + 0x10) + 2 + lVar2 * 2) = 0;
  *(char *)(*(longlong *)(lVar3 + 0x10) + 10000 + lVar4) = (char)iVar1;
  DAT_020fa6c8 = FUN_0061f420(0,0,FUN_00582a20,0,0,&local_res8,uVar6);
  lVar3 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  _DAT_0328fbf8 = DAT_020fa6c8;
  *(int *)(&DAT_01b289b0 + lVar3 * 4) = *(int *)(&DAT_01b289b0 + lVar3 * 4) + -1;
  *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar3) =
       (char)*(undefined4 *)(&DAT_01b289b0 + lVar3 * 4) + -1;
  return;
}


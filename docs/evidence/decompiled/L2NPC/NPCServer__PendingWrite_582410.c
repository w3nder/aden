// int NPCServer::PendingWrite() @ 0x582410 (L2NPC.exe)

/* int NPCServer::PendingWrite() */

int __thiscall NPCServer::PendingWrite(void *this)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  undefined2 uVar5;
  
  if ((DAT_09d4fcec & 1) == 0) {
    DAT_09d4fcec = DAT_09d4fcec | 1;
    DAT_09d4fce8 = FUN_0041abd0(L"int NPCServer::PendingWrite()");
    uVar5 = (undefined2)DAT_09d4fce8;
  }
  else {
    uVar5 = (undefined2)DAT_09d4fce8;
  }
  lVar4 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar2 = *(int *)(&DAT_01b289b0 + lVar4 * 4);
  *(int *)(&DAT_01b289b0 + lVar4 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar4 * 1000 + (longlong)iVar2) * 8) =
       L"int NPCServer::PendingWrite()";
  lVar1 = DAT_020fc690;
  lVar3 = lVar4 * 100 + (longlong)iVar2;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar3 * 2) = uVar5;
  *(undefined2 *)(*(longlong *)(lVar1 + 0x10) + 2 + lVar3 * 2) = 0;
  *(char *)(*(longlong *)(lVar1 + 0x10) + 10000 + lVar4) = (char)iVar2;
  iVar2 = 0;
  if (DAT_0328fbe0 != 0) {
    iVar2 = *(int *)(DAT_0328fbe0 + 0x20);
  }
  lVar3 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  *(int *)(&DAT_01b289b0 + lVar3 * 4) = *(int *)(&DAT_01b289b0 + lVar3 * 4) + -1;
  *(char *)(lVar3 + 10000 + *(longlong *)(lVar1 + 0x10)) =
       (char)*(undefined4 *)(&DAT_01b289b0 + lVar3 * 4) + -1;
  return iVar2;
}


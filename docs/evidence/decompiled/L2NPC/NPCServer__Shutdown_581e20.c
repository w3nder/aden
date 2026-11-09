// void NPCServer::Shutdown() @ 0x581e20 (L2NPC.exe)

/* void NPCServer::Shutdown() */

void __thiscall NPCServer::Shutdown(void *this)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  undefined2 uVar5;
  
  if ((DAT_09d4fcf4 & 1) == 0) {
    DAT_09d4fcf4 = DAT_09d4fcf4 | 1;
    DAT_09d4fcf0 = FUN_0041abd0(L"void NPCServer::Shutdown()");
    uVar5 = (undefined2)DAT_09d4fcf0;
  }
  else {
    uVar5 = (undefined2)DAT_09d4fcf0;
  }
  lVar4 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar1 = *(int *)(&DAT_01b289b0 + lVar4 * 4);
  *(int *)(&DAT_01b289b0 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
       L"void NPCServer::Shutdown()";
  lVar2 = DAT_020fc690;
  lVar3 = lVar4 * 100 + (longlong)iVar1;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar3 * 2) = uVar5;
  *(undefined2 *)(*(longlong *)(lVar2 + 0x10) + 2 + lVar3 * 2) = 0;
  *(char *)(*(longlong *)(lVar2 + 0x10) + 10000 + lVar4) = (char)iVar1;
  DAT_0328fbf0 = 1;
  lVar3 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  *(int *)(&DAT_01b289b0 + lVar3 * 4) = *(int *)(&DAT_01b289b0 + lVar3 * 4) + -1;
  *(char *)(lVar3 + 10000 + *(longlong *)(lVar2 + 0x10)) =
       (char)*(undefined4 *)(&DAT_01b289b0 + lVar3 * 4) + -1;
  return;
}


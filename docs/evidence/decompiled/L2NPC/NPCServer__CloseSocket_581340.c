// void NPCServer::CloseSocket() @ 0x581340 (L2NPC.exe)

/* void NPCServer::CloseSocket() */

void __thiscall NPCServer::CloseSocket(void *this)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  undefined2 uVar5;
  
  if ((DAT_09d5079c & 1) == 0) {
    DAT_09d5079c = DAT_09d5079c | 1;
    DAT_09d50798 = FUN_0041abd0(L"void NPCServer::CloseSocket()");
    uVar5 = (undefined2)DAT_09d50798;
  }
  else {
    uVar5 = (undefined2)DAT_09d50798;
  }
  lVar4 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar1 = *(int *)(&DAT_01b289b0 + lVar4 * 4);
  *(int *)(&DAT_01b289b0 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
       L"void NPCServer::CloseSocket()";
  lVar3 = DAT_020fc690;
  lVar2 = lVar4 * 100 + (longlong)iVar1;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar2 * 2) = uVar5;
  *(undefined2 *)(*(longlong *)(lVar3 + 0x10) + 2 + lVar2 * 2) = 0;
  *(char *)(*(longlong *)(lVar3 + 0x10) + 10000 + lVar4) = (char)iVar1;
  if (*(CIOSocket **)((longlong)this + 0x4030) != (CIOSocket *)0x0) {
    CIOSocket::Close(*(CIOSocket **)((longlong)this + 0x4030));
  }
  if (*(CIOSocket **)((longlong)this + 0x4038) != (CIOSocket *)0x0) {
    CIOSocket::Close(*(CIOSocket **)((longlong)this + 0x4038));
  }
  Ordinal_116();
  lVar3 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  *(int *)(&DAT_01b289b0 + lVar3 * 4) = *(int *)(&DAT_01b289b0 + lVar3 * 4) + -1;
  *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar3) =
       (char)*(undefined4 *)(&DAT_01b289b0 + lVar3 * 4) + -1;
  return;
}


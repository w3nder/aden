// NPCServer::NPCServer() @ 0x580e80 (L2NPC.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* NPCServer::NPCServer() */

void __thiscall NPCServer::NPCServer(void *this)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  undefined2 uVar5;
  _SYSTEM_INFO local_40;
  
  if ((DAT_09d4fd04 & 1) == 0) {
    DAT_09d4fd04 = DAT_09d4fd04 | 1;
    DAT_09d4fd00 = FUN_0041abd0(L"NPCServer::NPCServer()");
    uVar5 = (undefined2)DAT_09d4fd00;
  }
  else {
    uVar5 = (undefined2)DAT_09d4fd00;
  }
  lVar4 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar1 = *(int *)(&DAT_01b289b0 + lVar4 * 4);
  *(int *)(&DAT_01b289b0 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar4 * 1000 + (longlong)iVar1) * 8) = L"NPCServer::NPCServer()";
  lVar3 = DAT_020fc690;
  lVar2 = lVar4 * 100 + (longlong)iVar1;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar2 * 2) = uVar5;
  *(undefined2 *)(*(longlong *)(lVar3 + 0x10) + 2 + lVar2 * 2) = 0;
  *(char *)(lVar4 + 10000 + *(longlong *)(lVar3 + 0x10)) = (char)iVar1;
  _DAT_0328bbb4 = 0;
  _DAT_0328bbb8 = 0;
  _DAT_0328bbbc = 0;
  DAT_0328bbc0 = 0;
  _DAT_0328bbc2 = 0;
  _DAT_0328cbc4 = 0;
  DAT_0328cbc8 = 0;
  DAT_0328d3c8 = 0;
  _DAT_0328dbcc = 0;
  _DAT_0328dbd0 = 0;
  _DAT_0328dbd4 = 0;
  _DAT_0328ebd4 = 0;
  DAT_0328fbd4 = 0;
  _DAT_0328fbd8 = 0;
  DAT_0328fbe0 = 0;
  _DAT_0328fbe8 = 0;
  DAT_0328dbc8 = 0x7d2;
  DAT_0328fbf0 = 0;
  GetSystemInfo(&local_40);
  _DAT_0328cbc4 = local_40.dwNumberOfProcessors * 2;
  lVar3 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  *(int *)(&DAT_01b289b0 + lVar3 * 4) = *(int *)(&DAT_01b289b0 + lVar3 * 4) + -1;
  *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar3) =
       (char)*(undefined4 *)(&DAT_01b289b0 + lVar3 * 4) + -1;
  return;
}


// void GlobalObject::Announce(WCHAR *msg) @ 0x51e6a0 (L2NPC.exe)

/* void GlobalObject::Announce(WCHAR *msg) */

void __thiscall GlobalObject::Announce(GlobalObject *this,WCHAR *msg)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  undefined2 uVar5;
  undefined8 uVar6;
  
  uVar6 = 0xfffffffffffffffe;
  if ((DAT_09d50fe8 & 1) == 0) {
    DAT_09d50fe8 = DAT_09d50fe8 | 1;
    DAT_09d50fe4 = FUN_0041abd0(L"void GlobalObject::Announce(WCHAR *msg)");
    uVar5 = (undefined2)DAT_09d50fe4;
  }
  else {
    uVar5 = (undefined2)DAT_09d50fe4;
  }
  lVar4 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar1 = *(int *)(&DAT_01b289b0 + lVar4 * 4);
  *(int *)(&DAT_01b289b0 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
       L"void GlobalObject::Announce(WCHAR *msg)";
  lVar3 = DAT_020fc690;
  lVar2 = lVar4 * 100 + (longlong)iVar1;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar2 * 2) = uVar5;
  *(undefined2 *)(*(longlong *)(lVar3 + 0x10) + 2 + lVar2 * 2) = 0;
  *(char *)(*(longlong *)(lVar3 + 0x10) + 10000 + lVar4) = (char)iVar1;
  NPCServer::Send(&DAT_0328bbb0,&DAT_006ae5b0,0x77,msg,uVar6);
  lVar3 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  *(int *)(&DAT_01b289b0 + lVar3 * 4) = *(int *)(&DAT_01b289b0 + lVar3 * 4) + -1;
  *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar3) =
       (char)*(undefined4 *)(&DAT_01b289b0 + lVar3 * 4) + -1;
  return;
}


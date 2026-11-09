// bool NPCServer::InitWinsock() @ 0x581170 (L2NPC.exe)

/* bool NPCServer::InitWinsock() */

bool __thiscall NPCServer::InitWinsock(void *this)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  undefined2 uVar6;
  undefined8 uVar7;
  undefined1 local_1b8 [440];
  
  uVar7 = 0xfffffffffffffffe;
  if ((DAT_09d509cc & 1) == 0) {
    DAT_09d509cc = DAT_09d509cc | 1;
    DAT_09d509c8 = FUN_0041abd0(L"bool NPCServer::InitWinsock()");
    uVar6 = (undefined2)DAT_09d509c8;
  }
  else {
    uVar6 = (undefined2)DAT_09d509c8;
  }
  lVar5 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar1 = *(int *)(&DAT_01b289b0 + lVar5 * 4);
  lVar3 = (longlong)iVar1;
  *(int *)(&DAT_01b289b0 + lVar5 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar5 * 1000 + lVar3) * 8) = L"bool NPCServer::InitWinsock()";
  lVar4 = DAT_020fc690;
  lVar2 = lVar5 * 100 + lVar3;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar2 * 2) = uVar6;
  *(undefined2 *)(*(longlong *)(lVar4 + 0x10) + 2 + lVar2 * 2) = 0;
  *(char *)(lVar5 + 10000 + *(longlong *)(lVar4 + 0x10)) = (char)iVar1;
  iVar1 = Ordinal_115(CONCAT62((int6)((ulonglong)lVar2 >> 0x10),0x202),local_1b8,lVar3,lVar5,uVar7);
  if (iVar1 == 0) {
    lVar4 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
    *(int *)(&DAT_01b289b0 + lVar4 * 4) = *(int *)(&DAT_01b289b0 + lVar4 * 4) + -1;
    *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar4) =
         (char)*(undefined4 *)(&DAT_01b289b0 + lVar4 * 4) + -1;
  }
  else {
    FUN_004aa950(&DAT_0638c7d0,2,"Can\'t initialize winsock. code=%d",iVar1);
    lVar4 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
    *(int *)(&DAT_01b289b0 + lVar4 * 4) = *(int *)(&DAT_01b289b0 + lVar4 * 4) + -1;
    *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar4) =
         (char)*(undefined4 *)(&DAT_01b289b0 + lVar4 * 4) + -1;
  }
  return iVar1 == 0;
}


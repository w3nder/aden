// void CDBNPC::SendVersion() @ 0x44eca0 (L2NPC.exe)

/* void CDBNPC::SendVersion() */

void __thiscall CDBNPC::SendVersion(CDBNPC *this)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  undefined2 uVar5;
  undefined4 local_78 [2];
  undefined8 local_70;
  undefined1 local_68 [104];
  
  local_70 = 0xfffffffffffffffe;
  if ((DAT_09d50ab0 & 1) == 0) {
    DAT_09d50ab0 = DAT_09d50ab0 | 1;
    DAT_09d50aac = FUN_0041abd0(L"void CDBNPC::SendVersion()");
    uVar5 = (undefined2)DAT_09d50aac;
  }
  else {
    uVar5 = (undefined2)DAT_09d50aac;
  }
  lVar4 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar1 = *(int *)(&DAT_01b289b0 + lVar4 * 4);
  *(int *)(&DAT_01b289b0 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
       L"void CDBNPC::SendVersion()";
  lVar3 = DAT_020fc690;
  lVar2 = lVar4 * 100 + (longlong)iVar1;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar2 * 2) = uVar5;
  *(undefined2 *)(*(longlong *)(lVar3 + 0x10) + 2 + lVar2 * 2) = 0;
  *(char *)(*(longlong *)(lVar3 + 0x10) + 10000 + lVar4) = (char)iVar1;
  FUN_0061c310("$Revision: 20 $","%s %d",local_68,0x50,local_78);
  CDBNPCSocket::Send(*(CDBNPCSocket **)(this + 0x18),&DAT_006849f8,1,local_78[0]);
  lVar3 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  *(int *)(&DAT_01b289b0 + lVar3 * 4) = *(int *)(&DAT_01b289b0 + lVar3 * 4) + -1;
  *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar3) =
       (char)*(undefined4 *)(&DAT_01b289b0 + lVar3 * 4) + -1;
  return;
}


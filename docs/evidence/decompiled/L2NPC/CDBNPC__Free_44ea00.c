// void CDBNPC::Free() @ 0x44ea00 (L2NPC.exe)

/* void CDBNPC::Free() */

void __thiscall CDBNPC::Free(CDBNPC *this)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  undefined2 uVar5;
  
  if ((DAT_09d502d0 & 1) == 0) {
    DAT_09d502d0 = DAT_09d502d0 | 1;
    DAT_09d502cc = FUN_0041abd0(L"void CDBNPC::Free()");
    uVar5 = (undefined2)DAT_09d502cc;
  }
  else {
    uVar5 = (undefined2)DAT_09d502cc;
  }
  lVar3 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar1 = *(int *)(&DAT_01b289b0 + lVar3 * 4);
  *(int *)(&DAT_01b289b0 + lVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar3 * 1000 + (longlong)iVar1) * 8) = L"void CDBNPC::Free()";
  lVar4 = DAT_020fc690;
  lVar2 = lVar3 * 100 + (longlong)iVar1;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar2 * 2) = uVar5;
  *(undefined2 *)(*(longlong *)(lVar4 + 0x10) + 2 + lVar2 * 2) = 0;
  *(char *)(*(longlong *)(lVar4 + 0x10) + 10000 + lVar3) = (char)iVar1;
  if (*(CIOSocket **)(this + 0x18) != (CIOSocket *)0x0) {
    CIOSocket::GracefulClose(*(CIOSocket **)(this + 0x18));
    *(undefined8 *)(this + 0x18) = 0;
    lVar4 = DAT_020fc690;
  }
  lVar2 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  *(int *)(&DAT_01b289b0 + lVar2 * 4) = *(int *)(&DAT_01b289b0 + lVar2 * 4) + -1;
  *(char *)(*(longlong *)(lVar4 + 0x10) + 10000 + lVar2) =
       (char)*(undefined4 *)(&DAT_01b289b0 + lVar2 * 4) + -1;
  return;
}


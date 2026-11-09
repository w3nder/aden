// void CDBNPC::Lotto_Drawing(int Round, int ChoosenNumberFlag) @ 0x44f8c0 (L2NPC.exe)

/* void CDBNPC::Lotto_Drawing(int Round, int ChoosenNumberFlag) */

void __thiscall CDBNPC::Lotto_Drawing(CDBNPC *this,int Round,int ChoosenNumberFlag)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  undefined2 uVar5;
  
  if ((DAT_09d50a78 & 1) == 0) {
    DAT_09d50a78 = DAT_09d50a78 | 1;
    DAT_09d50a74 = FUN_0041abd0(L"void CDBNPC::Lotto_Drawing(int Round, int ChoosenNumberFlag)");
    uVar5 = (undefined2)DAT_09d50a74;
  }
  else {
    uVar5 = (undefined2)DAT_09d50a74;
  }
  lVar4 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar1 = *(int *)(&DAT_01b289b0 + lVar4 * 4);
  *(int *)(&DAT_01b289b0 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
       L"void CDBNPC::Lotto_Drawing(int Round, int ChoosenNumberFlag)";
  lVar3 = DAT_020fc690;
  lVar2 = lVar4 * 100 + (longlong)iVar1;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar2 * 2) = uVar5;
  *(undefined2 *)(*(longlong *)(lVar3 + 0x10) + 2 + lVar2 * 2) = 0;
  *(char *)(*(longlong *)(lVar3 + 0x10) + 10000 + lVar4) = (char)iVar1;
  CDBNPCSocket::Send(DAT_0328bba0,"cdddddd",6,Round,ChoosenNumberFlag);
  lVar3 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  *(int *)(&DAT_01b289b0 + lVar3 * 4) = *(int *)(&DAT_01b289b0 + lVar3 * 4) + -1;
  *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar3) =
       (char)*(undefined4 *)(&DAT_01b289b0 + lVar3 * 4) + -1;
  return;
}


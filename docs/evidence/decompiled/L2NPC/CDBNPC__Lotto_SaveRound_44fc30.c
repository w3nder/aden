// void CDBNPC::Lotto_SaveRound(CLottoRound Round) @ 0x44fc30 (L2NPC.exe)

/* void CDBNPC::Lotto_SaveRound(CLottoRound Round) */

void __thiscall CDBNPC::Lotto_SaveRound(undefined8 param_1,undefined4 *param_2)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  undefined2 uVar5;
  undefined8 uVar6;
  
  uVar6 = 0xfffffffffffffffe;
  if ((DAT_09d50a68 & 1) == 0) {
    DAT_09d50a68 = DAT_09d50a68 | 1;
    DAT_09d50a64 = FUN_0041abd0(L"void CDBNPC::Lotto_SaveRound(CLottoRound Round)");
    uVar5 = (undefined2)DAT_09d50a64;
  }
  else {
    uVar5 = (undefined2)DAT_09d50a64;
  }
  lVar4 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar1 = *(int *)(&DAT_01b289b0 + lVar4 * 4);
  *(int *)(&DAT_01b289b0 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
       L"void CDBNPC::Lotto_SaveRound(CLottoRound Round)";
  lVar3 = DAT_020fc690;
  lVar2 = lVar4 * 100 + (longlong)iVar1;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar2 * 2) = uVar5;
  *(undefined2 *)(*(longlong *)(lVar3 + 0x10) + 2 + lVar2 * 2) = 0;
  *(char *)(lVar4 + 10000 + *(longlong *)(lVar3 + 0x10)) = (char)iVar1;
  CDBNPCSocket::Send(DAT_0328bba0,"cddddddddddd",9,*param_2,param_2[1],param_2[2],param_2[3],
                     param_2[4],param_2[5],param_2[6],param_2[7],param_2[8],param_2[9],param_2[10],
                     uVar6);
  lVar3 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  *(int *)(&DAT_01b289b0 + lVar3 * 4) = *(int *)(&DAT_01b289b0 + lVar3 * 4) + -1;
  *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar3) =
       (char)*(undefined4 *)(&DAT_01b289b0 + lVar3 * 4) + -1;
  return;
}


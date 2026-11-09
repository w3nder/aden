// void CDBNPC::Lotto_StartNextRound(int NextRound, int LeftTime, int CarriedAdena) @ 0x44fa90 (L2NPC.exe)

/* void CDBNPC::Lotto_StartNextRound(int NextRound, int LeftTime, int CarriedAdena) */

void __thiscall
CDBNPC::Lotto_StartNextRound(CDBNPC *this,int NextRound,int LeftTime,int CarriedAdena)

{
  int iVar1;
  longlong lVar2;
  undefined4 in_register_00000014;
  undefined4 in_register_00000084;
  longlong lVar3;
  longlong lVar4;
  undefined2 uVar5;
  undefined8 uVar6;
  
  uVar6 = 0xfffffffffffffffe;
  if ((DAT_09d50a70 & 1) == 0) {
    DAT_09d50a70 = DAT_09d50a70 | 1;
    DAT_09d50a6c = FUN_0041abd0(L"void CDBNPC::Lotto_StartNextRound(int NextRound, int LeftTime, int CarriedAdena)"
                                ,CONCAT44(in_register_00000014,NextRound),
                                CONCAT44(in_register_00000084,LeftTime));
    uVar5 = (undefined2)DAT_09d50a6c;
  }
  else {
    uVar5 = (undefined2)DAT_09d50a6c;
  }
  lVar4 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar1 = *(int *)(&DAT_01b289b0 + lVar4 * 4);
  *(int *)(&DAT_01b289b0 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
       L"void CDBNPC::Lotto_StartNextRound(int NextRound, int LeftTime, int CarriedAdena)";
  lVar3 = DAT_020fc690;
  lVar2 = lVar4 * 100 + (longlong)iVar1;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar2 * 2) = uVar5;
  *(undefined2 *)(*(longlong *)(lVar3 + 0x10) + 2 + lVar2 * 2) = 0;
  *(char *)(*(longlong *)(lVar3 + 0x10) + 10000 + lVar4) = (char)iVar1;
  CDBNPCSocket::Send(DAT_0328bba0,&DAT_00684e14,7,NextRound,0x25cb0,CarriedAdena,uVar6);
  lVar3 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  *(int *)(&DAT_01b289b0 + lVar3 * 4) = *(int *)(&DAT_01b289b0 + lVar3 * 4) + -1;
  *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar3) =
       (char)*(undefined4 *)(&DAT_01b289b0 + lVar3 * 4) + -1;
  return;
}


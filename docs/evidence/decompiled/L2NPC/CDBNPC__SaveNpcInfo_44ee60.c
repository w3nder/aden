// void CDBNPC::SaveNpcInfo(CNPC* pNPC) @ 0x44ee60 (L2NPC.exe)

/* void CDBNPC::SaveNpcInfo(CNPC* pNPC) */

void __thiscall CDBNPC::SaveNpcInfo(undefined8 param_1,longlong param_2,undefined8 param_3)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  undefined2 uVar5;
  undefined8 uVar6;
  
  uVar6 = 0xfffffffffffffffe;
  if ((DAT_09d50aa8 & 1) == 0) {
    DAT_09d50aa8 = DAT_09d50aa8 | 1;
    DAT_09d50aa4 = FUN_0041abd0(L"void CDBNPC::SaveNpcInfo(CNPC* pNPC)");
    uVar5 = (undefined2)DAT_09d50aa4;
  }
  else {
    uVar5 = (undefined2)DAT_09d50aa4;
  }
  lVar3 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar1 = *(int *)(&DAT_01b289b0 + lVar3 * 4);
  *(int *)(&DAT_01b289b0 + lVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar3 * 1000 + (longlong)iVar1) * 8) =
       L"void CDBNPC::SaveNpcInfo(CNPC* pNPC)";
  lVar4 = DAT_020fc690;
  lVar2 = lVar3 * 100 + (longlong)iVar1;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar2 * 2) = uVar5;
  *(undefined2 *)(*(longlong *)(lVar4 + 0x10) + 2 + lVar2 * 2) = 0;
  *(char *)(lVar3 + 10000 + *(longlong *)(lVar4 + 0x10)) = (char)iVar1;
  lVar2 = *(longlong *)(param_2 + 0x50);
  if (*(int *)(lVar2 + 0x68) != 0) {
    CDBNPCSocket::Send(DAT_0328bba0,"cScddddd",3,param_3,1,(int)*(double *)(lVar2 + 0x188),
                       (int)*(double *)(lVar2 + 400),(int)*(double *)(lVar2 + 8),
                       (int)*(double *)(lVar2 + 0x10),(int)*(double *)(lVar2 + 0x18),uVar6);
    lVar4 = DAT_020fc690;
  }
  lVar2 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  *(int *)(&DAT_01b289b0 + lVar2 * 4) = *(int *)(&DAT_01b289b0 + lVar2 * 4) + -1;
  *(char *)(*(longlong *)(lVar4 + 0x10) + 10000 + lVar2) =
       (char)*(undefined4 *)(&DAT_01b289b0 + lVar2 * 4) + -1;
  return;
}


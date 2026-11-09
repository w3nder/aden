// void CDBNPC::SaveNpcInfo(CNPC* pNPC) @ 0x44f040 (L2NPC.exe)

/* void CDBNPC::SaveNpcInfo(CNPC* pNPC) */

void __thiscall CDBNPC::SaveNpcInfo(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  __time32_t _Var2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  undefined2 uVar6;
  undefined8 uVar7;
  
  uVar7 = 0xfffffffffffffffe;
  if ((DAT_09d50aa0 & 1) == 0) {
    DAT_09d50aa0 = DAT_09d50aa0 | 1;
    DAT_09d50a9c = FUN_0041abd0(L"void CDBNPC::SaveNpcInfo(CNPC* pNPC)");
    uVar6 = (undefined2)DAT_09d50a9c;
  }
  else {
    uVar6 = (undefined2)DAT_09d50a9c;
  }
  lVar5 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar1 = *(int *)(&DAT_01b289b0 + lVar5 * 4);
  *(int *)(&DAT_01b289b0 + lVar5 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar5 * 1000 + (longlong)iVar1) * 8) =
       L"void CDBNPC::SaveNpcInfo(CNPC* pNPC)";
  lVar4 = DAT_020fc690;
  lVar3 = lVar5 * 100 + (longlong)iVar1;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar3 * 2) = uVar6;
  *(undefined2 *)(*(longlong *)(lVar4 + 0x10) + 2 + lVar3 * 2) = 0;
  *(char *)(*(longlong *)(lVar4 + 0x10) + 10000 + lVar5) = (char)iVar1;
  _Var2 = _time32((__time32_t *)0x0);
  CDBNPCSocket::Send(DAT_0328bba0,&DAT_00684aac,3,param_2,0,_Var2,uVar7);
  lVar4 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  *(int *)(&DAT_01b289b0 + lVar4 * 4) = *(int *)(&DAT_01b289b0 + lVar4 * 4) + -1;
  *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar4) =
       (char)*(undefined4 *)(&DAT_01b289b0 + lVar4 * 4) + -1;
  return;
}


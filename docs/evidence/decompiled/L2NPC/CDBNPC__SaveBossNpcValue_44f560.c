// void CDBNPC::SaveBossNpcValue(std::xwstring sDBName, int nI0) @ 0x44f560 (L2NPC.exe)

/* void CDBNPC::SaveBossNpcValue(std::xwstring sDBName, int nI0) */

void __thiscall CDBNPC::SaveBossNpcValue(undefined8 param_1,longlong param_2,undefined4 param_3)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  undefined2 uVar5;
  
  if ((DAT_09d50a88 & 1) == 0) {
    DAT_09d50a88 = DAT_09d50a88 | 1;
    DAT_09d50a84 = FUN_0041abd0(L"void CDBNPC::SaveBossNpcValue(std::xwstring sDBName, int nI0)");
    uVar5 = (undefined2)DAT_09d50a84;
  }
  else {
    uVar5 = (undefined2)DAT_09d50a84;
  }
  lVar4 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar1 = *(int *)(&DAT_01b289b0 + lVar4 * 4);
  *(int *)(&DAT_01b289b0 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
       L"void CDBNPC::SaveBossNpcValue(std::xwstring sDBName, int nI0)";
  lVar3 = DAT_020fc690;
  lVar2 = lVar4 * 100 + (longlong)iVar1;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar2 * 2) = uVar5;
  *(undefined2 *)(*(longlong *)(lVar3 + 0x10) + 2 + lVar2 * 2) = 0;
  *(char *)(lVar4 + 10000 + *(longlong *)(lVar3 + 0x10)) = (char)iVar1;
  if (*(ulonglong *)(param_2 + 0x20) < 8) {
    lVar3 = param_2 + 8;
  }
  else {
    lVar3 = *(longlong *)(param_2 + 8);
  }
  CDBNPCSocket::Send(DAT_0328bba0,&DAT_00684c9c,4,lVar3,param_3);
  lVar3 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  *(int *)(&DAT_01b289b0 + lVar3 * 4) = *(int *)(&DAT_01b289b0 + lVar3 * 4) + -1;
  *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar3) =
       (char)*(undefined4 *)(&DAT_01b289b0 + lVar3 * 4) + -1;
  if (7 < *(ulonglong *)(param_2 + 0x20)) {
    free(*(void **)(param_2 + 8));
  }
  *(undefined8 *)(param_2 + 0x20) = 7;
  *(undefined8 *)(param_2 + 0x18) = 0;
  *(undefined2 *)(param_2 + 8) = 0;
  return;
}


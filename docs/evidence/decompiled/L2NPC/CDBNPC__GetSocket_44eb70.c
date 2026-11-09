// CDBNPCSocket* CDBNPC::GetSocket() const @ 0x44eb70 (L2NPC.exe)

/* CDBNPCSocket* CDBNPC::GetSocket() const */

undefined8 __thiscall CDBNPC::GetSocket(CDBNPC *this)

{
  int iVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  undefined2 uVar6;
  
  if ((DAT_09d502c8 & 1) == 0) {
    DAT_09d502c8 = DAT_09d502c8 | 1;
    DAT_09d502c4 = FUN_0041abd0(L"CDBNPCSocket* CDBNPC::GetSocket() const");
    uVar6 = (undefined2)DAT_09d502c4;
  }
  else {
    uVar6 = (undefined2)DAT_09d502c4;
  }
  lVar5 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar1 = *(int *)(&DAT_01b289b0 + lVar5 * 4);
  *(int *)(&DAT_01b289b0 + lVar5 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar5 * 1000 + (longlong)iVar1) * 8) =
       L"CDBNPCSocket* CDBNPC::GetSocket() const";
  lVar3 = DAT_020fc690;
  lVar4 = lVar5 * 100 + (longlong)iVar1;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar4 * 2) = uVar6;
  *(undefined2 *)(*(longlong *)(lVar3 + 0x10) + 2 + lVar4 * 2) = 0;
  *(char *)(*(longlong *)(lVar3 + 0x10) + 10000 + lVar5) = (char)iVar1;
  uVar2 = *(undefined8 *)(this + 0x18);
  lVar4 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  *(int *)(&DAT_01b289b0 + lVar4 * 4) = *(int *)(&DAT_01b289b0 + lVar4 * 4) + -1;
  *(char *)(lVar4 + 10000 + *(longlong *)(lVar3 + 0x10)) =
       (char)*(undefined4 *)(&DAT_01b289b0 + lVar4 * 4) + -1;
  return uVar2;
}


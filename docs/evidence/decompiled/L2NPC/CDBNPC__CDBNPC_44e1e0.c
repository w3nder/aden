// CDBNPC::CDBNPC() @ 0x44e1e0 (L2NPC.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CDBNPC::CDBNPC() */

void __thiscall CDBNPC::CDBNPC(CDBNPC *this)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  undefined2 uVar5;
  
  FUN_00590b80(&DAT_0328bb88);
  _DAT_0328bb88 = &PTR_FUN_00684e98;
  if ((DAT_09d502e0 & 1) == 0) {
    DAT_09d502e0 = DAT_09d502e0 | 1;
    DAT_09d502dc = FUN_0041abd0(L"CDBNPC::CDBNPC()");
    uVar5 = (undefined2)DAT_09d502dc;
  }
  else {
    uVar5 = (undefined2)DAT_09d502dc;
  }
  lVar4 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar1 = *(int *)(&DAT_01b289b0 + lVar4 * 4);
  *(int *)(&DAT_01b289b0 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar4 * 1000 + (longlong)iVar1) * 8) = L"CDBNPC::CDBNPC()";
  lVar2 = DAT_020fc690;
  lVar3 = lVar4 * 100 + (longlong)iVar1;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar3 * 2) = uVar5;
  *(undefined2 *)(*(longlong *)(lVar2 + 0x10) + 2 + lVar3 * 2) = 0;
  *(char *)(*(longlong *)(lVar2 + 0x10) + 10000 + lVar4) = (char)iVar1;
  DAT_0328bba0 = 0;
  lVar3 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  *(int *)(&DAT_01b289b0 + lVar3 * 4) = *(int *)(&DAT_01b289b0 + lVar3 * 4) + -1;
  *(char *)(*(longlong *)(lVar2 + 0x10) + 10000 + lVar3) =
       (char)*(undefined4 *)(&DAT_01b289b0 + lVar3 * 4) + -1;
  return;
}


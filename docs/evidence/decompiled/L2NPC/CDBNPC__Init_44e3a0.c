// bool CDBNPC::Init() @ 0x44e3a0 (L2NPC.exe)

/* bool CDBNPC::Init() */

bool __thiscall CDBNPC::Init(CDBNPC *this)

{
  int iVar1;
  bool bVar2;
  CDBNPC *this_00;
  longlong lVar3;
  longlong lVar4;
  undefined2 uVar5;
  
  if ((DAT_09d52120 & 1) == 0) {
    DAT_09d52120 = DAT_09d52120 | 1;
    DAT_09d5211c = FUN_0041abd0(L"bool CDBNPC::Init()");
    uVar5 = (undefined2)DAT_09d5211c;
  }
  else {
    uVar5 = (undefined2)DAT_09d5211c;
  }
  lVar3 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar1 = *(int *)(&DAT_01b289b0 + lVar3 * 4);
  *(int *)(&DAT_01b289b0 + lVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar3 * 1000 + (longlong)iVar1) * 8) = L"bool CDBNPC::Init()";
  lVar4 = DAT_020fc690;
  this_00 = (CDBNPC *)(lVar3 * 100 + (longlong)iVar1);
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + (longlong)this_00 * 2) = uVar5;
  *(undefined2 *)(*(longlong *)(lVar4 + 0x10) + 2 + (longlong)this_00 * 2) = 0;
  *(char *)(*(longlong *)(lVar4 + 0x10) + 10000 + lVar3) = (char)iVar1;
  bVar2 = InitDBNPC(this_00);
  lVar4 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  *(int *)(&DAT_01b289b0 + lVar4 * 4) = *(int *)(&DAT_01b289b0 + lVar4 * 4) + -1;
  *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar4) =
       (char)*(undefined4 *)(&DAT_01b289b0 + lVar4 * 4) + -1;
  return bVar2;
}


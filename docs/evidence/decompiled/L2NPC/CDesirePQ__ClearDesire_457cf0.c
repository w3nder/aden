// BOOL CDesirePQ::ClearDesire() @ 0x457cf0 (L2NPC.exe)

/* BOOL CDesirePQ::ClearDesire() */

BOOL __thiscall CDesirePQ::ClearDesire(void *this)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  undefined2 uVar5;
  
  if ((DAT_09d5151c & 1) == 0) {
    DAT_09d5151c = DAT_09d5151c | 1;
    DAT_09d51518 = FUN_0041abd0(L"BOOL CDesirePQ::ClearDesire()");
    uVar5 = (undefined2)DAT_09d51518;
  }
  else {
    uVar5 = (undefined2)DAT_09d51518;
  }
  lVar4 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar1 = *(int *)(&DAT_01b289b0 + lVar4 * 4);
  *(int *)(&DAT_01b289b0 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
       L"BOOL CDesirePQ::ClearDesire()";
  lVar3 = DAT_020fc690;
  lVar2 = lVar4 * 100 + (longlong)iVar1;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar2 * 2) = uVar5;
  *(undefined2 *)(*(longlong *)(lVar3 + 0x10) + 2 + lVar2 * 2) = 0;
  *(char *)(*(longlong *)(lVar3 + 0x10) + 10000 + lVar4) = (char)iVar1;
  FUN_004591f0(this);
  lVar3 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  *(int *)(&DAT_01b289b0 + lVar3 * 4) = *(int *)(&DAT_01b289b0 + lVar3 * 4) + -1;
  *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar3) =
       (char)*(undefined4 *)(&DAT_01b289b0 + lVar3 * 4) + -1;
  return 1;
}


// BOOL CDesirePQ::SetActive(BOOL bActive) @ 0x453cd0 (L2NPC.exe)

/* BOOL CDesirePQ::SetActive(BOOL bActive) */

BOOL __thiscall CDesirePQ::SetActive(void *this,BOOL bActive)

{
  int iVar1;
  BOOL BVar2;
  longlong lVar3;
  longlong lVar4;
  undefined4 in_register_00000014;
  undefined8 in_R8;
  longlong lVar5;
  undefined8 in_R9;
  undefined2 uVar6;
  
  if ((DAT_09d50280 & 1) == 0) {
    DAT_09d50280 = DAT_09d50280 | 1;
    DAT_09d5027c = FUN_0041abd0(L"BOOL CDesirePQ::SetActive(BOOL bActive)",
                                CONCAT44(in_register_00000014,bActive),in_R8,in_R9,
                                0xfffffffffffffffe);
    uVar6 = (undefined2)DAT_09d5027c;
  }
  else {
    uVar6 = (undefined2)DAT_09d5027c;
  }
  lVar5 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar1 = *(int *)(&DAT_01b289b0 + lVar5 * 4);
  *(int *)(&DAT_01b289b0 + lVar5 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar5 * 1000 + (longlong)iVar1) * 8) =
       L"BOOL CDesirePQ::SetActive(BOOL bActive)";
  lVar3 = DAT_020fc690;
  lVar4 = lVar5 * 100 + (longlong)iVar1;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar4 * 2) = uVar6;
  *(undefined2 *)(*(longlong *)(lVar3 + 0x10) + 2 + lVar4 * 2) = 0;
  *(char *)(*(longlong *)(lVar3 + 0x10) + 10000 + lVar5) = (char)iVar1;
  BVar2 = *(BOOL *)((longlong)this + 0x38);
  *(undefined4 *)((longlong)this + 0x38) = 1;
  lVar4 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  *(int *)(&DAT_01b289b0 + lVar4 * 4) = *(int *)(&DAT_01b289b0 + lVar4 * 4) + -1;
  *(char *)(lVar4 + 10000 + *(longlong *)(lVar3 + 0x10)) =
       (char)*(undefined4 *)(&DAT_01b289b0 + lVar4 * 4) + -1;
  return BVar2;
}


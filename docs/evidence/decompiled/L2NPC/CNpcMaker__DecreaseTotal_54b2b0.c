// int CNpcMaker::DecreaseTotal(int count) @ 0x54b2b0 (L2NPC.exe)

/* int CNpcMaker::DecreaseTotal(int count) */

int __thiscall CNpcMaker::DecreaseTotal(CNpcMaker *this,int count)

{
  CNpcMaker *pCVar1;
  int iVar2;
  undefined4 in_register_00000014;
  longlong lVar3;
  undefined8 in_R8;
  undefined8 in_R9;
  longlong lVar4;
  undefined2 uVar5;
  
  if ((DAT_09d4fd14 & 1) == 0) {
    DAT_09d4fd14 = DAT_09d4fd14 | 1;
    DAT_09d4fd10 = FUN_0041abd0(L"int CNpcMaker::DecreaseTotal(int count)",
                                CONCAT44(in_register_00000014,count),in_R8,in_R9,0xfffffffffffffffe)
    ;
    uVar5 = (undefined2)DAT_09d4fd10;
  }
  else {
    uVar5 = (undefined2)DAT_09d4fd10;
  }
  lVar4 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar2 = *(int *)(&DAT_01b289b0 + lVar4 * 4);
  *(int *)(&DAT_01b289b0 + lVar4 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar4 * 1000 + (longlong)iVar2) * 8) =
       L"int CNpcMaker::DecreaseTotal(int count)";
  lVar3 = lVar4 * 100 + (longlong)iVar2;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar3 * 2) = uVar5;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + 2 + lVar3 * 2) = 0;
  *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar4) = (char)iVar2;
  LOCK();
  pCVar1 = this + 0x184;
  iVar2 = *(int *)pCVar1;
  *(int *)pCVar1 = *(int *)pCVar1 + -1;
  UNLOCK();
  lVar3 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  *(int *)(&DAT_01b289b0 + lVar3 * 4) = *(int *)(&DAT_01b289b0 + lVar3 * 4) + -1;
  *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar3) =
       (char)*(undefined4 *)(&DAT_01b289b0 + lVar3 * 4) + -1;
  return iVar2 + -1;
}


// int GlobalObject::GetL2Time(int nFieldType) @ 0x51fe20 (L2NPC.exe)

/* int GlobalObject::GetL2Time(int nFieldType) */

int __thiscall GlobalObject::GetL2Time(GlobalObject *this,int nFieldType)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  undefined2 uVar7;
  
  if ((DAT_09d4fda4 & 1) == 0) {
    DAT_09d4fda4 = DAT_09d4fda4 | 1;
    DAT_09d4fda0 = FUN_0041abd0(L"int GlobalObject::GetL2Time(int nFieldType)");
    uVar7 = (undefined2)DAT_09d4fda0;
  }
  else {
    uVar7 = (undefined2)DAT_09d4fda0;
  }
  lVar6 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar4 = *(int *)(&DAT_01b289b0 + lVar6 * 4);
  *(int *)(&DAT_01b289b0 + lVar6 * 4) = iVar4 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar6 * 1000 + (longlong)iVar4) * 8) =
       L"int GlobalObject::GetL2Time(int nFieldType)";
  lVar3 = DAT_020fc690;
  lVar5 = lVar6 * 100 + (longlong)iVar4;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar5 * 2) = uVar7;
  *(undefined2 *)(*(longlong *)(lVar3 + 0x10) + 2 + lVar5 * 2) = 0;
  *(char *)(lVar6 + 10000 + *(longlong *)(lVar3 + 0x10)) = (char)iVar4;
  iVar2 = DAT_0077e1f8;
  iVar1 = DAT_0077e1f4;
  iVar4 = DAT_0077e1f0;
  if (nFieldType == 0) {
    lVar5 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
    *(int *)(&DAT_01b289b0 + lVar5 * 4) = *(int *)(&DAT_01b289b0 + lVar5 * 4) + -1;
    *(char *)(lVar5 + 10000 + *(longlong *)(lVar3 + 0x10)) =
         (char)*(undefined4 *)(&DAT_01b289b0 + lVar5 * 4) + -1;
  }
  else if (nFieldType == 1) {
    lVar5 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
    *(int *)(&DAT_01b289b0 + lVar5 * 4) = *(int *)(&DAT_01b289b0 + lVar5 * 4) + -1;
    *(char *)(lVar5 + 10000 + *(longlong *)(lVar3 + 0x10)) =
         (char)*(undefined4 *)(&DAT_01b289b0 + lVar5 * 4) + -1;
    iVar4 = iVar1;
  }
  else if (nFieldType == 2) {
    lVar5 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
    *(int *)(&DAT_01b289b0 + lVar5 * 4) = *(int *)(&DAT_01b289b0 + lVar5 * 4) + -1;
    *(char *)(lVar5 + 10000 + *(longlong *)(lVar3 + 0x10)) =
         (char)*(undefined4 *)(&DAT_01b289b0 + lVar5 * 4) + -1;
    iVar4 = iVar2;
  }
  else {
    lVar5 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
    *(int *)(&DAT_01b289b0 + lVar5 * 4) = *(int *)(&DAT_01b289b0 + lVar5 * 4) + -1;
    *(char *)(lVar5 + 10000 + *(longlong *)(lVar3 + 0x10)) =
         (char)*(undefined4 *)(&DAT_01b289b0 + lVar5 * 4) + -1;
    iVar4 = 0;
  }
  return iVar4;
}


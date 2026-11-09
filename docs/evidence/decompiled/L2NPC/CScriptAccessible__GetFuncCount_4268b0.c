// CScriptAccessible::GetFuncCount() @ 0x4268b0 (L2NPC.exe)

/* CScriptAccessible::GetFuncCount() */

void __thiscall CScriptAccessible::GetFuncCount(void *this)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  undefined2 uVar5;
  
  if ((DAT_09d5069c & 1) == 0) {
    DAT_09d5069c = DAT_09d5069c | 1;
    DAT_09d50698 = FUN_0041abd0(L"CScriptAccessible::GetFuncCount()");
    uVar5 = (undefined2)DAT_09d50698;
  }
  else {
    uVar5 = (undefined2)DAT_09d50698;
  }
  lVar3 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar4 = *(int *)(&DAT_01b289b0 + lVar3 * 4);
  *(int *)(&DAT_01b289b0 + lVar3 * 4) = iVar4 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar3 * 1000 + (longlong)iVar4) * 8) =
       L"CScriptAccessible::GetFuncCount()";
  lVar1 = DAT_020fc690;
  lVar2 = lVar3 * 100 + (longlong)iVar4;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar2 * 2) = uVar5;
  *(undefined2 *)(*(longlong *)(lVar1 + 0x10) + 2 + lVar2 * 2) = 0;
  *(char *)(*(longlong *)(lVar1 + 0x10) + 10000 + lVar3) = (char)iVar4;
  if (DAT_0077f2d0 == -1) {
    iVar4 = 0;
    DAT_0077f2d0 = 0;
    if (PTR_FUN_0077c918 != (undefined *)0x0) {
      do {
        iVar4 = iVar4 + 1;
      } while ((&PTR_FUN_0077c918)[(longlong)iVar4 * 0xf] != (undefined *)0x0);
      DAT_0077f2d0 = iVar4;
    }
  }
  lVar2 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  *(int *)(&DAT_01b289b0 + lVar2 * 4) = *(int *)(&DAT_01b289b0 + lVar2 * 4) + -1;
  *(char *)(lVar2 + 10000 + *(longlong *)(lVar1 + 0x10)) =
       (char)*(undefined4 *)(&DAT_01b289b0 + lVar2 * 4) + -1;
  return;
}


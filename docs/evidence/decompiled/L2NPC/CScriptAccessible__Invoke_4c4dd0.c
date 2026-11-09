// CScriptAccessible::Invoke() @ 0x4c4dd0 (L2NPC.exe)

/* CScriptAccessible::Invoke() */

void __thiscall CScriptAccessible::Invoke(void *this)

{
  int iVar1;
  int extraout_EAX;
  void *this_00;
  int in_EDX;
  longlong lVar2;
  longlong lVar3;
  undefined2 uVar4;
  
  if ((DAT_09d507dc & 1) == 0) {
    DAT_09d507dc = DAT_09d507dc | 1;
    DAT_09d507d8 = FUN_0041abd0(L"CScriptAccessible::Invoke()");
    uVar4 = (undefined2)DAT_09d507d8;
  }
  else {
    uVar4 = (undefined2)DAT_09d507d8;
  }
  lVar2 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar1 = *(int *)(&DAT_01b289b0 + lVar2 * 4);
  *(int *)(&DAT_01b289b0 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       L"CScriptAccessible::Invoke()";
  lVar3 = DAT_020fc690;
  this_00 = (void *)(lVar2 * 100 + (longlong)iVar1);
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + (longlong)this_00 * 2) = uVar4;
  *(undefined2 *)(*(longlong *)(lVar3 + 0x10) + 2 + (longlong)this_00 * 2) = 0;
  *(char *)(lVar2 + 10000 + *(longlong *)(lVar3 + 0x10)) = (char)iVar1;
  if (-1 < in_EDX) {
    GetFuncCount(this_00);
    if (in_EDX < extraout_EAX) {
      if ((undefined8 *)(&PTR_DAT_00770510)[(longlong)in_EDX * 0xf] == &DAT_020fa640) {
        (*(code *)(&PTR_LAB_00770508)[(longlong)in_EDX * 0xf])((longlong)this + -0x110);
        lVar3 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
        *(int *)(&DAT_01b289b0 + lVar3 * 4) = *(int *)(&DAT_01b289b0 + lVar3 * 4) + -1;
        *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar3) =
             (char)*(undefined4 *)(&DAT_01b289b0 + lVar3 * 4) + -1;
        return;
      }
      (*(code *)(&PTR_LAB_00770508)[(longlong)in_EDX * 0xf])((longlong)this + -0x110);
      lVar3 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
      *(int *)(&DAT_01b289b0 + lVar3 * 4) = *(int *)(&DAT_01b289b0 + lVar3 * 4) + -1;
      *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar3) =
           (char)*(undefined4 *)(&DAT_01b289b0 + lVar3 * 4) + -1;
      return;
    }
    lVar3 = DAT_020fc690;
  }
  lVar2 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  *(int *)(&DAT_01b289b0 + lVar2 * 4) = *(int *)(&DAT_01b289b0 + lVar2 * 4) + -1;
  *(char *)(*(longlong *)(lVar3 + 0x10) + 10000 + lVar2) =
       (char)*(undefined4 *)(&DAT_01b289b0 + lVar2 * 4) + -1;
  return;
}


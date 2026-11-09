// int GlobalObject::Rand(int max) @ 0x51f730 (L2NPC.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* int GlobalObject::Rand(int max) */

int __thiscall GlobalObject::Rand(GlobalObject *this,int max)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  undefined2 uVar5;
  
  if ((DAT_09d50c20 & 1) == 0) {
    DAT_09d50c20 = DAT_09d50c20 | 1;
    DAT_09d50c1c = FUN_0041abd0(L"int GlobalObject::Rand(int max)");
    uVar5 = (undefined2)DAT_09d50c1c;
  }
  else {
    uVar5 = (undefined2)DAT_09d50c1c;
  }
  lVar4 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar1 = *(int *)(&DAT_01b289b0 + lVar4 * 4);
  *(int *)(&DAT_01b289b0 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
       L"int GlobalObject::Rand(int max)";
  lVar3 = DAT_020fc690;
  lVar2 = lVar4 * 100 + (longlong)iVar1;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar2 * 2) = uVar5;
  *(undefined2 *)(*(longlong *)(lVar3 + 0x10) + 2 + lVar2 * 2) = 0;
  *(char *)(lVar4 + 10000 + *(longlong *)(lVar3 + 0x10)) = (char)iVar1;
  if (max < 1) {
    FUN_004aaae0(&DAT_0638c7d0,2,L"[%s][%d] Rand(0) -_-",L".\\NPC.cpp",0x33f2);
    lVar3 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
    *(int *)(&DAT_01b289b0 + lVar3 * 4) = *(int *)(&DAT_01b289b0 + lVar3 * 4) + -1;
    *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar3) =
         (char)*(undefined4 *)(&DAT_01b289b0 + lVar3 * 4) + -1;
    iVar1 = 0;
  }
  else {
    iVar1 = rand();
    iVar1 = (int)((double)iVar1 * _DAT_006f4528 * (double)max);
    lVar3 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
    *(int *)(&DAT_01b289b0 + lVar3 * 4) = *(int *)(&DAT_01b289b0 + lVar3 * 4) + -1;
    *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar3) =
         (char)*(undefined4 *)(&DAT_01b289b0 + lVar3 * 4) + -1;
  }
  return iVar1;
}


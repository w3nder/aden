// void CNpcMakerDB::TimerExpired(int id) @ 0x551a10 (L2NPC.exe)

/* void CNpcMakerDB::TimerExpired(int id) */

void __thiscall CNpcMakerDB::TimerExpired(CNpcMakerDB *this,int id)

{
  int iVar1;
  bool bVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  undefined2 uVar6;
  
  if ((DAT_09d52840 & 1) == 0) {
    DAT_09d52840 = DAT_09d52840 | 1;
    DAT_09d5283c = FUN_0041abd0(L"void CNpcMakerDB::TimerExpired(int id)");
    uVar6 = (undefined2)DAT_09d5283c;
  }
  else {
    uVar6 = (undefined2)DAT_09d5283c;
  }
  lVar5 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar1 = *(int *)(&DAT_01b289b0 + lVar5 * 4);
  *(int *)(&DAT_01b289b0 + lVar5 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar5 * 1000 + (longlong)iVar1) * 8) =
       L"void CNpcMakerDB::TimerExpired(int id)";
  lVar4 = DAT_020fc690;
  lVar3 = lVar5 * 100 + (longlong)iVar1;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar3 * 2) = uVar6;
  *(undefined2 *)(*(longlong *)(lVar4 + 0x10) + 2 + lVar3 * 2) = 0;
  *(char *)(*(longlong *)(lVar4 + 0x10) + 10000 + lVar5) = (char)iVar1;
  if (id == 1) {
    ProcessOneNpcMaker(this);
    bVar2 = ProcessOneNpcMaker(this);
    if (bVar2) {
      FUN_0047f0d0(this,100,1);
    }
    else {
      *(undefined4 *)(this + 0x2d0) = 0;
      FUN_0047f0d0(this,100,2);
    }
  }
  else if (id == 2) {
    ProcessOneNpcMakerEx(this);
    bVar2 = ProcessOneNpcMakerEx(this);
    if (bVar2) {
      FUN_0047f0d0(this,100,2);
    }
  }
  lVar4 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  *(int *)(&DAT_01b289b0 + lVar4 * 4) = *(int *)(&DAT_01b289b0 + lVar4 * 4) + -1;
  *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar4) =
       (char)*(undefined4 *)(&DAT_01b289b0 + lVar4 * 4) + -1;
  return;
}


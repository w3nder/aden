// void CNpcMaker::OnStart() @ 0x54b410 (L2NPC.exe)

/* void CNpcMaker::OnStart() */

void __thiscall CNpcMaker::OnStart(CNpcMaker *this)

{
  int iVar1;
  bool bVar2;
  longlong lVar3;
  CNpcMaker *Name;
  longlong lVar4;
  longlong lVar5;
  undefined2 uVar6;
  
  if ((DAT_09d52460 & 1) == 0) {
    DAT_09d52460 = DAT_09d52460 | 1;
    DAT_09d5245c = FUN_0041abd0(L"void CNpcMaker::OnStart()");
    uVar6 = (undefined2)DAT_09d5245c;
  }
  else {
    uVar6 = (undefined2)DAT_09d5245c;
  }
  lVar5 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar1 = *(int *)(&DAT_01b289b0 + lVar5 * 4);
  *(int *)(&DAT_01b289b0 + lVar5 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar5 * 1000 + (longlong)iVar1) * 8) = L"void CNpcMaker::OnStart()"
  ;
  lVar4 = DAT_020fc690;
  lVar3 = lVar5 * 100 + (longlong)iVar1;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar3 * 2) = uVar6;
  *(undefined2 *)(*(longlong *)(lVar4 + 0x10) + 2 + lVar3 * 2) = 0;
  *(char *)(*(longlong *)(lVar4 + 0x10) + 10000 + lVar5) = (char)iVar1;
  if (*(int *)(this + 0x1c) == 0) {
    CreateNPC(this);
  }
  else if (*(int *)(this + 0x1c) == 8) {
    if (*(ulonglong *)(this + 0x1e8) < 8) {
      Name = this + 0x1d0;
    }
    else {
      Name = *(CNpcMaker **)(this + 0x1d0);
    }
    bVar2 = IsNpcPosEventEnabled((WCHAR *)Name);
    if (bVar2) {
      this[0x188] = (CNpcMaker)0x1;
      CreateNPC(this);
    }
    else {
      this[0x188] = (CNpcMaker)0x0;
    }
  }
  lVar4 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  *(int *)(&DAT_01b289b0 + lVar4 * 4) = *(int *)(&DAT_01b289b0 + lVar4 * 4) + -1;
  *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar4) =
       (char)*(undefined4 *)(&DAT_01b289b0 + lVar4 * 4) + -1;
  return;
}


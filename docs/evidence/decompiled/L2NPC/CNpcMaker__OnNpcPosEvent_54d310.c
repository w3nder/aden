// void CNpcMaker::OnNpcPosEvent(bool Enabled) @ 0x54d310 (L2NPC.exe)

/* void CNpcMaker::OnNpcPosEvent(bool Enabled) */

void __thiscall CNpcMaker::OnNpcPosEvent(CNpcMaker *this,bool Enabled)

{
  int iVar1;
  longlong lVar2;
  CNpcMaker *pCVar3;
  longlong lVar4;
  longlong lVar5;
  undefined2 uVar6;
  
  if ((DAT_09d52650 & 1) == 0) {
    DAT_09d52650 = DAT_09d52650 | 1;
    DAT_09d5264c = FUN_0041abd0(L"void CNpcMaker::OnNpcPosEvent(bool Enabled)");
    uVar6 = (undefined2)DAT_09d5264c;
  }
  else {
    uVar6 = (undefined2)DAT_09d5264c;
  }
  lVar4 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar1 = *(int *)(&DAT_01b289b0 + lVar4 * 4);
  *(int *)(&DAT_01b289b0 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
       L"void CNpcMaker::OnNpcPosEvent(bool Enabled)";
  lVar5 = DAT_020fc690;
  lVar2 = lVar4 * 100 + (longlong)iVar1;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar2 * 2) = uVar6;
  *(undefined2 *)(*(longlong *)(lVar5 + 0x10) + 2 + lVar2 * 2) = 0;
  *(char *)(lVar4 + 10000 + *(longlong *)(lVar5 + 0x10)) = (char)iVar1;
  if (this[0x150] == (CNpcMaker)0x0) {
    if (*(ulonglong *)(this + 0x1e8) < 8) {
      pCVar3 = this + 0x1d0;
    }
    else {
      pCVar3 = *(CNpcMaker **)(this + 0x1d0);
    }
    FUN_004aaae0(&DAT_0638c7d0,2,
                 L"[%s][%d] Can\'t handle NPC POS EVENT(name[%s], flag[%d]). Random pos not generated."
                 ,L".\\NpcMaker.cpp",0x3f9,pCVar3,Enabled);
    lVar5 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
    *(int *)(&DAT_01b289b0 + lVar5 * 4) = *(int *)(&DAT_01b289b0 + lVar5 * 4) + -1;
    *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar5) =
         (char)*(undefined4 *)(&DAT_01b289b0 + lVar5 * 4) + -1;
  }
  else {
    if (Enabled) {
      if (this[0x188] != (CNpcMaker)0x0) {
        lVar2 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
        *(int *)(&DAT_01b289b0 + lVar2 * 4) = *(int *)(&DAT_01b289b0 + lVar2 * 4) + -1;
        *(char *)(lVar2 + 10000 + *(longlong *)(lVar5 + 0x10)) =
             (char)*(undefined4 *)(&DAT_01b289b0 + lVar2 * 4) + -1;
        return;
      }
      this[0x188] = (CNpcMaker)0x1;
      CreateNPC(this);
    }
    else {
      if (this[0x188] == (CNpcMaker)0x0) {
        lVar2 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
        *(int *)(&DAT_01b289b0 + lVar2 * 4) = *(int *)(&DAT_01b289b0 + lVar2 * 4) + -1;
        *(char *)(lVar2 + 10000 + *(longlong *)(lVar5 + 0x10)) =
             (char)*(undefined4 *)(&DAT_01b289b0 + lVar2 * 4) + -1;
        return;
      }
      this[0x188] = (CNpcMaker)0x0;
      DespawnAll(this);
    }
    lVar5 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
    *(int *)(&DAT_01b289b0 + lVar5 * 4) = *(int *)(&DAT_01b289b0 + lVar5 * 4) + -1;
    *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar5) =
         (char)*(undefined4 *)(&DAT_01b289b0 + lVar5 * 4) + -1;
  }
  return;
}


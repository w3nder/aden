// void CNpcMaker::OnNpcEnterWorld(CNPC *pNPC) @ 0x54cdd0 (L2NPC.exe)

/* void CNpcMaker::OnNpcEnterWorld(CNPC *pNPC) */

void __thiscall CNpcMaker::OnNpcEnterWorld(CNpcMaker *this,CNPC *pNPC)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  undefined2 uVar6;
  undefined8 uVar7;
  
  uVar7 = 0xfffffffffffffffe;
  if ((DAT_09d52660 & 1) == 0) {
    DAT_09d52660 = DAT_09d52660 | 1;
    DAT_09d5265c = FUN_0041abd0(L"void CNpcMaker::OnNpcEnterWorld(CNPC *pNPC)");
    uVar6 = (undefined2)DAT_09d5265c;
  }
  else {
    uVar6 = (undefined2)DAT_09d5265c;
  }
  lVar5 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar1 = *(int *)(&DAT_01b289b0 + lVar5 * 4);
  lVar3 = (longlong)iVar1;
  *(int *)(&DAT_01b289b0 + lVar5 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar5 * 1000 + lVar3) * 8) =
       L"void CNpcMaker::OnNpcEnterWorld(CNPC *pNPC)";
  lVar4 = DAT_020fc690;
  lVar2 = lVar5 * 100 + lVar3;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar2 * 2) = uVar6;
  *(undefined2 *)(*(longlong *)(lVar4 + 0x10) + 2 + lVar2 * 2) = 0;
  *(char *)(*(longlong *)(lVar4 + 0x10) + 10000 + lVar5) = (char)iVar1;
  FUN_0054c7f0(this,pNPC,lVar3,lVar5,uVar7);
  lVar4 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  *(int *)(&DAT_01b289b0 + lVar4 * 4) = *(int *)(&DAT_01b289b0 + lVar4 * 4) + -1;
  *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar4) =
       (char)*(undefined4 *)(&DAT_01b289b0 + lVar4 * 4) + -1;
  return;
}


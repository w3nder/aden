// void CNpcMakerDB::CreateAllNPC() @ 0x551e70 (L2NPC.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CNpcMakerDB::CreateAllNPC() */

void __thiscall CNpcMakerDB::CreateAllNPC(CNpcMakerDB *this)

{
  int iVar1;
  undefined4 uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 uVar6;
  
  uVar6 = 0xfffffffffffffffe;
  if ((DAT_09d51b0c & 1) == 0) {
    DAT_09d51b0c = DAT_09d51b0c | 1;
    DAT_09d51b08 = FUN_0041abd0(L"void CNpcMakerDB::CreateAllNPC()");
  }
  uVar2 = DAT_09d51b08;
  lVar5 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar1 = *(int *)(&DAT_01b289b0 + lVar5 * 4);
  *(int *)(&DAT_01b289b0 + lVar5 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar5 * 1000 + (longlong)iVar1) * 8) =
       L"void CNpcMakerDB::CreateAllNPC()";
  lVar4 = DAT_020fc690;
  lVar3 = lVar5 * 100 + (longlong)iVar1;
  *(short *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar3 * 2) = (short)uVar2;
  *(undefined2 *)(*(longlong *)(lVar4 + 0x10) + 2 + lVar3 * 2) = 0;
  *(char *)(*(longlong *)(lVar4 + 0x10) + 10000 + lVar5) = (char)iVar1;
  FUN_004aa950(&DAT_0638c7d0,0,"Making server create NPC objects",lVar5,uVar6);
  _DAT_0638df20 = 0;
  DAT_0638df24 = 0;
  FUN_0047f0d0(&DAT_0638dc50,1000,1);
  lVar4 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  *(int *)(&DAT_01b289b0 + lVar4 * 4) = *(int *)(&DAT_01b289b0 + lVar4 * 4) + -1;
  *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar4) =
       (char)*(undefined4 *)(&DAT_01b289b0 + lVar4 * 4) + -1;
  return;
}


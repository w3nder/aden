// bool CNpcSpawnDefine::ReserveNPC() @ 0x58b1d0 (L2NPC.exe)

/* bool CNpcSpawnDefine::ReserveNPC() */

bool __thiscall CNpcSpawnDefine::ReserveNPC(CNpcSpawnDefine *this)

{
  int iVar1;
  undefined1 uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  undefined2 uVar7;
  undefined8 uVar8;
  
  uVar8 = 0xfffffffffffffffe;
  if ((DAT_09d4fc7c & 1) == 0) {
    DAT_09d4fc7c = DAT_09d4fc7c | 1;
    DAT_09d4fc78 = FUN_0041abd0(L"bool CNpcSpawnDefine::ReserveNPC()");
    uVar7 = (undefined2)DAT_09d4fc78;
  }
  else {
    uVar7 = (undefined2)DAT_09d4fc78;
  }
  lVar5 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar1 = *(int *)(&DAT_01b289b0 + lVar5 * 4);
  lVar4 = (longlong)iVar1;
  *(int *)(&DAT_01b289b0 + lVar5 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar5 * 1000 + lVar4) * 8) = L"bool CNpcSpawnDefine::ReserveNPC()";
  lVar6 = DAT_020fc690;
  lVar3 = lVar5 * 100 + lVar4;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar3 * 2) = uVar7;
  *(undefined2 *)(*(longlong *)(lVar6 + 0x10) + 2 + lVar3 * 2) = 0;
  *(char *)(*(longlong *)(lVar6 + 0x10) + 10000 + lVar5) = (char)iVar1;
  uVar2 = (**(code **)(**(longlong **)(this + 0xd8) + 0xa8))
                    (*(longlong **)(this + 0xd8),1,lVar4,lVar5,uVar8);
  lVar6 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  *(int *)(&DAT_01b289b0 + lVar6 * 4) = *(int *)(&DAT_01b289b0 + lVar6 * 4) + -1;
  *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar6) =
       (char)*(undefined4 *)(&DAT_01b289b0 + lVar6 * 4) + -1;
  return (bool)uVar2;
}


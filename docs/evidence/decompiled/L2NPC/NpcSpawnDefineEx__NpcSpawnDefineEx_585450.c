// NpcSpawnDefineEx::NpcSpawnDefineEx() @ 0x585450 (L2NPC.exe)

/* NpcSpawnDefineEx::NpcSpawnDefineEx() */

void __thiscall NpcSpawnDefineEx::NpcSpawnDefineEx(NpcSpawnDefineEx *this)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  undefined2 uVar5;
  
  FUN_00590b80();
  *(undefined ***)this = &PTR_FUN_006bb1c8;
  *(undefined ***)(this + 0x18) = &PTR_FUN_006bb2f0;
  *(undefined ***)(this + 0x20) = &PTR_Invoke_006bb308;
  CIOCriticalSection::CIOCriticalSection(this + 0xd8);
  lVar2 = FUN_00577af0(this + 0x108);
  *(longlong *)(this + 0x110) = lVar2;
  *(undefined1 *)(lVar2 + 0x21) = 1;
  *(longlong *)(*(longlong *)(this + 0x110) + 8) = *(longlong *)(this + 0x110);
  *(undefined8 *)*(undefined8 *)(this + 0x110) = *(undefined8 *)(this + 0x110);
  *(longlong *)(*(longlong *)(this + 0x110) + 0x10) = *(longlong *)(this + 0x110);
  *(undefined8 *)(this + 0x118) = 0;
  *(undefined8 *)(this + 0x150) = 0;
  *(undefined8 *)(this + 0x158) = 0;
  *(undefined8 *)(this + 0x160) = 0;
  *(undefined8 *)(this + 0x198) = 7;
  *(undefined8 *)(this + 400) = 0;
  *(undefined2 *)(this + 0x180) = 0;
  lVar2 = FUN_00466ce0(this + 0x1a0);
  *(longlong *)(this + 0x1a8) = lVar2;
  *(undefined1 *)(lVar2 + 0x69) = 1;
  *(longlong *)(*(longlong *)(this + 0x1a8) + 8) = *(longlong *)(this + 0x1a8);
  *(undefined8 *)*(undefined8 *)(this + 0x1a8) = *(undefined8 *)(this + 0x1a8);
  *(longlong *)(*(longlong *)(this + 0x1a8) + 0x10) = *(longlong *)(this + 0x1a8);
  *(undefined8 *)(this + 0x1b0) = 0;
  *(undefined8 *)(this + 0x1f8) = 7;
  *(undefined8 *)(this + 0x1f0) = 0;
  *(undefined2 *)(this + 0x1e0) = 0;
  lVar2 = FUN_0058f9b0(this + 0x200);
  *(longlong *)(this + 0x208) = lVar2;
  *(undefined1 *)(lVar2 + 0x69) = 1;
  *(longlong *)(*(longlong *)(this + 0x208) + 8) = *(longlong *)(this + 0x208);
  *(undefined8 *)*(undefined8 *)(this + 0x208) = *(undefined8 *)(this + 0x208);
  *(longlong *)(*(longlong *)(this + 0x208) + 0x10) = *(longlong *)(this + 0x208);
  *(undefined8 *)(this + 0x210) = 0;
  if ((DAT_09d52638 & 1) == 0) {
    DAT_09d52638 = DAT_09d52638 | 1;
    DAT_09d52634 = FUN_0041abd0(L"NpcSpawnDefineEx::NpcSpawnDefineEx()");
    uVar5 = (undefined2)DAT_09d52634;
  }
  else {
    uVar5 = (undefined2)DAT_09d52634;
  }
  lVar4 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar1 = *(int *)(&DAT_01b289b0 + lVar4 * 4);
  *(int *)(&DAT_01b289b0 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
       L"NpcSpawnDefineEx::NpcSpawnDefineEx()";
  lVar2 = DAT_020fc690;
  lVar3 = lVar4 * 100 + (longlong)iVar1;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar3 * 2) = uVar5;
  *(undefined2 *)(*(longlong *)(lVar2 + 0x10) + 2 + lVar3 * 2) = 0;
  *(char *)(lVar4 + 10000 + *(longlong *)(lVar2 + 0x10)) = (char)iVar1;
  *(undefined4 *)(this + 0x8c) = 0;
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0x94) = 0;
  *(undefined4 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0x170) = 0;
  this[0x140] = (NpcSpawnDefineEx)0x0;
  *(undefined8 *)(this + 0x9c) = 0;
  *(undefined8 *)(this + 0xa4) = 0;
  *(undefined8 *)(this + 0xac) = 0;
  *(undefined8 *)(this + 0xb4) = 0;
  *(undefined8 *)(this + 0xbc) = 0;
  *(undefined8 *)(this + 0xc4) = 0;
  *(undefined2 *)(this + 0xcc) = 0;
  *(undefined4 *)(this + 0xd0) = 0;
  *(undefined4 *)(this + 0x238) = 0;
  *(undefined8 *)(this + 0x240) = 0xc0f0000000000000;
  lVar3 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  *(int *)(&DAT_01b289b0 + lVar3 * 4) = *(int *)(&DAT_01b289b0 + lVar3 * 4) + -1;
  *(char *)(*(longlong *)(lVar2 + 0x10) + 10000 + lVar3) =
       (char)*(undefined4 *)(&DAT_01b289b0 + lVar3 * 4) + -1;
  return;
}


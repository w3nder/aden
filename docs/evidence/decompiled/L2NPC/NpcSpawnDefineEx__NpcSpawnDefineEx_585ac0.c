// NpcSpawnDefineEx::NpcSpawnDefineEx(const WCHAR *name) @ 0x585ac0 (L2NPC.exe)

/* NpcSpawnDefineEx::NpcSpawnDefineEx(const WCHAR *name) */

NpcSpawnDefineEx * __thiscall
NpcSpawnDefineEx::NpcSpawnDefineEx(NpcSpawnDefineEx *this,short *param_2)

{
  short sVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  short *psVar6;
  longlong lVar7;
  undefined2 uVar8;
  
  FUN_00590b80();
  *(undefined ***)this = &PTR_FUN_006bb1c8;
  *(undefined ***)(this + 0x18) = &PTR_FUN_006bb2f0;
  *(undefined ***)(this + 0x20) = &PTR_Invoke_006bb308;
  CIOCriticalSection::CIOCriticalSection(this + 0xd8);
  lVar3 = FUN_00577af0(this + 0x108);
  *(longlong *)(this + 0x110) = lVar3;
  *(undefined1 *)(lVar3 + 0x21) = 1;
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
  lVar3 = FUN_00466ce0(this + 0x1a0);
  *(longlong *)(this + 0x1a8) = lVar3;
  *(undefined1 *)(lVar3 + 0x69) = 1;
  *(longlong *)(*(longlong *)(this + 0x1a8) + 8) = *(longlong *)(this + 0x1a8);
  *(undefined8 *)*(undefined8 *)(this + 0x1a8) = *(undefined8 *)(this + 0x1a8);
  *(longlong *)(*(longlong *)(this + 0x1a8) + 0x10) = *(longlong *)(this + 0x1a8);
  *(undefined8 *)(this + 0x1b0) = 0;
  *(undefined8 *)(this + 0x1f8) = 7;
  *(undefined8 *)(this + 0x1f0) = 0;
  *(undefined2 *)(this + 0x1e0) = 0;
  lVar3 = FUN_0058f9b0(this + 0x200);
  *(longlong *)(this + 0x208) = lVar3;
  *(undefined1 *)(lVar3 + 0x69) = 1;
  *(longlong *)(*(longlong *)(this + 0x208) + 8) = *(longlong *)(this + 0x208);
  *(undefined8 *)*(undefined8 *)(this + 0x208) = *(undefined8 *)(this + 0x208);
  *(longlong *)(*(longlong *)(this + 0x208) + 0x10) = *(longlong *)(this + 0x208);
  *(undefined8 *)(this + 0x210) = 0;
  if ((DAT_09d52630 & 1) == 0) {
    DAT_09d52630 = DAT_09d52630 | 1;
    DAT_09d5262c = FUN_0041abd0(L"NpcSpawnDefineEx::NpcSpawnDefineEx(const WCHAR *name)");
    uVar8 = (undefined2)DAT_09d5262c;
  }
  else {
    uVar8 = (undefined2)DAT_09d5262c;
  }
  lVar7 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar2 = *(int *)(&DAT_01b289b0 + lVar7 * 4);
  *(int *)(&DAT_01b289b0 + lVar7 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar7 * 1000 + (longlong)iVar2) * 8) =
       L"NpcSpawnDefineEx::NpcSpawnDefineEx(const WCHAR *name)";
  lVar3 = DAT_020fc690;
  lVar4 = lVar7 * 100 + (longlong)iVar2;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar4 * 2) = uVar8;
  *(undefined2 *)(*(longlong *)(lVar3 + 0x10) + 2 + lVar4 * 2) = 0;
  *(char *)(lVar7 + 10000 + *(longlong *)(lVar3 + 0x10)) = (char)iVar2;
  *(undefined4 *)(this + 0x8c) = 0;
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0x94) = 0;
  *(undefined4 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0x170) = 0;
  this[0x140] = (NpcSpawnDefineEx)0x0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined2 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x5a) = 0;
  *(undefined8 *)(this + 0x62) = 0;
  *(undefined8 *)(this + 0x6a) = 0;
  *(undefined8 *)(this + 0x72) = 0;
  *(undefined8 *)(this + 0x7a) = 0;
  *(undefined8 *)(this + 0x82) = 0;
  *(undefined2 *)(this + 0x8a) = 0;
  uVar5 = 0xffffffffffffffff;
  psVar6 = param_2;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    sVar1 = *psVar6;
    psVar6 = psVar6 + 1;
  } while (sVar1 != 0);
  if (~uVar5 - 1 < 0x19) {
    FUN_00618250(this + 0x5a,0x19,param_2);
  }
  else {
    FUN_004aaae0(&DAT_0638c7d0,2,L"[%s][%d] Too long name[%s], length[%d]",L".\\NpcSpawnDefine.cpp",
                 0x6a,param_2,~uVar5 - 1);
  }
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
  *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar3) =
       (char)*(undefined4 *)(&DAT_01b289b0 + lVar3 * 4) + -1;
  return this;
}


// CNpcSpawnDefine::CNpcSpawnDefine(const CNpcSpawnDefine &other) @ 0x548dc0 (L2NPC.exe)

/* CNpcSpawnDefine::CNpcSpawnDefine(const CNpcSpawnDefine &other) */

CNpcSpawnDefine * __thiscall
CNpcSpawnDefine::CNpcSpawnDefine(CNpcSpawnDefine *this,longlong param_2)

{
  CNpcSpawnDefine *pCVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  undefined2 uVar6;
  CNpcSpawnDefine *pCVar7;
  
  FUN_00590b80();
  *(undefined ***)this = &PTR_FUN_006b8b38;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x70) = 7;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined2 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0xb8) = 0;
  *(undefined8 *)(this + 0xc0) = 0;
  *(undefined8 *)(this + 200) = 0;
  *(undefined8 *)(this + 0x100) = 7;
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined2 *)(this + 0xe8) = 0;
  *(undefined8 *)(this + 0x128) = 7;
  *(undefined8 *)(this + 0x120) = 0;
  *(undefined2 *)(this + 0x110) = 0;
  *(undefined8 *)(this + 0x150) = 7;
  *(undefined8 *)(this + 0x148) = 0;
  *(undefined2 *)(this + 0x138) = 0;
  *(undefined8 *)(this + 0x160) = 0;
  *(undefined8 *)(this + 0x168) = 0;
  *(undefined8 *)(this + 0x170) = 0;
  *(undefined8 *)(this + 0x188) = 0;
  *(undefined8 *)(this + 400) = 0;
  *(undefined8 *)(this + 0x198) = 0;
  *(undefined8 *)(this + 0x1d0) = 7;
  *(undefined8 *)(this + 0x1c8) = 0;
  *(undefined2 *)(this + 0x1b8) = 0;
  *(undefined8 *)(this + 0x210) = 7;
  *(undefined8 *)(this + 0x208) = 0;
  *(undefined2 *)(this + 0x1f8) = 0;
  pCVar1 = this + 0x218;
  lVar3 = FUN_00466ce0(pCVar1);
  *(longlong *)(this + 0x220) = lVar3;
  *(undefined1 *)(lVar3 + 0x69) = 1;
  *(longlong *)(*(longlong *)(this + 0x220) + 8) = *(longlong *)(this + 0x220);
  *(undefined8 *)*(undefined8 *)(this + 0x220) = *(undefined8 *)(this + 0x220);
  *(longlong *)(*(longlong *)(this + 0x220) + 0x10) = *(longlong *)(this + 0x220);
  *(undefined8 *)(this + 0x228) = 0;
  if ((DAT_09d52470 & 1) == 0) {
    DAT_09d52470 = DAT_09d52470 | 1;
    DAT_09d5246c = FUN_0041abd0(L"CNpcSpawnDefine::CNpcSpawnDefine(const CNpcSpawnDefine &other)");
    uVar6 = (undefined2)DAT_09d5246c;
  }
  else {
    uVar6 = (undefined2)DAT_09d5246c;
  }
  lVar5 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar2 = *(int *)(&DAT_01b289b0 + lVar5 * 4);
  *(int *)(&DAT_01b289b0 + lVar5 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar5 * 1000 + (longlong)iVar2) * 8) =
       L"CNpcSpawnDefine::CNpcSpawnDefine(const CNpcSpawnDefine &other)";
  lVar3 = DAT_020fc690;
  lVar4 = lVar5 * 100 + (longlong)iVar2;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar4 * 2) = uVar6;
  *(undefined2 *)(*(longlong *)(lVar3 + 0x10) + 2 + lVar4 * 2) = 0;
  *(char *)(lVar5 + 10000 + *(longlong *)(lVar3 + 0x10)) = (char)iVar2;
  *(undefined8 *)(this + 0x250) = *(undefined8 *)(param_2 + 0x250);
  FID_conflict_assign(this + 0x50,
                      (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                       *)(param_2 + 0x50),0,0xffffffffffffffff);
  *(undefined4 *)(this + 0x78) = *(undefined4 *)(param_2 + 0x78);
  *(undefined4 *)(this + 0x7c) = *(undefined4 *)(param_2 + 0x7c);
  *(undefined4 *)(this + 0x80) = *(undefined4 *)(param_2 + 0x80);
  this[0x84] = *(CNpcSpawnDefine *)(param_2 + 0x84);
  FUN_0055a500(this + 0x88,param_2 + 0x88);
  *(undefined8 *)(this + 0xa8) = *(undefined8 *)(param_2 + 0xa8);
  FUN_0055aa10(this + 0xb0,param_2 + 0xb0);
  *(undefined8 *)(this + 0xd0) = *(undefined8 *)(param_2 + 0xd0);
  *(undefined8 *)(this + 0xd8) = *(undefined8 *)(param_2 + 0xd8);
  FID_conflict_assign(this + 0xe0,
                      (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                       *)(param_2 + 0xe0),0,0xffffffffffffffff);
  FID_conflict_assign(this + 0x108,
                      (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                       *)(param_2 + 0x108),0,0xffffffffffffffff);
  FID_conflict_assign(this + 0x130,
                      (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                       *)(param_2 + 0x130),0,0xffffffffffffffff);
  FUN_00559610(this + 0x158,param_2 + 0x158);
  *(undefined8 *)(this + 0x178) = *(undefined8 *)(param_2 + 0x178);
  FUN_0055ae10(this + 0x180,param_2 + 0x180);
  *(undefined8 *)(this + 0x1a0) = *(undefined8 *)(param_2 + 0x1a0);
  *(undefined4 *)(this + 0x1a8) = *(undefined4 *)(param_2 + 0x1a8);
  this[0x1ac] = *(CNpcSpawnDefine *)(param_2 + 0x1ac);
  FID_conflict_assign(this + 0x1b0,
                      (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                       *)(param_2 + 0x1b0),0,0xffffffffffffffff);
  this[0x1d8] = *(CNpcSpawnDefine *)(param_2 + 0x1d8);
  *(undefined4 *)(this + 0x1dc) = *(undefined4 *)(param_2 + 0x1dc);
  this[0x1e0] = *(CNpcSpawnDefine *)(param_2 + 0x1e0);
  *(undefined4 *)(this + 0x1e4) = *(undefined4 *)(param_2 + 0x1e4);
  this[0x1e8] = *(CNpcSpawnDefine *)(param_2 + 0x1e8);
  FID_conflict_assign(this + 0x1f0,
                      (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                       *)(param_2 + 0x1f0),0,0xffffffffffffffff);
  FUN_0055a2d0(pCVar1,param_2 + 0x218);
  pCVar7 = this + 0x230;
  lVar3 = 4;
  do {
    *(undefined8 *)pCVar7 = *(undefined8 *)(pCVar7 + ((param_2 + 0x218) - (longlong)pCVar1));
    pCVar7 = pCVar7 + 8;
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  lVar3 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  *(int *)(&DAT_01b289b0 + lVar3 * 4) = *(int *)(&DAT_01b289b0 + lVar3 * 4) + -1;
  *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar3) =
       (char)*(undefined4 *)(&DAT_01b289b0 + lVar3 * 4) + -1;
  return this;
}


// User::User(blabla...) @ 0x84abb0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* User::User(blabla...) */

User * __thiscall
User::User(User *this,undefined8 param_2,undefined8 param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
          undefined4 param_10,undefined8 param_11,int param_12,int param_13,int param_14,
          undefined8 param_15,undefined8 param_16,undefined4 param_17,undefined4 param_18,
          undefined4 param_19,int param_20,undefined4 param_21,undefined4 param_22,
          undefined4 param_23)

{
  User *unistr;
  char cVar1;
  int iVar2;
  longlong *plVar3;
  longlong *plVar4;
  undefined1 uVar5;
  DWORD DVar6;
  undefined4 uVar7;
  int iVar8;
  longlong lVar9;
  undefined4 *puVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  uint uVar13;
  ulonglong uVar14;
  double dVar15;
  undefined8 uVar16;
  undefined4 in_stack_000000f0;
  undefined4 in_stack_000000f8;
  undefined4 in_stack_00000100;
  undefined8 in_stack_00000108;
  undefined8 *in_stack_00000110;
  undefined4 in_stack_00000118;
  undefined4 in_stack_00000120;
  undefined4 in_stack_00000128;
  undefined4 in_stack_00000130;
  undefined4 in_stack_00000138;
  undefined4 in_stack_00000140;
  undefined4 in_stack_00000148;
  undefined4 in_stack_00000150;
  int in_stack_00000158;
  undefined4 in_stack_00000160;
  undefined1 local_90 [16];
  double local_80;
  double local_78;
  double local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  
  CCreature::CCreature((CCreature *)this);
  *(undefined ***)this = &PTR_FUN_00a871b8;
  *(undefined8 *)(this + 0x19d0) = 0;
  *(undefined8 *)(this + 0x19d8) = 0;
  *(undefined8 *)(this + 0x19e0) = 0;
  this[0x1a30] = (User)0x0;
  *(undefined4 *)(this + 0x1a34) = 0;
  this[0x1a38] = (User)0x0;
  this[0x1a39] = (User)0x0;
  *(undefined8 *)(this + 0x1ac8) = 0;
  *(undefined8 *)(this + 0x1ad0) = 0;
  *(undefined8 *)(this + 0x1ad8) = 0;
  CShortCut::CShortCut(this + 0x1ae0);
  lVar9 = FUN_0079a400(this + 0x2688);
  *(longlong *)(this + 0x2690) = lVar9;
  *(undefined1 *)(lVar9 + 0x29) = 1;
  *(longlong *)(*(longlong *)(this + 0x2690) + 8) = *(longlong *)(this + 0x2690);
  *(undefined8 *)*(undefined8 *)(this + 0x2690) = *(undefined8 *)(this + 0x2690);
  *(longlong *)(*(longlong *)(this + 0x2690) + 0x10) = *(longlong *)(this + 0x2690);
  *(undefined8 *)(this + 0x2698) = 0;
  lVar9 = FUN_0079e450(this + 0x26a0);
  *(longlong *)(this + 0x26a8) = lVar9;
  *(undefined1 *)(lVar9 + 0x29) = 1;
  *(longlong *)(*(longlong *)(this + 0x26a8) + 8) = *(longlong *)(this + 0x26a8);
  *(undefined8 *)*(undefined8 *)(this + 0x26a8) = *(undefined8 *)(this + 0x26a8);
  *(longlong *)(*(longlong *)(this + 0x26a8) + 0x10) = *(longlong *)(this + 0x26a8);
  *(undefined8 *)(this + 0x26b0) = 0;
  lVar9 = FUN_0079e450(this + 0x26b8);
  *(longlong *)(this + 0x26c0) = lVar9;
  *(undefined1 *)(lVar9 + 0x29) = 1;
  *(longlong *)(*(longlong *)(this + 0x26c0) + 8) = *(longlong *)(this + 0x26c0);
  *(undefined8 *)*(undefined8 *)(this + 0x26c0) = *(undefined8 *)(this + 0x26c0);
  *(longlong *)(*(longlong *)(this + 0x26c0) + 0x10) = *(longlong *)(this + 0x26c0);
  *(undefined8 *)(this + 0x26c8) = 0;
  lVar9 = FUN_0079e450(this + 0x26d0);
  *(longlong *)(this + 0x26d8) = lVar9;
  *(undefined1 *)(lVar9 + 0x29) = 1;
  *(longlong *)(*(longlong *)(this + 0x26d8) + 8) = *(longlong *)(this + 0x26d8);
  *(undefined8 *)*(undefined8 *)(this + 0x26d8) = *(undefined8 *)(this + 0x26d8);
  *(longlong *)(*(longlong *)(this + 0x26d8) + 0x10) = *(longlong *)(this + 0x26d8);
  *(undefined8 *)(this + 0x26e0) = 0;
  *(undefined4 *)(this + 0x279c) = 0;
  lVar9 = FUN_006fa380(this + 0x27a0);
  *(longlong *)(this + 0x27a8) = lVar9;
  *(undefined1 *)(lVar9 + 0x49) = 1;
  *(longlong *)(*(longlong *)(this + 0x27a8) + 8) = *(longlong *)(this + 0x27a8);
  *(undefined8 *)*(undefined8 *)(this + 0x27a8) = *(undefined8 *)(this + 0x27a8);
  *(longlong *)(*(longlong *)(this + 0x27a8) + 0x10) = *(longlong *)(this + 0x27a8);
  *(undefined8 *)(this + 0x27b0) = 0;
  RWLock::RWLock(this + 0x27b8);
  *(undefined8 *)(this + 0x2870) = 0;
  *(undefined4 *)(this + 0x28b8) = 0;
  *(undefined4 *)(this + 0x28bc) = 0;
  RWLock::RWLock(this + 0x28d0);
  *(undefined4 *)(this + 0x2930) = 0;
  *(undefined8 *)(this + 0x2bb0) = 0;
  *(undefined8 *)(this + 0x2ba8) = 0;
  *(undefined8 *)(this + 0x2ba0) = 0;
  FUN_0090e410(this + 0x2c70);
  this[0x2cb0] = (User)0x0;
  CIOCriticalSection::CIOCriticalSection(this + 0x2cb8);
  *(undefined8 *)(this + 0x2d00) = 0;
  *(undefined8 *)(this + 0x2cf8) = 0;
  *(undefined8 *)(this + 0x2cf0) = 0;
  *(undefined4 *)(this + 0x2ce8) = 0;
  *(undefined4 *)(this + 0x2cec) = 0;
  RWLock::RWLock(this + 0x2d10);
  DVar6 = GetTickCount();
  *(DWORD *)(this + 0x2d48) = DVar6;
  *(undefined8 *)(this + 0x2d70) = 7;
  *(undefined8 *)(this + 0x2d68) = 0;
  *(undefined2 *)(this + 0x2d58) = 0;
  if ((DAT_0e6c7be0 & 1) == 0) {
    DAT_0e6c7be0 = DAT_0e6c7be0 | 1;
    _DAT_0e6c7bdc = FUN_00401500(u_User__User_blabla_____00a87180);
  }
  uVar14 = (ulonglong)_tls_index;
  lVar9 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar14 * 8) + 0x4c158);
  iVar8 = *(int *)(&DAT_01579d70 + lVar9 * 4);
  *(int *)(&DAT_01579d70 + lVar9 * 4) = iVar8 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar9 * 1000 + (longlong)iVar8) * 8) =
       u_User__User_blabla_____00a87180;
  *(undefined4 *)(this + 0x1a2c) = 0;
  *(undefined4 *)(this + 0x19e8) = 0;
  *(undefined4 *)(this + 0x1ab4) = 0;
  this[0x1abc] = (User)0x0;
  *(undefined4 *)(this + 0x19b8) = 0;
  *(undefined4 *)(this + 0x19bc) = 0;
  *(undefined4 *)(this + 0x19ec) = 0;
  this[0x2bb8] = (User)0x0;
  this[0x1a29] = (User)0x0;
  this[0x1a2a] = (User)0x0;
  CCreature::InitializeSkillMod((CCreature *)this);
  this[0x2bf4] = (User)0x1;
  *(undefined4 *)(this + 0x2838) = 0;
  *(undefined4 *)(this + 0x283c) = 0;
  *(undefined4 *)(this + 0x2840) = 0;
  *(undefined4 *)(this + 0x1a18) = 0;
  *(undefined8 *)(this + 0x1a20) = 0;
  *(undefined8 *)(this + 0x2910) = 0;
  *(undefined4 *)(this + 0x286c) = 0;
  *(undefined4 *)(this + 0x2650) = 0;
  this[0x27f4] = (User)0x1;
  FUN_00915dd0(*(longlong *)(this + 0x588) + 200,0x19,param_2);
  unistr = this + 0x27fc;
  FUN_00915dd0(unistr,0xf,param_3);
  UnicodeToAnsi((WCHAR *)unistr,0xf,(char *)(this + 0x281a),0xf);
  if ((DAT_0e6c72b4 & 1) == 0) {
    DAT_0e6c72b4 = DAT_0e6c72b4 | 1;
    _DAT_0e6c72b0 = FUN_00401500(u_void_User__SetDBID_unsigned_int_n_00a7b7a0);
  }
  lVar9 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar14 * 8) + 0x4c158);
  iVar8 = *(int *)(&DAT_01579d70 + lVar9 * 4);
  *(int *)(&DAT_01579d70 + lVar9 * 4) = iVar8 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar9 * 1000 + (longlong)iVar8) * 8) =
       u_void_User__SetDBID_unsigned_int_n_00a7b7a0;
  *(undefined4 *)(this + 0x20) = param_4;
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x3dc) = param_4;
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar14 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar14 * 8) + 0x4c158) *
               4) + -1;
  *(undefined4 *)(this + 0x27f8) = param_5;
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0xac) = in_stack_00000138;
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0xb0) = in_stack_00000140;
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0xb4) = in_stack_00000148;
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0xb8) = in_stack_00000150;
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x318) = param_6;
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x324) = 0;
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x31c) = 0xffffffff;
  *(undefined1 *)(*(longlong *)(this + 0x588) + 800) = 0;
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x32c) = 0;
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x330) = 0xffffffff;
  *(undefined1 *)(*(longlong *)(this + 0x588) + 0x334) = 0;
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x9c) = 0;
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0xa0) = 0;
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0xa8) = 0xffffffff;
  this[0x1a40] = (User)0x0;
  this[0x1a41] = (User)0x0;
  this[0x1a42] = (User)0x0;
  this[0x1a43] = (User)0x0;
  this[0x1a50] = (User)0x0;
  this[0x1a60] = (User)0x0;
  this[0x1aac] = (User)0x0;
  *(undefined4 *)(this + 0x1a58) = 0;
  *(undefined4 *)(this + 0x1a5c) = 0;
  *(undefined4 *)(this + 0x27f0) = 0;
  *(undefined4 *)(this + 0x2834) = 0;
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x98) = in_stack_00000130;
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x618) = param_7;
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0xc4) = param_8;
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0xbc) = param_9;
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0) = param_10;
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x434) = 0;
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x438) = 0;
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x43c) = 0;
  uVar5 = FUN_00745580(&DAT_0e1f3430,*(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0));
  *(undefined1 *)(*(longlong *)(this + 0x588) + 0x440) = uVar5;
  *(undefined4 *)(this + 0x1ab0) = 0;
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x110) = in_stack_000000f0;
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x114) = in_stack_000000f8;
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x118) = in_stack_00000100;
  *(undefined2 *)(this + 0x2844) = 0;
  *(undefined2 *)(this + 0x2846) = 0;
  *(undefined2 *)(this + 0x284a) = 0;
  *(undefined2 *)(this + 0x284c) = 0;
  *(undefined2 *)(this + 0x284e) = 0;
  *(undefined2 *)(this + 0x2850) = 0;
  lVar9 = *(longlong *)(this + 0x588);
  FUN_0064dc60(&DAT_06f90a90,3,u_file__s___line__d___account__s___00a870a0,u___User_cpp_00a7b5c8,
               0x250,unistr,param_5,lVar9 + 200,param_4,*(undefined4 *)(lVar9 + 0xc4),
               *(undefined4 *)(lVar9 + 0xbc),*(undefined4 *)(lVar9 + 0xc0),
               *(undefined4 *)(this + 0x24));
  local_80 = (double)param_12;
  local_78 = (double)param_13;
  local_70 = (double)param_14;
  lVar9 = *(longlong *)(this + 0x588);
  *(double *)(lVar9 + 8) = local_80;
  *(double *)(lVar9 + 0x10) = local_78;
  *(double *)(lVar9 + 0x18) = local_70;
  *(undefined8 *)(*(longlong *)(this + 0x588) + 0x188) = param_15;
  *(undefined8 *)(*(longlong *)(this + 0x588) + 400) = param_16;
  *(double *)(*(longlong *)(this + 0x588) + 0x198) = (double)in_stack_00000158;
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x120) = param_17;
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x11c) = param_18;
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x444) = param_19;
  iVar8 = 0;
  if (-1 < param_20) {
    iVar8 = param_20;
  }
  *(int *)(*(longlong *)(this + 0x588) + 0x1d4) = iVar8;
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x1cc) = param_21;
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x1c8) = param_22;
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x1d0) = param_23;
  iVar8 = *(int *)(*(longlong *)(this + 0x588) + 0x444);
  if ((DAT_0e6c7534 & 1) == 0) {
    DAT_0e6c7534 = DAT_0e6c7534 | 1;
    _DAT_0e6c7530 = FUN_00401500(u_int_User__GetSulffrageCountByLev_00a7e1b0);
  }
  uVar13 = DAT_0e6c7534;
  lVar9 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar14 * 8) + 0x4c158);
  iVar2 = *(int *)(&DAT_01579d70 + lVar9 * 4);
  *(int *)(&DAT_01579d70 + lVar9 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar9 * 1000 + (longlong)iVar2) * 8) =
       u_int_User__GetSulffrageCountByLev_00a7e1b0;
  uVar12 = 6;
  if (iVar8 < 10) {
    uVar11 = 0;
  }
  else if (iVar8 < 0x14) {
    uVar11 = 3;
  }
  else if (iVar8 < 0x28) {
    uVar11 = 6;
  }
  else {
    uVar11 = 0;
    if (iVar8 < 0x51) {
      uVar11 = 9;
    }
  }
  *(int *)(&DAT_01579d70 + lVar9 * 4) = *(int *)(&DAT_01579d70 + lVar9 * 4) + -1;
  *(undefined2 *)(*(longlong *)(this + 0x588) + 0x1d8) = uVar11;
  iVar8 = *(int *)(*(longlong *)(this + 0x588) + 0x444);
  if ((uVar13 & 1) == 0) {
    DAT_0e6c7534 = uVar13 | 1;
    _DAT_0e6c7530 = FUN_00401500(u_int_User__GetSulffrageCountByLev_00a7e1b0);
  }
  lVar9 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar14 * 8) + 0x4c158);
  iVar2 = *(int *)(&DAT_01579d70 + lVar9 * 4);
  *(int *)(&DAT_01579d70 + lVar9 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar9 * 1000 + (longlong)iVar2) * 8) =
       u_int_User__GetSulffrageCountByLev_00a7e1b0;
  if (iVar8 < 10) {
    uVar12 = 0;
  }
  else if (iVar8 < 0x14) {
    uVar12 = 3;
  }
  else if ((0x27 < iVar8) && (uVar12 = 0, iVar8 < 0x51)) {
    uVar12 = 9;
  }
  *(int *)(&DAT_01579d70 + lVar9 * 4) = *(int *)(&DAT_01579d70 + lVar9 * 4) + -1;
  *(undefined2 *)(*(longlong *)(this + 0x588) + 0x1d8) = uVar12;
  *(undefined2 *)(*(longlong *)(this + 0x588) + 0x1da) = 0;
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x1dc) = 0;
  *(undefined8 *)(this + 0x2854) = 0;
  *(undefined8 *)(this + 0x285c) = 0;
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x358) = 0;
  *(undefined8 *)(this + 0x26e8) = 0;
  *(undefined8 *)(this + 0x26f0) = 0;
  *(undefined8 *)(this + 0x26f8) = 0;
  *(undefined8 *)(this + 0x2700) = 0;
  *(undefined8 *)(this + 0x2708) = 0;
  *(undefined8 *)(this + 10000) = 0;
  *(undefined8 *)(this + 0x2718) = 0;
  *(undefined4 *)(this + 0x2720) = 0;
  *(undefined8 *)(this + 0x2724) = 0;
  *(undefined8 *)(this + 0x272c) = 0;
  *(undefined8 *)(this + 0x2734) = 0;
  *(undefined8 *)(this + 0x273c) = 0;
  *(undefined8 *)(this + 0x2744) = 0;
  *(undefined8 *)(this + 0x274c) = 0;
  *(undefined8 *)(this + 0x2754) = 0;
  *(undefined4 *)(this + 0x275c) = 0;
  *(undefined8 *)(this + 0x2760) = 0;
  *(undefined8 *)(this + 0x2768) = 0;
  *(undefined8 *)(this + 0x2770) = 0;
  *(undefined8 *)(this + 0x2778) = 0;
  *(undefined8 *)(this + 0x2780) = 0;
  *(undefined8 *)(this + 0x2788) = 0;
  *(undefined8 *)(this + 0x2790) = 0;
  *(undefined4 *)(this + 0x2798) = 0;
  cVar1 = *(char *)((longlong)*(longlong **)(*(longlong *)(this + 0x2690) + 8) + 0x29);
  plVar4 = *(longlong **)(*(longlong *)(this + 0x2690) + 8);
  while (cVar1 == '\0') {
    FUN_006756e0(this + 0x2688,plVar4[2]);
    plVar3 = (longlong *)*plVar4;
    if (plVar4 != (longlong *)0x0) {
      FUN_0066e730(&DAT_01557e00,plVar4);
    }
    plVar4 = plVar3;
    cVar1 = *(char *)((longlong)plVar3 + 0x29);
  }
  *(longlong *)(*(longlong *)(this + 0x2690) + 8) = *(longlong *)(this + 0x2690);
  *(undefined8 *)(this + 0x2698) = 0;
  *(undefined8 *)*(undefined8 *)(this + 0x2690) = *(undefined8 *)(this + 0x2690);
  *(longlong *)(*(longlong *)(this + 0x2690) + 0x10) = *(longlong *)(this + 0x2690);
  cVar1 = *(char *)((longlong)*(longlong **)(*(longlong *)(this + 0x26a8) + 8) + 0x29);
  plVar4 = *(longlong **)(*(longlong *)(this + 0x26a8) + 8);
  while (cVar1 == '\0') {
    FUN_006756e0(this + 0x26a0,plVar4[2]);
    plVar3 = (longlong *)*plVar4;
    if (plVar4 != (longlong *)0x0) {
      FUN_0066e730(&DAT_01557e00,plVar4);
    }
    plVar4 = plVar3;
    cVar1 = *(char *)((longlong)plVar3 + 0x29);
  }
  *(longlong *)(*(longlong *)(this + 0x26a8) + 8) = *(longlong *)(this + 0x26a8);
  *(undefined8 *)(this + 0x26b0) = 0;
  *(undefined8 *)*(undefined8 *)(this + 0x26a8) = *(undefined8 *)(this + 0x26a8);
  *(longlong *)(*(longlong *)(this + 0x26a8) + 0x10) = *(longlong *)(this + 0x26a8);
  *(undefined4 *)(this + 0x2928) = 0;
  *(undefined4 *)(this + 0x292c) = 0;
  *(undefined4 *)(this + 0x2c24) = 0;
  *(undefined4 *)(this + 0x2654) = 1;
  uVar13 = 0;
  iVar8 = *(int *)(*(longlong *)(this + 0x588) + 0xc0);
  lVar9 = (longlong)iVar8;
  iVar2 = *(int *)(&DAT_00bf6570 + lVar9 * 4);
  if (iVar2 == 0) {
    uVar13 = -(uint)(*(int *)(&DAT_00bf6750 + lVar9 * 4) != 0) & 10;
  }
  else if (iVar2 == 1) {
    uVar13 = 0x19;
    if (*(int *)(&DAT_00bf6750 + lVar9 * 4) == 0) {
      uVar13 = 0x12;
    }
  }
  else if (iVar2 == 2) {
    uVar13 = 0x26;
    if (*(int *)(&DAT_00bf6750 + lVar9 * 4) == 0) {
      uVar13 = 0x1f;
    }
  }
  else if (iVar2 == 3) {
    uVar13 = 0x31;
    if (*(int *)(&DAT_00bf6750 + lVar9 * 4) == 0) {
      uVar13 = 0x2c;
    }
  }
  else if (iVar2 == 4) {
    uVar13 = 0x35;
  }
  else {
    FUN_0064dc60(&DAT_06f90a90,2,u___s__has_invalid_class__d__at_fi_00a87030,
                 *(longlong *)(this + 0x588) + 200,iVar8,u___User_cpp_00a7b5c8,0x2a1);
  }
  lVar9 = (longlong)(int)uVar13;
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x174) = (&DAT_0e288f44)[lVar9 * 6];
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x180) = (&DAT_0e288f50)[lVar9 * 6];
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x178) = (&DAT_0e288f48)[lVar9 * 6];
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x170) = (&DAT_0e288f40)[lVar9 * 6];
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x184) = (&DAT_0e288f54)[lVar9 * 6];
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x17c) = (&DAT_0e288f4c)[lVar9 * 6];
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x420) =
       *(undefined4 *)(*(longlong *)(this + 0x588) + 0x174);
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x42c) =
       *(undefined4 *)(*(longlong *)(this + 0x588) + 0x180);
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x424) =
       *(undefined4 *)(*(longlong *)(this + 0x588) + 0x178);
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x41c) =
       *(undefined4 *)(*(longlong *)(this + 0x588) + 0x170);
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x430) =
       *(undefined4 *)(*(longlong *)(this + 0x588) + 0x184);
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x428) =
       *(undefined4 *)(*(longlong *)(this + 0x588) + 0x17c);
  *(undefined8 *)(*(longlong *)(this + 0x588) + 0x510) = 0x405e000000000000;
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x5fc) = 0x78;
  *(undefined1 *)(*(longlong *)(this + 0x588) + 100) = 1;
  *(undefined1 *)(*(longlong *)(this + 0x588) + 0x50) = 0;
  FUN_00912310(*(longlong *)(this + 0x588) + 0x1e4,0,0x100);
  *(undefined4 *)(this + 0x2678) = 0;
  *(undefined8 *)(this + 0x2670) = 0;
  uVar7 = FUN_00745540(&DAT_0e1f3430,*(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0));
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x350) = uVar7;
  uVar7 = FUN_00745560(&DAT_0e1f3430,*(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0));
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x354) = uVar7;
  puVar10 = (undefined4 *)
            FUN_00744670(&DAT_0e1f3430,local_90,*(undefined4 *)(*(longlong *)(this + 0x588) + 0xc4),
                         *(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0));
  lVar9 = *(longlong *)(this + 0x588);
  *(undefined4 *)(lVar9 + 0x3ec) = *puVar10;
  *(undefined4 *)(lVar9 + 0x3f0) = puVar10[1];
  *(undefined4 *)(lVar9 + 0x3f4) = puVar10[2];
  *(undefined4 *)(lVar9 + 0x3f8) = puVar10[3];
  uVar7 = FUN_00744dc0(&DAT_0e1f3430,*(undefined4 *)(*(longlong *)(this + 0x588) + 0xc4),
                       *(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0),0x14);
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x3e0) = uVar7;
  iVar8 = FUN_00744dc0(&DAT_0e1f3430,*(undefined4 *)(*(longlong *)(this + 0x588) + 0xc4),
                       *(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0),0x19);
  *(bool *)(*(longlong *)(this + 0x588) + 0x3e4) = iVar8 != 0;
  uVar7 = FUN_00744dc0(&DAT_0e1f3430,*(undefined4 *)(*(longlong *)(this + 0x588) + 0xc4),
                       *(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0),0x1a);
  *(undefined4 *)(*(longlong *)(this + 0x588) + 1000) = uVar7;
  uVar7 = FUN_00744dc0(&DAT_0e1f3430,*(undefined4 *)(*(longlong *)(this + 0x588) + 0xc4),
                       *(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0),0x1c);
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x3fc) = uVar7;
  uVar7 = FUN_00744dc0(&DAT_0e1f3430,*(undefined4 *)(*(longlong *)(this + 0x588) + 0xc4),
                       *(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0),0x12);
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x400) = uVar7;
  dVar15 = (double)FUN_007453b0(&DAT_0e1f3430,*(undefined4 *)(*(longlong *)(this + 0x588) + 0xc4),
                                *(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0),7);
  *(int *)(*(longlong *)(this + 0x588) + 0x404) = (int)dVar15;
  uVar7 = FUN_00744dc0(&DAT_0e1f3430,*(undefined4 *)(*(longlong *)(this + 0x588) + 0xc4),
                       *(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0),0x15);
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x408) = uVar7;
  uVar7 = FUN_00744dc0(&DAT_0e1f3430,*(undefined4 *)(*(longlong *)(this + 0x588) + 0xc4),
                       *(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0),0x13);
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x40c) = uVar7;
  uVar7 = FUN_00744dc0(&DAT_0e1f3430,*(undefined4 *)(*(longlong *)(this + 0x588) + 0xc4),
                       *(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0),0x17);
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x410) = uVar7;
  dVar15 = (double)FUN_00745430(&DAT_0e1f3430,*(undefined4 *)(*(longlong *)(this + 0x588) + 0xc4),
                                *(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0),5);
  *(int *)(*(longlong *)(this + 0x588) + 0x414) = (int)dVar15;
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x594) =
       *(undefined4 *)(*(longlong *)(this + 0x588) + 0x400);
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x598) =
       *(undefined4 *)(*(longlong *)(this + 0x588) + 0x404);
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x59c) =
       *(undefined4 *)(*(longlong *)(this + 0x588) + 0x408);
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x5a0) =
       *(undefined4 *)(*(longlong *)(this + 0x588) + 0x40c);
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x5a4) =
       *(undefined4 *)(*(longlong *)(this + 0x588) + 0x410);
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x5a8) =
       *(undefined4 *)(*(longlong *)(this + 0x588) + 0x414);
  uVar16 = FUN_00744cc0(&DAT_0e1f3430,*(undefined4 *)(*(longlong *)(this + 0x588) + 0xc4),
                        *(undefined4 *)(*(longlong *)(this + 0x588) + 0xac));
  *(undefined8 *)(*(longlong *)(this + 0x588) + 0x100) = uVar16;
  uVar16 = FUN_00744d40(&DAT_0e1f3430,*(undefined4 *)(*(longlong *)(this + 0x588) + 0xc4),
                        *(undefined4 *)(*(longlong *)(this + 0x588) + 0xac));
  *(undefined8 *)(*(longlong *)(this + 0x588) + 0x108) = uVar16;
  uVar7 = FUN_00745500(&DAT_0e1f3430,*(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0));
  *(undefined4 *)(this + 0x291c) = uVar7;
  uVar7 = FUN_00745520(&DAT_0e1f3430,*(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0));
  *(undefined4 *)(this + 0x2918) = uVar7;
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x490) = uVar7;
  *(undefined4 *)(this + 0x2920) = 0x32;
  *(undefined4 *)(this + 0x2924) = 0x32;
  if (*(double *)(*(longlong *)(this + 0x588) + 0x100) == _DAT_0097f7d0) {
    FUN_0064dc60(&DAT_06f90a90,2,u_file__s___line__d___account__s___00a86fa0,u___User_cpp_00a7b5c8,
                 0x2fa,unistr,param_5,*(longlong *)(this + 0x588) + 200,param_4);
  }
  FUN_00915dd0(this + 0x2878,0x19,in_stack_00000108);
  lVar9 = *(longlong *)(this + 0x588);
  *(undefined8 *)(lVar9 + 0x8e8) = *in_stack_00000110;
  *(undefined8 *)(lVar9 + 0x8f0) = in_stack_00000110[1];
  *(undefined8 *)(lVar9 + 0x8f8) = in_stack_00000110[2];
  *(undefined8 *)(lVar9 + 0x900) = in_stack_00000110[3];
  *(undefined4 *)(this + 0x28ac) = in_stack_00000118;
  *(undefined4 *)(this + 0x28b0) = in_stack_00000120;
  *(undefined4 *)(this + 0x28b4) = in_stack_00000128;
  *(undefined4 *)(this + 0x2940) = 0;
  *(undefined4 *)(this + 0x2944) = 0;
  *(undefined4 *)(this + 0x2954) = 0;
  *(undefined4 *)(this + 0x2958) = 1;
  dVar15 = (double)FUN_00744b80(&DAT_0e1f3430,*(undefined4 *)(*(longlong *)(this + 0x588) + 0xc4),
                                *(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0),1,0);
  *(int *)(this + 0x19f0) = (int)dVar15;
  dVar15 = (double)FUN_00744b80(&DAT_0e1f3430,*(undefined4 *)(*(longlong *)(this + 0x588) + 0xc4),
                                *(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0),0,0);
  *(int *)(this + 0x19f4) = (int)dVar15;
  dVar15 = (double)FUN_00744b80(&DAT_0e1f3430,*(undefined4 *)(*(longlong *)(this + 0x588) + 0xc4),
                                *(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0),1,1);
  *(int *)(this + 0x19f8) = (int)dVar15;
  dVar15 = (double)FUN_00744b80(&DAT_0e1f3430,*(undefined4 *)(*(longlong *)(this + 0x588) + 0xc4),
                                *(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0),0,1);
  *(int *)(this + 0x19fc) = (int)dVar15;
  dVar15 = (double)FUN_00744b80(&DAT_0e1f3430,*(undefined4 *)(*(longlong *)(this + 0x588) + 0xc4),
                                *(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0),1,3);
  *(int *)(this + 0x1a00) = (int)dVar15;
  dVar15 = (double)FUN_00744b80(&DAT_0e1f3430,*(undefined4 *)(*(longlong *)(this + 0x588) + 0xc4),
                                *(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0),0,3);
  *(int *)(this + 0x1a04) = (int)dVar15;
  dVar15 = (double)FUN_00744b80(&DAT_0e1f3430,*(undefined4 *)(*(longlong *)(this + 0x588) + 0xc4),
                                *(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0),1,2);
  *(int *)(this + 0x1a08) = (int)dVar15;
  dVar15 = (double)FUN_00744b80(&DAT_0e1f3430,*(undefined4 *)(*(longlong *)(this + 0x588) + 0xc4),
                                *(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0),0,2);
  *(int *)(this + 0x1a0c) = (int)dVar15;
  this[0x295c] = (User)0x0;
  this[0x295d] = (User)0x0;
  this[0x295e] = (User)0x0;
  this[0x295f] = (User)0x0;
  *(undefined4 *)(this + 0x2b60) = 0xffffffff;
  this[0x2b64] = (User)0x0;
  FUN_00912310(this + 0x2960,0,0x200);
  this[0x2be8] = (User)0x0;
  *(undefined4 *)(this + 0x2868) = 0;
  *(undefined4 *)(this + 0x2864) = 0;
  *(undefined4 *)(this + 0x28c4) = 0;
  this[0x28ca] = (User)0x0;
  this[0x28c8] = (User)0x1;
  this[0x28c9] = (User)0x1;
  *(undefined4 *)(this + 0x2bec) = 0;
  *(undefined4 *)(this + 0x2bfc) = 0;
  *(undefined4 *)(this + 0x2c00) = 0;
  *(undefined4 *)(this + 0x2c04) = 0;
  *(undefined4 *)(this + 0x2c08) = 0;
  *(undefined4 *)(this + 0x2c0c) = 0;
  *(undefined4 *)(this + 0x2b6c) = 0;
  *(undefined4 *)(this + 0x2b70) = 0;
  *(undefined4 *)(this + 0x2b90) = 0;
  *(undefined4 *)(this + 0x2b74) = 0;
  *(undefined4 *)(this + 0x2b7c) = 0;
  *(undefined4 *)(this + 0x2b78) = 0;
  *(undefined8 *)(this + 0x2b80) = 0;
  *(undefined4 *)(this + 0x2b88) = 0;
  *(undefined4 *)(this + 0x2b8c) = 0;
  *(undefined4 *)(this + 0x267c) = 0;
  DVar6 = GetTickCount();
  *(DWORD *)(this + 0x2c10) = DVar6;
  *(undefined4 *)(this + 0x2be4) = 0xffffffff;
  *(undefined4 *)(this + 0x2bd8) = 0;
  *(undefined4 *)(this + 0x2bdc) = 0;
  *(undefined4 *)(this + 0x2be0) = 0;
  *(undefined8 *)(this + 0x2bc0) = 0;
  this[0x2bd4] = (User)0x0;
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x3d8) = 0;
  *(undefined8 *)(this + 0x2658) = 0;
  *(undefined4 *)(this + 0x2660) = 0;
  *(undefined2 *)(this + 0x2664) = 0;
  this[0x2666] = (User)0x0;
  *(undefined4 *)(this + 0x2668) = 0;
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x660) = in_stack_00000160;
  DVar6 = GetTickCount();
  *(DWORD *)(this + 0x2ca0) = DVar6;
  this[0x2ca4] = (User)0x1;
  lVar9 = *(longlong *)(this + 0x588);
  local_68 = *(undefined8 *)(lVar9 + 8);
  local_60 = *(undefined8 *)(lVar9 + 0x10);
  local_58 = *(undefined8 *)(lVar9 + 0x18);
  uVar7 = CSetting::GetRestartPointSys((CSetting *)&DAT_0e285f90,0,&local_68,1);
  *(undefined4 *)(this + 0x2b68) = uVar7;
  *(User **)(this + 0x2d08) = this;
  *(undefined4 *)(this + 0x2d4c) = 0xffffff;
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar14 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar14 * 8) + 0x4c158) *
               4) + -1;
  return this;
}


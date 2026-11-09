// void User::VoteDayElapse() @ 0x831120 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::VoteDayElapse() */

void __thiscall User::VoteDayElapse(User *this)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  ulonglong uVar4;
  longlong lVar5;
  
  if ((DAT_0e6c7a8c & 1) == 0) {
    DAT_0e6c7a8c = DAT_0e6c7a8c | 1;
    _DAT_0e6c7a88 = FUN_00401500(u_void_User__VoteDayElapse___00a84178);
  }
  uVar4 = (ulonglong)_tls_index;
  lVar5 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar2 = *(int *)(&DAT_01579d70 + lVar5 * 4);
  *(int *)(&DAT_01579d70 + lVar5 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar5 * 1000 + (longlong)iVar2) * 8) =
       u_void_User__VoteDayElapse___00a84178;
  lVar5 = lVar5 * 0x4e208;
  if (9999 < *(int *)(&DAT_01160390 + lVar5)) {
    FUN_0064dc60(&DAT_06f90a90,2,u_Lock_stack_is_small__________kuo_0097f680);
  }
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar5) * 0x20 + lVar5) = 0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar5) * 0x20 + 8 + lVar5) = 0;
  *(wchar_t **)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar5) * 0x20 + 0x10 + lVar5) =
       u___User_cpp_00a7b5c8;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar5) * 0x20 + 0x18 + lVar5) =
       0x3c9e;
  LOCK();
  *(int *)(&DAT_01160390 + lVar5) = *(int *)(&DAT_01160390 + lVar5) + 1;
  UNLOCK();
  FUN_00627d10(*(undefined8 *)(this + 0x598),u_d__work_l2server_creature_h_0097f6e0,0x532);
  iVar2 = *(int *)(*(longlong *)(this + 0x588) + 0x444);
  if ((DAT_0e6c7534 & 1) == 0) {
    DAT_0e6c7534 = DAT_0e6c7534 | 1;
    _DAT_0e6c7530 = FUN_00401500(u_int_User__GetSulffrageCountByLev_00a7e1b0);
  }
  lVar5 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar5 * 4);
  *(int *)(&DAT_01579d70 + lVar5 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar5 * 1000 + (longlong)iVar1) * 8) =
       u_int_User__GetSulffrageCountByLev_00a7e1b0;
  if (iVar2 < 10) {
    uVar3 = 0;
  }
  else if (iVar2 < 0x14) {
    uVar3 = 3;
  }
  else if (iVar2 < 0x28) {
    uVar3 = 6;
  }
  else {
    uVar3 = 0;
    if (iVar2 < 0x51) {
      uVar3 = 9;
    }
  }
  *(int *)(&DAT_01579d70 + lVar5 * 4) = *(int *)(&DAT_01579d70 + lVar5 * 4) + -1;
  *(undefined2 *)(*(longlong *)(this + 0x588) + 0x1d8) = uVar3;
  *(undefined2 *)(*(longlong *)(this + 0x588) + 0x1da) = 0;
  iVar2 = *(int *)(*(longlong *)(this + 0x588) + 0x1dc);
  if (0 < iVar2) {
    iVar2 = GetSocialityFaintByLevel(this,*(int *)(*(longlong *)(this + 0x588) + 0x444),iVar2);
    *(int *)(*(longlong *)(this + 0x588) + 0x1dc) = iVar2;
  }
  FUN_004372b0(this + 0x1ac0);
  FUN_00628010(*(undefined8 *)(this + 0x598),0,0);
  lVar5 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) *
          0x4e208;
  if (*(int *)(&DAT_01160390 + lVar5) == 0) {
    FUN_0064dc60(&DAT_06f90a90,2,u___s___d__NO_WAY____trying_to_unl_00980aa0,
                 u_Creature_WriteUnlock_009810c0,*(undefined8 *)(this + 0x598));
  }
  LOCK();
  *(int *)(&DAT_01160390 + lVar5) = *(int *)(&DAT_01160390 + lVar5) + -1;
  UNLOCK();
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar5) * 0x20 + lVar5) = 0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar5) * 0x20 + 8 + lVar5) = 0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar5) * 0x20 + 0x10 + lVar5) =
       0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar5) * 0x20 + 0x18 + lVar5) =
       0;
  LOCK();
  if (*(int *)(this + 0x2b70) == 0) {
    *(int *)(this + 0x2b70) = 1;
  }
  UNLOCK();
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) *
               4) + -1;
  return;
}

